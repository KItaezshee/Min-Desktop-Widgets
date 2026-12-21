// ==WindhawkMod==
// @id min-desktop-widgets
// @name Min Desktop Widgets
// @description Локальная студия виджетов: заметки, таймер, конструктор и стекло Min Dock.
// @version 2.0.7
// @author Kitaezshee
// @include explorer.exe
// @compilerOptions -lgdiplus -lgdi32 -luser32 -lole32 -luuid -ladvapi32 -lshell32 -lshlwapi -lshcore -ld3d11 -ldxgi -ld3dcompiler -ld2d1 -lcomdlg32 -lcomctl32 -lruntimeobject -lwindowscodecs -lhid -lsetupapi -ldcomp -lwinmm -ldwmapi -ldwrite
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Min Desktop Widgets 2.0.7 · Студия

**2.0.7 · Наведение и поиск в Студии.** При наведении масштабируется текущий кадр карточки: цифры и стекло больше не рисуются второй раз для одного кадра. В Студии нажмите Ctrl+F, введите часть названия или категории; Enter и Shift+Enter переходят между совпадениями, Esc очищает запрос. Поиск не меняет порядок карточек и не применяет настройки.

**2.0.6 · Читаемые виджеты.** Цифры одинаковой ширины для часов и таймеров, цельные значения с единицами измерения, более контрастные подписи. Обновлены календарь, прогноз, график солнца, списки и элементы управления. Настройки рабочего стола и оптика Pure Lens сохранены.

**2.0.5 · Обновлённые карточки.** Единая типографика, более чёткие цифры и шкалы, новая компоновка календаря, погоды, файлов и конструктора. При наличии используется Inter, иначе Segoe UI Variable. Выбранные вручную шрифты, цвета, материалы и параметры «Чистой линзы» сохраняются.
Стеклянные карточки используют оптику главной панели Min Dock 1.53.19 (Pure Lens). Для контраста меняется цвет переднего плана. Студия показывает материал на двух рисованных фонах. Установка Min Dock не требуется.

**2.0.4 · Чёткие подписи, цельное наведение и 11 раскладок.** Выберите макет рабочего стола в Студии и посмотрите, как в нём разместятся ваши карточки; черновик не применяется сам. Цвет текста можно выбрать для отдельной карточки и вернуть автоматический. Системный режим высокой контрастности сохраняет свои цвета.

**Из версии 2.0.3: выравнивание и рисунок карточек.** Студия умеет подбирать симметричное расположение с предпросмотром. Обновлены рисунки градиентов, панорам и булавок.

**Из версии 2.0.2: дела, напоминания и сцены.** Откройте Студию через Ctrl+Alt+W. Текущая раскладка не меняется сама: новые карточки и стопку нужно включить вручную.

- **Дела.** Вместо фиксированных трёх строк задайте от 1 до 12 или выберите «Одно сейчас», чтобы видеть ближайшее невыполненное дело. При уменьшении списка спрятанные строки и отметки сохраняются. У запущенного таймера оставшееся время теперь видно и по тонкой линии вдоль края.
- **Напоминания.** На одной карточке четыре независимые строки. Можно выбрать время, запуск указанного приложения или условие по имеющимся погодным данным. Напоминание бывает однократным или повторяющимся. После срабатывания строка остаётся выделенной, даже если баннер уже исчез. Это локальные напоминания, не будильник, который запускает или будит компьютер.
- **Сцены и стопка.** «Сцены…» сохраняет две именованные раскладки. «Учёба» и «Вечер» поначалу пусты: сначала сохраните свою раскладку, затем переключайте. Сцена хранит расстановку, а не содержимое карточек. «Стопка…» объединяет две или три карточки в одном месте. Пролистывайте горизонтальным свайпом, средней кнопкой мыши или стрелками при фокусе. В «Перекате» тяните за верхний или нижний край, чтобы вместо фигурки перелистнуть карточку.
- **Панорамы.** В новой сцене «Светлячки» огоньки собираются у курсора; на «Камешках» нажатия пускают круги по воде. У медуз фонарик включается отдельно для каждой копии панорамы. Щелчок в интерактивной сцене управляет ею, а правая кнопка открывает настройки. Прежние двенадцать сцен сохранены.
- **Кромка и текст.** Студия и рабочий стол используют одну и ту же деформацию края при наведении. Середина карточки не растягивается вместе с рамкой. На проверенных статичных обоях текст подбирает контраст по месту надписи; оптика самой «Чистой линзы» прежняя.

**2.0.1 · Кромки, новые форматы и маленькие радости.** В Студии (Ctrl+Alt+W) добавьте отдельные экземпляры из списка и нажмите «Применить». Схема 2.0 сохраняет старые позиции, размеры, оформление и включённые карточки. Два дополнительных экземпляра панорамы и три новых типа не активируются сами. Для новых размеров (4 × 3, 3 × 4, 4 × 4, 2 × 5 и 5 × 2, ширина × высота) используйте поле «Размер» или тяните за угол превью. Если доска не помещается на экране, временная компактная раскладка не переписывает выбранные размеры.

- **Градиенты и панорамы.** У трёх градиентов раздельные рисунки, палитры, движение и короткие подписи. В наличии 12 процедурных рисунков и отдельный редактор своего рисунка. Разместите до трёх живых панорам: у каждой собственные сцена, темп и палитра; все двенадцать исходных сцен остались.
- **«Перекат».** В Студии выберите «Фигуры и окружение…»: 0–3 круга, 0–3 треугольника, 0–3 квадрата (минимум одна фигура в сцене), отдельный цвет каждого вида и пять сред: трава, снег, вода, пляж и космос. Настройки меняют рабочий стол только после «Применить».
- **Календарь.** Выберите важный день и сохраните короткую подпись через «Важные даты…» или нажатием на число. До 64 дат хранятся локально. Это не будильник, не сетевой календарь и не синхронизация.
- **Иконки и цвет.** Перерисованы системные пиктограммы, заряд клавиатуры и настоящие канцелярские кнопки «Булавок». Свой цвет шкал выбирается прямо из Студии. «Полка файлов» хранит ссылки; если путь устарел, можно вручную указать другой файл. Сам файл не перемещается и не запускается.
- **Новые карточки.** «Секундомер» с кругами на текущий сеанс, локальный «Счётчик» с кнопками плюс/минус и «Созвездия» с шестью рисунками для последовательного соединения звёзд.
- **Игры.** Отрисовка виджетов и таймеры анимации ставятся на паузу, когда переднее полноэкранное или безрамочное окно закрывает их монитор. Есть проверка геометрии, поэтому другое окно или игра на другом дисплее сами по себе не останавливают видимый стол. Системное время и уже запущенные отсчёты не пересчитываются кадр за кадром. Это не гарантия определённого FPS: поведение Explorer и драйвера зависит от системы.

**2.0.0 · Две новые карточки** (обе изначально выключены). Нажмите Ctrl+Alt+W, откройте «Все карточки», выберите «Перекат» или «Тихие входящие», отметьте «Показать на столе», затем «Применить». Раскладка 1.9 подхватывается автоматически, новый макет сохраняется отдельно; установка мода на компьютер выполняется вручную.

**Перекат.** Возьмите мышью круг, треугольник или квадрат и отпустите в движении. Поверхности «Трава», «Снег» и «Вода» отличаются оформлением и движением фигур. Звук по умолчанию выключен.

«Тихие входящие» в этой версии работают только в системном режиме, описанном ниже: собственного архива последних 50 сообщений у карточки нет.

**Выровнять виджеты.** На рабочем столе: правая кнопка по «Перекату» → «Выровнять виджеты…». На других интерактивных карточках работает Shift + правая кнопка. Или откройте Студию (Ctrl+Alt+W) и нажмите «Выровнять…». Выберите одну из 11 композиций: от прежней «Симметрии» до «Створок» со свободным центром. Сетка ограничена рабочей областью основного монитора; соседние экраны не используются. Раскладка появится сначала на схеме: «Применить» сохраняет, Ctrl+Z отменяет только последний шаг, а «Отмена» закрывает весь черновик. Размеры карточек и состав стопки сохраняются. Если карточки не поместились без изменения размеров, мод не трогает прежние позиции.

**1.9.0 · Свободный стол.** Ctrl+Alt+W → «Разместить на столе»: перетяните карточку на схеме рабочей области основного монитора или выберите её и используйте стрелки на схеме. Пунктир показывает привязку, карточки не накладываются друг на друга. Перемещения, состав, сетка, циферблат и булавки меняются на рабочем столе только после «Применить». Прежняя автоматическая раскладка не меняется сама. Градиент → «+ Ещё градиент» добавляет независимый экземпляр (до трёх). Рисунок, цвет и анимация редактируются отдельно для каждой активной карточки. Снятие карточки со стола не удаляет её настройки. Стиль → «Цвет шкал» задаёт общий оттенок показателей; для произвольного цвета выберите «Свой» и укажите #RRGGBB в настройках мода. При первом показе доступно мягкое проявление; в режиме уменьшения анимации показ мгновенный.

**Ctrl+Alt+W** открывает отдельный редактор. Выберите карточки, поменяйте их порядок и размер, посмотрите предпросмотр и примените раскладку. Можно создать до трёх собственных карточек: название, пара показателей и материал. Изменения содержимого заметки, таймера и файлов сохраняются отдельно от раскладки. Девять старых видов карточек, расположение и эффект наведения 1.6.3 сохранены; новые карточки не включаются автоматически.

Заметка хранится локально в данных Windhawk (до 2048 символов). Таймер продолжает отсчёт после сна и перезапуска, но не будит компьютер и не отправляет уведомлений. По нажатию на таймер переключаются старт и пауза. Длительность и сброс доступны в действиях редактора и по правой кнопке. У интерактивных карточек собственные области ввода: вне них рабочий стол остаётся обычным. Клавиатурный маршрут всегда доступен из редактора.

Материал использует проверенные локальные статичные обои, а не содержимое окон. Стекло и наведение учитывают настройки Windows. Погода по-прежнему может получать данные Open-Meteo, если запросы разрешены; без подтверждённых данных соответствующие карточки не подставляют вымышленные значения. Батарея ПК и пульт папок не входят в мод. Для обновления меняйте исходник только этого мода, не Min Dock.


### Напоминания
Добавьте карточку и нажмите «Применить». В редакторе откройте «Настроить напоминания…», выберите одну из четырёх строк и задайте текст, условие и повтор. Часы используют местное время Windows; при повторе срабатывают не чаще раза в день. Для открытия приложения введите только имя файла .exe (без пути): уже открытое при включении приложение не считается новым запуском. Найденный процесс не открывается и не изменяется. Погода использует текущие свежие данные активной погодной карточки и, для прогноза, только доступные часы ближайшего четырёхчасового окна. Отключённый мод не будит компьютер.

При срабатывании строка отмечается в карточке. При полноэкранном окне на этом мониторе и когда системная проверка не разрешает уведомления, баннер откладывается. «Готово» закрывает событие, «Через 10 мин» откладывает его. Обе команды доступны и по нажатию на отмеченную строку. Без ответа подсветка останется; после перезапуска уже показанный баннер не повторяется. Верхняя панель использует системное стекло Windows 11; при отключённой прозрачности, высокой контрастности или недоступном материале предусмотрена читаемая непрозрачная поверхность. Удаление карточки с доски приостанавливает условия, но сохраняет записи.

### Тихие входящие · системный режим
Карточка по выбору пользователя открывает штатный центр уведомлений Windows 11 по Win+N. Верхняя часть — центр, нижняя — параметры уведомлений. В параметрах можно вручную выбрать «Не беспокоить» и исключения. Правая кнопка показывает то же меню. Мод не перехватывает баннеры, не читает и не хранит текст, не показывает выдуманный счётчик и не меняет системные настройки. Срок и объём истории определяет Windows, не виджет.

### Булавки
Четыре закреплённые страницы Microsoft Edge в каждой из двух коллекций. В Студии выберите «Булавки» → «Изменить ссылки…», введите адреса http(s) и подписи; «В черновик» и затем «Применить». Предпросмотр не открывает сайты. Пустой адрес снимает булавку. Названия наборов можно менять. На рабочем столе нажмите заголовок, чтобы сменить набор, или саму булавку, чтобы открыть страницу. Правая кнопка показывает меню: стрелки и Enter позволяют открыть ссылку с клавиатуры. Если Edge не найден в стандартной установке для всех пользователей, другой браузер не запускается. Адреса хранятся локально; сетевые значки не загружаются.

### Живая панорама
В студии выберите «Живая панорама», добавьте карточку и нажмите «Применить». Откройте настройки содержимого или нажмите на панораму правой кнопкой. Выберите один из 14 пейзажей. Среди них заснеженный лес, небо, дождь, дюны, маяк, медузы, трамвай, светлячки, воздушные шары, орбита, заводь или каньон; настройте оттенок, интенсивность и скорость. Небо показывает художественную смену дня и ночи по местным часам (не астрономический прогноз); можно вместо этого включить короткий цикл. В сцене «Светлячки» огоньки тянутся к курсору. У «Медуз в глубине» можно включить мягкий фонарик. В «Камешках» нажмите на воду, чтобы пустить волну; правый клик открывает настройки. Изменения вступают в силу после «Сохранить». Панорамы не используют прогноз, аудио, файлы и снимки экрана. Автоматическое движение отключается при уменьшении анимации в Windows и на полностью закрытой карточке.

### Живой градиент
В окне градиента выберите «Нарисовать самому». Под холстом справа доступны 12 редактируемых композиций: выбор примера можно отменить, каждое пятно остаётся самостоятельным. Щелчок по пустому месту ставит цветное пятно, перетаскивание двигает его. Можно изменить цвет фона, размер, мягкость и цвет любого пятна, удалить его, отменить или повторить правку. На холсте работают стрелки, Insert, Delete, Ctrl+Z и Ctrl+Y. «Дрейф рисунка» даёт мягкое движение формы отдельно от смены цвета, как для обычных рисунков, так и для нарисованных пятен (режим «По нажатию» сохраняет палитру); «Показать движение» проверяет его только в окне редактора. Применение сохраняет рисунок, отмена не меняет карточку. Карточка не анимируется при выключенных системных эффектах. Простой режим с прежними рисунками и палитрами остаётся.
В студии выберите «Живой градиент» и откройте его настройки (или нажмите карточку правой кнопкой). Рисунки: исходный «Шёлк», «Волны» и «Северное сияние». Выберите скорость перелива от 0,25× до 4× и режим по нажатию, интервалу или непрерывный. Для собственной палитры выберите «Свои цвета», задайте от двух до пяти цветов и щёлкните образцы. Цвета переходят друг в друга в выбранном порядке. Встроенные восемь палитр остаются доступны. Изменения в этом окне вступают в силу только после «Сохранить». При выключенных системных анимациях автоматическая смена остановлена; нажатие переключает цвет без анимации.

### Что нового в каталоге
- Заметка, таймер, градиент (нажатие, интервал или плавное течение), обратный отсчёт до даты и список дел (1–12 строк, включая режим «Одно сейчас»).
- Четыре недавних загрузки и полка четырёх выбранных файлов. Нажатие **выделяет файл в Проводнике**, не запускает его. Перетаскивание на полку оставляет ссылку, файлы не перемещаются и не копируются. Полка хранит пути в локальных данных Windhawk.
- Фотокарточка: выбор локального JPEG/PNG/BMP, кадрирование и очистка карточки без удаления изображения. Недоступные файлы и неподходящие размеры не загружаются.
- Дуга светового дня использует уже доступные координаты обычного погодного виджета; без данных не отправляет самостоятельный запрос. Часы восхода/заката расчётные.
- Лимиты Codex — **ручной локальный снимок**, а не чтение аккаунта: в редакторе откройте действия карточки, введите проценты. Можно вместо этого указать снимок в настройках Windhawk.
- Radeon Guardian читает только опубликованные программой свежие температуры. Управления GPU нет. Отдельный мини-плеер выключен по умолчанию: если включить, он показывает текущую медиасессию Windows и поддерживаемую ею кнопку воспроизведения/паузы. Для него не нужны микрофон, захват звука или сетевой аккаунт.
- В студии можно перетаскивать строки/карточки, менять размер и собрать свою пару из памяти, диска, CPU, громкости, языка и часов. Оформление своей карточки: общее стекло, бумага или тёмная поверхность. Порядок и оформление применяются отдельно от содержимого заметки.
- Все демонстрационные изображения — примеры с условными данными, а не снимки пользовательского компьютера.

**1.7.3:** У каждой карточки пять размеров: 1 × 1, 2 × 1 и 3 × 1, большой квадрат 2 × 2 и прямоугольник 3 × 2. Старые макеты сохраняют прежние размеры. Выберите новый размер в Студии и посмотрите, как он разместится, прежде чем нажать «Применить». На маленьком экране Студия предупреждает о временном однорядном размещении: сохранённые размеры не меняются. Рядом с отображаемой текущей температурой появляется кубик льда (−20 °C и ниже), снежинка (до 0 °C включительно), улыбка (выше 0 и ниже +18 °C) или огонёк (от +30 °C). Между +18 и +30 °C и без данных значок не рисуется. Погодный фон зависит от условий, а не от температуры.

Для статичных обоев стекло сначала ищет картинку Windows и проверенную копию. Если не находит, в настройках есть необязательное «Резервное фото для стекла»: укажите файл этих же обоев на локальном диске. Настройка не меняет обои Windows и не захватывает экран. Стрелка подстраивает шаг отрисовки под частоту монитора (в том числе 75 Гц), когда видимый циферблат и режим Windows допускают плавное обновление. У «Полки файлов» и «Последних загрузок» увеличен мелкий текст. Для проверки включите диагностику и найдите строки `glass result` / `MDW clock`.

**1.7.2:** Секундная стрелка видимых аналоговых часов рисуется отдельно, с целевой частотой 60 кадров/с, в том числе рядом с активным окном. При отключённых в Windows анимациях, полностью скрытом циферблате или выводе без частичного обновления сохраняется секундный шаг. Исправлены сопоставление обоев и карточек при разном DPI и повтор после задержки получения обоев. До получения проверенного изображения обычный вывод показывает прозрачный слой, а не серую заглушку. На живых обоях этот слой не преломляет изображение; в совместимом режиме без обоев сохраняется читаемая непрозрачная поверхность. Погодная сцена, часы, календарь и язык сохраняют собственный фон. Для диагностики включите «Диагностика видимости» и посмотрите строки «glass geometry» и «glass result», без отправки путей или снимков.
 
**1.8.0:** В Студии щёлкните нужную часть карточки, чтобы изменить шрифт, масштаб, материал или источник. Все разделы доступны и с клавиатуры. Размер — форма в клетках, масштаб сетки — её фактический размер, масштаб текста настраивается отдельно. «Стиль» хранит шрифт, текст, материал и наведение в трёх переиспользуемых слотах. «↶ Отменить» возвращает предыдущее изменение черновика; «Применить» сохраняет его целиком. В списке фонов можно открыть текущие статичные обои: только проверенная локальная картинка Windows, без захвата экрана. Если фото недоступно, Студия явно показывает тестовый фон. Предпросмотр наведения учитывает системное уменьшение движения.

Конструктор принимает до трёх разных источников, включая температуру Radeon Guardian (если опубликована) и заряд поддерживаемой клавиатуры. На небольшой карточке остаются основные показатели, на размере 3 × 2 можно показать график. История строится только из новых реальных измерений, хранится в памяти примерно 2,5 минуты и сбрасывается при выходе. Создание карточки не включает сетевые запросы.

**1.7.4:** Если Windows не сообщает путь к фото для монитора, мод сверяет иные текущие ответы Windows. Сам по себе оставшийся кэш старых обоев не используется. Если Windows не определяет фото, в настройках мода можно один раз задать «Резервное фото для стекла»: выберите исходник своих обоев в Проводнике, скопируйте его путь и вставьте в поле (можно с кавычками). Это не меняет обои Windows и не включает захват экрана. Чтобы убрать резерв, очистите поле.

**Своя «Чистая линза».** Если в Min Dock выбран профиль «Линза · Чистое стекло», из раздела «Дополнительно → Настройки модификации» можно перенести его числовые настройки в одноимённое необязательное поле виджетов. Лучше вставить JSON только с оптикой: Windhawk хранит содержимое поля локально. Пример: `{"glassProfile1361":"lightStretch","iconSize":68,"dockOpacity":65,"glassDockTint":78}`. Учитываются iconSize, uiScale, dockOpacity, dockColor, theme, dockGlassD2D, showBorder, glassDockBlur, frost80, dispersion80, glassBend, glassDepth, glassBevel, glassSpecular, glassAdapt, glassRimSoftness, glassRimMix, glassDockTint, glassSaturation, glassSheen, glassStroke и glassPaperHaze1532. Остальные параметры не применяются. Неверное значение или иной профиль отклоняют всю вставку: посмотрите журнал мода. Пустое поле возвращает встроенный вариант. Эффект сравнивают на одних обоях без наведения: размеры карточки и курсорный блик самого дока остаются отдельными. Стол не читает настройки другого мода и не захватывает окно.

Рабочий стол и Win+D проверяйте на реальной Windows: облачные проверки не заменяют работу Explorer и DWM.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- widgets:
  - showClock: true
    $name: Часы
    $description: Чёрный циферблат без даты; янтарная секундная стрелка.
  - showKeyboard: true
    $name: Клавиатура
    $description: Заряд поддерживаемой Type 84 через приёмник 2,4 ГГц.
  - showWeather: true
    $name: Погода
    $description: Текущая погода, атмосферная сцена и ближайшие часы. Город можно указать ниже.
  - showCalendar: false
    $name: Календарь
    $description: Этот месяц, понедельник первым, выходные в красных плашках, сегодня отмечено отдельно.
  - showMemory: false
    $name: Оперативная память
    $description: Занято и всего по данным Windows.
  - showStorage: false
    $name: Диск Windows
    $description: Место на системном томе. Другие диски не опрашиваются.
  - showVolume: false
    $name: Громкость
    $description: Уровень выбранного устройства мультимедиа, только чтение.
  - showLanguage: false
    $name: Язык ввода
    $description: Язык раскладки активного окна, без перехвата клавиш.
  - showCpu: false
    $name: Процессор
    $description: Средняя загрузка между двумя измерениями Windows.
  $name: Карточки рабочего стола
  $description: Выберите виджеты. Можно оставить рабочий стол совсем пустым.
- contextCodexSnapshot: ""
  $name: Ручной снимок лимитов Codex
  $description: Необязательный формат — 2026-12-19T18:30Z;95;84 (UTC, остатки в процентах за 5 часов и 7 дней). Мод не читает историю чатов.
- gridColumns: "auto"
  $name: Предпочтительные колонки
  $description: Если карточки иначе не помещаются и становятся нечитаемыми, сетка добавит колонку.
  $options:
  - auto: Авто
  - one: Одна
  - two: Две
  - three: Три
- gridCorner: "topRight"
  $name: Угол рабочего стола
  $options:
  - topRight: Справа сверху
  - topLeft: Слева сверху
  - bottomRight: Справа снизу
  - bottomLeft: Слева снизу
- weatherCity: ""
  $name: Город для погоды
  $description: Введите свой город. Пока поле пустое, запросов к Open-Meteo нет.
- hideWeather: false
  $name: Погода без подключения
  $description: Не отправлять запросы к Open-Meteo, даже если карточка погоды включена.
- hideKeyboardRing: false
  $name: Не опрашивать клавиатуру Type 84
  $description: Выключает запросы к приёмнику Type 84, даже если карточка клавиатуры включена.
- frostedGlass: true
  $name: Стекло Min Dock
  $description: Преломление обоев через материал Min Dock. Не захватывает экран или окна. Для живых обоев доступен нейтральный материал.
- dockLensPreset: ""
  $name: Чистая линза · оптика из настроек Min Dock (необязательно)
  $description: Вставьте JSON с параметрами оптики дока. Пустое поле возвращает стандартную чистую линзу. Пути и посторонние параметры не используются. Подробности в описании.
- staticGlassBackdrop: ""
  $name: Резервное фото для стекла (необязательно)
  $description: Для режима «Фото». Обычно обои определяются автоматически. Если это не удалось, вставьте полный локальный путь к выбранному изображению (можно с кавычками); Windows и её обои не изменятся. Чтобы отменить, очистите поле.
- compatibilityPaint: false
  $name: Совместимый вывод карточек
  $description: Включает отдельный резервный режим с цветовым ключом, если обычный вывод не виден. По умолчанию выключен; внешний край в нём может стать чуть резче.
- clockFace: "analogue"
  $name: Циферблат часов
  $options:
  - analogue: Стрелочный
  - digital: Цифровой
- metricCustomColor19: "#397FE8"
  $name: Свой цвет шкал
  $description: Цвет в формате «#RRGGBB» для варианта «Свой» в редакторе. У светлой и тёмной подложки тон немного меняется, в высокой контрастности используются системные цвета.
- entranceMotion19: true
  $name: Мягкое первое появление
  $description: При первом показе виджеты мягко проявляются. Без повторов после «Применить». При уменьшении анимации, высокой контрастности или несовместимом выводе движение отключено.
- galleryShortcut: true
  $name: Каталог карточек по Ctrl+Alt+W
  $description: Открывает редактор карточек. Если сочетание занято, используйте настройки Windhawk.
- hoverZoom: true
  $name: Увеличение под курсором
  $description: Мягкое увеличение карточки на рабочем столе. Отключается вместе с системными анимациями.
- diagnosticLog: false
  $name: Диагностика видимости
  $description: Записывать родителя, размер, выбранный вывод и результаты графических вызовов в журнал Windhawk. Не читает пиксели экрана и не записывает данные датчиков.
*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <objidl.h>
#include <commctrl.h>
#include <mmsystem.h>
#include <mutex>
#include <gdiplus.h>
#include <shobjidl.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <shellscalingapi.h>
#include <d3d11.h>
#include <d3dcompiler.h>
#include <dwrite_1.h>
#include <wincodec.h>
#include <d2d1_1.h>
#include <dcomp.h>
#include <dwmapi.h>
#include <d2d1effects.h>
#include <dxgi1_3.h>
#include <wrl/client.h>
#include <hidsdi.h>
#include <setupapi.h>
#include <mmdeviceapi.h>
#include <endpointvolume.h>
#include <tlhelp32.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <bit>
#include <charconv>
#include <climits>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <cwchar>
#include <memory>
#include <string>
#include <string_view>
#include <thread>
#include <utility>
#include <vector>
#include <windows.foundation.h>
#include <windows.ui.viewmanagement.h>
using namespace Gdiplus;
static std::atomic<bool> logOpticsEnabled{false};
static BYTE A8(float a){return BYTE(std::clamp(int(a*255.f+.5f),0,255));}

namespace Liquid80 {
using Microsoft::WRL::ComPtr;


struct SoftBackdrop {
    ComPtr<ID3D11Texture2D> input,output;
    ComPtr<ID3D11ShaderResourceView> view;
    ComPtr<ID2D1Bitmap1> bitmap,target;
    int w=0,h=0;
    float sigma=-1.f;
    bool dirty=true;

    HRESULT allocate(ID3D11Device* device,ID2D1DeviceContext* dc,int width,int height) {
        if(w==width && h==height && target && bitmap && view) return S_OK;
        *this={};
        if(width<2 || height<2 || size_t(width)*height>4194304u) return E_INVALIDARG;
        D3D11_TEXTURE2D_DESC t{};
        t.Width=width;t.Height=height;t.ArraySize=t.MipLevels=t.SampleDesc.Count=1;
        t.Format=DXGI_FORMAT_B8G8R8A8_UNORM;t.BindFlags=D3D11_BIND_SHADER_RESOURCE;
        HRESULT hr=device->CreateTexture2D(&t,nullptr,&input);
        if(FAILED(hr))return hr;
        t.BindFlags|=D3D11_BIND_RENDER_TARGET;
        if(FAILED(hr=device->CreateTexture2D(&t,nullptr,&output)) ||
           FAILED(hr=device->CreateShaderResourceView(output.Get(),nullptr,&view))) return hr;
        ComPtr<IDXGISurface> inSurface,outSurface;
        if(FAILED(hr=input.As(&inSurface)) || FAILED(hr=output.As(&outSurface)))return hr;
        D2D1_BITMAP_PROPERTIES1 p{};
        p.pixelFormat={DXGI_FORMAT_B8G8R8A8_UNORM,D2D1_ALPHA_MODE_IGNORE};
        p.dpiX=p.dpiY=96;
        if(FAILED(hr=dc->CreateBitmapFromDxgiSurface(inSurface.Get(),&p,&bitmap)))return hr;
        p.bitmapOptions=D2D1_BITMAP_OPTIONS_TARGET|D2D1_BITMAP_OPTIONS_CANNOT_DRAW;
        p.pixelFormat.alphaMode=D2D1_ALPHA_MODE_PREMULTIPLIED;
        if(FAILED(hr=dc->CreateBitmapFromDxgiSurface(outSurface.Get(),&p,&target))) return hr;
        w=width;h=height;
        return S_OK;
    }
};
struct Lens {
    float x,y,halfW,halfH;
    float radius,bevel,ior,dispersion;
    float mouseX,mouseY,hover,opacity;
    float red,green,blue,tint;
    float frost = 1.6f, captureWidth = 0.f, captureHeight = 0.f, border = 1.f;
    float bend=1.f,depth=1.f,adapt=.85f,panel=0.f;
    float saturation=1.f,sheen=1.f,stroke=1.f,material=0.f;
    float sampleDX=0.f,sampleDY=0.f,rimSoftness=.52f,rimMix=.86f;
    float prism=0.f,iris=0.f,reserved0=0.f,clearCoat=0.f;
    // Surface extension, relative to the bottom right of the combined lens.
    float wing=0,wingHeight=0,wingRadius=0,baseHeight=0;
    float overlap=0,phase=0,artX=0,artY=0;
    float artR=0,artG=0,artB=0,artSize=0;
    float response=0,unit=1,freeGlass=0,lensFamily1534=0;
    // Last constant: 0 legacy; [1,2] original Dock; [3,4] optical family;
    // [5,6] fixed light ink; [7,8] fixed dark ink. Fraction = paper haze.
};
static_assert(sizeof(Lens)==13*16 && offsetof(Lens,saturation)==6*16 &&
              offsetof(Lens,sampleDX)==7*16 && offsetof(Lens,prism)==8*16 && offsetof(Lens,clearCoat)==8*16+12);
struct Pipeline {
    ComPtr<ID3D11Device> device;
    ComPtr<ID3D11DeviceContext> context;
    ComPtr<ID3D11VertexShader> vs;
    ComPtr<ID3D11PixelShader> ps;
    ComPtr<ID3D11Buffer> constants;
    ComPtr<ID3D11SamplerState> sampler;
    // All calls are on the same renderer thread. One D2D context services every
    // surface; per-surface textures own their last, geometry-independent blur.
    ComPtr<ID2D1DeviceContext> filterDC;
    ComPtr<ID2D1Effect> gaussian;
    bool filterFailed=false;
    HRESULT ensureFilter(){
        if(gaussian)return S_OK;
        ComPtr<ID2D1Factory1> factory;
        ComPtr<ID2D1Device> d2dDevice;
        ComPtr<IDXGIDevice> dxgi;
        HRESULT hr=D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED,__uuidof(ID2D1Factory1),nullptr,
                                    reinterpret_cast<void**>(factory.GetAddressOf()));
        if(FAILED(hr) || FAILED(hr=device.As(&dxgi)) ||
           FAILED(hr=factory->CreateDevice(dxgi.Get(),&d2dDevice)) ||
           FAILED(hr=d2dDevice->CreateDeviceContext(D2D1_DEVICE_CONTEXT_OPTIONS_NONE,&filterDC)))return hr;
        filterDC->SetDpi(96.f,96.f);
        static constexpr GUID id{0x1feb6d69,0x2fe6,0x4ac9,{0x8c,0x58,0x1d,0x7f,0x93,0xe7,0xa6,0xa5}};
        if(FAILED(hr=filterDC->CreateEffect(id,&gaussian)))return hr;
        return gaussian->SetValue(D2D1_GAUSSIANBLUR_PROP_BORDER_MODE,D2D1_BORDER_MODE_HARD);
    }
    HRESULT filter(SoftBackdrop& soft,ID3D11Texture2D* image,int w,int h,float sigma){
        HRESULT hr=ensureFilter();
        if(FAILED(hr))return hr;
        auto dc=filterDC.Get();
        if(FAILED(hr=soft.allocate(device.Get(),dc,w,h)))return hr;
        if(!soft.dirty && sigma==soft.sigma)return S_OK;
        if(FAILED(hr=gaussian->SetValue(D2D1_GAUSSIANBLUR_PROP_STANDARD_DEVIATION,sigma)))return hr;
        D3D11_BOX src{0,0,0,UINT(w),UINT(h),1};
        context->CopySubresourceRegion(soft.input.Get(),0,0,0,0,image,0,&src);
        gaussian->SetInput(0,soft.bitmap.Get());
        dc->SetTarget(soft.target.Get());
        dc->BeginDraw();
        dc->Clear(D2D1::ColorF(0,0.f));
        const D2D1_RECT_F area{0,0,float(w),float(h)};
        const D2D1_POINT_2F origin{0,0};
        dc->DrawImage(gaussian.Get(),&origin,&area);
        hr=dc->EndDraw();
        dc->SetTarget(nullptr);
        gaussian->SetInput(0,nullptr);
        if(SUCCEEDED(hr)){soft.sigma=sigma;soft.dirty=false;}
        return hr;
    }
    ID3D11ShaderResourceView* prepareSoft(SoftBackdrop& soft,ID3D11Texture2D* image,
                                         int w,int h,const Lens& lens){
        if(lens.frost<=.01f ||
           lens.material>1.5f || filterFailed || size_t(w)*h>4194304u){
            if(soft.input)soft={};
            return nullptr;
        }
        // Keep text panels diffuse; the dock is clearer, especially along its lip.
        const float sigma=std::min(250.f,lens.frost*(1.85f+1.15f*lens.panel));
        const HRESULT hr=filter(soft,image,w,h,sigma);
        if(SUCCEEDED(hr))return soft.view.Get();
        // D3D can still render the optical effect, including on unsupported D2D drivers.
        if(logOpticsEnabled.load(std::memory_order_relaxed))Wh_Log(L"Gaussian backdrop unavailable (0x%08X); using the D3D11 material",unsigned(hr));
        soft={};filterFailed=true;gaussian.Reset();filterDC.Reset();
        return nullptr;
    }
    inline static std::atomic<bool> compiled{false};
    struct Code {ComPtr<ID3DBlob> vertex,pixel;};
    static Code shaders(const char* shader){
        // Only shader80 is used in this module. Retain the immutable bytecode
        // across bakes, never the device or a wallpaper texture.
        auto compile=[&](const char* entry,const char* profile,ID3DBlob** code){
            ComPtr<ID3DBlob> diagnostics;
            const HRESULT result=D3DCompile(shader,strlen(shader),nullptr,nullptr,nullptr,entry,
                profile,D3DCOMPILE_OPTIMIZATION_LEVEL3,0,code,&diagnostics);
            if(FAILED(result)&&logOpticsEnabled.load(std::memory_order_relaxed)){
                const char* message=diagnostics ? static_cast<const char*>(diagnostics->GetBufferPointer()) : "";
                Wh_Log(L"Shader %hs failed (0x%08X): %.360hs",entry,unsigned(result),message);
            }
            return result;
        };
        static std::mutex guard;
        static Code program;
        std::lock_guard lock(guard);
        if(!program.pixel){
            Code c;
            if(FAILED(compile("VSMain","vs_5_0",&c.vertex)) ||
               FAILED(compile("PSMain","ps_5_0",&c.pixel)))return {};
            program=std::move(c);
            compiled=true;
        }
        return program;
    }
    bool init(const char* shader,bool software=false) {
        D3D_FEATURE_LEVEL level=D3D_FEATURE_LEVEL_11_0;
        if(FAILED(D3D11CreateDevice(nullptr,software?D3D_DRIVER_TYPE_WARP:D3D_DRIVER_TYPE_HARDWARE,nullptr,
            D3D11_CREATE_DEVICE_BGRA_SUPPORT,&level,1,D3D11_SDK_VERSION,
            &device,nullptr,&context))) return false;
        const auto [vertex,pixel]=shaders(shader);
        if(!vertex||!pixel)return false;
        D3D11_BUFFER_DESC b{};
        b.ByteWidth=sizeof(Lens);
        b.BindFlags=D3D11_BIND_CONSTANT_BUFFER;
        D3D11_SAMPLER_DESC s{};
        s.Filter=D3D11_FILTER_MIN_MAG_MIP_LINEAR;
        s.AddressU=s.AddressV=s.AddressW=D3D11_TEXTURE_ADDRESS_CLAMP;
        s.ComparisonFunc=D3D11_COMPARISON_NEVER;
        s.MaxLOD=D3D11_FLOAT32_MAX;
        return SUCCEEDED(device->CreateVertexShader(vertex->GetBufferPointer(),vertex->GetBufferSize(),nullptr,&vs)) &&
               SUCCEEDED(device->CreatePixelShader(pixel->GetBufferPointer(),pixel->GetBufferSize(),nullptr,&ps)) &&
               SUCCEEDED(device->CreateBuffer(&b,nullptr,&constants)) &&
               SUCCEEDED(device->CreateSamplerState(&s,&sampler));
    }
    void draw(ID3D11ShaderResourceView* source,ID3D11RenderTargetView* target,
              int width,int height,Lens lens,ID3D11ShaderResourceView* soft=nullptr) {
        if(soft)lens.material=1.f;
        auto c=context.Get();
        D3D11_VIEWPORT viewport{0,0,float(width),float(height),0,1};
        c->RSSetViewports(1,&viewport);
        c->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        c->VSSetShader(vs.Get(),nullptr,0);
        c->PSSetShader(ps.Get(),nullptr,0);
        c->UpdateSubresource(constants.Get(),0,nullptr,&lens,0,0);
        c->PSSetConstantBuffers(0,1,constants.GetAddressOf());
        c->PSSetSamplers(0,1,sampler.GetAddressOf());
        ID3D11ShaderResourceView* inputs[]={source,soft};
        c->PSSetShaderResources(0,2,inputs);
        c->OMSetRenderTargets(1,&target,nullptr);
        c->Draw(3,0);
        ID3D11ShaderResourceView* empty[2]{};
        c->PSSetShaderResources(0,2,empty);
        c->OMSetRenderTargets(0,nullptr,nullptr);
    }
};
struct Snapshot {
    int w=0,h=0;
    Lens lens{};
    std::vector<unsigned> pixels;
    int insetX=0,insetY=0,bodyW=0,bodyH=0;
    bool crop(){
        if(insetX<0 || insetY<0 || bodyW<1 || bodyH<1 || insetX+bodyW>w || insetY+bodyH>h ||
           pixels.size()!=size_t(w)*h)return false;
        for(int row=0;row<bodyH;++row)
            memmove(pixels.data()+size_t(row)*bodyW,pixels.data()+size_t(row+insetY)*w+insetX,
                    size_t(bodyW)*sizeof(unsigned));
        pixels.resize(size_t(bodyW)*bodyH);w=bodyW;h=bodyH;
        return true;
    }
    bool renderPass(Pipeline& pipeline,bool useSoft=true){
        auto d=pipeline.device.Get();
        auto c=pipeline.context.Get();
        D3D11_TEXTURE2D_DESC desc{};
        desc.Width=w;desc.Height=h;
        desc.ArraySize=desc.MipLevels=desc.SampleDesc.Count=1;
        desc.Format=DXGI_FORMAT_B8G8R8A8_UNORM_SRGB;
        desc.BindFlags=D3D11_BIND_SHADER_RESOURCE;
        desc.Usage=D3D11_USAGE_IMMUTABLE;
        D3D11_SUBRESOURCE_DATA data{pixels.data(),UINT(w*4),0};
        ComPtr<ID3D11Texture2D> input,output,readback;
        ComPtr<ID3D11ShaderResourceView> source;
        ComPtr<ID3D11RenderTargetView> target;
        if(SUCCEEDED(d->CreateTexture2D(&desc,&data,&input)) &&
           SUCCEEDED(d->CreateShaderResourceView(input.Get(),nullptr,&source))){
            desc.Format=DXGI_FORMAT_B8G8R8A8_UNORM;
            desc.Usage=D3D11_USAGE_DEFAULT;
            desc.BindFlags=D3D11_BIND_RENDER_TARGET;
            if(SUCCEEDED(d->CreateTexture2D(&desc,nullptr,&output)) &&
               SUCCEEDED(d->CreateRenderTargetView(output.Get(),nullptr,&target))){
                desc.BindFlags=0;desc.Usage=D3D11_USAGE_STAGING;desc.CPUAccessFlags=D3D11_CPU_ACCESS_READ;
                if(SUCCEEDED(d->CreateTexture2D(&desc,nullptr,&readback))){
                    SoftBackdrop soft;
                    auto* filtered=useSoft?pipeline.prepareSoft(soft,input.Get(),w,h,lens):nullptr;
                    pipeline.draw(source.Get(),target.Get(),w,h,lens,filtered);
                    c->CopyResource(readback.Get(),output.Get());
                    D3D11_MAPPED_SUBRESOURCE map{};
                    if(SUCCEEDED(c->Map(readback.Get(),0,D3D11_MAP_READ,0,&map))){
                        // The unchanged Min Dock shader emits premultiplied BGRA.
                        for(int row=0;row<h;row++)
                            memcpy(pixels.data()+size_t(row)*w,static_cast<const BYTE*>(map.pData)+row*map.RowPitch,w*4);
                        c->Unmap(readback.Get(),0);
                        return true;
                    }
                }
            }
        }
        return false;
    }
};
} // Liquid80
static constexpr char shader80[]=R"glass(// Shared D3D11 material. Compile VSMain / PSMain as vs_5_0 / ps_5_0.
// Draw(3,0), triangle list, no input layout, viewport matching the background.
// t0: opaque SDR background, sRGB SRV. s0: linear clamp.
// Output: premultiplied sRGB for BGRA8_UNORM, blend ONE / INV_SRC_ALPHA.
// Composite sharp icons afterwards. This shader does not capture the desktop.
// Defaults for a 1280x320 test image, b0 (nine float4 rows):
// 640 160 473 43.5
// 26 14 1.48 0
// 640 140 0.65 1
// 0.035 0.043 0.055 0.18
// 1.6 0 0 1
// 1 1 0.85 0
// 1.32 1 1 0  (0 = raw, 1 = D2D Gaussian at t1, 2 = opaque)
// 0 0 0.52 0.86  (screen-sample offset in pixels, rim softness, rim mix)
// 1 0.32 0 0  (prism profile, optional reflected colour, reserved)
Texture2D<float4> backdrop : register(t0);
Texture2D<float4> historyOrBlur : register(t1);
SamplerState linearClamp : register(s0);
// No color output. The worker only consumes a boolean occlusion predicate.
void Changed(float4 pos : SV_Position)
{
    int3 at = int3(pos.xy,0);
    if(all(backdrop.Load(at).rgb == historyOrBlur.Load(at).rgb)) discard;
}
cbuffer Material : register(b0)
{
    float2 centerPx;
    float2 halfExtentPx;
    float radiusPx;
    float bevelPx;
    float ior;
    float dispersionPx;
    float2 pointerPx;
    float pointerStrength;
    float opacity;
    float3 tintLinear;
    float tintStrength;
    float frostPx;
    float2 captureExtentPx;
    float border;
    float bend, depth, adapt, panel;
    float saturationLevel, sheenLevel, strokeLevel, material;
    float2 sampleOffsetPx;
    float rimSoftness, rimMix;
    float prism, iris, reserved0, clearCoat;
    float wing,wingHeight,wingRadius,baseHeight;
    float overlap,phase; float2 artOffset;
    float3 artColour; float artSize;
    float response,uiUnit,freeGlass,lensFamily1534;
};

float4 VSMain(uint id : SV_VertexID) : SV_Position
{
    return float4(id == 2 ? 3 : -1, id == 1 ? 3 : -1, 0, 1);
}

float3 encodeSRGB(float3 c)
{
    c = saturate(c);
    return lerp(12.92 * c, 1.055 * pow(c, 1.0 / 2.4) - 0.055, step(0.0031308, c));
}

// Glassification's rimLayer -> bend -> grab, operating on real capture pixels.
// linearClamp reads an sRGB SRV. Decode only once (in hardware), then convert to
// display space for the UI tint and the D2D pass, which is already in that space.
float3 grab(float2 px, float2 lastPx, float2 texel)
{
    return backdrop.SampleLevel(linearClamp, clamp(px, 0.5, lastPx) * texel, 0).rgb;
}

// Keep the lens on the real scene even with D2D enabled. A small tangential
// kernel suppresses high-frequency shimmer without blurring the bevel itself.
// Dispersion stays opt-in. Work in linear light until the D2D/display-space mix.
float2 supportedPair1535(float2 sampleAt,float2 delta,float2 lastPx)
{
    const float2 space=max(0,min(sampleAt-.5,lastPx-sampleAt));
    const float2 allowance=lerp(1,space/max(abs(delta),.0001),step(.0001,abs(delta)));
    return delta*saturate(min(allowance.x,allowance.y));
}
float3 bendRim(float2 green, float2 n, float travel, float split,
               float2 lastPx, float2 texel, float softness, float depthMix, out float3 sceneLight)
{
    float3 c = grab(green, lastPx, texel);
    // Undispersed linear-light tap already needed for refraction. Text,
    // tint, pointer state and the iridescent film are not light sources.
    sceneLight = c;
    [branch] if (split > 0.001)
    {
        float2 offset = n * min(split, travel * 0.10);
        if(clearCoat>4.5 && lensFamily1534>=1 && wing<=0)offset=supportedPair1535(green,offset,lastPx);
        c.r = grab(green - offset, lastPx, texel).r;
        c.b = grab(green + offset, lastPx, texel).b;
    }
    [branch] if (softness > 0.001)
    {
        const float reach = clamp(frostPx * 0.58, 0.45, 2.25);
        float2 tangent = float2(-n.y,n.x)*reach;
        float2 along = n*reach*0.68;
        if(clearCoat>4.5 && lensFamily1534>=1 && wing<=0){
            tangent=supportedPair1535(green,tangent,lastPx); along=supportedPair1535(green,along,lastPx);
        }
        const float3 across = 0.50 * (grab(green+tangent,lastPx,texel) + grab(green-tangent,lastPx,texel));
        const float3 alongDepth = 0.50 * (grab(green+along,lastPx,texel) + grab(green-along,lastPx,texel));
        const float3 local = lerp(across,alongDepth,0.5);
        // Keep the tap count and the exact same refracted coordinate. Only a
        // narrow shoulder of strong, luma-rich detail needs extra damping.
        // A flat or saturated plate keeps its hue and a deliberate frost=0
        // still disables all the extra filtering.
        const float detail = abs(dot(c-local,float3(0.2126,0.7152,0.0722)));
        const float stabilise = smoothstep(0.065,0.31,detail)*depthMix*prism;
        const float3 shoulder = lerp(local,alongDepth,0.18*stabilise);
        c = lerp(c,shoulder,saturate(softness*(0.68+1.42*stabilise)));
    }
    return encodeSRGB(c);
}

float3 softCenter(float2 px, float2 lastPx, float2 texel)
{
    // D2D texture is exactly the capture size; raw SRV may have capacity padding.
    const bool startPlate=freeGlass<-.5;
    if(startPlate)px=clamp(px,.5,lastPx);
    [branch] if (material > 0.5)
        return historyOrBlur.SampleLevel(linearClamp, px / (lastPx + 0.5), 0).rgb;
    float3 c = grab(px, lastPx, texel);
    [branch] if (frostPx > 0.01)
    {
        float2 a = float2(0.82, 0.31) * frostPx;
        float2 b = float2(-a.y, a.x);
        if(startPlate){
            // A broad source step should fade, not duplicate as a hard
            // line. Symmetric diagonal pairs stay inside the captured box.
            a=supportedPair1535(px,a*1.72,lastPx);
            b=supportedPair1535(px,b*1.72,lastPx);
        }else if(clearCoat>4.5 && lensFamily1534>=1 && wing<=0){
            a=supportedPair1535(px,a,lastPx); b=supportedPair1535(px,b,lastPx);
        }
        const float3 outer=grab(px+a,lastPx,texel)+grab(px-a,lastPx,texel)
                         +grab(px+b,lastPx,texel)+grab(px-b,lastPx,texel);
        [branch] if(freeGlass < -.5){
            // Spotlight only: temper letters even if D2D Gaussian is off or
            // unavailable. All taps stay inside the SAME pre-show colour box.
            const float2 d=supportedPair1535(px,float2(.86,0)*frostPx,lastPx);
            const float2 e=supportedPair1535(px,float2(0,.86)*frostPx,lastPx);
            const float3 inner=grab(px+d,lastPx,texel)+grab(px-d,lastPx,texel)
                             +grab(px+e,lastPx,texel)+grab(px-e,lastPx,texel);
            c=.12*c+.091*inner+.129*outer;
        }else c=.36*c+.16*outer;
    }
    return encodeSRGB(c);
}

// Distance and outward normal of a rounded rectangle. The horizontal body
// continues below the player, so there is no vertical edge at the join.
float3 islandBox(float2 p,float2 halfBox,float r){
    r=min(r,min(halfBox.x,halfBox.y));
    float2 q=abs(p)-halfBox+r;
    float2 a=max(q,0);
    float d=length(a);
    float2 n=sign(p)*(d>0.0001?a/max(d,.0001):(q.x>q.y?float2(1,0):float2(0,1)));
    return float3(n,d+min(max(q.x,q.y),0)-r);
}
// Read inward in the captured background, so a detail deeper in the
// unwarped image appears stretched back toward the rim. A low slope of
// the inverse map is magnification, not a resampled strip at the clip.
float edgeStretch1528Offset(float d,float limit,float strength)
{
    if(limit<=.001 || d>=limit || d<=0 || strength<=0)return 0;
    const float t=d/limit;
    const float u=1-t;
    // d(source)/d(output) >= 1-2*strength > 0. Both endpoints
    // and their first derivatives join identity. No foldover or repeats.
    return limit*strength*smoothstep(0,.24,t)*u*u;
}
float4 PSMain(float4 position : SV_Position) : SV_Target
{
    float2 px = position.xy;
    float2 p = px - centerPx;
    float limit = min(halfExtentPx.x, halfExtentPx.y);
    float radius = clamp(radiusPx, 0, limit);
    float2 q = abs(p) - halfExtentPx + radius;
    float2 corner = max(q, 0);
    float arc = length(corner);
    float sd = arc + min(max(q.x, q.y), 0) - radius;
    float2 side = q.x > q.y ? float2(1, 0) : float2(0, 1);
    float2 n = sign(p) * (arc > 0.0001 ? corner / max(arc, 0.0001) : side);
    float2 br=p-halfExtentPx;
    float focusLimit=limit;
    if(wing>0){
        float2 bh=float2(halfExtentPx.x,baseHeight*.5);
        float3 bar=islandBox(br+bh,bh,br.x < -halfExtentPx.x?radius:min(wingRadius,radius));
        float2 mh=float2((wing+overlap)*.5,wingHeight*.5);
        float3 card=islandBox(br+mh,mh,wingRadius);
        float blendZone=min(11*uiUnit,max(0,wingHeight-baseHeight)*.28);
        // Smooth only the inner shoulder. Keep the outside bottom edge exact.
        blendZone*=smoothstep(wing*.6,wing,-br.x)*smoothstep(baseHeight*.55,baseHeight,-br.y);
        float weight=saturate(.5+.5*(bar.z-card.z)/max(blendZone,.001));
        sd=lerp(bar.z,card.z,weight)-blendZone*weight*(1-weight);
        float2 normal=lerp(bar.xy,card.xy,weight);
        n=normal/max(length(normal),.0001);
        // Analytic inside corner: the nearest boundary is the elbow, not
        // either hidden straight edge. This avoids a diagonal specular crease.
        float2 elbow=br+float2(wing+overlap,baseHeight);
        float fillet=min(15*uiUnit,.27*max(0,wingHeight-baseHeight));
        float2 radial=elbow+fillet;
        if(fillet>.01 && min(radial.x,radial.y)>0 && elbow.x<baseHeight*.45 && elbow.y<baseHeight*.45){
            float d=length(radial);
            float fade=smoothstep(.03,.20,fillet/max(uiUnit,1))*saturate((wingHeight-baseHeight)/max(wingRadius*1.6,1));
            sd=lerp(sd,fillet-d,fade);
            n=lerp(n,-radial/max(d,.0001),fade);
        }
        focusLimit=baseHeight*.5;
    }
    // Analytic pixel footprint of this SDF. Unlike quad derivatives, it
    // doesn't change phase when a capsule is moved by one physical pixel.
    float aa = max(abs(n.x) + abs(n.y), 1.0);
    float coverage = saturate(0.5 - sd / aa);
    if (coverage <= 0) return 0;
    float width = max(0.01, min(bevelPx, radius));
    float interior = max(0, -sd);
    float t = saturate(interior / width);
    float edge = 1 - t;
    float3 tint = encodeSRGB(tintLinear);
    float3 color = tint;
    float3 rimLightFilter = float3(1,1,1);
    const float3 luminance = float3(0.2126,0.7152,0.0722);
    float brightPaper1514 = 0;
    const bool clearLens1527 = clearCoat > 1.5 && material < 1.5;
    const bool stretchLens = clearCoat > 2.5 && material < 1.5;
    const bool vividLens = clearCoat > 3.5 && material < 1.5;
    const bool lightLens = clearCoat > 4.5 && material < 1.5;
    const bool family=lightLens && lensFamily1534>=1 && wing<=0;
    const bool otherLens=family && lensFamily1534>=3;
    // The main, unjoined Dock sets reserved0=1 and this family range.
    const bool reflectedDock15311=family && !otherLens && reserved0>.75 && reserved0<1.25 &&
                                  (abs(freeGlass)<.01 || freeGlass<-.5) && border>0;
    float3 lipChroma15311=0;
    const bool singlePlayerLip=family && reserved0>1.5; // exact-ROI native player only
    const bool fixedInk=otherLens && lensFamily1534>=5;
    const bool darkInk1534=fixedInk && lensFamily1534>=7;
    const float haze=family?saturate(lensFamily1534-(darkInk1534?7:(fixedInk?5:(otherLens?3:1)))):1;
    const float luminousFamily=otherLens ? 1-.64*panel : 1;
    float lightResponse=0,relief=0;
    float3 transmission1535=0;
    float transmissionWeight1535=0,sceneColour1535=0;
    float cachedCompactY1535=-1;
    float rimScene1527 = 0;
    float rimColour1527 = 0;
    [branch] if (material < 1.5)
    {
        uint imageWidth, imageHeight;
        backdrop.GetDimensions(imageWidth, imageHeight);
        float2 texel = 1.0 / float2(imageWidth, imageHeight);
        float2 extent = captureExtentPx.x > 0 ? captureExtentPx : float2(imageWidth, imageHeight);
        float2 lastPx = extent - 0.5;
        float2 samplePx = px + sampleOffsetPx;
        float stretch = 0;
        [branch] if(stretchLens && rimMix>.001 && bend>.001)
        {
            // The broadening is only INSIDE the silhouette and never raises
            // the CPU-side capture margin. Keep the visual hairline narrow.
            if(!family){
                float band = min(3.12*width,min(.86*radius,.64*focusLimit));
                // Measure room from the physical contour toward its interior,
                // not from the point being warped. Shorten the band before
                // sampling, instead of duplicating a texel at the monitor edge.
                const float2 edgePx=samplePx+n*interior;
                const float2 roomIn=max(0,lerp(lastPx-edgePx,edgePx-0.5,step(0,n)));
                const float2 fromEdge=lerp(band,roomIn/max(abs(n),.0001),step(.0001,abs(n)));
                band=min(band,min(fromEdge.x,fromEdge.y));
                const float magnitude=.44*saturate(bend*1.35)*saturate(depth*.95)*saturate(rimMix*1.43);
                stretch=edgeStretch1528Offset(interior,band,magnitude);
            }else{
                // Fitted from movement of background features at BOTH edges of the
                // two supplied references. One inward sample, not a second ghost
                // or a mirrored capture. The outer shoulder really turns the scene
                // over; the core and its first derivative tend smoothly to identity.
                const float taper1535=otherLens?lerp(1.,.79,panel):1.;
                const float depthBand=min(min(3.60*width,20.0*uiUnit),.66*radius)*taper1535;
                const float z=saturate(1-interior/max(depthBand,.001));
                const float gain=saturate(bend*1.35)*saturate(depth*.95)*saturate(rimMix*1.43);
                const float amplitude=min(min(4.75*width,26.8*uiUnit),.84*radius)*gain*taper1535;
                const float2 room=max(0,lerp(lastPx-samplePx,samplePx-.5,step(0,n)));
                const float2 support=lerp(amplitude,room/max(abs(n),.0001),step(.0001,abs(n)));
                // Ease the shoulder a little sooner, keeping the same maximum travel.
                stretch=min(amplitude,min(support.x,support.y))*z*z*z;
                if(reflectedDock15311)stretch*=.84+.16*z;
            }
            samplePx-=n*stretch;
        }
        color = softCenter(samplePx, lastPx, texel);
        float surround=dot(color,luminance);
        float3 ambient1535=color;
        // Only where the wide shoulder actually refracts details. At both
        // ends of the inverse map this smoothly goes back to the old face.
        relief=lightLens?smoothstep(.15,.88,stretch/max(.5,uiUnit)):0;
        float3 reliefDetail=0;
        [branch] if(lightLens && material>.5 && frostPx>.01)
        {
            // The same cached Gaussian backdrop, at two nearby physical
            // points, provides an illumination cue; no new capture region.
            // Ignore an isolated bright pixel and at the physical boundary
            // shorten the window symmetrically rather than repeat a texel.
            const float span=min(18*uiUnit,.57*focusLimit);
            const float room=min(samplePx.y-.5,lastPx.y-samplePx.y);
            const float2 stepPx=float2(0,max(0,min(span,room)));
            const float3 a0=historyOrBlur.SampleLevel(linearClamp,(samplePx-stepPx)/extent,0).rgb;
            const float3 a1=historyOrBlur.SampleLevel(linearClamp,(samplePx+stepPx)/extent,0).rgb;
            const float y0=dot(a0,luminance),y1=dot(a1,luminance);
            ambient1535=max(color,max(a0,a1));
            surround=max(surround,.62*max(y0,y1)+.38*min(y0,y1));
        }
        float colourDetail1533=0;
        [branch] if(family && material>.5 && frostPx>.01)
        {
            // The broad Gaussian is useful on black-and-white letterforms,
            // but made daylight foliage and clouds look like a frosted pane.
            // Use a compact footprint from the SAME refracted scene here.
            // Four symmetric taps temper fine grass/aliasing. No new readback.
            const float broad=dot(color,luminance);
            const float chroma=max(color.r,max(color.g,color.b))-min(color.r,min(color.g,color.b));
            colourDetail1533=.58*smoothstep(.069,.215,chroma)*smoothstep(.27,.58,max(broad,.94*surround))*luminousFamily;
            const float nearInk=(1-smoothstep(.07,.22,chroma))*smoothstep(.61,.86,surround);
            // Taper over the physical shoulder, not the switched relief-strength
            // sub-band: otherwise neutral sky develops a straight inner seam.
            const float edgeGate=lerp(1,1-smoothstep(.23*min(radius,24*uiUnit),.88*min(radius,24*uiUnit),interior),nearInk);
            const float lit1535=smoothstep(.35,.76,surround)*(1-haze)*luminousFamily*edgeGate;
            [branch] if(colourDetail1533>.001 || lit1535>.001)
            {
                // The same four source taps serve both coloured transmission and
                // pale paper. The radius reaches the paper fallback continuously
                // at the branch threshold; do not jump to a different footprint.
                const float reach=lerp(min(.65*uiUnit,.37*frostPx),min(1.46*uiUnit,.57*frostPx),
                    smoothstep(.001,.22,max(colourDetail1533,lit1535)));
                const float2 da=float2(.78,.48)*reach;
                const float2 a=supportedPair1535(samplePx,da,lastPx),b=supportedPair1535(samplePx,float2(-da.y,da.x),lastPx);
                const float3 pair0=grab(samplePx+a,lastPx,texel)+grab(samplePx-a,lastPx,texel);
                const float3 pair1=grab(samplePx+b,lastPx,texel)+grab(samplePx-b,lastPx,texel);
                const float3 compact=encodeSRGB(.25*(pair0+pair1));
                color=lerp(color,compact,colourDetail1533*(1-.89*relief));
                // Separate the transmitted stroke from light carried by its
                // surroundings. Both are sampled from the same material; no
                // extra screen read and no global tint chosen for a photo.
                const float neutral=1-smoothstep(.07,.22,chroma);
                const float paper=neutral*smoothstep(.61,.86,surround);
                const float3 lightPaper=ambient1535+min(.034,.65*(1-max(ambient1535.r,max(ambient1535.g,ambient1535.b))));
                const float3 ink=min(1,lightPaper+.32*(compact-ambient1535)+.011);
                const float Y=dot(compact,luminance);
                const float dayY=lerp(Y,1,.48);
                const float3 day=saturate(dayY+.74*saturationLevel*(compact-Y));
                transmission1535=lerp(day,ink,paper);
                sceneColour1535=1-paper;
                cachedCompactY1535=Y;
                transmissionWeight1535=lit1535*lerp(.78,.93,paper);
            }
        }
        // Restore soft paper strokes at the SAME optical coordinate; on dense
        // panels retain more haze. No unwarped duplicate and no second face.
        [branch] if(family && haze<1 && frostPx>.01)
        {
            const float broad=dot(color,luminance);
            const float chroma=max(color.r,max(color.g,color.b))-min(color.r,min(color.g,color.b));
            const float neutral=1-smoothstep(.04,.115,chroma);
            [branch] if(neutral>.001 && broad>.42)
            {
                if(material<.5){
                    // Raw-D3D fallback: a bounded pair substitutes for the
                    // two Gaussian illumination samples above. No new ROI.
                    const float span=min(18*uiUnit,.57*focusLimit);
                    const float room=max(0,min(samplePx.y-.5,lastPx.y-samplePx.y));
                    const float2 off=float2(0,min(span,room));
                    const float y0=dot(encodeSRGB(grab(samplePx-off,lastPx,texel)),luminance);
                    const float y1=dot(encodeSRGB(grab(samplePx+off,lastPx,texel)),luminance);
                    surround=max(surround,.62*max(y0,y1)+.38*min(y0,y1));
                }
                const float weight=(1-haze)*neutral*smoothstep(.53,.85,surround);
                [branch] if(weight>.001){
                    // Symmetric, narrow physical footprint. Do not copy raw
                    // one-pixel strokes at full contrast onto a reading surface.
                    const float reach=min(.65*uiUnit,.37*frostPx);
                    const float2 delta=float2(.78,.48)*reach;
                    const float2 d=supportedPair1535(samplePx,delta,lastPx),e=supportedPair1535(samplePx,float2(-delta.y,delta.x),lastPx);
                    float fine=cachedCompactY1535;
                    if(fine<0){
                        const float3 a=grab(samplePx+d,lastPx,texel)+grab(samplePx-d,lastPx,texel);
                        const float3 b=grab(samplePx+e,lastPx,texel)+grab(samplePx-e,lastPx,texel);
                        fine=dot(encodeSRGB(.25*(a+b)),luminance);
                    }
                    const float paper=max(fine,max(broad,surround));
                    const float target=lerp(paper,fine,.395);
                    // Preserve the separately calibrated displacement cue in
                    // the outer shoulder, feathering continuously to the body.
                    color=saturate(color+(target-broad)*weight*(1-.82*relief));
                }
            }
        }
        [branch] if(vividLens && frostPx>.01 && (material>.5 || relief>.001))
        {
            // Recover some mid-frequency detail from the SAME refracted
            // coordinate, only for colour-bearing regions. Text-like
            // high-luma transitions and neutral surfaces stay softly blurred.
            const float high = max(color.r,max(color.g,color.b));
            const float chroma = high-min(color.r,min(color.g,color.b));
            const float detail = smoothstep(.045,.28,chroma);
            [branch] if((material>.5 && detail>.001) || relief>.001)
            {
                const float3 sharp = encodeSRGB(grab(samplePx,lastPx,texel));
                const float contrast = abs(dot(sharp-color,luminance));
                if(material>.5)
                    color = lerp(color,sharp,.17*detail*(1-.82*smoothstep(.085,.29,contrast)));
                if(relief>.001){
                    // Store a signed, bounded contrast cue from the SAME
                    // warped point. Do not mix in a second flat image or
                    // sharpen the separately rendered foreground. Limit the
                    // highest frequencies on text and alternating pixels.
                    const float3 delta=sharp-color;
                    const float l=dot(delta,luminance);
                    const float3 c=delta-l;
                    const float m=max(abs(l),max(abs(c.r),max(abs(c.g),abs(c.b))));
                    const float strength=.45*relief*(1-.62*smoothstep(.23,.66,m));
                    reliefDetail=clamp(l*strength,-.126,.126)
                                + clamp(c*strength*.72,-.090,.090);
                }
            }
        }
        // reserved0 is enabled only on the main, unjoined Dock. Keep the
        // existing user tint and the sampled/reflected colours. Suppress only
        // the additional center dye over bright neutral paper: its (1-edge)
        // mask otherwise paints a long dark shelf under a row of icons.
        [branch] if (reserved0 > 0.5 && wing <= 0)
        {
            const float chroma = max(color.r, max(color.g,color.b)) - min(color.r, min(color.g,color.b));
            brightPaper1514 = smoothstep(.62,.95,dot(color,luminance))
                            * (1-smoothstep(.04,.16,chroma))
                            * (1-smoothstep(.34,.58,dot(tint,luminance)));
        }
        // Flat centre. At t=0 the outside image meets the edge continuously.
        // Through the shoulder we stretch a short exterior strip back into the
        // panel. Fade the refracted sample, NOT its UV, to avoid a second fold.
        // For Prism, keep the initial shoulder optically dominant. Radius and
        // sample travel do not depend on blur, tint, gloss or chromatic splitting.
        float rim = (1 - smoothstep(0.04 + 0.24 * prism, 1.0, t)) * rimMix *
                    saturate(bend*1.6) * (1 - (0.36 - 0.22 * prism) * panel);
        [branch] if (rim > 0.0001)
        {
            float rate = min(2.25, 1.54 * (ior - 1) / 0.48 * bend * depth);
            float2 boundary = samplePx + n * interior;
            float2 room = max(0, lerp(boundary-0.5, lastPx-boundary, step(0, n)));
            float need = max(rate - 1, 0) * width + dispersionPx + 0.5;
            float2 safe = room / max(abs(n) * need, 0.001);
            safe = lerp(1, safe, step(0.0001, abs(n)));
            float safety = saturate(min(safe.x, safe.y));
            // A capture ending at a monitor edge must not smear its final texel.
            // At the physical screen edge, retain a continuous magnifying
            // shoulder instead of sampling one repeated edge texel. When there
            // is room, unfold a strip OUTSIDE the hull into the bevel. Ease
            // the stretch across depth, so fine text really changes scale.
            // Taper the return to the flat centre. The outside portion of
            // the shoulder is unchanged near its contact line; less travel
            // deeper in avoids a detached, secondary image outline.
            const float taper = smoothstep(0.20,0.96,t);
            float scale = (1 + prism * 0.14 * (1 - t)) * (1 - .16 * prism * taper);
            float travel = width * t * lerp(rate * safety,0.68,prism*(1-safety)) * scale;
            [branch] if (stretchLens) travel=stretch;
            else if (clearLens1527)
            {
                // A convex shallow shoulder pulls a short sliver of the scene
                // inside the rim. Keep both branches continuous at the same
                // signed distance and never enlarge the base capture footprint.
                const float fold = 1-smoothstep(.22,.91,t);
                const float gain = saturate(bend*1.6);
                const float rise = interior * gain * (.72 + .93*fold);
                const float lift = max(0,rise-interior);
                const float budget = max(0,rate-1)*width;
                const float2 normalRoom = lerp(budget+width,room/max(abs(n),.0001),step(.0001,abs(n)));
                const float available = min(budget,min(normalRoom.x,normalRoom.y));
                // Smoothly approach the bound instead of abruptly sampling a
                // last texel as a dock moves against a physical monitor edge.
                const float outside = lift * available / max(lift+available,.0001);
                travel = min(interior,rise)+outside;
            }
            // Sample the softened and sharp images at the SAME refracted
            // coordinate. No doubled straight text under the curved stroke.
            // Both the raw and Gaussian texture use the same stretched
            // coordinate. Do not mix it with an unwarped duplicate image.
            float2 warped = stretchLens ? samplePx : samplePx + n * travel;
            float softness = smoothstep(0.0,0.7,frostPx) * rimSoftness;
            const float shoulder = smoothstep(.05,.30,t)*(1-smoothstep(.72,1.0,t));
            float3 sceneLight;
            // Only clear glass respects a true zero split on reactive surfaces.
            // No added texture read. Keep the legacy expression literally intact.
            const float chromatic = clearCoat > .5 ? dispersionPx : max(dispersionPx,.64*uiUnit*response);
            float3 lens = bendRim(warped,n,travel,chromatic,lastPx,texel,softness,shoulder,sceneLight);
            // Colour only the existing specular lip. No new texture read, light
            // halo or tint through the body. Gray and dim sources remain neutral.
            const float peak = max(sceneLight.r,max(sceneLight.g,sceneLight.b));
            const float chroma = peak - min(sceneLight.r,min(sceneLight.g,sceneLight.b));
            const float glancing = 1-smoothstep(.15,.80,t);
            const float reflect = .24 * prism * saturate(rim) * glancing
                                * smoothstep(.055,.48,peak) * smoothstep(.025,.25,chroma);
            rimLightFilter = 1-reflect*(1-sceneLight/max(peak,.001));
            [branch] if (clearLens1527)
            {
                const float3 scene = encodeSRGB(sceneLight);
                rimScene1527 = dot(scene,luminance);
                rimColour1527 = max(scene.r,max(scene.g,scene.b))-min(scene.r,min(scene.g,scene.b));
                const float logical=interior/max(uiUnit,.5);
                [branch] if(reflectedDock15311 && logical<4.8 &&
                            all(warped>=.5) && all(warped<=lastPx)){
                    // Give the existing lip some colour FROM the already used
                    // undispersed ray. Never tint a grey source or the face.
                    const float y=dot(sceneLight,luminance);
                    const float profile=smoothstep(.22,.74,logical)*(1-smoothstep(1.45,4.8,logical));
                    const float strength=.68*profile*saturate(border)*saturate(rim)*
                                         smoothstep(.025,.26,chroma)*smoothstep(.021,.155,y);
                    lipChroma15311=(sceneLight-y)*strength;
                }
            }
            [branch] if (softness > 0.001 && material > 0.5)
            {
                float3 haze = historyOrBlur.SampleLevel(linearClamp,warped/extent,0).rgb;
                float busy = smoothstep(0.045,0.30,abs(dot(lens-haze,luminance)));
                // Keep the exact screen coordinate through raw → D2D. A
                // contrast-weighted toe suppresses transient strokes without
                // mixing in a second, unwarped copy or veiling the centre.
                const float veil = 0.30+0.29*t+0.26*adapt*busy;
                lens = lerp(lens,haze,saturate(softness*(veil+0.34*prism*busy*shoulder)));
            }
            if(clearLens1527){
                // Blend the one warped image back into its softly frosted
                // centre. Preserve rays FROM the background, not a dye on it.
                rim=saturate(rim*(1.12+.22*shoulder));
            }else{
                rim *= lerp(smoothstep(0.0,0.50,safety),1.0,prism);
            }
            color = lerp(color,lens,rim);
        }
        float luma = dot(color,luminance);
        color = saturate(luma + (color-luma) * saturationLevel);
        const float3 dockScene=color;
        float bright = smoothstep(0.14,0.9,luma);
        float lightTint = smoothstep(0.25,0.78,dot(tint,luminance));
        float contrast = lerp(bright, 1-bright, lightTint);
        float amount = tintStrength * lerp(1,lerp(0.67,1.22,contrast),adapt*(1-panel));
        float coat = saturate(amount*(1-(0.50+0.29*prism)*rim));
        if(clearLens1527)
        {
            // Light pigment over the body. See the real colour of the scene
            // ahead of the tint; retain more pigment only for text panels.
            const float chroma = max(color.r,max(color.g,color.b))-min(color.r,min(color.g,color.b));
            coat *= lerp(.20,.64,panel)*(1-.30*smoothstep(.12,.72,chroma));
            if(vividLens)coat*=lerp(.42,.69,panel);
        }
        color = lerp(color,tint,coat);
        if(vividLens)
        {
            // Lift by the local hue already in the scene. The common gain
            // and neutral offset preserve channel order; no painted chroma,
            // extra alpha veil, or lifted black level on dark neutral scenes.
            const float high = max(color.r,max(color.g,color.b));
            const float chroma = high-min(color.r,min(color.g,color.b));
            const float vivid = smoothstep(.035,.36,chroma);
            const float lightness = dot(color,luminance);
            // Rolloff at the top leaves bright clouds from clipping or
            // becoming an untinted white slot.
            color += (1-high)*vivid*(.170*color+.104+.040*(1-smoothstep(.33,.74,lightness)));
            const float peak = max(color.r,max(color.g,color.b));
            const float valley = min(color.r,min(color.g,color.b));
            const float mid = dot(color,luminance);
            // A restrained chroma gain at the same luma, with gamut
            // headroom on both ends. Preserve bright cyan/green rather
            // than clipping a cloud or shifting its hue.
            const float headroom=min((1-peak)/max(.001,peak-mid),valley/max(.001,mid-valley));
            color += min(.20*vivid*smoothstep(.32,.68,lightness),max(0,headroom))*(color-mid);
            const float paper = (1-vivid)*smoothstep(.31,.82,lightness);
            color += (1-color)*(.085*paper);
            if(lightLens)
            {
                const float foreground=dot(color,luminance);
                const float roof=max(color.r,max(color.g,color.b));
                const float spread=roof-min(color.r,min(color.g,color.b));
                const float chromatic=smoothstep(.04,.22,spread);
                lightResponse=smoothstep(.47,.86,surround);
                // Diffuse, hue-preserving lift from scene light. Empty
                // black stays dark, including isolated dim colour in a
                // dark scene. A highlight rolls off below channel clipping.
                const float awake=smoothstep(.13,.43,foreground);
                const float lit=chromatic*awake*(.21+.30*lightResponse);
                color+=max(0,.993-roof)*lit;
                // Lift dark glyphs WITH light paper behind them. Keep
                // a visible residue and do not brighten dark wallpaper.
                const float brightPaper=(1-chromatic)*lightResponse*
                    (.245+.070*smoothstep(.54,.91,foreground));
                color+=(1-color)*brightPaper;
                [branch] if(family)
                {
                    // A translucent material responds to illumination already
                    // present in the scene. The brightest channel controls
                    // headroom; any luma increase is shared across RGB, so
                    // clouds, blue sky and leaves retain their own hue.
                    const float daylight=smoothstep(.18,.50,.40*foreground+.60*surround)*smoothstep(.32,.68,surround);
                    const float freshPeak=max(color.r,max(color.g,color.b));
                    const float freshY=dot(color,luminance);
                    const float gain=chromatic*daylight*(.045+.085*freshY);
                    const float lift=chromatic*daylight*(.036+.018*(1-freshY));
                    const float boost=min(1.,max(0.,.995-freshPeak)/max(.001,freshPeak*gain+lift));
                    color+=boost*(gain*color+lift)*luminousFamily;
                    // Bright paper needs only a small common gain. Let
                    // the sampled text retain its relative density.
                    const float softPaper=(1-chromatic)*lightResponse*smoothstep(.68,.88,foreground);
                    color+=(1-color)*(.19*softPaper)*luminousFamily;
                }
            }
        }
        if(reflectedDock15311){
            // Preserve the warped, saturation-adjusted scene on coloured wallpaper.
            // Neutral paper and the existing contrast treatment stay intact.
            const float spread=max(dockScene.r,max(dockScene.g,dockScene.b))-min(dockScene.r,min(dockScene.g,dockScene.b));
            color=lerp(color,dockScene,.58*smoothstep(.06,.27,spread));
        }
        if(relief>.001)
        {
            // Return the shoulder signal after diffuse transmission, which
            // otherwise flattens it. Scale to fit RGB headroom so the light
            // cap and local hue stay intact; the dark/light reading face
            // away from the broad bevel remains byte-for-byte unchanged.
            const float3 headroom=lerp(color,1-color,step(0,reliefDetail)) /
                                  max(abs(reliefDetail),.0001);
            color+=reliefDetail*saturate(min(headroom.r,min(headroom.g,headroom.b)));
        }
        if(transmissionWeight1535>.001){
            // The broad face carries the scene's hue. Preserve that chroma
            // when adjusting high-frequency daylight contrast and saturation;
            // otherwise the transmission mix paints a pale grey sky.
            const float lightY=dot(transmission1535,luminance),localY=dot(color,luminance);
            const float3 hue=lerp(transmission1535-lightY,color-localY,.70*sceneColour1535);
            const float3 room=lerp(lightY,1-lightY,step(0,hue))/max(.0001,abs(hue));
            const float3 daylight=saturate(lightY+hue*saturate(min(room.x,min(room.y,room.z))));
            color=lerp(color,daylight,transmissionWeight1535);
        }
        float v = saturate(0.5 + p.y / max(2 * halfExtentPx.y,1));
        float veil = 0.069 * (1-smoothstep(0.0,0.38,v)) + 0.032 * smoothstep(0.67,1.0,v);
        if(clearLens1527)veil*=vividLens?.16:.27; // do not wash the entire clear face with the edge light
        color = lerp(color,1,veil * sheenLevel * (0.66 + 0.34 * lightTint));
        // A separate reflected film, never the source of refraction. Its
        // grazing hue follows the continuous surface normal and light on
        // dark neutral wallpaper; saturated desktop pixels remain dominant.
        [branch] if (iris > 0.001 && rim > 0.001 && border > 0)
        {
            float2 uv = p / max(halfExtentPx,1);
            float lightX = clamp((pointerPx.x-centerPx.x)/max(halfExtentPx.x,1),-1,1);
            float phase = dot(n,float2(0.17,0.23)) + 0.24*t + 0.18*uv.x
                        + 0.09*lightX*pointerStrength;
            float3 shine = 0.50+0.50*cos(6.2831853*(phase+float3(0,0.3333,0.6667)));
            float chroma = max(color.r,max(color.g,color.b))-min(color.r,min(color.g,color.b));
            float film = iris * rim * saturate(border) * (0.48 - 0.35*saturate(chroma*1.6));
            color = lerp(color,shine,film);
        }
    }

    // Directional glint, hairline and a softly absorbed inner edge. Optical
    // displacement is independent of these highlights and of RGB dispersion.
    [branch] if (edge > 0 && border > 0)
    {
        float2 mouse = (px-pointerPx)/max(response>0?min(2*focusLimit,98*uiUnit):2*focusLimit,1);
        const float legacyPointer=(lensFamily1534>=1 && wing<=0)?0:pointerStrength;
        float glint = legacyPointer*exp2(-dot(mouse,mouse)*2);
        float lx = clamp((pointerPx.x-centerPx.x)/max(halfExtentPx.x,1),-1,1);
        float2 light = normalize(float2(-0.49+0.38*lx*legacyPointer,-0.87));
        float facing = dot(n,light);
        float key = saturate(facing);
        float fill = saturate(-facing);
        float hair = saturate((sd + 1.02 * strokeLevel) / aa + 0.5);
        if (strokeLevel <= 0.001) hair = 0;
        float lip = edge * edge * edge;
        float groove = (t-0.71)*5.1;
        float inner = exp2(-groove*groove) * smoothstep(0,0.25,edge);
        float brightness = dot(color,luminance);
        // A bright scene already draws its own edge. Reduce only the
        // synthetic groove and grazing light there, not the sampled chroma.
        const float brightRim = (material<1.5?prism:0)*smoothstep(.36,.86,brightness);
        float dim = (0.023+0.031*brightness)*inner*depth*(1-.38*brightRim);
        dim += hair*(0.05+0.23*brightness)*(1-0.65*key)*(1-.18*brightRim);
        const float localLight=max(.58*lightResponse,smoothstep(.32,.68,max(rimScene1527,.82*brightness)));
        if(family)dim*=1-.88*localLight; // replace the broad grey groove only where the scene already lights the edge
        const bool spotlight=freeGlass<-.5;
        if(spotlight)dim*=.27; // keep the refracted lip, not a wide soot-black rim
        // Unlike the padded Dock, the native player has no pixels beyond
        // its exact ROI. Do not draw a second manufactured dark band there.
        if(!singlePlayerLip)color *= 1-saturate(dim * border);
        float3 spec = float3(1,0.97,0.94)*(0.19*key*lip)
                    + float3(0.89,0.95,1)*(0.10*fill*lip);
        spec += hair * (0.08+0.43*key+0.18*fill+0.13*glint)*(1-.22*brightRim);
        // Keep the pointer reflection on the same antialiased optical edge,
        // rather than clipping a second highlight on the GDI foreground.
        spec += (0.13*key+response*.24) * glint * edge;
        if(clearLens1527)
        {
            // Thin neutral specular light, mostly on the upper edge. Its
            // strength follows the nearby blurred scene; no synthetic hue.
            const float diffuse = smoothstep(.10,.90,max(rimScene1527,.80*brightness));
            const float rich = smoothstep(.12,.65,rimColour1527);
            const float glancing = 1-smoothstep(0,.52,t);
            const float signal = (.07+.53*diffuse)*(.62+.52*key+.12*fill);
            const float rimLight = (hair*.61+lip*glancing*.39)*signal;
            // Preserve a faint rim from the real scene, but avoid putting
            // its brightest white along the same column as the relief.
            const float white = saturate(border*(.20*dot(spec,luminance)+rimLight)*
                                         (lightLens?1+.24*lightResponse*(1-.32*relief):1));
            color = lerp(color,1,white*(1-.36*rich)*(singlePlayerLip?.84:1));
            [branch] if(family && !singlePlayerLip && localLight>.001)
            {
                // Reflected film hugs the inner glass contour; the rim
                // luminance here comes from the same refracted scene tap.
                // Two lobe widths in physical pixels instead of stretching
                // an artificial outline across the whole bevel.
                const float logical=interior/max(uiUnit,.5);
                const float ridge=reflectedDock15311 ? (logical-.84)/.64 : (logical-1.22)/.96;
                const float gloss=exp2(-ridge*ridge*.99);
                const float tail=exp2(-logical*logical*.053);
                const float eye=saturate(.68+.19*key+.18*fill);
                const float on=saturate(border*localLight*eye*luminousFamily);
                const float3 film=lerp(1,saturate(normalize(max(.18,color))*.95+.37),.24*rich);
                const float micro= (logical-.16)/.28;
                const float silhouette=exp2(-micro*micro*1.16);
                color*=1-(spotlight?.045:.195)*on*(1-.60*rich)*silhouette;
                color=lerp(color,film,saturate(on*(reflectedDock15311 ? .82*gloss+.08*tail : 1.02*gloss+.27*tail)));
                // Narrow contact edge, outside the glint. Never an extra
                // outline around the whole body or drawn outside the mask.
                const float sideLight=.62+.38*saturate(n.x*.72+n.y*.38);
                color*=1-(spotlight?.085:.34)*on*sideLight*silhouette;
                // Don't keep two specular bands in the middle of the rail
                // or let the lit face bloom onto the desktop outside it.
            }
            [branch] if(family && !otherLens && pointerStrength>.001)
            {
                // Reflected light, not another optical layer. Tangent and
                // normal distances select the curved lip nearest the cursor.
                // Light all the way around corners without toggling sides.
                const float2 delta=px-pointerPx,tangent=float2(-n.y,n.x);
                const float along=dot(delta,tangent)/max(1,min(1.35*focusLimit,62*uiUnit));
                const float across=dot(delta,n)/max(1,.96*focusLimit);
                const float active=exp2(-2.2*along*along-1.6*across*across);
                const float z=max(0,interior-.53*uiUnit)/max(.7,1.35*uiUnit);
                const float rimTrace=exp2(-z*z*1.35);
                color=lerp(color,1,saturate((reflectedDock15311 ? .38 : .64)*border*pointerStrength*active*rimTrace));
            }
        }
        else
            color = lerp(color,1,saturate(spec*border*(1-0.25*brightness))*rimLightFilter);
    }
    if(response>0 && material<1.5){
        float brightness=dot(color,luminance);
        float contrastRisk=lerp(brightness,1-brightness,step(.5,dot(tint,luminance)));
        // A little extra dye over hostile backgrounds. Keep the clear lip.
        if(clearLens1527)
        {
            // Player/clock chroma stays alive. Do not mix in a second
            // high-opacity gray bar when the backdrop happens to be white.
            const float guard=lerp(.032,.13,panel)*(vividLens?.56:1);
            color=lerp(color,tint,response*guard*smoothstep(.57,.97,contrastRisk)*(1-edge));
        }
        else
            color=lerp(color,tint,response*.23*(1-.91*brightPaper1514)
                               *smoothstep(.42,.91,contrastRisk)*(1-edge));
        if(artSize>0){
            float2 offset=(br-artOffset)/max(artSize,1);
            float proximity=exp2(-dot(offset,offset)*1.48);
            float reflection=proximity*edge*(.16+.26*edge)*response;
            color=lerp(color,artColour,saturate(reflection));
        }
    }
    [branch] if(fixedInk && reserved0 > -1.25 && reserved0 < -.75)
    {
        // Preserve the actual warped shadows/midtones. Only the end hostile
        // to the fixed text polarity rolls into a soft shoulder; the same
        // monotonic response goes all the way through the bevel. There is no
        // white/black bypass strip on a simultaneous light/dark desktop.
        const float y=dot(color,luminance);
        const float source=darkInk1534?1-y:y;
        const float level=darkInk1534
            ? .083+.63*source/(1+1.85*source)
            : .062+.83*source/(1+2.10*source);
        const float face=darkInk1534?1-level:level;
        const float3 hue=color-y;
        const float3 headroom=lerp(face,1-face,step(0,hue))/max(abs(hue),.0001);
        color=face + hue*min(.84,min(headroom.x,min(headroom.y,headroom.z)));
        // A fine relief cue over a quiet field, not a second heavy white
        // outline on the illuminated side. Reuse this pixel's incident light.
        const float quiet=1-.70*smoothstep(.35,.76,source);
        const float cue=saturate(border)*saturate(strokeLevel)*quiet*exp2(-2.2*interior/max(.5,uiUnit));
        color=lerp(color,darkInk1534?0.:1.,cue*(darkInk1534?.064:.098));
    }
    else if(fixedInk)
    {
        // Critical to fixed system-theme labels: compress hostile values in
        // the transmission itself, not with a dark patch behind every glyph.
        // Leave the actual rim clear. Same hue shift for every RGB channel:
        // scale towards black or mix towards white, once and without a sample.
        const float y=dot(color,luminance);
        const float lightFace=darkInk1534?1:0;
        const float darkLimit=.225+.145*y;
        const float lightLimit=.676+.13*y;
        const float target=lerp(min(y,darkLimit),max(y,lightLimit),lightFace);
        const float w=smoothstep(.5,max(1.5,min(9*uiUnit,.39*focusLimit)),interior);
        const float gain=abs(target-y)/max(.001,lerp(y,1-y,lightFace));
        color=lerp(color,lightFace,w*gain);
    }
    // Add only a zero-luminance RGB vector in linear light. One gain
    // limits all channels together, so gamut clipping cannot shift its hue.
    [branch] if(max(abs(lipChroma15311.r),max(abs(lipChroma15311.g),abs(lipChroma15311.b)))>.0001){
        const float3 srgb=saturate(color);
        const float3 base=lerp(srgb/12.92,pow((srgb+.055)/1.055,2.4),step(.04045,srgb));
        const float3 m=abs(lipChroma15311);
        // Cap perceptual travel on very bright or saturated artwork, as
        // well as gamut. Limit the vector once, never the RGB channels.
        const float3 cap=saturate(srgb+.13*(2*step(0,lipChroma15311)-1));
        const float3 end=lerp(cap/12.92,pow((cap+.055)/1.055,2.4),step(.04045,cap));
        const float3 ratio=abs(end-base)/max(m,.0001);
        const float3 room=lerp(1,ratio,step(.0001,m));
        const float gain=saturate(min(room.x,min(room.y,room.z)));
        if(gain>.0001)color=encodeSRGB(base+lipChroma15311*gain);
    }
    float transmission=1;
    if(freeGlass>0){
        float luma=dot(color,luminance);
        transmission=lerp(.96,1.17,smoothstep(.12,.75,abs(luma-dot(tint,luminance))));
    }
    float alpha = coverage * saturate(opacity*transmission);
    return float4(saturate(color) * alpha, alpha);
}
)glass";
struct Surf {
HDC dc = nullptr;
HBITMAP dib = nullptr, old = nullptr;
void* bits = nullptr;
int w = 0, h = 0;

};
static bool SurfEnsure(Surf& s, int w, int h) {
if(w<1||h<1||int64_t(w)*h>9000000||w>16384||h>16384)return false;
if (!s.dc) {
s.dc = CreateCompatibleDC(nullptr);
if (!s.dc) return false;
}
if (s.dib && w <= s.w && h <= s.h) return true;
int nw = w > s.w ? w + 64 : s.w;
int nh = h > s.h ? h + 16 : s.h;
// Rotating a tall board to a wide board must not combine both historical maxima.
if(int64_t(nw)*nh>9200000){nw=w;nh=h;}
BITMAPINFO bi = {};
bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
bi.bmiHeader.biWidth = nw;
bi.bmiHeader.biHeight = -nh;
bi.bmiHeader.biPlanes = 1;
bi.bmiHeader.biBitCount = 32;
bi.bmiHeader.biCompression = BI_RGB;
void* bits = nullptr;
HBITMAP nb = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &bits,
nullptr, 0);
if (!nb) return false;
HGDIOBJ old = SelectObject(s.dc, nb);
if(!old || old==HGDI_ERROR){DeleteObject(nb);return false;}
if (!s.old) s.old = (HBITMAP)old;

if (s.dib) DeleteObject(s.dib);
s.dib = nb;
s.bits = bits;
s.w = nw;
s.h = nh;
return true;
}
static void SurfFree(Surf& s) {
if (s.dc && s.old) SelectObject(s.dc, s.old);
if (s.dib) DeleteObject(s.dib);
if (s.dc) DeleteDC(s.dc);
s = Surf();
}
static void AddRoundRect(GraphicsPath& p, float x, float y, float w, float h,
float r) {
if (!(w > 0.f && h > 0.f)) return;
r=std::clamp(r,0.f,.5f*std::min(w,h));
if (r<.01f){p.AddRectangle(RectF(x,y,w,h));return;}
// Tangent-continuous corners, also when a pill has exactly zero side length.
// One path for fill, border and hover prevents one-pixel seams at 125/150%.
const float b=.55228475f*r, right=x+w, bottom=y+h;
p.StartFigure();
p.AddLine(x+r,y,right-r,y);
p.AddBezier(right-r,y,right-r+b,y,right,y+r-b,right,y+r);
p.AddLine(right,y+r,right,bottom-r);
p.AddBezier(right,bottom-r,right,bottom-r+b,right-r+b,bottom,right-r,bottom);
p.AddLine(right-r,bottom,x+r,bottom);
p.AddBezier(x+r,bottom,x+r-b,bottom,x,bottom-r+b,x,bottom-r);
p.AddLine(x,bottom-r,x,y+r);
p.AddBezier(x,y+r,x,y+r-b,x+r-b,y,x+r,y);
p.CloseFigure();
}
// An area sample of the same analytic rounded rectangle at all DPI. This is
// the only silhouette mask applied to the native premultiplied software raster.
// Small widget icon family. Drawn as paths, not emoji or a platform-dependent
// font; the accompanying label remains the accessible name of each action.
namespace WidgetIcons201 {
enum class Mark {clock,keyboard,calendar,memory,drive,speaker,muted,globe,cpu,
    note,inbox,chevron,play,pause,replay,hourglass,check,sunrise,chart,thermo,music};
static Color tint(Color accent,Color ink){
    const auto mix=[](unsigned a,unsigned b){return BYTE((a*79u+b*21u+50u)/100u);};
    return Color(255,mix(accent.GetR(),ink.GetR()),mix(accent.GetG(),ink.GetG()),mix(accent.GetB(),ink.GetB()));
}
static void draw(Graphics& g,Mark mark,float x,float y,float side,Color ink){
    if(!(side>0.f && std::isfinite(side)))return;
    const auto state=g.Save();
    g.SetSmoothingMode(SmoothingModeAntiAlias);
    g.TranslateTransform(x,y);const float z=side/16.f;g.ScaleTransform(z,z);
    Pen p(ink,side>=32.f?1.09f:1.55f);
    p.SetLineCap(LineCapRound,LineCapRound,DashCapRound);p.SetLineJoin(LineJoinRound);
    SolidBrush fill(ink);
    auto line=[&](float ax,float ay,float bx,float by){g.DrawLine(&p,ax,ay,bx,by);};
    auto frame=[&](float a,float b,float w,float h,float r){GraphicsPath f;AddRoundRect(f,a,b,w,h,r);g.DrawPath(&p,&f);};
    auto circle=[&](float a,float b,float w,float h){g.DrawEllipse(&p,a,b,w,h);};
    auto dot=[&](float cx,float cy,float radius){g.FillEllipse(&fill,cx-radius,cy-radius,2*radius,2*radius);};
    auto stroke=[&](std::initializer_list<PointF> v){g.DrawLines(&p,v.begin(),INT(v.size()));};
    using M=Mark;
    switch(mark){
    case M::clock:
        circle(2,2,12,12);stroke({{8,4.7f},{8,8.2f},{10.4f,9.7f}});break;
    case M::keyboard:
        frame(1.5f,4.1f,13,7.8f,1.9f);
        for(float dx:{4.35f,6.8f,9.2f,11.65f})dot(dx,6.85f,.68f);
        line(5.4f,9.3f,10.6f,9.3f);break;
    case M::calendar:
        frame(2.4f,3.8f,11.2f,10.15f,1.65f);
        line(2.65f,6.8f,13.35f,6.8f);line(5.35f,2.1f,5.35f,4.45f);line(10.65f,2.1f,10.65f,4.45f);
        dot(8,10.25f,1.05f);break;
    case M::memory:
        frame(1.5f,4.2f,13,6.7f,1.35f);
        for(float dx:{4.5f,8.f,11.5f}){line(dx,10.9f,dx,12.6f);dot(dx,7.6f,.68f);}
        break;
    case M::drive:
        frame(1.95f,3.5f,12.1f,9.3f,1.9f);
        line(2.2f,8.9f,13.8f,8.9f);dot(11.25f,10.85f,.73f);break;
    case M::speaker:case M::muted:
        stroke({{2.1f,6.1f},{4.25f,6.1f},{7.8f,3.3f},{7.8f,12.7f},{4.25f,9.9f},{2.1f,9.9f},{2.1f,6.1f}});
        if(mark==M::speaker)g.DrawArc(&p,5.0f,2.3f,8.9f,11.4f,-56.f,112.f);
        else{line(10.1f,6.6f,13.7f,10.f);line(13.7f,6.6f,10.1f,10.f);}
        break;
    case M::globe:
        circle(1.45f,1.45f,13.1f,13.1f);circle(5.1f,1.45f,5.8f,13.1f);
        line(1.65f,8,14.35f,8);
        if(side>=28.f){line(2.55f,4.75f,13.45f,4.75f);line(2.55f,11.25f,13.45f,11.25f);}
        break;
    case M::cpu:
        frame(3.55f,3.55f,8.9f,8.9f,1.55f);
        for(float a:{6.15f,9.85f}){line(a,1.55f,a,3.55f);line(a,12.45f,a,14.45f);line(1.55f,a,3.55f,a);line(12.45f,a,14.45f,a);}
        frame(6.6f,6.6f,2.8f,2.8f,.45f);break;
    case M::note:{
        GraphicsPath f;f.StartFigure();f.AddBezier(3.35f,4.25f,3.35f,3.4f,4.0f,2.7f,4.85f,2.7f);
        f.AddLine(4.85f,2.7f,11.1f,2.7f);f.AddBezier(11.1f,2.7f,12.f,2.7f,12.65f,3.4f,12.65f,4.25f);
        f.AddLine(12.65f,4.25f,12.65f,9.85f);f.AddLine(12.65f,9.85f,9.4f,13.3f);f.AddLine(9.4f,13.3f,4.85f,13.3f);
        f.AddBezier(4.85f,13.3f,4.f,13.3f,3.35f,12.65f,3.35f,11.75f);f.CloseFigure();g.DrawPath(&p,&f);
        stroke({{9.4f,13.15f},{9.4f,9.85f},{12.4f,9.85f}});line(5.75f,5.8f,10.15f,5.8f);break;
    }
    case M::inbox:
        stroke({{1.8f,7.4f},{4.25f,3.4f},{11.75f,3.4f},{14.2f,7.4f},{14.2f,12.9f},{1.8f,12.9f},{1.8f,7.4f}});
        stroke({{1.9f,7.5f},{5.45f,7.5f},{6.55f,9.45f},{9.45f,9.45f},{10.55f,7.5f},{14.1f,7.5f}});break;
    case M::chevron:stroke({{6.05f,4.15f},{10.0f,8.f},{6.05f,11.85f}});break;
    case M::play:
        stroke({{5.7f,3.4f},{12.55f,8.f},{5.7f,12.6f},{5.7f,3.4f}});break;
    case M::pause:line(5.8f,3.9f,5.8f,12.1f);line(10.2f,3.9f,10.2f,12.1f);break;
    case M::replay:
        g.DrawArc(&p,2.55f,3.1f,10.9f,10.9f,-125.f,310.f);
        stroke({{5.2f,1.7f},{4.75f,5.0f},{8.05f,4.9f}});break;
    case M::hourglass:
        line(3.25f,2.65f,12.75f,2.65f);line(3.25f,13.35f,12.75f,13.35f);
        stroke({{4.35f,2.8f},{5.3f,5.8f},{8.f,8.f},{10.7f,10.2f},{11.65f,13.2f}});
        stroke({{11.65f,2.8f},{10.7f,5.8f},{8.f,8.f},{5.3f,10.2f},{4.35f,13.2f}});break;
    case M::check:stroke({{3.4f,8.1f},{6.65f,11.1f},{12.65f,5.05f}});break;
    case M::sunrise:
        line(2.1f,11.25f,13.9f,11.25f);g.DrawArc(&p,4.3f,6.1f,7.4f,7.4f,-180.f,180.f);
        line(2.3f,5.85f,3.45f,6.7f);line(13.7f,5.85f,12.55f,6.7f);line(8,2.35f,8,3.9f);
        break;
    case M::chart:
        stroke({{2.6f,3.4f},{2.6f,12.75f},{13.6f,12.75f}});stroke({{4.7f,9.8f},{7.5f,6.8f},{9.65f,8.35f},{13.1f,4.8f}});break;
    case M::thermo:
        g.DrawArc(&p,4.75f,6.6f,6.5f,6.5f,-42.f,264.f);line(5.6f,7.65f,5.6f,4.65f);line(10.4f,7.65f,10.4f,4.65f);
        g.DrawArc(&p,5.6f,2.25f,4.8f,4.8f,-180.f,180.f);dot(8,9.85f,1.25f);break;
    case M::music:
        stroke({{5,10.9f},{5,4.55f},{12.45f,2.95f},{12.45f,9.6f}});
        g.FillEllipse(&fill,2.1f,9.7f,3.7f,3.2f);g.FillEllipse(&fill,9.55f,8.4f,3.7f,3.2f);break;
    }
    g.Restore(state);
}
} // namespace WidgetIcons201

namespace MetricShapes19 {
// A fill occupies exactly its requested length, including the endcaps.
// A very short fill is a narrow capsule, not a dot spuriously claiming units.
static float fraction(int v){return std::clamp(v,0,100)*.01f;}
static void pill(GraphicsPath& path,RectF box){
    if(box.Width<box.Height){path.AddEllipse(box);return;}
    AddRoundRect(path,box.X,box.Y,box.Width,box.Height,box.Height*.5f);
}
// Clockwise rounded perimeter, proportional in actual path length including corners.
static void liveEdge202(Graphics& g,float w,float h,float radius,float ratio,Color fg,Color accent,bool hc){
    if(w<22||h<22||!std::isfinite(ratio))return;const float pad=4.75f,x=pad,y=pad,W=w-2*pad,H=h-2*pad;
    const float r=std::clamp(radius-pad,1.f,std::min(W,H)*.5f),q=1.570796327f*r,X=W-2*r,Y=H-2*r;
    Gdiplus::GraphicsPath full;AddRoundRect(full,x,y,W,H,r);
    Pen track(hc?fg:Color(51,fg.GetR(),fg.GetG(),fg.GetB()),hc?1.1f:1.55f);
    g.DrawPath(&track,&full);if(ratio<=0.f)return;
    Pen pen(hc?fg:accent,hc?2.45f:2.05f);pen.SetLineJoin(LineJoinRound);pen.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
    if(ratio>=1.f){g.DrawPath(&pen,&full);return;}
    GraphicsPath p;float left=(2*(X+Y)+4*q)*ratio,cx=w*.5f,cy=y;
    auto line=[&](float dx,float dy){float n=std::hypot(dx,dy);if(left<=0.f||n<=0.f)return;const float take=std::min(left,n),u=take/n;
        p.AddLine(cx,cy,cx+dx*u,cy+dy*u);cx+=dx*u;cy+=dy*u;left-=take;};
    auto arc=[&](float ax,float ay,float start,float ex,float ey){if(left<=0.f)return;const float take=std::min(left,q),u=take/q;
        p.AddArc(ax,ay,2*r,2*r,start,90*u);cx=ex;cy=ey;left-=take;};
    line(X*.5f,0);arc(x+W-2*r,y,-90,x+W,y+r);line(0,Y);arc(x+W-2*r,y+H-2*r,0,x+W-r,y+H);
    line(-X,0);arc(x,y+H-2*r,90,x,y+H-r);line(0,-Y);arc(x,y,180,x+r,y);line(X*.5f,0);
    if(p.GetPointCount()>1)g.DrawPath(&pen,&p);
}
// A restrained straight fragment of the same capped edge, reusing existing minute/day redraws.
static void shortEdge202(Graphics& g,float l,float r,float y,float f,Color ink,bool hc){
    if(r-l<6.f)return;
    Pen back(hc?ink:Color(60,ink.GetR(),ink.GetG(),ink.GetB()),hc?.85f:1.15f),front(ink,hc?2.45f:1.85f);
    back.SetLineCap(LineCapRound,LineCapRound,DashCapRound);front.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
    g.DrawLine(&back,l,y,r,y);const float dx=(r-l)*std::clamp(f,0.f,1.f);
    if(dx>.55f)g.DrawLine(&front,l,y,l+dx,y);
}
static void draw(Graphics& g,RectF box,int percent,Color fg,Color fill,bool hc){
    if(box.Width<2||box.Height<1||percent<0)return;
    GraphicsPath outline;pill(outline,box);
    if(hc){
        Pen border(fg,.8f);g.DrawPath(&border,&outline);
        box.Inflate(-1.25f,-.8f);
    }else{
        SolidBrush trough(Color(65,fg.GetR(),fg.GetG(),fg.GetB()));g.FillPath(&trough,&outline);
    }
    const float extent=box.Width*fraction(percent);
    if(extent<.5f||box.Height<=0)return;
    box.Width=extent;GraphicsPath ink;pill(ink,box);SolidBrush chosen(hc?fg:fill);g.FillPath(&chosen,&ink);
}
}
namespace CardPixels161 {
static BYTE coverage(int x,int y,int w,int h,float r){
    const float l=float(std::min(x,w-1-x)), t=float(std::min(y,h-1-y));
    if(l>=r||t>=r)return 255;
    const float a=std::max(0.f,r-l-1.f),b=std::max(0.f,r-t-1.f),s=r*r;
    if(a*a+b*b>=s)return 0;
    const float ax=r-l,ay=r-t;
    if(ax*ax+ay*ay<=s)return 255;
    unsigned inside=0;
    for(int j=0;j<8;j++)for(int i=0;i<8;i++){
        const float u=std::max(0.f,ax-(i+.5f)*.125f),v=std::max(0.f,ay-(j+.5f)*.125f);
        inside+=u*u+v*v<=s;
    }
    return BYTE((255u*inside+32)/64);
}
static unsigned mask(unsigned p,unsigned a){
    if(!a)return 0;
    if(a==255)return 0xff000000u|(0xffffffu&p);
    const auto c=[&](int sh){return ((((p>>sh)&255u)*a+127)/255)<<sh;};
    return (a<<24)|c(16)|c(8)|c(0);
}
static const std::array<float,256>& linearRGB(){
    static const std::array<float,256> v=[]{
        std::array<float,256> a{};
        for(unsigned i=0;i<256;i++){const float x=i/255.f;a[i]=x<=.04045f?x/12.92f:powf((x+.055f)/1.055f,2.4f);}
        return a;
    }();
    return v;
}
static float luminance(const std::array<float,256>& a,unsigned p){
    return .2126f*a[(p>>16)&255u]+.7152f*a[(p>>8)&255u]+.0722f*a[p&255u];
}
// Pick one coherent ink palette for the entire card from the actual
// refracted body. Use the muted text colours as the stricter contrast test,
// ignore the outer lip, and stop rewarding ratios well beyond readability.
static bool darkPalette(const std::vector<unsigned>& rgb,int w,int h){
    if(w<1||h<1||rgb.size()!=size_t(w)*h)return false;
    const auto& lut=linearRGB();
    const float weakLight=luminance(lut,0x00e8eef5u),weakDark=luminance(lut,0x0038424fu);
    const auto contrast=[](float a,float b){return (std::max(a,b)+.05f)/(std::min(a,b)+.05f);};
    const auto value=[](float r){return std::min(r/4.5f,1.f)-.8f*std::max(0.f,1.f-r/3.f);};
    const int mx=w/10,my=h/10;
    float balance=0;
    for(int y=my;y<h-my;y+=4)for(int x=mx;x<w-mx;x+=4){
        const float yv=luminance(lut,rgb[size_t(y)*w+x]);
        balance+=value(contrast(yv,weakDark))-value(contrast(yv,weakLight));
    }
    return balance>0.f;
}
// Keep the GPU plate in exactly the premultiplied BGRA returned by the
// Dock shader. Apply its existing silhouette once to *foreground* only.
// An unpainted glass pixel is byte-identical to the original optical plate.
static unsigned overGlass(unsigned ink,unsigned glass){
    const unsigned a=ink>>24, cover=glass>>24;
    if(!a||!cover)return glass;
    const auto channel=[&](int sh){
        const unsigned f=(ink>>sh)&255u,b=(glass>>sh)&255u;
        return std::min(cover,(f*cover+b*(255-a)+127u)/255u)<<sh;
    };
    return (cover<<24)|channel(16)|channel(8)|channel(0);
}
} // namespace CardPixels161



// Standalone widget sensors adapted from Min Dock 1.43. All mutable published
// state belongs to this mod's UI thread; workers publish only on completion.
namespace Deck {
enum class Kind : unsigned {clock,keyboard,weather,calendar,retired4,memory,storage,volume,language,cpu,notes,timer,gradient,downloads,shelf,photo,event,tasks,daylight,codex,guardian,media,custom1,custom2,custom3,panorama,pins,gradient2,gradient3,playground,quietInbox,panorama2,panorama3,stopwatch,tally,constellation,reminders,count};
static constexpr size_t count=size_t(Kind::count);
using Mask=uint64_t;
static constexpr Mask bit(Kind key){return Mask{1}<<unsigned(key);}
static constexpr Mask all=((Mask{1}<<unsigned(count))-1)&~bit(Kind::retired4);
static constexpr bool isGradient19(Kind k){return k==Kind::gradient||k==Kind::gradient2||k==Kind::gradient3;}
static constexpr int panoIndex201(Kind k){return k==Kind::panorama2?1:k==Kind::panorama3?2:0;}
static constexpr bool isPano201(Kind k){return k==Kind::panorama||k==Kind::panorama2||k==Kind::panorama3;}
static constexpr int gradientIndex19(Kind k){return k==Kind::gradient2?1:k==Kind::gradient3?2:0;}
static constexpr bool usesGlass(Kind k){return k==Kind::keyboard||k==Kind::volume||k==Kind::memory||k==Kind::storage||k==Kind::cpu||(k>=Kind::notes&&k<Kind::count&&!isGradient19(k)&&k!=Kind::photo&&!isPano201(k)&&k!=Kind::playground);}
static constexpr Mask glassMask=bit(Kind::keyboard)|bit(Kind::volume)|bit(Kind::memory)|bit(Kind::storage)|bit(Kind::cpu);
static constexpr Mask glass17=glassMask | (all &~Mask{1023} &~bit(Kind::gradient)&~bit(Kind::gradient2)&~bit(Kind::gradient3)&~bit(Kind::photo)&~bit(Kind::panorama)&~bit(Kind::panorama2)&~bit(Kind::panorama3)&~bit(Kind::playground));
static_assert(unsigned(Kind::memory)==5 && unsigned(Kind::cpu)==9 && std::popcount(all)==36 && unsigned(Kind::reminders)==36 && unsigned(Kind::playground)==29 && unsigned(Kind::quietInbox)==30 && unsigned(Kind::panorama2)==31 && unsigned(Kind::constellation)==35 && count<64);
static constexpr unsigned defaults=bit(Kind::clock)|bit(Kind::keyboard)|bit(Kind::weather);
static constexpr const wchar_t* name(Kind k){
    switch(k){
        case Kind::notes:return L"Заметка"; case Kind::timer:return L"Таймер"; case Kind::gradient:return L"Живой градиент"; case Kind::downloads:return L"Последние загрузки"; case Kind::shelf:return L"Полка файлов"; case Kind::photo:return L"Фоторамка"; case Kind::event:return L"До события"; case Kind::tasks:return L"Дела"; case Kind::daylight:return L"Световой день"; case Kind::codex:return L"Лимиты Codex"; case Kind::guardian:return L"Radeon Guardian"; case Kind::media:return L"Сейчас играет"; case Kind::custom1:return L"Своя карточка 1"; case Kind::custom2:return L"Своя карточка 2"; case Kind::custom3:return L"Своя карточка 3";case Kind::panorama2:return L"Живая панорама 2";case Kind::panorama3:return L"Живая панорама 3";case Kind::panorama:return L"Живая панорама";case Kind::pins:return L"Булавки";case Kind::gradient2:return L"Живой градиент 2";case Kind::gradient3:return L"Живой градиент 3";case Kind::playground:return L"Перекат";case Kind::quietInbox:return L"Тихие входящие";case Kind::stopwatch:return L"Секундомер";case Kind::tally:return L"Счётчик";case Kind::constellation:return L"Созвездия";case Kind::reminders:return L"Напоминания";
        case Kind::clock:return L"Часы";case Kind::keyboard:return L"Клавиатура";
        case Kind::weather:return L"Погода";case Kind::calendar:return L"Календарь";
        case Kind::memory:return L"Оперативная память";
        case Kind::storage:return L"Диск Windows";case Kind::volume:return L"Громкость";
        case Kind::language:return L"Язык ввода";case Kind::cpu:return L"Процессор";
        default:return L"";
    }
}
static constexpr bool has(Mask mask,Kind k){return k<Kind::count && (mask&bit(k));}
struct Counter {uint64_t idle=0,kernel=0,user=0;};
static int cpuDelta(Counter previous,Counter current){
    if(current.idle<previous.idle||current.kernel<previous.kernel||current.user<previous.user)return -1;
    auto id=current.idle-previous.idle,k=current.kernel-previous.kernel,u=current.user-previous.user;
    if(id>k || k>UINT64_MAX-u || ! (k+u))return -1;
    return int(lround(100.0*double(k+u-id)/double(k+u)));
}
static int percent(uint64_t used,uint64_t total){
    if(!total || used>total)return -1;
    int p=int(lround(100.0*double(used)/double(total)));
    if(used<total && p==100)return 99;
    return p;
}
static constexpr bool leap(unsigned y){return y%4==0 && (y%100!=0 || y%400==0);}
static constexpr unsigned monthDays(unsigned y,unsigned m){
    constexpr unsigned days[]={31,28,31,30,31,30,31,31,30,31,30,31};
    return m>=1&&m<=12?(days[m-1]+unsigned(m==2&&leap(y))):0;
}
static int calendarOffset(unsigned date,unsigned weekday){
    if(!date||date>31||weekday>6)return -1;
    const unsigned spokenMonday=(weekday+6)%7;
    return int((spokenMonday+7-(date-1)%7)%7);
}
} // namespace Deck
namespace Pins19 {
constexpr unsigned sets=2, slots=4;
constexpr size_t cap=9000;
struct Pin {std::wstring label,url;bool operator==(const Pin&)const=default;};
struct Set {std::wstring name;std::array<Pin,slots> pin{};bool operator==(const Set&)const=default;};
struct Data {unsigned active=0;std::array<Set,sets> group{{{L"Учёба"},{L"Проекты"}}};bool operator==(const Data&)const=default;};
static bool badChar(wchar_t c){
    unsigned u=unsigned(c);
    return u<32||u==127||(u>=128&&u<=159)||u==0x061c||u==0x200b||u==0x200e||u==0x200f||
        (u>=0x2028&&u<=0x202e)||(u>=0x2060&&u<=0x206f)||u==0xfeff;
}
static bool sane(std::wstring_view s){
    for(size_t i=0;i<s.size();++i){unsigned c=unsigned(s[i]);if(badChar(s[i]))return false;
        if(c>=0xd800&&c<=0xdbff){if(++i>=s.size()||unsigned(s[i])<0xdc00||unsigned(s[i])>0xdfff)return false;}
        else if((c>=0xdc00&&c<=0xdfff)||c>0x10ffff)return false;
    }return true;
}
static bool title(std::wstring_view s,size_t max,bool empty){
    return s.size()<=max&&(s.empty()?empty:s.front()!=L' '&&s.back()!=L' '&&sane(s));
}
static constexpr bool digit(wchar_t c){return c>=L'0'&&c<=L'9';}
static constexpr bool alpha(wchar_t c){return (c>=L'a'&&c<=L'z')||(c>=L'A'&&c<=L'Z');}
static constexpr bool hex(wchar_t c){return digit(c)||(c>=L'a'&&c<=L'f')||(c>=L'A'&&c<=L'F');}
static bool scheme(std::wstring_view s,std::wstring_view pat){
    if(s.size()<pat.size())return false;
    for(size_t i=0;i<pat.size();++i){wchar_t c=s[i];if(c>=L'A'&&c<=L'Z')c+=32;if(c!=pat[i])return false;}return true;
}
static std::wstring_view host(std::wstring_view v){
    if(!scheme(v,L"https://")&&!scheme(v,L"http://"))return {};
    v.remove_prefix(scheme(v,L"https://")?8:7);return v.substr(0,v.find_first_of(L"/?#"));
}
// Never interpret words as browser searches or paths. Bare names use an explicit
// http(s) scheme, IDN hosts use their DNS ASCII/punycode spelling. Unicode paths
// and percent-encoded queries, including '&', are normal URL text.
static bool url(std::wstring_view v){
    if(v.empty()||v.size()>1024||!sane(v))return false;
    for(size_t i=0;i<v.size();++i){
        auto c=v[i];if(c==L' '||c==L'\\'||c==L'"'||c==L'<'||c==L'>'||c==0x00a0||c==0x1680||(c>=0x2000&&c<=0x200a)||c==0x202f||c==0x205f||c==0x3000)return false;
        if(c==L'%'&&(i+2>=v.size()||!hex(v[i+1])||!hex(v[i+2])))return false;
    }
    auto auth=host(v);if(auth.empty())return false;
    auto colon=auth.find(L':');
    if(colon!=auth.npos){auto port=auth.substr(colon+1);if(port.empty()||port.size()>5)return false;
        unsigned p=0;for(auto c:port){if(!digit(c))return false;p=p*10+c-L'0';}if(!p||p>65535)return false;
        auth=auth.substr(0,colon);
    }
    if(auth.empty()||auth.size()>253)return false;
    while(true){auto dot=auth.find(L'.');auto label=auth.substr(0,dot);
        if(label.empty()||label.size()>63||label.front()==L'-'||label.back()==L'-')return false;
        for(auto c:label)if(!alpha(c)&&!digit(c)&&c!=L'-')return false;
        if(dot==auth.npos)break;auth.remove_prefix(dot+1);
    }
    return true;
}
static bool validData(const Data& d){
    if(d.active>=sets)return false;
    for(auto& set:d.group){if(!title(set.name,24,false))return false;
        for(auto& p:set.pin)if(!title(p.label,30,true)||(!p.url.empty()&&!url(p.url)))return false;}
    return true;
}
static std::wstring encode(const Data& d){
    if(!validData(d))return {};if(d==Data{})return {};
    std::wstring out=L"P1:";auto n=[&](size_t x){out+=std::to_wstring(x)+L":";};
    auto str=[&](const std::wstring& s){n(s.size());out+=s;};n(d.active);
    for(auto& set:d.group){str(set.name);for(auto& p:set.pin){str(p.label);str(p.url);}}
    return out;
}
static bool decode(std::wstring_view s,Data& result){
    Data d;if(s.empty()){result=std::move(d);return true;}
    if(s.size()>cap||!s.starts_with(L"P1:"))return false;s.remove_prefix(3);
    auto n=[&](unsigned& v){auto c=s.find(L':');if(!c||c==s.npos||c>5)return false;
        unsigned value=0;for(auto x:s.substr(0,c)){if(!digit(x))return false;value=value*10+x-L'0';}
        v=value;s.remove_prefix(c+1);return true;};
    auto str=[&](std::wstring& out,unsigned lim){unsigned size=0;if(!n(size)||size>lim||size>s.size())return false;
        out.assign(s.substr(0,size));s.remove_prefix(size);return true;};
    if(!n(d.active)||d.active>=sets)return false;
    for(auto& set:d.group){if(!str(set.name,24))return false;for(auto& p:set.pin)if(!str(p.label,30)||!str(p.url,1024))return false;}
    if(!s.empty()||!validData(d))return false;result=std::move(d);return true;
}
static bool valid(std::wstring_view s){Data d;return decode(s,d);}
struct Cell {float x,y,w,h;};
static Cell cell(float width,int slot,float height=152.f){
    if(width>=266&&height<195){
        const float span=(width-28)/4;return {14+span*slot,38,span,height-45};
    }
    const float mx=9, gap=4, cw=std::max(1.f,(width-2*mx-gap)/2);
    return {mx+(slot%2)*(cw+gap),34.f+(slot/2)*(height-46.f)*.5f,cw,(height-46.f)*.5f-4.f};
}
static int hit(float w,float x,float y,float h=152.f){
    if(x>=11&&x<w-11&&y>=6&&y<34)return 4; // collection button
    for(int i=0;i<4;i++){auto r=cell(w,i,h);if(x>=r.x&&x<r.x+r.w&&y>=r.y&&y<r.y+r.h)return i;}return -1;
}
struct Runtime {
    std::wstring raw;Data data;unsigned showing=0;int slot=-1;unsigned long long since=0;bool running=false;
    void sync(const std::wstring& s){if(s!=raw){Data next;if(!decode(s,next))next=Data{};data=std::move(next);raw=s;showing=data.active;running=false;}}
    void select(unsigned n){if(n<sets)showing=n;running=false;}
    void press(int i,unsigned long long now,bool motion){slot=i;since=now;running=motion&&i>=0&&i<4;}
    float offset(int i,unsigned long long now)const{
        if(!running||slot!=i||now<since)return 0.f;const float t=std::min(1.f,(now-since)/160.f);
        return (1.f-t)*(1.f-t)*std::cos(5.5f*t)*2.6f;
    }
};
static std::wstring display(const Pin& p){return !p.label.empty()?p.label:p.url.empty()?L"Свободно":std::wstring(host(p.url));}
} // namespace Pins19

namespace PinsWin19 {
// No PATH search, command shell, fallback browser, executable supplied by a
// project, or executable name copied from editable data. The only paths tried
// are Edge stable's two machine installation directories.
static bool openEdge(std::wstring_view address){
    if(!Pins19::url(address))return false;
    const KNOWNFOLDERID* roots[]{&FOLDERID_ProgramFilesX86,&FOLDERID_ProgramFiles,&FOLDERID_ProgramFilesX64};
    for(auto id:roots){
        PWSTR path=nullptr;auto hr=SHGetKnownFolderPath(*id,KF_FLAG_DONT_VERIFY,nullptr,&path);
        if(FAILED(hr)||!path){if(path)CoTaskMemFree(path);continue;}
        std::wstring app(path);CoTaskMemFree(path);app+=L"\\Microsoft\\Edge\\Application\\msedge.exe";
        auto attr=GetFileAttributesW(app.c_str());if(attr==INVALID_FILE_ATTRIBUTES||(attr&FILE_ATTRIBUTE_DIRECTORY))continue;
        // The strictly validated URL has no quote or backslash and starts with
        // http(s), so the second token is exactly one URL, never an Edge switch.
        std::wstring args=L"\""+app+L"\" \""+std::wstring(address)+L"\"";
        STARTUPINFOW start{sizeof(start)};PROCESS_INFORMATION proc{};
        if(CreateProcessW(app.c_str(),args.data(),nullptr,nullptr,FALSE,0,nullptr,nullptr,&start,&proc)){
            CloseHandle(proc.hThread);CloseHandle(proc.hProcess);return true;}
    }
    return false;
}
} // namespace PinsWin19

namespace PinEditor19 {
using Pins19::Data;
using Callback=void(*)(HWND,const std::wstring&,const std::wstring&);
struct State {HWND window{},owner{};Data data;std::wstring before;Callback callback{};unsigned cur{};HBRUSH bg{};COLORREF back{},ink{};bool dark=false;};
static State e;
constexpr int setPicker=404,setName=405,notice=406;
static void field(std::vector<WORD>& b,std::wstring_view s){for(auto c:s)b.push_back(WORD(c));b.push_back(0);}
static void dw(std::vector<WORD>& b,DWORD v){b.push_back(WORD(v));b.push_back(WORD(v>>16));}
static std::vector<WORD> form(){
    std::vector<WORD> b;b.reserve(2048);
    dw(b,WS_POPUP|WS_CAPTION|WS_SYSMENU|WS_CLIPCHILDREN|DS_MODALFRAME|DS_SETFONT|DS_CENTER);dw(b,0);
    b.insert(b.end(),{0,0,0,312,217,0,0});field(b,L"Булавки · Наборы ссылок");b.push_back(9);field(b,L"Segoe UI");
    unsigned count=0;
    auto ctl=[&](WORD cls,const wchar_t* name,unsigned id,int x,int y,int w,int h,DWORD st=0,DWORD ex=0){
        if(b.size()%2)b.push_back(0);dw(b,WS_CHILD|WS_VISIBLE|st);dw(b,ex);
        for(auto v:{x,y,w,h,int(id)})b.push_back(WORD(v));
        b.push_back(0xffff);b.push_back(cls);field(b,name);b.push_back(0);++count;
    };
    constexpr WORD txt=0x82,edit=0x81,button=0x80,combo=0x85;
    ctl(txt,L"Набор",0xffff,10,8,90,10);ctl(txt,L"Название набора",0xffff,126,8,144,10);
    ctl(combo,L"",setPicker,10,21,106,65,WS_TABSTOP|CBS_DROPDOWNLIST|WS_VSCROLL);
    ctl(edit,L"",setName,126,21,176,15,WS_TABSTOP|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
    ctl(txt,L"Подпись",0xffff,10,48,84,10);ctl(txt,L"Ссылка для Microsoft Edge",0xffff,103,48,198,10);
    for(unsigned i=0;i<4;i++){int y=61+i*21;
        ctl(edit,L"",410+i,10,y,86,16,WS_TABSTOP|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
        ctl(edit,L"",420+i,103,y,199,16,WS_TABSTOP|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
    }
    ctl(txt,L"",notice,10,151,292,27,SS_NOPREFIX);
    ctl(button,L"Отмена",IDCANCEL,126,188,70,19,WS_TABSTOP|BS_PUSHBUTTON);
    ctl(button,L"В черновик",IDOK,204,188,98,19,WS_TABSTOP|BS_DEFPUSHBUTTON);
    b[4]=WORD(count);return b;
}
static std::wstring value(HWND h,int id){
    wchar_t b[1025]{};GetDlgItemTextW(h,id,b,int(std::size(b)));return b;
}
static void note(HWND h,const wchar_t* s){SetDlgItemTextW(h,notice,s);}
static void load(HWND h){
    auto set=GetDlgItem(h,setPicker);SendMessageW(set,CB_RESETCONTENT,0,0);
    for(auto& g:e.data.group)SendMessageW(set,CB_ADDSTRING,0,(LPARAM)g.name.c_str());
    SendMessageW(set,CB_SETCURSEL,e.cur,0);auto& g=e.data.group[e.cur];SetDlgItemTextW(h,setName,g.name.c_str());
    for(unsigned i=0;i<4;i++){SetDlgItemTextW(h,410+i,g.pin[i].label.c_str());SetDlgItemTextW(h,420+i,g.pin[i].url.c_str());}
    note(h,L"Оставьте адрес пустым, чтобы снять булавку. Пустая подпись заменяется именем сайта. Изменения вступят в силу после «Применить».");
}
static bool store(HWND h){
    auto g=e.data.group[e.cur];g.name=value(h,setName);if(!Pins19::title(g.name,24,false)){
        note(h,L"Введите название набора (1–24 знака) без пробелов по краям.");SetFocus(GetDlgItem(h,setName));return false;}
    for(unsigned i=0;i<4;i++){auto& p=g.pin[i];p.label=value(h,410+i);p.url=value(h,420+i);
        if(!Pins19::title(p.label,30,true)){note(h,L"Подпись: до 30 знаков, без управляющих символов и пробелов по краям.");SetFocus(GetDlgItem(h,410+i));return false;}
        if(!p.url.empty()&&!Pins19::url(p.url)){
            note(h,L"Нужен адрес http:// или https:// с именем сайта без пробелов, либо пустая строка. Для кириллического домена используйте его ASCII-форму.");SetFocus(GetDlgItem(h,420+i));return false;}
        if(p.url.empty())p.label.clear();
    }
    e.data.group[e.cur]=std::move(g);return true;
}
static INT_PTR CALLBACK proc(HWND h,UINT m,WPARAM w,LPARAM l){
  try{
    if(m==WM_INITDIALOG){
        e.window=h;SendDlgItemMessageW(h,setName,EM_SETLIMITTEXT,24,0);
        for(unsigned i=0;i<4;i++){SendDlgItemMessageW(h,410+i,EM_SETLIMITTEXT,30,0);SendDlgItemMessageW(h,420+i,EM_SETLIMITTEXT,1024,0);}
        HIGHCONTRASTW hc{sizeof(hc)};bool high=SystemParametersInfoW(SPI_GETHIGHCONTRAST,sizeof(hc),&hc,0)&&(hc.dwFlags&HCF_HIGHCONTRASTON);
        e.dark=!high&&e.dark;e.back=e.dark?RGB(35,36,39):GetSysColor(COLOR_BTNFACE);e.ink=e.dark?RGB(237,237,239):GetSysColor(COLOR_BTNTEXT);
        e.bg=CreateSolidBrush(e.back);
        if(auto mod=GetModuleHandleW(L"dwmapi.dll")){using Set=HRESULT(WINAPI*)(HWND,DWORD,LPCVOID,DWORD);
            if(auto set=(Set)GetProcAddress(mod,"DwmSetWindowAttribute")){BOOL dark=e.dark;DWORD round=2;set(h,20,&dark,sizeof(dark));set(h,33,&round,sizeof(round));}}
        load(h);return TRUE;
    }
    if(m==WM_CTLCOLORDLG&&e.bg)return (INT_PTR)e.bg;
    if(m==WM_CTLCOLORSTATIC&&e.bg){auto dc=(HDC)w;SetBkMode(dc,TRANSPARENT);SetTextColor(dc,e.ink);return (INT_PTR)e.bg;}
    if(m==WM_CLOSE){DestroyWindow(h);return TRUE;}
    if(m==WM_COMMAND&&LOWORD(w)==setPicker&&HIWORD(w)==CBN_SELCHANGE){
        int next=int(SendDlgItemMessageW(h,setPicker,CB_GETCURSEL,0,0));
        if(next>=0&&next<2&&unsigned(next)!=e.cur){
            if(store(h)){e.cur=unsigned(next);load(h);}else SendDlgItemMessageW(h,setPicker,CB_SETCURSEL,e.cur,0);}
        return TRUE;
    }
    if(m==WM_COMMAND&&LOWORD(w)==IDCANCEL){DestroyWindow(h);return TRUE;}
    if(m==WM_COMMAND&&LOWORD(w)==IDOK){
        if(store(h)){e.data.active=e.cur;auto v=Pins19::encode(e.data);auto cb=e.callback;auto owner=e.owner;auto before=e.before;
            DestroyWindow(h);if(cb&&IsWindow(owner))cb(owner,before,v);}return TRUE;
    }
    if(m==WM_NCDESTROY){auto bg=e.bg;e=State{};if(bg)DeleteObject(bg);return FALSE;}
  }catch(...){if(m!=WM_NCDESTROY)note(h,L"Не удалось сохранить черновик. Данные не изменены.");}
  return FALSE;
}
static void edit(HWND owner,const std::wstring& raw,Callback cb,bool dark){
    if(e.window&&IsWindow(e.window)){SetForegroundWindow(e.window);return;}
    Data d;if(!Pins19::decode(raw,d))return;auto b=form();e.owner=owner;e.data=std::move(d);e.cur=e.data.active;e.before=raw;e.callback=cb;e.dark=dark;
    auto h=CreateDialogIndirectParamW(GetModuleHandleW(nullptr),(DLGTEMPLATE*)b.data(),owner,proc,0);
    if(!h){e=State{};return;}ShowWindow(h,SW_SHOWNORMAL);SetForegroundWindow(h);
}
static bool dialog(MSG& m){return e.window&&(m.hwnd==e.window||IsChild(e.window,m.hwnd))&&IsDialogMessageW(e.window,&m);}
static void stop(){if(e.window&&IsWindow(e.window))DestroyWindow(e.window);}
} // namespace PinEditor19

namespace Dates201 {
// A bounded, local, explicitly written personal calendar. No recurrence, network, timers or time-zone conversions.
struct Mark {unsigned day=0;std::wstring text;bool operator==(const Mark&)const=default;};
using List=std::vector<Mark>;
constexpr unsigned limit=64,maxText=48,maxWire=4096;
constexpr unsigned key(unsigned y,unsigned m,unsigned d){return y*10000u+m*100u+d;}
constexpr bool dayOK(unsigned v){unsigned y=v/10000,m=v/100%100,d=v%100;return y>=1601&&y<=9999&&d>0&&d<=Deck::monthDays(y,m);}
static bool textOK(std::wstring_view s){
    if(s.empty()||s.size()>maxText||s.front()==L' '||s.back()==L' ')return false;
    for(size_t i=0;i<s.size();++i){unsigned c=unsigned(s[i]);if(c<32||(c>=127&&c<=159)||(c>=0x2028&&c<=0x202e)||(c>=0x2066&&c<=0x2069)||c>0x10ffff)return false;
        if(c>=0xd800&&c<=0xdbff){if(++i>=s.size()||unsigned(s[i])<0xdc00||unsigned(s[i])>0xdfff)return false;}else if(c>=0xdc00&&c<=0xdfff)return false;}
    return true;
}
static auto at(const List& a,unsigned d){return std::lower_bound(a.begin(),a.end(),d,[](const Mark& m,unsigned n){return m.day<n;});}
static const Mark* find(const List& a,unsigned d){auto it=at(a,d);return it!=a.end()&&it->day==d?&*it:nullptr;}
static const Mark* monthLabel(const List& a,unsigned today){
    auto it=at(a,today-today%100+1);if(it==a.end()||it->day/100!=today/100)return nullptr;
    auto upcoming=at(a,today);return upcoming!=a.end()&&upcoming->day/100==today/100?&*upcoming:&*it;
}
static bool change(List& a,unsigned d,std::wstring_view t,bool drop){
    if(!dayOK(d)||(!drop&&!textOK(t)))return false;auto it=at(a,d);
    if(it!=a.end()&&it->day==d){if(drop)a.erase(it);else a[size_t(it-a.begin())].text=t;return true;}
    if(drop||a.size()>=limit)return false;a.insert(it,{d,std::wstring(t)});return true;
}
static std::wstring encode(const List& a){
    std::wstring s=L"D1:";for(auto& m:a){s+=std::to_wstring(m.day)+L":"+std::to_wstring(m.text.size())+L":"+m.text;}return s;
}
static bool decode(std::wstring_view s,List& out){
    List a;if(s.empty()){out={};return true;}if(s.size()>maxWire||!s.starts_with(L"D1:"))return false;s.remove_prefix(3);
    auto num=[&](unsigned& n){auto z=s.find(L':');if(!z||z>8||(z>1&&s.front()==L'0'))return false;n=0;
        for(auto c:s.substr(0,z)){if(c<L'0'||c>L'9')return false;n=n*10+unsigned(c-L'0');}s.remove_prefix(z+1);return true;};
    while(!s.empty()){unsigned d,n;if(a.size()>=limit||!num(d)||!dayOK(d)||(!a.empty()&&a.back().day>=d)||!num(n)||n>maxText||n>s.size()||!textOK(s.substr(0,n)))return false;
        a.push_back({d,std::wstring(s.substr(0,n))});s.remove_prefix(n);}
    out=std::move(a);return true;
}
static constexpr wchar_t localKey[]=L"Studio201.CalendarMarks";
static List marks;static bool loaded=false;
static void load(){wchar_t raw[maxWire+2]{};Wh_GetStringValue(localKey,raw,std::size(raw));loaded=decode({raw,wcsnlen(raw,maxWire+1)},marks);}
static bool save(unsigned d,std::wstring_view t,bool drop){
    if(!loaded)return false;List next=marks;if(!change(next,d,t,drop))return false;
    auto raw=encode(next);if(!Wh_SetStringValue(localKey,raw.c_str()))return false;marks=std::move(next);return true;
}
} // namespace Dates201

namespace DateEditor201 {
using namespace Dates201;
constexpr int picker=701,entry=702,existing=703,remove=704,notice=705;
struct State {HWND window{};unsigned initial=0;bool busy=false;void(*changed)()=nullptr;};
static State e;
static std::vector<WORD> form(){
    std::vector<WORD> b;b.reserve(430);using PinEditor19::dw;using PinEditor19::field;
    dw(b,WS_POPUP|WS_CAPTION|WS_SYSMENU|WS_CLIPCHILDREN|DS_MODALFRAME|DS_SETFONT|DS_CENTER);dw(b,0);
    b.insert(b.end(),{0,0,0,280,185,0,0});field(b,L"Важные даты");b.push_back(9);field(b,L"Segoe UI");
    unsigned count=0;auto ctl=[&](WORD cls,const wchar_t* name,int id,int x,int y,int w,int h,DWORD st=0,DWORD ex=0){
        if(b.size()%2)b.push_back(0);dw(b,WS_CHILD|WS_VISIBLE|st);dw(b,ex);for(int i:{x,y,w,h,id})b.push_back(WORD(i));
        if(cls){b.push_back(0xffff);b.push_back(cls);}else field(b,DATETIMEPICK_CLASSW);field(b,name);b.push_back(0);++count;};
    ctl(0x82,L"Выберите день",65535,10,9,106,10);ctl(0,L"",picker,10,22,260,16,WS_TABSTOP|DTS_SHORTDATEFORMAT);
    ctl(0x82,L"Подпись на календаре",65535,10,44,260,10);ctl(0x81,L"",entry,10,57,260,16,WS_TABSTOP|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
    ctl(0x82,L"Сохранённые даты",65535,10,79,260,10);ctl(0x83,L"",existing,10,92,260,41,LBS_NOTIFY|LBS_NOINTEGRALHEIGHT|WS_TABSTOP|WS_VSCROLL,WS_EX_CLIENTEDGE);
    ctl(0x82,L"",notice,10,137,261,18,SS_NOPREFIX);
    ctl(0x80,L"Удалить дату",remove,10,160,79,18,WS_TABSTOP);ctl(0x80,L"Отмена",IDCANCEL,126,160,62,18,WS_TABSTOP);
    ctl(0x80,L"Сохранить",IDOK,195,160,75,18,WS_TABSTOP|BS_DEFPUSHBUTTON);
    b[4]=WORD(count);return b;
}
static unsigned selected(HWND h){SYSTEMTIME t{};if(SendDlgItemMessageW(h,picker,DTM_GETSYSTEMTIME,0,(LPARAM)&t)!=GDT_VALID)return 0;return key(t.wYear,t.wMonth,t.wDay);}
static void focusDate(HWND h,unsigned d){SYSTEMTIME t{};t.wYear=WORD(d/10000);t.wMonth=WORD(d/100%100);t.wDay=WORD(d%100);SendDlgItemMessageW(h,picker,DTM_SETSYSTEMTIME,GDT_VALID,(LPARAM)&t);}
static void sync(HWND h){auto d=selected(h);auto p=find(marks,d);
    SetDlgItemTextW(h,entry,p?p->text.c_str():L"");EnableWindow(GetDlgItem(h,remove),p!=nullptr&&loaded);
    SendDlgItemMessageW(h,existing,LB_SETCURSEL,p?int(p-marks.data()):-1,0);
    SetDlgItemTextW(h,notice,!loaded?L"Не удалось прочитать даты. Сохранённые данные не изменены.":L"Подпись сохраняется локально, отдельно от макета.");
}
static INT_PTR CALLBACK proc(HWND h,UINT m,WPARAM w,LPARAM l){try{
    if(m==WM_INITDIALOG){e.window=h;e.busy=true;
        SendDlgItemMessageW(h,picker,DTM_SETFORMATW,0,(LPARAM)L"dd MMMM yyyy");
        SYSTEMTIME range[2]{};range[0].wYear=1601;range[0].wMonth=1;range[0].wDay=1;range[1].wYear=9999;range[1].wMonth=12;range[1].wDay=31;SendDlgItemMessageW(h,picker,DTM_SETRANGE,GDTR_MIN|GDTR_MAX,(LPARAM)range);
        SendDlgItemMessageW(h,entry,EM_SETLIMITTEXT,maxText,0);
        for(auto& d:marks){wchar_t dt[16]{};swprintf_s(dt,L"%02u.%02u.%04u",d.day%100,d.day/100%100,d.day/10000);
            auto caption=std::wstring(dt)+L"   "+d.text;SendDlgItemMessageW(h,existing,LB_ADDSTRING,0,(LPARAM)caption.c_str());}
        focusDate(h,e.initial);e.busy=false;sync(h);EnableWindow(GetDlgItem(h,IDOK),loaded);return TRUE;}
    if((m==WM_NOTIFY&&l&&reinterpret_cast<NMHDR*>(l)->idFrom==picker&&reinterpret_cast<NMHDR*>(l)->code==DTN_DATETIMECHANGE)&&!e.busy){sync(h);return TRUE;}
    if(m==WM_COMMAND&&LOWORD(w)==existing&&HIWORD(w)==LBN_SELCHANGE&&!e.busy){
        auto row=SendDlgItemMessageW(h,existing,LB_GETCURSEL,0,0);if(row>=0&&size_t(row)<marks.size()){e.busy=true;focusDate(h,marks[size_t(row)].day);e.busy=false;sync(h);}return TRUE;}
    if(m==WM_CLOSE||(m==WM_COMMAND&&LOWORD(w)==IDCANCEL)){DestroyWindow(h);return TRUE;}
    if(m==WM_COMMAND&&(LOWORD(w)==IDOK||LOWORD(w)==remove)){
        auto d=selected(h);bool drop=LOWORD(w)==remove;auto t=PinEditor19::value(h,entry);
        if(!dayOK(d)||(!drop&&!textOK(t))){SetDlgItemTextW(h,notice,L"Укажите дату и подпись: 1–48 знаков без пробелов по краям.");return TRUE;}
        if(!drop&&!find(marks,d)&&marks.size()>=limit){SetDlgItemTextW(h,notice,L"Сохранено 64 даты. Удалите ненужную и попробуйте снова.");return TRUE;}
        if(!save(d,t,drop)){SetDlgItemTextW(h,notice,L"Не удалось записать дату. Данные не изменены.");return TRUE;}
        auto update=e.changed;DestroyWindow(h);if(update)update();return TRUE;}
    if(m==WM_NCDESTROY){e={};return FALSE;}
  }catch(...){if(m!=WM_NCDESTROY)SetDlgItemTextW(h,notice,L"Действие не завершено.");}return FALSE;
}
static void open(HWND owner,unsigned d,void(*changed)()){
    if(e.window&&IsWindow(e.window)){SetForegroundWindow(e.window);return;}
    SYSTEMTIME now{};GetLocalTime(&now);if(!dayOK(d))d=key(now.wYear,now.wMonth,now.wDay);
    INITCOMMONCONTROLSEX init{sizeof(init),ICC_DATE_CLASSES};if(!InitCommonControlsEx(&init))return;
    auto b=form();e.initial=d;e.changed=changed;auto h=CreateDialogIndirectParamW(GetModuleHandleW(nullptr),(DLGTEMPLATE*)b.data(),owner,proc,0);
    if(!h){e={};return;}ShowWindow(h,SW_SHOWNORMAL);SetForegroundWindow(h);
}
static bool dialog(MSG& m){return e.window&&(m.hwnd==e.window||IsChild(e.window,m.hwnd))&&IsDialogMessageW(e.window,&m);}
static void stop(){if(e.window&&IsWindow(e.window))DestroyWindow(e.window);}
} // namespace DateEditor201

namespace Reminder202 {
// Four self-contained local records. The engine is intentionally Win32-independent.
enum class Trigger : unsigned { clock, launch, cold, warm, rain, snow, forecastCold };
struct Rule {
 std::wstring title,exe;Trigger trigger=Trigger::clock;unsigned minute=540;int temp=0;bool repeat=false;
 bool operator==(const Rule&)const=default;
};
struct Row {
 Rule rule;unsigned firstDay=0,lastDay=0;long long snoozeUntil=0;
 bool pending=false,presented=false,finished=false,weatherActive=false;
 bool operator==(const Row&)const=default;
};
struct Signal {unsigned day=0,minute=0;long long utc=0;int appEdge=0,weather=-1;};
using Rows=std::array<Row,4>;
constexpr long long maxUtc=253402300799LL;
constexpr bool leapY(unsigned y){return y%4==0&&(y%100!=0||y%400==0);}
constexpr unsigned days(unsigned y,unsigned m){constexpr unsigned n[]{31,28,31,30,31,30,31,31,30,31,30,31};return m&&m<=12?n[m-1]+unsigned(m==2&&leapY(y)):0;}
static bool validDay(unsigned d){auto y=d/10000,m=d/100%100,a=d%100;return y>=1970&&y<10000&&a>0&&a<=days(y,m);}
static unsigned tomorrow(unsigned d){unsigned y=d/10000,m=d/100%100,a=d%100;if(++a>days(y,m)){a=1;if(++m>12){m=1;++y;}}return y*10000+m*100+a;}
static bool safe(std::wstring_view s,size_t limit){if(s.size()>limit)return false;for(size_t i=0;i<s.size();++i){unsigned c=s[i];if(c<32||(c>=127&&c<=159)||(c>=0x2028&&c<=0x202e)||(c>=0x2066&&c<=0x2069)||c>0x10ffff)return false;
 if(c>=0xd800&&c<=0xdbff){if(++i>=s.size()||unsigned(s[i])<0xdc00||unsigned(s[i])>0xdfff)return false;}else if(c>=0xdc00&&c<=0xdfff)return false;}return true;}
static bool exeName(std::wstring_view s){
 if(s.size()<5||!safe(s,96)||s.find_first_of(L"/\\:;*?\"<>|")!=s.npos||s.front()==L' '||s.front()==L'.')return false;
 auto ext=s.substr(s.size()-4);return ext[0]==L'.'&&(ext[1]|32)==L'e'&&(ext[2]|32)==L'x'&&(ext[3]|32)==L'e';
}
static bool valid(const Rule& r){return unsigned(r.trigger)<=6&&r.minute<1440&&r.temp>=-99&&r.temp<=99&&safe(r.title,96)&&
 (r.title.empty()||(r.title.front()!=L' '&&r.title.back()!=L' '))&&(r.trigger==Trigger::launch?exeName(r.exe):r.exe.empty());}
static bool valid(const Row& r){return valid(r.rule)&&(!r.firstDay||validDay(r.firstDay))&&(!r.lastDay||validDay(r.lastDay))&&r.snoozeUntil>=0&&r.snoozeUntil<=maxUtc&&(!r.presented||r.pending)&&!(r.snoozeUntil&&r.pending)&&!(r.finished&&r.rule.repeat);}
static Row setup(Rule rule,unsigned today,unsigned minute){
 Row r;r.rule=std::move(rule);r.firstDay=r.rule.trigger==Trigger::clock&&r.rule.minute<minute?tomorrow(today):today;return r;
}
// Multiple occurrences while an older one is pending coalesce; missed days do not generate a backlog.
static bool step(Row& r,const Signal& s){
 if(r.rule.title.empty()||s.utc<1||s.utc>maxUtc||!validDay(s.day)||s.minute>=1440)return false;
 bool changed=false,fire=false;
 if(r.snoozeUntil&&s.utc>=r.snoozeUntil){r.snoozeUntil=0;r.pending=true;r.presented=false;changed=true;}
 if(r.finished)return changed;
 switch(r.rule.trigger){
 case Trigger::clock: if(s.day>=r.firstDay&&s.day>r.lastDay&&(s.minute>=r.rule.minute||(!r.rule.repeat&&s.day>r.firstDay))){r.lastDay=s.day;changed=fire=true;}break;
 case Trigger::launch: fire=s.appEdge>0;break;
 default: if(s.weather>=0){bool yes=s.weather!=0;fire=yes&&!r.weatherActive;if(r.weatherActive!=yes){r.weatherActive=yes;changed=true;}} break;
 }
 if(fire){if(!r.rule.repeat){r.finished=true;changed=true;}if(!r.pending&&!r.snoozeUntil){r.pending=true;r.presented=false;changed=true;}}
 return changed;
}
static bool dismiss(Row& r,long long utc,bool snooze){
 if(!r.pending||utc<=0||utc>maxUtc-600)return false;r.pending=r.presented=false;r.snoozeUntil=snooze?utc+600:0;return true;
}
static bool decode(std::wstring_view s,Rows& output){
 Rows rows{};if(s.empty()){output=rows;return true;}if(s.size()>4096||!s.starts_with(L"R1:"))return false;s.remove_prefix(3);
 auto num=[&](uint64_t cap,uint64_t& v){auto pos=s.find(L':');if(!pos||pos==s.npos||pos>12)return false;v=0;for(auto c:s.substr(0,pos)){if(c<L'0'||c>L'9')return false;v=v*10+c-L'0';}if(v>cap)return false;s.remove_prefix(pos+1);return true;};
 auto str=[&](std::wstring& v){uint64_t n;if(!num(96,n)||n>s.size())return false;v=s.substr(0,n);s.remove_prefix(n);return true;};
 for(Row& r:rows){uint64_t k,m,t,flags,f,d,u;if(!str(r.rule.title)||!str(r.rule.exe)||!num(6,k)||!num(1439,m)||!num(198,t)||!num(31,flags)||!num(99991231,f)||!num(99991231,d)||!num(maxUtc,u))return false;
 r.rule.trigger=Trigger(k);r.rule.minute=unsigned(m);r.rule.temp=int(t)-99;r.rule.repeat=(flags&1)!=0;r.pending=(flags&2)!=0;r.presented=(flags&4)!=0;r.finished=(flags&8)!=0;r.weatherActive=(flags&16)!=0;r.firstDay=unsigned(f);r.lastDay=unsigned(d);r.snoozeUntil=u;if(!valid(r))return false;}
 if(!s.empty())return false;output=std::move(rows);return true;
}
static std::wstring encode(const Rows& rows){
 std::wstring s=L"R1:";auto n=[&](uint64_t v){s+=std::to_wstring(v);s+=L':';};auto str=[&](std::wstring const&v){n(v.size());s+=v;};
 for(auto& r:rows){str(r.rule.title);str(r.rule.exe);n(unsigned(r.rule.trigger));n(r.rule.minute);n(r.rule.temp+99);
 n(unsigned(r.rule.repeat)+2*r.pending+4*r.presented+8*r.finished+16*r.weatherActive);n(r.firstDay);n(r.lastDay);n(r.snoozeUntil);}return s;
}
static int readInt(std::wstring_view s,int lo,int hi,int bad){if(s.empty()||s.size()>4)return bad;bool neg=s[0]==L'-';if(neg)s.remove_prefix(1);if(s.empty())return bad;int v=0;for(auto c:s){if(c<L'0'||c>L'9')return bad;v=10*v+(c-L'0');}v=neg?-v:v;return v>=lo&&v<=hi?v:bad;}
static int readTime(std::wstring_view s){if(s.size()!=5||s[2]!=L':'||s[0]<L'0'||s[1]<L'0'||s[3]<L'0'||s[4]<L'0')return -1;int h=readInt(s.substr(0,2),0,23,-1),m=readInt(s.substr(3),0,59,-1);return h<0||m<0?-1:h*60+m;}
static std::wstring hhmm(unsigned m){return (m<600?L"0":L"")+std::to_wstring(m/60)+L":"+(m%60<10?L"0":L"")+std::to_wstring(m%60);}
static std::wstring condition(const Rule& r){
 switch(r.trigger){case Trigger::clock:return hhmm(r.minute);case Trigger::launch:return r.exe;
 case Trigger::cold:return L"Ниже "+std::to_wstring(r.temp)+L"°";case Trigger::warm:return L"Выше "+std::to_wstring(r.temp)+L"°";
 case Trigger::rain:return L"Дождь";case Trigger::snow:return L"Снег";default:return L"Прогноз ниже "+std::to_wstring(r.temp)+L"°";}
}
static int weatherSignal(const Rule&r,long long now,long long stamp,double temp,int code,long long first,const std::array<int,4>& hourly){
 if(stamp<=0||stamp>now+1200||now-stamp>=5400)return -1;
 switch(r.trigger){
 case Trigger::cold:case Trigger::warm:return std::isfinite(temp)&&temp>=-100&&temp<=70?(r.trigger==Trigger::cold?temp<r.temp:temp>r.temp):-1;
 case Trigger::rain:case Trigger::snow:{if(code<0||code>99)return -1;const bool snow=code==71||code==73||code==75||code==77||code==85||code==86;
 return r.trigger==Trigger::snow?snow:(code>=51&&code<=67)||(code>=80&&code<=82)||code==95||code==96||code==99;}
 case Trigger::forecastCold:{if(first<=0)return -1;bool seen=false;for(int i=0;i<4;i++){const auto ts=first+i*3600;if(ts<=now||ts>now+14400)continue;seen=true;if(hourly[i]<r.temp)return 1;}return seen?0:-1;}
 default:return -1;}
}
static int processEdge(int& prev,int sample){if(sample<0)return 0;int on=prev==0&&sample==1;prev=sample;return on;}
} // namespace Reminder202

namespace Reminder202 {
static constexpr wchar_t key[]=L"Studio202.Reminders";
static Rows records;static bool loaded=false,writeable=false;static unsigned revision=0;
static std::array<int,4> previousApp{-1,-1,-1,-1};
static void ensure(){if(loaded)return;loaded=true;wchar_t raw[4100]{};Wh_GetStringValue(key,raw,std::size(raw));auto n=wcsnlen(raw,4098);writeable=n<=4096&&decode({raw,n},records);}
static bool save(const Rows& next){if(!writeable)return false;const auto wire=encode(next);if(!Wh_SetStringValue(key,wire.c_str()))return false;records=next;++revision;return true;}
static unsigned localDay(const SYSTEMTIME& t){return unsigned(t.wYear)*10000+t.wMonth*100+t.wDay;}
static bool saveRule(int i,const Rule& rule,const Rule& original){
 ensure();if(!writeable||i<0||i>3||!valid(rule)||records[i].rule!=original)return false;
 if(rule==original)return true;SYSTEMTIME t{};GetLocalTime(&t);Rows next=records;next[i]=rule.title.empty()?Row{}:setup(rule,localDay(t),t.wHour*60+t.wMinute);
 if(!save(next))return false;previousApp[i]=-1;return true;
}
static constexpr const wchar_t* triggers[]={L"Время",L"Открытие приложения",L"Холоднее порога",L"Теплее порога",L"Дождь сейчас",L"Снег сейчас",L"Холод в ближайшие 4 часа"};
static bool weatherRule(Trigger k){return k>=Trigger::cold;}
static bool needTemperature(Trigger k){return k==Trigger::cold||k==Trigger::warm||k==Trigger::forecastCold;}
struct EditState {HWND window{};int slot=0;Rule original;void(*refresh)(){};};
static EditState ed;
constexpr int labelId=751,triggerId=752,repeatId=753,argId=754,argLabel=755,noticeId=756,delId=757;
static std::vector<WORD> editorForm(){
 using PinEditor19::dw;using PinEditor19::field;std::vector<WORD> b;b.reserve(640);dw(b,WS_POPUP|WS_CAPTION|WS_SYSMENU|DS_MODALFRAME|DS_SETFONT|DS_CENTER);dw(b,0);
 b.insert(b.end(),{0,0,0,286,187,0,0});field(b,L"Настроить напоминание");b.push_back(9);field(b,L"Segoe UI");
 unsigned count=0;auto ctl=[&](WORD cls,const wchar_t* title,int id,int x,int y,int w,int h,DWORD st=0,DWORD ex=0){
 if(b.size()%2)b.push_back(0);dw(b,WS_CHILD|WS_VISIBLE|st);dw(b,ex);for(int v:{x,y,w,h,id})b.push_back(WORD(v));b.push_back(0xffff);b.push_back(cls);field(b,title);b.push_back(0);++count;};
 ctl(0x82,L"Напомнить о",65535,12,10,261,10);ctl(0x81,L"",labelId,12,22,261,16,WS_TABSTOP|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
 ctl(0x82,L"Условие",65535,12,45,129,10);ctl(0x85,L"",triggerId,12,57,145,112,WS_TABSTOP|CBS_DROPDOWNLIST|WS_VSCROLL);
 ctl(0x82,L"Повтор",65535,166,45,107,10);ctl(0x85,L"",repeatId,166,57,107,50,WS_TABSTOP|CBS_DROPDOWNLIST);
 ctl(0x82,L"",argLabel,12,79,261,10);ctl(0x81,L"",argId,12,92,261,16,WS_TABSTOP|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
 ctl(0x82,L"",noticeId,12,116,261,35,SS_NOPREFIX);
 ctl(0x80,L"Очистить",delId,12,159,61,17,WS_TABSTOP);ctl(0x80,L"Отмена",IDCANCEL,135,159,61,17,WS_TABSTOP);
 ctl(0x80,L"Сохранить",IDOK,203,159,70,17,WS_TABSTOP|BS_DEFPUSHBUTTON);b[4]=WORD(count);return b;
}
static void fields(HWND h,Trigger k){const Rule& o=ed.original;const bool same=k==o.trigger;
 const bool has=k<=Trigger::launch||needTemperature(k);
 SetDlgItemTextW(h,argLabel,k==Trigger::clock?L"Местное время, ЧЧ:ММ":k==Trigger::launch?L"Имя приложения, например notepad.exe":L"Температура, °C");
 for(int id:{argLabel,argId})ShowWindow(GetDlgItem(h,id),has?SW_SHOW:SW_HIDE);
 const auto arg=k==Trigger::clock?hhmm(same?o.minute:540u):k==Trigger::launch?(same?o.exe:std::wstring{}):std::to_wstring(same?o.temp:0);
 SetDlgItemTextW(h,argId,arg.c_str());
 SetDlgItemTextW(h,noticeId,k==Trigger::clock?L"Повтор — раз в день по местному времени. Во время игры баннер подождёт.":
 k==Trigger::launch?L"Срабатывает при переходе от нуля запущенных экземпляров к одному. Уже открытое приложение не считается.":
 L"Только по свежим данным включённой «Погоды». Повтор — после того, как условие исчезнет и вернётся. Отдельных запросов нет.");
}
static INT_PTR CALLBACK editProc(HWND h,UINT m,WPARAM wp,LPARAM){try{
 if(m==WM_INITDIALOG){ed.window=h;auto& o=ed.original;SetWindowTextW(h,(L"Напоминание "+std::to_wstring(ed.slot+1)).c_str());
 SetDlgItemTextW(h,labelId,o.title.c_str());for(int id:{labelId,argId})SendDlgItemMessageW(h,id,EM_SETLIMITTEXT,96,0);
 for(auto t:triggers)SendDlgItemMessageW(h,triggerId,CB_ADDSTRING,0,(LPARAM)t);
 for(auto t:{L"Без повтора",L"Повторять"})SendDlgItemMessageW(h,repeatId,CB_ADDSTRING,0,(LPARAM)t);
 SendDlgItemMessageW(h,triggerId,CB_SETCURSEL,unsigned(o.trigger),0);SendDlgItemMessageW(h,repeatId,CB_SETCURSEL,o.repeat,0);fields(h,o.trigger);
 EnableWindow(GetDlgItem(h,delId),!o.title.empty());return TRUE;}
 if(m==WM_CLOSE||(m==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){DestroyWindow(h);return TRUE;}
 if(m==WM_NCDESTROY){ed={};return FALSE;}if(m!=WM_COMMAND)return FALSE;
 if(LOWORD(wp)==triggerId&&HIWORD(wp)==CBN_SELCHANGE){auto i=SendDlgItemMessageW(h,triggerId,CB_GETCURSEL,0,0);if(i>=0&&i<7)fields(h,Trigger(i));return TRUE;}
 if(LOWORD(wp)!=IDOK&&LOWORD(wp)!=delId)return FALSE;
 Rule rule;bool clear=LOWORD(wp)==delId;
 if(clear){if(MessageBoxW(h,L"Очистить эту строку и её напоминание?",L"Напоминания",MB_YESNO|MB_DEFBUTTON2|MB_ICONQUESTION)!=IDYES)return TRUE;}
 else{auto i=SendDlgItemMessageW(h,triggerId,CB_GETCURSEL,0,0);if(i<0||i>=7)return TRUE;
 rule.trigger=Trigger(i);rule.repeat=SendDlgItemMessageW(h,repeatId,CB_GETCURSEL,0,0)==1;rule.title=PinEditor19::value(h,labelId);
 auto arg=PinEditor19::value(h,argId);
 if(rule.trigger==Trigger::launch)rule.exe=arg;
 if(rule.trigger==Trigger::clock)rule.minute=unsigned(readTime(arg));if(needTemperature(rule.trigger))rule.temp=readInt(arg,-99,99,-100);
 if(rule.title.empty()||!valid(rule)){SetDlgItemTextW(h,noticeId,L"Введите подпись и проверьте условие: ЧЧ:ММ, имя .exe без пути или целое число от −99 до 99.");return TRUE;}}
 if(!saveRule(ed.slot,rule,ed.original)){SetDlgItemTextW(h,noticeId,L"Не удалось сохранить. Существующее напоминание не изменено.");return TRUE;}
 auto refresh=ed.refresh;DestroyWindow(h);if(refresh)refresh();return TRUE;
 }catch(...){if(m!=WM_NCDESTROY)SetDlgItemTextW(h,noticeId,L"Не удалось завершить действие.");return FALSE;}}
static void edit(HWND owner,int i,void(*refresh)()){
 ensure();if(!writeable||i<0||i>=4)return;
 if(ed.window&&IsWindow(ed.window)){SetForegroundWindow(ed.window);return;}
 ed.slot=i;ed.original=records[i].rule;ed.refresh=refresh;auto b=editorForm();auto h=CreateDialogIndirectParamW(GetModuleHandleW(nullptr),(DLGTEMPLATE*)b.data(),owner,editProc,0);
 if(!h){ed={};return;}ShowWindow(h,SW_SHOWNORMAL);SetForegroundWindow(h);
}
static bool dialog(MSG& m){return ed.window&&(m.hwnd==ed.window||IsChild(ed.window,m.hwnd))&&IsDialogMessageW(ed.window,&m);}
} // namespace Reminder202


namespace Model17 {
using Deck::Kind;
static constexpr unsigned N=unsigned(Kind::count);
static constexpr bool custom(Kind k){return k>=Kind::custom1 && k<=Kind::custom3;}
static constexpr std::array sources{Kind::memory,Kind::storage,Kind::cpu,Kind::volume,Kind::language,Kind::clock,Kind::guardian,Kind::keyboard};
struct Shape {int cols,rows;};
static constexpr int formatCount=10;
static constexpr int firstTall=4;
static constexpr std::array<Shape,formatCount> formats{{{1,1},{2,1},{3,1},{2,2},{3,2},{4,3},{3,4},{4,4},{2,5},{5,2}}};
static constexpr bool validSize(unsigned size){return size>=1&&size<=formatCount;}
static constexpr Shape shape(unsigned size){return formats[validSize(size)?size-1:0];}
static constexpr unsigned sizeCode(int x,int y){
    // Previous drag targets within the original grid keep their exact behaviour.
    if(x<=3&&y<=2){x=std::clamp(x,1,3);return y<2?unsigned(x):unsigned(std::max(2,x)+2);}
    x=std::clamp(x,1,5);y=std::clamp(y,1,5);int best=100;unsigned choice=1;
    for(unsigned i=0;i<formats.size();++i){int dx=x-formats[i].cols,dy=y-formats[i].rows;
        int cost=dx*dx+dy*dy;if(cost<best){best=cost;choice=i+1;}}
    return choice;
}
// Device dimensions -> the same isotropic ink coordinates for paint, preview and hits.
// Portrait text never inherits all five rows as its font scale. Imagery, calendar
// and the receiver gauge have their own aspect-aware layouts and remain full-bleed.
struct FacePlace201 {float scale,top,width,height;};
static FacePlace201 facePlace201(Kind k,float w,float h){
    if(w<=0||h<=0)return {1,0,0,0};
    const bool native=unsigned(k)>unsigned(Kind::quietInbox)||(!Deck::usesGlass(k)&&k!=Kind::clock&&k!=Kind::language&&k!=Kind::weather)||k==Kind::keyboard;
    if(w>=h*.985f||native)return {h/152.f,0,152.f*w/h,152.f};
    const float s=w/152.f,H=h/s;
    const bool flow=k==Kind::clock||k==Kind::weather||k==Kind::pins||k==Kind::notes||k==Kind::timer||
        k==Kind::downloads||k==Kind::shelf||k==Kind::media||k==Kind::guardian||k==Kind::codex||
        k==Kind::memory||k==Kind::storage||k==Kind::volume||k==Kind::cpu;
    return {s,flow?0.f:.5f*(h-w),152.f,flow?H:152.f};
}
// Recipes name existing providers only. No script, path, command or network input.
struct Recipe { std::wstring name=L"Моя карточка"; int a=0,b=1,finish=0,c=-1,chart=-1; bool operator==(const Recipe&)const=default; };
struct Appearance {
    std::wstring family;
    unsigned text=100,surface=0,hover=0,ink204=0; // zero=automatic; 0x01RRGGBB=personal text
    bool operator==(const Appearance&)const=default;
};
struct StyleSlot { bool used=false;Appearance style{};bool operator==(const StyleSlot&)const=default; };
static constexpr unsigned boardCap=16000, legacyPairs=unsigned(Kind::panorama)-1;
static bool validText(std::wstring_view s,size_t cap){
    return s.size()<=cap&&std::none_of(s.begin(),s.end(),[](wchar_t c){return c<32||c==127;});
}
static constexpr bool numeric(int s){return s==0||s==1||s==2||s==3||s==6||s==7;}
static bool validStyle(const Appearance& a){
    return validText(a.family,31)&&a.text>=85&&a.text<=125&&a.text%5==0&&a.surface<=3&&a.hover<=3&&(!a.ink204||(a.ink204>>24)==1u);
}
static constexpr float hoverGain(unsigned n){return n==1?0.f:n==2?.55f:n==3?1.38f:1.f;}
static const wchar_t* sourceName(int n){return n==6?L"Температура GPU":n==7?L"Заряд клавиатуры":Deck::name(sources[n]);}

// Preserve 0–5 presets and 6 (Windhawk). An explicit RGB is tagged to distinguish black from preset zero.
static constexpr bool customTone201(unsigned n){return (n&0xff000000u)==0x01000000u;}
static constexpr bool validTone201(unsigned n){return n<=6u||customTone201(n);}
struct Stack202 {
    // IDs are stored plus one. Zero always means "unused", even if more card kinds are added.
    std::array<unsigned,3> pages{}; unsigned top=0;
    bool operator==(const Stack202&)const=default;
    int size()const{return pages[0]?(pages[2]?3:2):0;}
    Kind at(int i)const{return i>=0&&i<3&&pages[i]&&pages[i]<=N?Kind(pages[i]-1):Kind::count;}
    int index(Kind k)const{for(int i=0;i<size();++i)if(at(i)==k)return i;return -1;}
    Deck::Mask members()const{Deck::Mask m=0;for(auto id:pages)if(id&&id<=N)m|=Deck::bit(Kind(id-1));return m;}
    bool good()const{
        if(!pages[0])return !pages[1]&&!pages[2]&&!top;
        if(!pages[1]||top>=unsigned(size()))return false;
        for(int i=0;i<size();++i){auto k=at(i);if(k==Kind::count||k==Kind::retired4)return false;
            for(int j=0;j<i;++j)if(at(j)==k)return false;}return true;
    }
    bool enabled(Deck::Mask m)const{return std::popcount(m&members())>=2;}
    Kind active(Deck::Mask m,Kind preferred=Kind::count)const{
        if(!enabled(m))return Kind::count;
        if(index(preferred)>=0&&Deck::has(m,preferred))return preferred;
        for(int i=0;i<size();++i){Kind k=at((i+top)%size());if(Deck::has(m,k))return k;}return Kind::count;
    }
    Kind next(Deck::Mask m,Kind current,int sign)const{
        int pos=index(current);if(pos<0||!enabled(m))return current;
        for(int i=1;i<=size();++i){Kind k=at((pos+sign*i+3*size())%size());if(Deck::has(m,k))return k;}return current;
    }
};
struct Board {
    Stack202 stack202{};
    Deck::Mask mask=0; std::array<Kind,N-1> order{}; std::array<unsigned char,N> widths{};
    std::array<Recipe,3> recipes{}; std::array<Appearance,N> styles{};std::array<StyleSlot,3> presets{};
    struct Anchor19 {unsigned short x=0,y=0;bool operator==(const Anchor19&)const=default;};
    unsigned playTheme=0;bool playSound=false;
    // Shape order in storage, menus and renderer: circle, triangle, square.
    std::array<unsigned,3> playCounts{1,1,1},playColors{0xf6be7c,0xec96a7,0x89c7ef};
    Deck::Mask anchored19=0;unsigned clockFace19=0,metricTone19=0;std::array<Anchor19,N> anchors19{};std::wstring pinSettings19;
    unsigned boardScale=100;Deck::Mask exactWidths=0; bool operator==(const Board&)const=default;
};
static Board defaults(Deck::Mask m){
    Board b; b.mask=m&Deck::all; b.order={Kind::weather,Kind::clock,Kind::calendar,Kind::keyboard,Kind::language,
      Kind::memory,Kind::storage,Kind::cpu,Kind::volume,Kind::notes,Kind::timer,Kind::gradient,Kind::downloads,
      Kind::shelf,Kind::photo,Kind::event,Kind::tasks,Kind::daylight,Kind::codex,Kind::guardian,Kind::media,
      Kind::custom1,Kind::custom2,Kind::custom3,Kind::panorama,Kind::pins,Kind::gradient2,Kind::gradient3,Kind::playground,Kind::quietInbox,Kind::panorama2,Kind::panorama3,Kind::stopwatch,Kind::tally,Kind::constellation,Kind::reminders};
    b.widths.fill(1);b.widths[unsigned(Kind::weather)]=3;
    return b;
}
static constexpr bool valid(Kind k){return unsigned(k)<N && k!=Kind::retired4;}
// Shared geometry is owned by the first chosen card; all equipped faces
// preview and edit that one format without losing their former standalone sizes.
static Kind slot202(const Board& b,Kind k){
    const auto& st=b.stack202;
    return st.enabled(b.mask)&&Deck::has(b.mask,k)&&st.index(k)>=0?st.at(0):k;
}
static bool validBoard(const Board& b){
    Deck::Mask seen=0;for(auto k:b.order){if(!valid(k)||(seen&Deck::bit(k)))return false;seen|=Deck::bit(k);}
    if(seen!=Deck::all||(b.mask&~Deck::all)||!b.stack202.good())return false;
    for(auto k:b.order)if(!validSize(b.widths[unsigned(k)]))return false;
    for(const auto& r:b.recipes)if(r.a<0||r.b<0||r.a>=int(sources.size())||r.b>=int(sources.size())||
      r.a==r.b||r.c<-1||r.c>=int(sources.size())||(r.c>=0&&(r.c==r.a||r.c==r.b))||
      r.chart<-1||(r.chart>=0&&!numeric(r.chart))||r.finish<0||r.finish>2||r.name.empty()||!validText(r.name,40))return false;
    if(b.boardScale<70||b.boardScale>130||b.boardScale%5!=0||(b.exactWidths&~Deck::all))return false;
    if((b.anchored19&~Deck::all)||b.playTheme>4||(b.playCounts==std::array<unsigned,3>{})||std::any_of(b.playCounts.begin(),b.playCounts.end(),[](auto n){return n>3;})||std::any_of(b.playColors.begin(),b.playColors.end(),[](auto c){return c>0xffffff;})||b.clockFace19>4||!validTone201(b.metricTone19)||!Pins19::valid(b.pinSettings19))return false;
    for(unsigned i=0;i<N;++i)if(b.anchors19[i].x>10000||b.anchors19[i].y>10000||
        (!(b.anchored19&(Deck::Mask{1}<<i))&&b.anchors19[i]!=Board::Anchor19{}))return false;
    if(b.styles[unsigned(Kind::retired4)]!=Appearance{})return false;
    for(const auto& a:b.styles)if(!validStyle(a))return false;
    for(const auto& p:b.presets)if(!validStyle(p.style)||(!p.used&&p.style!=Appearance{}))return false;
    return true;
}
static Deck::Mask dependencyMask(const Board& b){
    Deck::Mask m=b.mask;
    for(unsigned i=0;i<3;i++)if(m&(Deck::bit(Kind::custom1)<<i)){
      auto& r=b.recipes[i];for(int source:{r.a,r.b,r.c,r.chart})if(source>=0&&source<int(sources.size()))m|=Deck::bit(sources[source]);}
    return m;
}
static void shift(Board& b,Kind from,Kind to){
    auto f=std::find(b.order.begin(),b.order.end(),from),t=std::find(b.order.begin(),b.order.end(),to);
    if(f==b.order.end()||t==b.order.end()||f==t)return;
    if(f<t)std::rotate(f,f+1,t+1);else std::rotate(t,f,f+1);
}
static std::wstring encode(const Board& b,unsigned primary){
    const bool inkWire=std::any_of(b.styles.begin(),b.styles.end(),[](auto& a){return a.ink204!=0;})||
      std::any_of(b.presets.begin(),b.presets.end(),[](auto& p){return p.used&&p.style.ink204!=0;});
    std::wstring s=inkWire?L"M24:":L"M23:";auto put=[&](Deck::Mask n){s+=std::to_wstring(n)+L":";};
    auto str=[&](std::wstring const& t){put(unsigned(t.size()));s+=t;};
    auto style=[&](Appearance const& a){put(a.text);put(a.surface);put(a.hover);str(a.family);if(inkWire)put(a.ink204);};
    put(primary);put(b.mask);for(auto k:b.order){put(unsigned(k));put(b.widths[unsigned(k)]);}
    for(auto& r:b.recipes){put(r.a);put(r.b);put(r.finish);str(r.name);put(unsigned(r.c+1));put(unsigned(r.chart+1));}
    put(b.boardScale);put(b.exactWidths);
    unsigned count=0;for(auto k:b.order)count+=b.styles[unsigned(k)]!=Appearance{};
    put(count);for(auto k:b.order){auto& a=b.styles[unsigned(k)];if(a!=Appearance{}){put(unsigned(k));style(a);}}
    for(auto& p:b.presets){put(p.used);if(p.used)style(p.style);}
    put(b.anchored19);for(unsigned i=0;i<N;++i)if(b.anchored19&(Deck::Mask{1}<<i)){put(b.anchors19[i].x);put(b.anchors19[i].y);}
    put(b.clockFace19);put(b.metricTone19);str(b.pinSettings19);put(b.playTheme);put(b.playSound?1u:0u);for(auto n:b.playCounts)put(n);for(auto c:b.playColors)put(c);return s;
}
static bool number(std::wstring_view& s,unsigned& value){
    auto pos=s.find(L':');if(!pos||pos==s.npos||pos>10)return false;
    uint64_t n=0;for(auto c:s.substr(0,pos)){if(c<L'0'||c>L'9')return false;n=n*10+c-L'0';}
    if(n>0xffffffffu)return false;value=unsigned(n);s.remove_prefix(pos+1);return true;
}
// Strict checked decimal conversion for kind bitsets (31+), never route via a DWORD.
static bool maskNumber201(std::wstring_view& s,Deck::Mask& value){
    auto pos=s.find(L':');if(!pos||pos==s.npos||pos>20)return false;
    Deck::Mask n=0;for(auto c:s.substr(0,pos)){if(c<L'0'||c>L'9')return false;
        const unsigned digit=unsigned(c-L'0');if(n>(UINT64_MAX-digit)/10)return false;n=n*10+digit;}
    value=n;s.remove_prefix(pos+1);return true;
}
static bool decode(std::wstring_view s,unsigned& primary,Board& dest){
    const bool ink204=s.starts_with(L"M24:"),reminder202=ink204||s.starts_with(L"M23:"),studio201=reminder202||s.starts_with(L"M22:"),play20=studio201||s.starts_with(L"M21:"),free19=play20||s.starts_with(L"M20:"),pro=free19||s.starts_with(L"M19:"),tall=pro||s.starts_with(L"M18:");
    if((!tall&&!s.starts_with(L"M17:"))||s.size()>boardCap)return false;
    s.remove_prefix(4);Board b=defaults(0);unsigned base=0;const unsigned upper=reminder202?N:studio201?unsigned(Kind::reminders):play20?unsigned(Kind::panorama2):free19?unsigned(Kind::playground):unsigned(Kind::panorama)+(pro?1u:0u);const Deck::Mask known=Deck::all&((Deck::Mask{1}<<upper)-1u);
    if(!number(s,base)||(base&~known)||!maskNumber201(s,b.mask)||(b.mask&~known))return false;
    for(unsigned i=0;i<upper-1u;++i){
        unsigned a,w;if(!number(s,a)||a>=upper||!number(s,w)||!validSize(w)||(!studio201&&w>5)||(!tall&&w>=firstTall))return false;
        b.order[i]=Kind(a);b.widths[a]=static_cast<unsigned char>(w);
    }
    auto str=[&](std::wstring& v,unsigned cap){
        unsigned n;if(!number(s,n)||n>cap||s.size()<n)return false;v.assign(s.substr(0,n));s.remove_prefix(n);return validText(v,cap);
    };
    for(auto& r:b.recipes){
        unsigned a,d,f,c=0,h=0;std::wstring n;
        const unsigned limit=pro?unsigned(sources.size()):6u;
        if(!number(s,a)||!number(s,d)||!number(s,f)||a>=limit||d>=limit||f>2||!str(n,40)||n.empty())return false;
        if(pro&&(!number(s,c)||c>limit||!number(s,h)||h>limit))return false;
        r={std::move(n),int(a),int(d),int(f),int(c)-1,int(h)-1};
    }
    if(pro){
        auto style=[&](Appearance& a){return number(s,a.text)&&number(s,a.surface)&&number(s,a.hover)&&str(a.family,31)&&(!ink204||number(s,a.ink204))&&validStyle(a);};
        unsigned count;Deck::Mask seen=0;
        if(!number(s,b.boardScale)||!maskNumber201(s,b.exactWidths)||!number(s,count)||(b.exactWidths&~known)||count>upper-1u)return false;
        for(unsigned i=0;i<count;++i){unsigned k;
            if(!number(s,k)||k>=upper||!valid(Kind(k))||(seen&Deck::bit(Kind(k)))||!style(b.styles[k]))return false;
            seen|=Deck::bit(Kind(k));
        }
        for(auto& p:b.presets){unsigned used;if(!number(s,used)||used>1||(used&&!style(p.style)))return false;p.used=used!=0;}
    }
    if(free19){if(!maskNumber201(s,b.anchored19)||(b.anchored19&~known))return false;
       for(unsigned i=0;i<N;++i)if(b.anchored19&(Deck::Mask{1}<<i)){unsigned x,y;if(!number(s,x)||!number(s,y)||x>10000||y>10000)return false;
         b.anchors19[i]={static_cast<unsigned short>(x),static_cast<unsigned short>(y)};}
       if(!number(s,b.clockFace19)||b.clockFace19>4||!number(s,b.metricTone19)||(!studio201?b.metricTone19>6:!validTone201(b.metricTone19))||!str(b.pinSettings19,9000))return false;
    }
    if(play20){unsigned sound=0;if(!number(s,b.playTheme)||b.playTheme>(studio201?4u:2u)||!number(s,sound)||sound>1)return false;b.playSound=sound!=0;}
    if(studio201){for(auto& n:b.playCounts)if(!number(s,n)||n>3)return false;
       for(auto& c:b.playColors)if(!number(s,c)||c>0xffffffu)return false;}
    if(!s.empty()||!validBoard(b))return false;primary=base;dest=std::move(b);return true;
}
// One atomic value for the live board. Historical M17..M22 and subsequent
// unwrapped board formats retain their existing reader and default to no stack.
static constexpr size_t stackCap202=boardCap+96;
static void stackPut202(std::wstring& s,Deck::Mask n){s+=std::to_wstring(n);s+=L':';}
static void putStack202(std::wstring& s,const Stack202& stack){for(auto x:stack.pages)stackPut202(s,x);stackPut202(s,stack.top);}
static bool readStack202(std::wstring_view& s,Stack202& out){Stack202 next;for(auto& x:next.pages)if(!number(s,x))return false;
    if(!number(s,next.top)||!next.good())return false;out=next;return true;}
static std::wstring stackEncode(const Board& b,unsigned primary){
    if(!validBoard(b))return {};auto raw=encode(b,primary);if(raw.size()>boardCap)return {};
    std::wstring s=L"S1:";putStack202(s,b.stack202);s+=raw;return s;
}
static bool stackDecode(std::wstring_view s,unsigned& primary,Board& dest){
    if(s.size()>stackCap202)return false;
    if(!s.starts_with(L"S1:"))return decode(s,primary,dest);
    s.remove_prefix(3);Stack202 st;if(!readStack202(s,st))return false;
    Board next;unsigned p=0;if(!decode(s,p,next))return false;next.stack202=st;
    if(!validBoard(next))return false;dest=std::move(next);primary=p;return true;
}
// Scene snapshots deliberately have no fields for pin URLs, notes, file paths,
// task text, weather, timer state, user palettes or personal widget contents.
struct Scene202{
    std::wstring title;
    Deck::Mask mask=0,exact=0,anchored=0;
    decltype(Board::order) order{};
    decltype(Board::widths) widths{};
    decltype(Board::anchors19) anchors{};
    unsigned scale=100;Stack202 stack{};
    bool operator==(const Scene202&)const=default;
};
static bool sceneTitle202(std::wstring_view s){if(s.empty()||s.size()>24||s.front()==L' '||s.back()==L' ')return false;
    return validText(s,24)&&std::none_of(s.begin(),s.end(),[](wchar_t c){return c==L'&'||(c>=0x202a&&c<=0x202e)||(c>=0x2066&&c<=0x2069);});}
static Scene202 captureScene202(const Board& b,std::wstring title){
    return {std::move(title),b.mask,b.exactWidths,b.anchored19,b.order,b.widths,b.anchors19,b.boardScale,b.stack202};
}
static void projectScene202(Board& b,const Scene202& s){
    b.mask=s.mask;b.exactWidths=s.exact;b.anchored19=s.anchored;b.order=s.order;b.widths=s.widths;b.anchors19=s.anchors;b.boardScale=s.scale;b.stack202=s.stack;
}
static std::wstring encodeScene202(const Scene202& sc){
    Board test=defaults(0);projectScene202(test,sc);
    if(!sceneTitle202(sc.title)||!validBoard(test))return {};
    std::wstring s=L"J1:";auto put=[&](Deck::Mask n){stackPut202(s,n);};
    put(N);put(sc.title.size());s+=sc.title;put(sc.mask);put(sc.exact);put(sc.anchored);put(sc.scale);putStack202(s,sc.stack);
    for(auto k:sc.order){unsigned j=unsigned(k);put(j);put(sc.widths[j]);if(Deck::has(sc.anchored,k)){put(sc.anchors[j].x);put(sc.anchors[j].y);}}
    return s;
}
static constexpr size_t sceneCap202=2400;
static bool decodeScene202(std::wstring_view s,Scene202& dest){
    if(s.size()>sceneCap202||!s.starts_with(L"J1:"))return false;s.remove_prefix(3);
    auto b=defaults(0);unsigned n,len;
    if(!number(s,n)||n<36||n>N||!number(s,len)||len>s.size()||!sceneTitle202(s.substr(0,len)))return false;
    std::wstring name(s.substr(0,len));s.remove_prefix(len);
    const auto known=Deck::all&((Deck::Mask{1}<<n)-1);Deck::Mask seen=0;
    if(!maskNumber201(s,b.mask)||!maskNumber201(s,b.exactWidths)||!maskNumber201(s,b.anchored19)||((b.mask|b.exactWidths|b.anchored19)&~known)
        ||!number(s,b.boardScale)||!readStack202(s,b.stack202)||(b.stack202.members()&~known))return false;
    for(unsigned i=0;i<n-1;++i){unsigned k,size,x,y;
        if(!number(s,k)||k>=n||!valid(Kind(k))||Deck::has(seen,Kind(k))||!number(s,size)||!validSize(size))return false;
        seen|=Deck::bit(Kind(k));b.order[i]=Kind(k);b.widths[k]=static_cast<unsigned char>(size);
        if(Deck::has(b.anchored19,Kind(k))){if(!number(s,x)||!number(s,y)||x>10000||y>10000)return false;b.anchors19[k]={(unsigned short)x,(unsigned short)y};}}
    if(!s.empty()||seen!=known||!validBoard(b))return false;dest=captureScene202(b,std::move(name));return true;
}
static unsigned migrate(unsigned settings,int stored){
    constexpr unsigned old=1023u&~(1u<<4);
    unsigned row=unsigned(stored);
    return ((row>>20)==1u && ((row>>10)&old)==(settings&old))?((row&old)|(settings&~old)):settings;
}
struct Timer {
    unsigned duration=1500,remaining=1500; long long end=0;
    unsigned left(long long now)const{return end?unsigned(std::clamp(end-now,0LL,(long long)duration)):remaining;}
    void toggle(long long now){if(end&&left(now)){remaining=left(now);end=0;}else{remaining=left(now);if(!remaining)remaining=duration;end=now+remaining;}}
    void reset(){end=0;remaining=duration;}
    bool operator==(const Timer&)const=default;
};
static std::wstring clockText(unsigned v){
    return std::to_wstring(v/60)+L":"+(v%60<10?L"0":L"")+std::to_wstring(v%60);
}
static Board board=defaults(Deck::defaults);
static std::wstring note;
static Timer timer;
static std::wstring read(const wchar_t* key,size_t cap){
    std::vector<wchar_t> b(cap+2,0);if(!Wh_GetStringValue(key,b.data(),b.size()))return {};
    b.back()=0;return std::wstring(b.data(),std::min(cap,wcslen(b.data())));
}
static void loadPersonal(){
    Dates201::load();
    note=read(L"Studio17.Note",2048);
    auto raw=read(L"Studio17.Timer",96);std::wstring_view s(raw);unsigned d=0,r=0,h=0,l=0;
    if(number(s,d)&&number(s,r)&&number(s,h)&&number(s,l)&&s.empty()&&d>=1&&d<=86400&&r<=d&&h<=1){timer={d,r,((long long)h<<32)+l};}
}
static bool storeTimer(){
    auto& t=timer;auto v=std::to_wstring(t.duration)+L":"+std::to_wstring(t.remaining)+L":"+std::to_wstring(t.end>>32)+L":"+std::to_wstring(t.end&0xffffffffull)+L":";
    return Wh_SetStringValue(L"Studio17.Timer",v.c_str());
}
}

// A board-wide accent for ordinary measurements. Symbolic warnings and intentional
// calendar, clock and weather colours remain independent. HC always uses system ink.
namespace MetricInk19 {
static constexpr unsigned choices[]{0x397FE8,0x6763DB,0x9B5ED5,0x008B83,0xC87815,0x748196};
static thread_local unsigned tone=0;static std::atomic_uint custom{0x397fe8};static thread_local bool contrast=false;
static bool parse(std::wstring_view text,unsigned& out){
 if(text.size()!=7||text.front()!=L'#')return false;unsigned v=0;
 for(auto ch:text.substr(1)){unsigned d=ch>=L'0'&&ch<=L'9'?ch-L'0':ch>=L'A'&&ch<=L'F'?ch-L'A'+10:ch>=L'a'&&ch<=L'f'?ch-L'a'+10:16;
 if(d>15)return false;v=(v<<4)|d;}out=v;return true;
}
static Gdiplus::Color bar(bool lightInk){
 if(contrast){const auto c=GetSysColor(COLOR_HIGHLIGHT);return Gdiplus::Color(255,GetRValue(c),GetGValue(c),GetBValue(c));}
 if(!tone)return Gdiplus::Color(lightInk?0xff82caffu:0xff0065d6u);
 const auto rgb=tone<6?choices[tone]:Model17::customTone201(tone)?(tone&0xffffffu):custom.load(std::memory_order_relaxed);
 int R=(rgb>>16)&255,G=(rgb>>8)&255,B=rgb&255;
 const int end=lightInk?255:0;
 // Stay close to a requested hue, including black/white extremes, without
 // allowing a rail to disappear on a neutral bright or dark desktop plate.
 auto lin=[](int v){double t=v/255.;return t<=.04045?t/12.92:std::pow((t+.055)/1.055,2.4);};
 auto lum=[&](){return .2126*lin(R)+.7152*lin(G)+.0722*lin(B);};
 for(unsigned i=0;i<16;++i){const double l=lum();if(lightInk?l>=.27:l<=.18)break;
   R=(R*82+end*18+50)/100;G=(G*82+end*18+50)/100;B=(B*82+end*18+50)/100;}
 return Gdiplus::Color(255,BYTE(R),BYTE(G),BYTE(B));
}
}
namespace CardAppearance18 {
using Model17::Appearance;
static thread_local const Appearance* current=nullptr;
struct Scope {
    const Appearance* old;unsigned oldTone;bool oldHC;
    Scope(const Model17::Board& b,Deck::Kind k,bool hc):old(current),oldTone(MetricInk19::tone),oldHC(MetricInk19::contrast){
        MetricInk19::tone=b.metricTone19;MetricInk19::contrast=hc;
        current=!hc&&Model17::valid(k)?&b.styles[unsigned(k)]:nullptr;
    }
    ~Scope(){current=old;MetricInk19::tone=oldTone;MetricInk19::contrast=oldHC;}
    Scope(const Scope&)=delete;Scope& operator=(const Scope&)=delete;
};
static const wchar_t* family(){return current&&!current->family.empty()?current->family.c_str():L"Inter";}
static std::array<const wchar_t*,4> families(){return {family(),L"Segoe UI Variable Text",L"Segoe UI Variable",L"Segoe UI"};}
struct InkPlate202{const unsigned* p{};int w{},h{},x{},y{};};
static thread_local InkPlate202 inkPlate202{};
struct InkRead202{
    InkPlate202 old;
    InkRead202(const unsigned* p,int w,int h,int x,int y,Deck::Kind kind):old(inkPlate202){
        using K=Deck::Kind;
        const bool bare=Deck::usesGlass(kind);
        inkPlate202={(bare||(current&&current->ink204))?p:nullptr,w,h,x,y};
    }
    ~InkRead202(){inkPlate202=old;}
};
// Nine local samples, one brush for the entire string. No outline, background
// patch, polarity seam through a letter, monitor readback or effect on the lens.
static unsigned readable202(const InkPlate202& t,unsigned ink,float x,float y,float w,float h){
    if(!t.p||t.w<1||t.h<1||(ink>>24)<235||w<1||h<1)return ink;
    static constexpr unsigned pairs[][2]={{0x181b22,0xfefeff},{0x38424f,0xe8eef5},{0x0b191a,0xffffff},
        {0x14151a,0xffffff},{0x40434c,0xe1e3ea},{0x162137,0xf7f9ff},{0x45536b,0xced9ed},{0x172628,0xf3faf9},{0x151c28,0xfcfdff}};
    unsigned alt=0;const unsigned rgb=ink&0xffffff;
    for(const auto& v:pairs)if(v[0]==rgb||v[1]==rgb){alt=v[v[1]==rgb?0:1];break;}
    if(!alt)return ink;
    const auto& lut=CardPixels161::linearRGB();
    const float l0=CardPixels161::luminance(lut,ink),l1=CardPixels161::luminance(lut,alt);
    const auto contrast=[](float a,float b){return (std::max(a,b)+.05f)/(std::min(a,b)+.05f);};
    int used=0,votes=0;float low=100.f,newLow=100.f,levels[9]{};
    for(int row=0;row<3;row++)for(int col=0;col<3;col++){
        const int px=int(floorf(x+w*(col+.5f)/3.f))-t.x,py=int(floorf(y+h*(row+.5f)/3.f))-t.y;
        if(unsigned(px)>=unsigned(t.w)||unsigned(py)>=unsigned(t.h))continue;
        const auto p=t.p[size_t(py)*t.w+px];if((p>>24)<252)continue;
        const float bg=CardPixels161::luminance(lut,p),a=contrast(bg,l0),b=contrast(bg,l1);
        levels[used++]=bg;votes+=a<4.5f&&b>a+.6f;low=std::min(low,a);newLow=std::min(newLow,b);
    }
    if(used<6||low>=4.5f)return ink;
    if(votes*3>=used*2&&newLow>=std::max(4.5f,low+1.f))return (ink&0xff000000u)|alt;
    // Ignore isolated highlights. Use a single neutral foreground for the run,
    // and only change polarity if the weaker end of the range improves.
    std::sort(levels,levels+used);
    const float lo=levels[1],hi=levels[used-2];
    const float black=contrast(lo,0.f),white=contrast(hi,1.f);
    const float actual=contrast(std::clamp(l0,lo,hi),l0);
    if(actual>=4.5f||std::max(black,white)<actual+.35f)return ink;
    const bool light=white>black+.25f||(fabsf(white-black)<=.25f&&l0>.5f);
    return (ink&0xff000000u)|(light?0xffffffu:0u);
}
// Only author-neutral text can take a personal colour. Explicit semantic text,
// dial hands, battery charge, calendar weekends, artwork and icons stay intact.
static thread_local bool keepInk204=false;
struct FixedInk204 {bool old=keepInk204;explicit FixedInk204(bool enabled=true){keepInk204=old||enabled;}~FixedInk204(){keepInk204=old;}};
static float contrast204(float a,float b){return (std::max(a,b)+.05f)/(std::min(a,b)+.05f);}
static unsigned textRGB204(unsigned rgb,float bg){
    const auto& lut=CardPixels161::linearRGB();auto L=[&](unsigned c){return CardPixels161::luminance(lut,c);};
    if(contrast204(bg,L(rgb))>=4.5f)return rgb;
    const unsigned end=contrast204(bg,1.f)>contrast204(bg,0.f)?255u:0u;
    auto mix=[&](unsigned k){unsigned v=0;for(int s:{0,8,16})v|=((((rgb>>s)&255u)*(256-k)+end*k+128u)/256u)<<s;return v;};
    unsigned lo=0,hi=256;while(lo+1<hi){const unsigned m=(lo+hi)/2;if(contrast204(bg,L(mix(m)))>=4.5f)hi=m;else lo=m;}
    return mix(hi);
}
static Color authored204(Color original,RectF box){
    if(!current||!current->ink204||keepInk204||MetricInk19::contrast)return original;
    const unsigned R=original.GetR(),G=original.GetG(),B=original.GetB();
    if(std::max({R,G,B})-std::min({R,G,B})>40u||original.GetA()<135)return original;
    const auto& lut=CardPixels161::linearRGB();
    // A flat fallback is only an estimate on transparent/unavailable wallpaper.
    // On a cached plate choose the median behind this run, not the hue of its rim.
    float bg=CardPixels161::luminance(lut,original.GetValue())>.42f?.055f:.88f;
    if(inkPlate202.p){const auto& t=inkPlate202;float a[9];int count=0;
        for(int yy=0;yy<3;yy++)for(int xx=0;xx<3;xx++){int i=int(box.X+box.Width*(xx+.5f)/3)-t.x,j=int(box.Y+box.Height*(yy+.5f)/3)-t.y;
            if(unsigned(i)<unsigned(t.w)&&unsigned(j)<unsigned(t.h)){auto p=t.p[size_t(j)*t.w+i];if((p>>24)>=252)a[count++]=CardPixels161::luminance(lut,p);}}
        if(count>=3){std::sort(a,a+count);bg=a[count/2];}}
    return Color((unsigned(original.GetA())<<24)|textRGB204(current->ink204&0xffffffu,bg));
}

static Color lineInk202(bool snapped,Color ink,RectF box,float size,size_t length,int align=0,bool wraps=false){
    if(current&&current->ink204)return authored204(ink,box);
    if(!snapped||!inkPlate202.p||keepInk204||MetricInk19::contrast)return ink;
    const float w=wraps?box.Width:std::min(box.Width,std::max(size*.45f,size*.53f*float(std::min<size_t>(length,4096))));
    const float h=wraps?box.Height:std::min(box.Height,std::max(1.f,size));
    const auto next=readable202(inkPlate202,ink.GetValue(),box.X+(box.Width-w)*(.5f*align),box.Y+(box.Height-h)*.5f,w,h);
    return Color(next);
}
// Only normalize ordinary axis-aligned card transforms. Retain the owner's blend, clip, text hint and DPI context.
struct DeviceLabel19 {
    Graphics& g;GraphicsState state{};bool active=false;
    DeviceLabel19(Graphics& gfx,RectF& r,float& size):g(gfx){Matrix matrix;REAL m[6]{};
      if(g.GetTransform(&matrix)!=Ok||matrix.GetElements(m)!=Ok||fabsf(m[1])>.0001f||fabsf(m[2])>.0001f||
        !(m[0]>.02f&&m[0]<16.f)||fabsf(m[0]-m[3])>.001f||!std::isfinite(m[4])||!std::isfinite(m[5]))return;
      auto x=[&](float v){return roundf(v*m[0]+m[4]);};auto y=[&](float v){return roundf(v*m[3]+m[5]);};
      const float left=x(r.X),top=y(r.Y),right=x(r.GetRight()),bottom=y(r.GetBottom());if(right<=left||bottom<=top)return;
      state=g.Save();if(g.ResetTransform()!=Ok){g.Restore(state);return;}active=true;
      r=RectF(left,top,right-left,bottom-top);const float logical=size;size=std::max(1.f,roundf(8.f*size*m[3])*.125f);
      // Protect authored packed layouts. Only lift tiny body labels with real vertical room, at default user size.
      if(current&&current->text==100&&logical>=9.f&&size>=8.f&&r.Height>=14.f&&r.Width>=49.f)
          size=std::max(size,std::min(11.5f,r.Height*.76f));
      if(size>30.f&&!MetricInk19::contrast)g.SetTextRenderingHint(TextRenderingHintAntiAlias);
    }
    ~DeviceLabel19(){if(active)g.Restore(state);}
};
// Final-pixel grayscale glyph coverage, never per-channel LCD on glass.
// Small captions are shaped by GDI+ in their installed family at 3x, then
// area-averaged exactly once. Cache only the small destination-size run; no IO.
struct Run204 {
    std::wstring family,text;int w{},h{},style{},flags{},align{},line{},trim{};
    float px{};unsigned rgba{};std::vector<unsigned> pixels;unsigned long long age{};
};
static thread_local struct InkCache204{std::vector<Run204> runs;unsigned long long clock=0;size_t bytes=0;} inkCache204;
static unsigned premul204(unsigned c,unsigned a){
    auto f=[&](int n){return (((c>>n)&255u)*a+127u)/255u;};
    return (a<<24)|(f(16)<<16)|(f(8)<<8)|f(0);
}
static unsigned pixelInk204(unsigned sum,unsigned rgba){
    // True 3x3 area integration. Very slight optical darkening only at partial coverage.
    const unsigned a=(sum+4)/9;
    const unsigned density=a+(a*(255-a)+1020)/2040;
    return premul204(rgba,(density*(rgba>>24)+127)/255);
}
// Shape each distinct run once in device pixels. No ClearType fringes on transparent
// surfaces. Neither the text target nor its transforms are shared with Pure Lens.
struct Type205 {
    Microsoft::WRL::ComPtr<IDWriteFactory> write;
    Microsoft::WRL::ComPtr<IDWriteFontCollection> fonts;
    Microsoft::WRL::ComPtr<IDWriteTypography> tabular;
    Microsoft::WRL::ComPtr<ID2D1Factory> draw;
    Microsoft::WRL::ComPtr<IWICImagingFactory> wic;
    bool tried=false;
    bool ready(){
        if(!tried){
            tried=true;
            if(FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED,__uuidof(IDWriteFactory),
                        reinterpret_cast<IUnknown**>(write.GetAddressOf())))||
               FAILED(write->GetSystemFontCollection(&fonts))||
               FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED,draw.GetAddressOf()))||
               FAILED(CoCreateInstance(CLSID_WICImagingFactory,nullptr,CLSCTX_INPROC_SERVER,IID_PPV_ARGS(&wic))))return false;
            if(SUCCEEDED(write->CreateTypography(&tabular))&&
               FAILED(tabular->AddFontFeature({DWRITE_FONT_FEATURE_TAG_TABULAR_FIGURES,1})))tabular.Reset();
        }
        return write&&fonts&&draw&&wic;
    }
    bool raster(Run204& r){
        using Microsoft::WRL::ComPtr;
        if(!ready()||MetricInk19::contrast)return false;
        const wchar_t* name=nullptr;
        for(auto f:families()){UINT32 ix=0;BOOL found=FALSE;
            if(SUCCEEDED(fonts->FindFamilyName(f,&ix,&found))&&found){name=f;break;}}
        if(!name)return false;
        const bool wrap=!(r.flags&StringFormatFlagsNoWrap);
        const bool crossed=r.style==451;
        int weight=crossed?450:r.style>10?r.style:r.style==FontStyleBold?600:450;
        // A two-face Inter install maps 550 to Bold (700). Keep figures at
        // Regular with a fractional second pass only when Medium is absent.
        bool optical=false;
        if(weight==550&&!_wcsicmp(name,L"Inter")){
            UINT32 ix{};BOOL found=FALSE;ComPtr<IDWriteFontFamily> family;
            ComPtr<IDWriteFont> candidate;
            if(SUCCEEDED(fonts->FindFamilyName(name,&ix,&found))&&found&&SUCCEEDED(fonts->GetFontFamily(ix,&family))&&
               SUCCEEDED(family->GetFirstMatchingFont(DWRITE_FONT_WEIGHT_MEDIUM,DWRITE_FONT_STRETCH_NORMAL,
                                                    DWRITE_FONT_STYLE_NORMAL,&candidate))&&candidate->GetWeight()<500){
                weight=400;optical=true;
            }
        }
        ComPtr<IDWriteTextFormat> fmt;
        if(FAILED(write->CreateTextFormat(name,fonts.Get(),DWRITE_FONT_WEIGHT(weight),DWRITE_FONT_STYLE_NORMAL,
                DWRITE_FONT_STRETCH_NORMAL,r.px,L"ru-RU",&fmt)))return false;
        fmt->SetTextAlignment(r.align==2?DWRITE_TEXT_ALIGNMENT_TRAILING:r.align==1?DWRITE_TEXT_ALIGNMENT_CENTER:DWRITE_TEXT_ALIGNMENT_LEADING);
        fmt->SetParagraphAlignment(r.line==1?DWRITE_PARAGRAPH_ALIGNMENT_CENTER:DWRITE_PARAGRAPH_ALIGNMENT_NEAR);
        fmt->SetWordWrapping(wrap?DWRITE_WORD_WRAPPING_WRAP:DWRITE_WORD_WRAPPING_NO_WRAP);
        const float leading=r.px*1.20f;
        const float layoutH=wrap&&r.line==StringAlignmentNear&&r.h>=leading?
            std::min(float(r.h),floorf((r.h+.01f)/leading)*leading+.01f):float(r.h);
        if(wrap)fmt->SetLineSpacing(DWRITE_LINE_SPACING_METHOD_UNIFORM,leading,r.px*.94f);
        const bool figures=!wrap&&r.text.size()<=16&&r.text.find_first_of(L"0123456789")!=r.text.npos&&
            r.text.find_first_not_of(L"0123456789:.,−-+/% °C")==r.text.npos;
        const DWRITE_TEXT_RANGE all{0,UINT32(r.text.size())};
        ComPtr<IDWriteInlineObject> ellipsis;
        if(!figures&&r.trim&&SUCCEEDED(write->CreateEllipsisTrimmingSign(fmt.Get(),&ellipsis))){
            DWRITE_TRIMMING trimming{DWRITE_TRIMMING_GRANULARITY_CHARACTER,0,0};
            fmt->SetTrimming(&trimming,ellipsis.Get());
        }
        ComPtr<IDWriteTextLayout> layout;
        if(FAILED(write->CreateTextLayout(r.text.data(),UINT32(r.text.size()),fmt.Get(),float(r.w),layoutH,&layout)))return false;
        if(crossed)layout->SetStrikethrough(TRUE,{0,UINT32(r.text.size())});
        if(figures){
            // Tabular advances prevent the colon moving as the seconds tick.
            if(tabular)layout->SetTypography(tabular.Get(),all);
            const auto percent=r.text.find(L'%');
            if(percent!=r.text.npos&&r.style==550)
                layout->SetFontSize(r.px*.70f,{UINT32(percent),1});
            // Only measure on a cache miss. Scale a complete number, never trim
            // the final digit, degree sign or percent suffix in a narrow cell.
            DWRITE_TEXT_METRICS m{};
            if(SUCCEEDED(layout->GetMetrics(&m))&&m.width>r.w-1.f){
                const float fit=std::max(.5f,(r.w-1.f)/m.width);
                layout->SetFontSize(r.px*fit,all);
                if(percent!=r.text.npos&&r.style==550)
                    layout->SetFontSize(r.px*fit*.70f,{UINT32(percent),1});
            }
        }
        if(r.style>=500&&r.px>=15){
            ComPtr<IDWriteTextLayout1> sp;
            const float tracking=r.style==550&&r.px>=24?.019f:.008f;
            if(SUCCEEDED(layout.As(&sp)))sp->SetCharacterSpacing(0,-r.px*tracking,0,all);
        }
        ComPtr<IWICBitmap> bm;ComPtr<ID2D1RenderTarget> rt;ComPtr<ID2D1SolidColorBrush> brush;
        const auto properties=D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_SOFTWARE,
            D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,D2D1_ALPHA_MODE_PREMULTIPLIED),96,96);
        if(FAILED(wic->CreateBitmap(r.w,r.h,GUID_WICPixelFormat32bppPBGRA,WICBitmapCacheOnLoad,&bm))||
           FAILED(draw->CreateWicBitmapRenderTarget(bm.Get(),properties,&rt))||
           FAILED(rt->CreateSolidColorBrush(D2D1::ColorF(r.rgba&0xffffffu,float(r.rgba>>24)/255.f),&brush)))return false;
        rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
        rt->BeginDraw();rt->Clear(D2D1::ColorF(0.f,0.f,0.f,0.f));
        if(layoutH<r.h)rt->PushAxisAlignedClip({0,0,float(r.w),layoutH},D2D1_ANTIALIAS_MODE_ALIASED);
        rt->DrawTextLayout({0,0},layout.Get(),brush.Get(),D2D1_DRAW_TEXT_OPTIONS_CLIP);
        if(optical){
            brush->SetOpacity(.82f);
            rt->DrawTextLayout({std::min(1.2f,.020f*r.px),0},layout.Get(),brush.Get(),D2D1_DRAW_TEXT_OPTIONS_CLIP);
        }
        if(layoutH<r.h)rt->PopAxisAlignedClip();
        if(FAILED(rt->EndDraw()))return false;
        return SUCCEEDED(bm->CopyPixels(nullptr,4*r.w,UINT(r.pixels.size()*4),reinterpret_cast<BYTE*>(r.pixels.data())));
    }
};
static thread_local Type205 type205;
static bool smooth204(Graphics& g,bool active,const std::wstring& text,const RectF& r,
                      float px,Color ink,int style,const StringFormat& fmt){
    if(!active||!current||text.empty()||text.size()>560||px<4.f||px>180.f)return false;
    const int w=int(r.Width),h=int(r.Height);
    if(w<1||h<1||w>1500||h>420||size_t(w)*h>240000)return false;
    try{
      const wchar_t* name=family();const unsigned rgba=ink.GetValue();auto& c=inkCache204;
      const int flags=fmt.GetFormatFlags(),align=fmt.GetAlignment(),line=fmt.GetLineAlignment(),trim=fmt.GetTrimming();
      Run204* hit=nullptr;
      for(auto& q:c.runs)if(q.w==w&&q.h==h&&q.px==px&&q.style==style&&q.rgba==rgba&&q.flags==flags&&q.align==align&&q.line==line&&q.trim==trim&&q.family==name&&q.text==text){hit=&q;break;}
      if(!hit){
        Run204 run{name,text,w,h,style,flags,align,line,trim,px,rgba};run.pixels.resize(size_t(w)*h);
        if(!type205.raster(run)){
        if(px>30.f)return false;
        constexpr int S=3;const int W=w*S,H=h*S;std::vector<unsigned> coverage(size_t(W)*H);
        {
          Bitmap mask(W,H,W*4,PixelFormat32bppPARGB,reinterpret_cast<BYTE*>(coverage.data()));
          if(mask.GetLastStatus()!=Ok)return false;Graphics pen(&mask);if(pen.GetLastStatus()!=Ok)return false;
          pen.SetPageUnit(UnitPixel);pen.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);
          SolidBrush white(Color(255,255,255,255));const RectF bounds(0,0,float(W),float(H));bool done=false;
          for(const auto* face:families()){Font f(face,px*S,style>10?(style>=600?FontStyleBold:FontStyleRegular):style,UnitPixel);if(f.GetLastStatus()!=Ok)continue;
            if(pen.DrawString(text.data(),int(text.size()),&f,bounds,&fmt,&white)==Ok){done=true;break;}
            (void)pen.GetLastStatus();
          }
          if(!done)return false;
          pen.Flush(FlushIntentionSync);if(pen.GetLastStatus()!=Ok)return false;
        }
        for(int y=0;y<h;y++)for(int x=0;x<w;x++){
          const unsigned* p=&coverage[size_t(y*3)*W+x*3];unsigned sum=0;
          for(int yy=0;yy<3;yy++)for(int xx=0;xx<3;xx++)sum+=p[size_t(yy)*W+xx]>>24;
          run.pixels[size_t(y)*w+x]=pixelInk204(sum,rgba);
        }
        }
        const size_t bytes=run.pixels.size()*4;
        while(!c.runs.empty()&&(c.runs.size()>=192||c.bytes+bytes>4u*1024u*1024u)){
          auto old=std::min_element(c.runs.begin(),c.runs.end(),[](auto& a,auto& b){return a.age<b.age;});
          c.bytes-=old->pixels.size()*4;c.runs.erase(old);}
        c.runs.push_back(std::move(run));c.bytes+=bytes;hit=&c.runs.back();
      }
      hit->age=++c.clock;
      Bitmap glyph(w,h,w*4,PixelFormat32bppPARGB,reinterpret_cast<BYTE*>(hit->pixels.data()));
      if(glyph.GetLastStatus()!=Ok)return false;
      const auto save=g.Save();g.SetInterpolationMode(InterpolationModeNearestNeighbor);g.SetPixelOffsetMode(PixelOffsetModeHalf);
      auto rc=g.DrawImage(&glyph,Rect(int(r.X),int(r.Y),w,h),0,0,w,h,UnitPixel);
      if(rc!=Ok)(void)g.GetLastStatus();g.Restore(save);return rc==Ok;
    }catch(...){return false;}
}

static float text(float n,float boxH){return current&&current->text!=100?std::min(n*(current->text*.01f),std::max(n,boxH*.77f)):n;}
}
namespace Design205 {
using M=WidgetIcons201::Mark;
static Color ink(bool light){return Color(light?0xff14151au:0xffffffffu);}
static Color sub(bool light){return Color(light?0xff40434cu:0xffe1e3eau);}
static Color amber(bool light){return Color(light?0xffaa5200u:0xffffbf6au);}
static Color wash(Color v,BYTE a){return Color(a,v.GetR(),v.GetG(),v.GetB());}
static void tile(Graphics& g,RectF r,Color color,float radius){
    if(r.Width<=0||r.Height<=0)return;
    GraphicsPath p;AddRoundRect(p,r.X,r.Y,r.Width,r.Height,std::min({radius,r.Width*.5f,r.Height*.5f}));
    SolidBrush fill(color);g.FillPath(&fill,&p);
}
static void line(Graphics& g,float x,float y,float a,float b,Color color,float width=1.f){
    Pen pen(color,width);pen.SetLineCap(LineCapRound,LineCapRound,DashCapRound);g.DrawLine(&pen,x,y,a,b);
}
static void dot(Graphics& g,float x,float y,float rad,Color color){
    SolidBrush fill(color);g.FillEllipse(&fill,x-rad,y-rad,2*rad,2*rad);
}
static void bar(Graphics& g,float x,float y,float width,int value,Color fg,Color accent){
    tile(g,{x,y,width,5},wash(fg,39),2.5f);
    if(value>0)tile(g,{x,y,width*std::min(value,100)*.01f,5},accent,2.5f);
}
// Coordinates refer to the centre line of the text box, including for wrapped rows.
static void text(Graphics& g,const std::wstring& s,float x,float cy,float width,float size,Color color,
                 int weight=450,int align=0,float height=0,bool wrap=false,bool top=false){
    if(s.empty()||width<1)return;
    if(!height)height=size*1.43f;
    RectF box(x,cy-height*.5f,width,height);
    size=CardAppearance18::text(size,height);
    CardAppearance18::DeviceLabel19 physical(g,box,size);
    const auto ink=CardAppearance18::lineInk202(physical.active,color,box,size,s.size(),align,wrap);
    StringFormat fmt;fmt.SetAlignment(StringAlignment(align));fmt.SetLineAlignment(top?StringAlignmentNear:StringAlignmentCenter);
    fmt.SetFormatFlags(wrap?StringFormatFlagsLineLimit:StringFormatFlagsNoWrap);
    fmt.SetTrimming(StringTrimmingEllipsisCharacter);
    if(CardAppearance18::smooth204(g,physical.active,s,box,size,ink,weight,fmt))return;
    SolidBrush brush(ink);
    for(auto family:CardAppearance18::families()){
        Font f(family,size,weight>=600?FontStyleBold:FontStyleRegular,UnitPixel);
        if(f.GetLastStatus()!=Ok)continue;
        if(g.DrawString(s.data(),int(s.size()),&f,box,&fmt,&brush)==Ok)return;
        (void)g.GetLastStatus();
    }
}
static void bell(Graphics& g,Color ink){
    Pen pen(ink,1.55f);pen.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
    g.DrawArc(&pen,19.f,16.5f,11.8f,11.8f,180.f,180.f);
    g.DrawBezier(&pen,19.f,22.f,19.f,25.f,17.f,25.f,17.f,27.f);
    g.DrawBezier(&pen,30.8f,22.f,30.8f,25.f,32.8f,25.f,32.8f,27.f);
    g.DrawLine(&pen,17.f,27.f,32.8f,27.f);g.DrawArc(&pen,22.9f,27.f,4.f,3.8f,12.f,156.f);
    g.DrawLine(&pen,25.f,14.4f,25.f,16.f);
}
static void head(Graphics& g,float w,const std::wstring& s,M m,Color color,Color tint){
    if(m==M::inbox)bell(g,tint);else WidgetIcons201::draw(g,m,16,14,18,tint);
    text(g,s,41,23.5f,w-54,w>210?15:14,color,600);
}
static std::wstring compact(std::wstring v){
    if(v.ends_with(L" %"))v.erase(v.size()-2,1);return v;
}
static std::wstring localHour(long long epoch){
    ULARGE_INTEGER q{};q.QuadPart=(epoch+11644473600LL)*10000000ULL;
    FILETIME ft{q.LowPart,q.HighPart};SYSTEMTIME u{},s{};
    if(!FileTimeToSystemTime(&ft,&u)||!SystemTimeToTzSpecificLocalTime(nullptr,&u,&s))return L"—";
    wchar_t a[12];swprintf_s(a,L"%02u:%02u",unsigned(s.wHour),unsigned(s.wMinute));return a;
}
}

namespace Visual {
static constexpr float unit=152.f, radius=27.f, edgeFeather=20.f;
using Deck::Kind;
static constexpr int remainForecast(long long first,long long now){
    if(first<=0 || first>now+3600)return 4;
    for(int i=0;i<4;i++)if(first+i*3600>now)return i;
    return 4;
}
static unsigned nextTimeFrame(unsigned seconds,unsigned millis){
    if(seconds>59||millis>999)return 1000;
    return (60-seconds)*1000-millis;
}
static constexpr unsigned absent=0xffffffffu;
static unsigned timeUntil(unsigned long long now,unsigned long long deadline){
    if(deadline<=now)return 0;
    return unsigned(std::min<unsigned long long>(deadline-now,absent-1));
}
// On a fully disabled deck the worker can stay asleep until a real settings
// or stop signal. Outstanding jobs are reclaimed without a tight idle loop.
static unsigned nap(bool enabled,bool pending,unsigned deadlines){
    return pending?std::min(deadlines,180u):enabled?deadlines:absent;
}
}


namespace WidgetSensors {
struct Weather {long long stamp=0;double temp=0;int code=-1;bool day=false;std::array<int,4> hourly{};long long first=0; double windMs=-1,windFrom=-1,solarLat=999.,solarLon=999.;std::array<int,4> hourlyCode{-1,-1,-1,-1},hourlyDay{-1,-1,-1,-1};};
static std::atomic<bool> stopping{false};
static std::atomic<unsigned> liveWeatherGeneration{1};
static bool weatherCancelled(unsigned gen){
    return stopping.load(std::memory_order_relaxed)||gen!=liveWeatherGeneration.load(std::memory_order_relaxed);
}
static std::wstring location;
static bool noWeather=true,noBattery=false;
static Weather current{};
static long long epoch(){FILETIME f{};GetSystemTimeAsFileTime(&f);
    return static_cast<long long>((uint64_t(f.dwHighDateTime)<<32)|f.dwLowDateTime)/10000000LL-11644473600LL;
}

struct Handle{
    HANDLE v;
    ~Handle(){if(v&&v!=INVALID_HANDLE_VALUE)CloseHandle(v);}
};
static bool transfer(HANDLE dev,bool send,BYTE* bytes){
    Handle event{CreateEventW(nullptr,TRUE,FALSE,nullptr)};
    if(!event.v)return false;
    OVERLAPPED ov{};ov.hEvent=event.v;
    DWORD n=0;
    BOOL ok=send?WriteFile(dev,bytes,33,&n,&ov):ReadFile(dev,bytes,33,&n,&ov);
    if(!ok){
        if(GetLastError()!=ERROR_IO_PENDING)return false;
        if(WaitForSingleObject(event.v,send?200:380)!=WAIT_OBJECT_0){
            CancelIoEx(dev,&ov);GetOverlappedResult(dev,&ov,&n,TRUE);return false;
        }
        if(!GetOverlappedResult(dev,&ov,&n,FALSE))return false;
    }
    return n==33;
}
static int sample(){
    GUID guid;HidD_GetHidGuid(&guid);
    HDEVINFO devices=SetupDiGetClassDevsW(&guid,nullptr,nullptr,DIGCF_PRESENT|DIGCF_DEVICEINTERFACE);
    if(devices==INVALID_HANDLE_VALUE)return -1;
    SP_DEVICE_INTERFACE_DATA iface{sizeof(iface)};
    int result=-1;
    for(DWORD i=0;SetupDiEnumDeviceInterfaces(devices,nullptr,&guid,i,&iface);++i){
        if(i>=512 || stopping.load(std::memory_order_relaxed))break;
        alignas(void*) BYTE storage[2048]{};
        auto path=(SP_DEVICE_INTERFACE_DETAIL_DATA_W*)storage;path->cbSize=sizeof(*path);
        if(!SetupDiGetDeviceInterfaceDetailW(devices,&iface,path,sizeof(storage),nullptr,nullptr))continue;
        if(!StrStrIW(path->DevicePath,L"vid_0c45&pid_fefe&mi_03"))continue;
        Handle dev{CreateFileW(path->DevicePath,GENERIC_READ|GENERIC_WRITE,FILE_SHARE_READ|FILE_SHARE_WRITE,
                          nullptr,OPEN_EXISTING,FILE_FLAG_OVERLAPPED,nullptr)};
        if(dev.v==INVALID_HANDLE_VALUE){continue;}
        wchar_t product[128]{};
        if(!HidD_GetProductString(dev.v,product,sizeof product))continue;
        PHIDP_PREPARSED_DATA info{};HIDP_CAPS caps{};
        if(!HidD_GetPreparsedData(dev.v,&info))continue;
        auto status=HidP_GetCaps(info,&caps);HidD_FreePreparsedData(info);
        
        if(status!=HIDP_STATUS_SUCCESS||caps.UsagePage!=0xff60||caps.Usage!=0x61||
           caps.InputReportByteLength!=33||caps.OutputReportByteLength!=33||
           !StrStrIW(product,L"Type 84 Magnetic")||!StrStrIW(product,L"2.4G"))continue;
        // Sonix status only. Report ID 0, service collection FF60:61.
        // Never access the keyboard input collection or issue configuration commands.
        BYTE query[33]={0,0x20,1};query[32]=0x21;
        if(!transfer(dev.v,true,query)){break;}
        BYTE reply[33]{};
        if(transfer(dev.v,false,reply)){
            
            if(!reply[0]&&reply[1]==0x20&&reply[2]==1&&!reply[3]&&reply[4]>0&&reply[4]<=100){result=reply[4];break;}
        }
        // GET_DEVICE_INFO, offset 0. Require a complete 24-byte page, a nonempty
        // device ID, and a plausible power-state field; ignore short acknowledgements.
        BYTE infoQuery[33]={0,0xaa,0x10,0x18};
        if(!transfer(dev.v,true,infoQuery))break;
        BYTE page[33]{};
        if(!transfer(dev.v,false,page)){break;}
        
        if(!page[0]&&page[1]==0x55&&page[2]==0x10&&page[3]==0x18&&!page[4]&&!page[5]
           &&(page[13]||page[14])&&page[26]>0&&page[26]<=100&&page[27]<=2)result=page[26];
        break;
    }
    SetupDiDestroyDeviceInfoList(devices);
    return result;
}
static bool space(char c){return c==' '||c=='\t'||c=='\n'||c=='\r';}
static std::string_view object(std::string_view s,std::string_view key){
    size_t i=s.find(key);if(i==s.npos)return {};i+=key.size();
    while(i<s.size()&&space(s[i]))++i;
    if(i==s.size()||s[i++]!=':')return {};
    while(i<s.size()&&space(s[i]))++i;
    if(i==s.size()||s[i++]!='{')return {};
    auto end=s.find('}',i);return end==s.npos?std::string_view{}:s.substr(i,end-i);
}
static double number(std::string_view s,std::string_view key){
    size_t i=s.find(key);if(i==s.npos)return -999999;
    i+=key.size();while(i<s.size()&&space(s[i]))++i;
    if(i==s.size()||s[i++]!=':')return -999999;
    while(i<s.size()&&space(s[i]))++i;
    double v=0;
    auto r=std::from_chars(s.data()+i,s.data()+s.size(),v);
    if(r.ec!=std::errc{}||!std::isfinite(v))return -999999;
    auto end=r.ptr;while(end!=s.data()+s.size()&&space(*end))++end;
    if(end!=s.data()+s.size()&&*end!=','&&*end!='}')return -999999;
    return v;
}
// Run only Windows' bundled curl, without a shell or .curlrc. Restrict
// inherited handles to the response pipe and NUL, never Explorer's handles.
static std::string get(std::wstring url,unsigned gen){
    if(weatherCancelled(gen))return {};
    wchar_t sys[MAX_PATH]{};if(!GetSystemDirectoryW(sys,MAX_PATH))return {};
    std::wstring exe=std::wstring(sys)+L"\\curl.exe";
    std::wstring args=L"\""+exe+L"\" -q -fsS --max-time 4 --max-filesize 4096 --globoff \""+url+L"\"";
    SECURITY_ATTRIBUTES sa{sizeof(sa),nullptr,TRUE};
    HANDLE rd=nullptr,wr=nullptr;
    if(!CreatePipe(&rd,&wr,&sa,8192))return {};
    Handle a{rd},b{wr},nul{CreateFileW(L"NUL",GENERIC_READ|GENERIC_WRITE,FILE_SHARE_READ|FILE_SHARE_WRITE,&sa,OPEN_EXISTING,0,nullptr)};
    if(nul.v==INVALID_HANDLE_VALUE)return {};
    STARTUPINFOEXW si{};si.StartupInfo.cb=sizeof(si);si.StartupInfo.dwFlags=STARTF_USESTDHANDLES;
    si.StartupInfo.hStdOutput=wr;si.StartupInfo.hStdInput=si.StartupInfo.hStdError=nul.v;
    SIZE_T size=0;InitializeProcThreadAttributeList(nullptr,1,0,&size);
    std::vector<BYTE> mem(size);si.lpAttributeList=(LPPROC_THREAD_ATTRIBUTE_LIST)mem.data();
    if(!InitializeProcThreadAttributeList(si.lpAttributeList,1,0,&size))return {};
    HANDLE allowed[]={wr,nul.v};PROCESS_INFORMATION pi{};
    bool done=UpdateProcThreadAttribute(si.lpAttributeList,0,PROC_THREAD_ATTRIBUTE_HANDLE_LIST,allowed,sizeof allowed,nullptr,nullptr)&&
        CreateProcessW(exe.c_str(),args.data(),nullptr,nullptr,TRUE,CREATE_NO_WINDOW|EXTENDED_STARTUPINFO_PRESENT,nullptr,sys,&si.StartupInfo,&pi);
    DeleteProcThreadAttributeList(si.lpAttributeList);if(!done)return {};
    Handle proc{pi.hProcess};CloseHandle(pi.hThread);
    for(int tick=0;;tick++){
        const DWORD wait=WaitForSingleObject(pi.hProcess,50);
        if(wait==WAIT_OBJECT_0)break;
        if(wait!=WAIT_TIMEOUT){TerminateProcess(pi.hProcess,1);return {};}
        if(tick>89||weatherCancelled(gen)){TerminateProcess(pi.hProcess,1);return {};}
    }
    DWORD code=0,count=0;
    if(!GetExitCodeProcess(pi.hProcess,&code)||code||!PeekNamedPipe(rd,nullptr,0,nullptr,&count,nullptr)||!count||count>4096)return {};
    std::string body(count,' ');DWORD got=0;
    if(!ReadFile(rd,body.data(),count,&got,nullptr)||got!=count)return {};
    return body;
}
// Optional addition to the same existing bounded weather response. A malformed
// or incomplete forecast never invalidates independently valid current weather.
static void parseForecast(std::string_view raw,Weather& result){
    auto obj=object(raw,"\"hourly\"");if(obj.empty())return;
    const auto array=[&](std::string_view key,std::array<double,5>& out){
        auto pos=obj.find(key);if(pos==obj.npos)return false;
        auto s=obj.substr(pos+key.size());
        const auto eat=[&](char c){
            while(!s.empty()&&(s.front()==' '||s.front()=='\n'||s.front()=='\r'||s.front()=='\t'))s.remove_prefix(1);
            if(s.empty()||s.front()!=c)return false;
            s.remove_prefix(1);return true;
        };
        if(!eat(':')||!eat('['))return false;
        for(int i=0;i<5;i++){
            if(i && !eat(','))return false;
            while(!s.empty()&&space(s.front()))s.remove_prefix(1);
            auto v=std::from_chars(s.data(),s.data()+s.size(),out[i]);
            if(v.ec!=std::errc{}||!std::isfinite(out[i]))return false;
            s.remove_prefix(v.ptr-s.data());
        }
        return eat(']');
    };
    std::array<double,5> times{},temps{};
    if(!array("\"time\"",times)||!array("\"temperature_2m\"",temps))return;
    if(times[0]>result.stamp || times[0]<=result.stamp-3600 || times[0]!=floor(times[0]))return;
    for(int i=1;i<=4;i++)if(times[i]!=times[0]+i*3600 || temps[i]<-100 || temps[i]>70)return;
    for(int i=0;i<4;i++)result.hourly[i]=int(lround(temps[i+1]));
    // Optional columns in the existing five-hour response. Never derive icons
    // from temperature, or discard the temperature series when a column is missing.
    std::array<double,5> codes{},days{};
    if(array("\"weather_code\"",codes)&&array("\"is_day\"",days)){
        for(int i=1;i<=4;i++)if(codes[i]>=0&&codes[i]<=99&&floor(codes[i])==codes[i]&&(days[i]==0||days[i]==1)){
            result.hourlyCode[i-1]=int(codes[i]);result.hourlyDay[i-1]=int(days[i]);
        }
    }
    result.first=(long long)times[1];
}

static Weather fetch(const std::wstring& place,unsigned gen){
    if(place.find_first_not_of(L" \t\r\n")==std::wstring::npos)return {};
    double lat=0,lon=0;
    {
        char utf[280]{};int n=WideCharToMultiByte(CP_UTF8,0,place.c_str(),-1,utf,sizeof utf,nullptr,nullptr);
        if(n<2)return {};
        std::wstring encoded;
        for(int i=0;i<n-1;i++){wchar_t hex[5];swprintf_s(hex,L"%%%02X",unsigned((BYTE)utf[i]));encoded+=hex;}
        auto loc=get(L"https://geocoding-api.open-meteo.com/v1/search?count=1&language=ru&name="+encoded,gen);
        lat=number(loc,"\"latitude\"");lon=number(loc,"\"longitude\"");
        if(!std::isfinite(lat)||!std::isfinite(lon)||fabs(lat)>90||fabs(lon)>180||weatherCancelled(gen))return {};
    }
    wchar_t url[384];swprintf_s(url,L"https://api.open-meteo.com/v1/forecast?latitude=%.5f&longitude=%.5f&current=temperature_2m,weather_code,is_day,wind_speed_10m,wind_direction_10m&wind_speed_unit=ms&timeformat=unixtime&hourly=temperature_2m,weather_code,is_day&forecast_hours=5",lat,lon);
    
    auto raw=get(url,gen);auto obj=object(raw,"\"current\"");if(obj.empty())return {};
    double at=number(obj,"\"time\""),temp=number(obj,"\"temperature_2m\""),code=number(obj,"\"weather_code\""),day=number(obj,"\"is_day\"");
    if(!std::isfinite(temp)||at>epoch()+1200||at<epoch()-5400||temp<-100||temp>70||code<0||code>99||(day!=0&&day!=1))return {};
    if(at!=floor(at)||code!=floor(code))return {};
    // Open-Meteo's documented WMO interpretation table; never turn an unknown
    // condition code into a confidently wrong "rain" or "fog" label.
    switch(int(code)){
        case 0:case 1:case 2:case 3:case 45:case 48:case 51:case 53:case 55:case 56:case 57:
        case 61:case 63:case 65:case 66:case 67:case 71:case 73:case 75:case 77:
        case 80:case 81:case 82:case 85:case 86:case 95:case 96:case 99:break;
        default:return {};
    }
    Weather result{(long long)at,temp,int(code),day==1};
    const double speed=number(obj,"\"wind_speed_10m\""),from=number(obj,"\"wind_direction_10m\"");
    if(speed>=0&&speed<=125&&from>=0&&from<=360){result.windMs=speed;result.windFrom=from;}
    result.solarLat=lat;result.solarLon=lon;parseForecast(raw,result);
    return result;
}

struct WeatherJob {HANDLE thread{};std::wstring request;Weather result;unsigned generation=0;};
static WeatherJob weatherJob;
static HANDLE radioJob{};
static unsigned weatherGeneration=1,radioGeneration=1,radioJobGeneration=0;
static int charge=-1;
static ULONGLONG nextWeather=0,nextRadio=0,freshRadio=0,revision=0;

static DWORD WINAPI runWeather(void* p){
    auto& j=*static_cast<WeatherJob*>(p);
    try{j.result=fetch(j.request,j.generation);}catch(...){j.result={};}
    return 0;
}
static DWORD WINAPI runRadio(void*){
    if(stopping.load(std::memory_order_relaxed))return 0;
    try{return DWORD(std::clamp(sample(),-1,100)+1);}catch(...){return 0;}
}
static void load(Deck::Mask mask){
    auto raw=Wh_GetStringSetting(L"weatherCity");
    struct FreeSetting {PCWSTR value;~FreeSetting(){if(value)Wh_FreeStringSetting(value);}} release{raw};
    const std::wstring nextCity=raw&&*raw?std::wstring(raw,std::min<size_t>(64,wcslen(raw))):L"";
    const bool weatherOff=nextCity.find_first_not_of(L" \t\r\n")==std::wstring::npos||!Deck::has(mask,Deck::Kind::weather)||Wh_GetIntSetting(L"hideWeather")!=0;
    const bool radioOff=!Deck::has(mask,Deck::Kind::keyboard)||Wh_GetIntSetting(L"hideKeyboardRing")!=0;
    if(nextCity!=location || weatherOff!=noWeather){location=nextCity;noWeather=weatherOff;++weatherGeneration;liveWeatherGeneration.store(weatherGeneration,std::memory_order_relaxed);current={};nextWeather=0;}
    if(radioOff!=noBattery){++radioGeneration;noBattery=radioOff;nextRadio=0;charge=-1;freshRadio=0;}
}
static void poll(ULONGLONG now,bool visible){
    if(weatherJob.thread && WaitForSingleObject(weatherJob.thread,0)==WAIT_OBJECT_0){
        CloseHandle(weatherJob.thread);weatherJob.thread=nullptr;
        if(!noWeather && weatherJob.generation==weatherGeneration){
            if(weatherJob.result.stamp){current=weatherJob.result;++revision;}
            nextWeather=now+(weatherJob.result.stamp?900000:120000);
        }
    }
    if(radioJob && WaitForSingleObject(radioJob,0)==WAIT_OBJECT_0){
        DWORD code=0;GetExitCodeThread(radioJob,&code);CloseHandle(radioJob);radioJob=nullptr;
        if(radioJobGeneration==radioGeneration){
            const int v=(!noBattery&&code>=1&&code<=101)?int(code)-1:-1;
            if(v!=charge){charge=v;++revision;}freshRadio=now;
        }
    }
    if(charge>=0 && now>=freshRadio+75000){charge=-1;++revision;}
    if(current.stamp){
        const auto t=epoch();
        if(t-current.stamp>=5400 || current.stamp>t+1200){current={};++revision;}
    }
    if(!visible || stopping.load(std::memory_order_relaxed))return;
    if(!noWeather && !weatherJob.thread && now>=nextWeather){
        weatherJob.request=location;weatherJob.result={};weatherJob.generation=weatherGeneration;
        weatherJob.thread=CreateThread(nullptr,0,runWeather,&weatherJob,0,nullptr);
        nextWeather=now+120000;
    }
    if(!noBattery && !radioJob && now>=nextRadio){
        radioJobGeneration=radioGeneration;radioJob=CreateThread(nullptr,0,runRadio,nullptr,0,nullptr);nextRadio=now+60000;
    }
}
static void stop(){
    stopping.store(true,std::memory_order_relaxed);
    for(HANDLE* worker:{&weatherJob.thread,&radioJob}){
        if(*worker){WaitForSingleObject(*worker,INFINITE);CloseHandle(*worker);*worker=nullptr;}
    }
    nextWeather=nextRadio=freshRadio=0;charge=-1;current={};
}
static bool pending(){return weatherJob.thread||radioJob;}
static unsigned delay(ULONGLONG now){
    unsigned ms=Visual::absent;
    if(!noWeather&&!weatherJob.thread)ms=std::min(ms,Visual::timeUntil(now,nextWeather));
    if(!noBattery&&!radioJob)ms=std::min(ms,Visual::timeUntil(now,nextRadio));
    if(charge>=0)ms=std::min(ms,Visual::timeUntil(now,freshRadio+75000));
    if(current.stamp)ms=std::min(ms,unsigned(std::clamp(current.stamp+5400-epoch(),0LL,5400LL))*1000u);
    return ms;
}
static int battery(){return noBattery?-1:charge;}
static std::wstring city(){return location;}
static Weather weather(){return noWeather?Weather{}:current;}
static const wchar_t* condition(const Weather& w){
    if(!w.stamp)return L"Нет данных";
    const int c=w.code;
    if(c==0)return L"Ясно";
    if(c==1)return L"Преимущественно ясно";
    if(c==2)return L"Переменная облачность";
    if(c==3)return L"Пасмурно";
    if(c<50)return L"Туман";
    if(c<60)return L"Морось";
    if((c>=71&&c<=77)||c==85||c==86)return L"Снег";
    if(c>=95)return L"Гроза";
    return L"Дождь";
}
} // namespace WidgetSensors
namespace Extra {
using Deck::Kind;
static constexpr unsigned supported=(Deck::all&1023u)&~Deck::defaults&~Deck::bit(Kind::calendar);
struct Values {
    int memory=-1,disk=-1,volume=-1,cpu=-1;
    bool muted=false,cpuSeed=false;
    uint64_t ramUsed=0,ramTotal=0,diskFree=0,diskTotal=0;
    wchar_t drive=0,lang[12]{},langLocale[LOCALE_NAME_MAX_LENGTH]{};
    Deck::Counter counter{};
};
static Values values{};
struct Job {
    HANDLE thread{};
    unsigned mask{},generation{};
    DWORD foregroundThread{};
    Values out{};
};
static Job job;
static unsigned active=0,version=1;
static ULONGLONG next=0,nextDisk=0,expire=0,revision=0;
static uint64_t ticks(const FILETIME& f){return (uint64_t(f.dwHighDateTime)<<32)|f.dwLowDateTime;}
static void memory(Values& v){
    MEMORYSTATUSEX m{sizeof(m)};
    if(!GlobalMemoryStatusEx(&m)||!m.ullTotalPhys||m.ullAvailPhys>m.ullTotalPhys)return;
    v.ramUsed=m.ullTotalPhys-m.ullAvailPhys;v.ramTotal=m.ullTotalPhys;
    v.memory=Deck::percent(v.ramUsed,v.ramTotal);
}
static void disk(Values& v){
    wchar_t path[MAX_PATH]{};
    auto n=GetSystemWindowsDirectoryW(path,MAX_PATH);
    if(n<3||n>=MAX_PATH||path[1]!=L':'||path[2]!=L'\\')return;
    wchar_t root[]={path[0],L':',L'\\',0};
    if(GetDriveTypeW(root)!=DRIVE_FIXED)return;
    ULARGE_INTEGER bytes{},free{};
    if(!GetDiskFreeSpaceExW(root,nullptr,&bytes,&free)||!bytes.QuadPart||free.QuadPart>bytes.QuadPart)return;
    v.diskFree=free.QuadPart;v.diskTotal=bytes.QuadPart;
    v.disk=Deck::percent(v.diskTotal-v.diskFree,v.diskTotal);v.drive=path[0];
}
static void language(Values& v,DWORD th){
    if(!th)return;
    auto hkl=GetKeyboardLayout(th);
    if(!hkl)return;
    const auto id=LANGID(LOWORD(reinterpret_cast<ULONG_PTR>(hkl)));
    if(!id||id==0x1000||GetLocaleInfoW(MAKELCID(id,SORT_DEFAULT),LOCALE_SISO639LANGNAME,
                                   v.lang,int(std::size(v.lang)))<2){v.lang[0]=0;return;}
    CharUpperBuffW(v.lang,DWORD(wcslen(v.lang)));
    if(!LCIDToLocaleName(MAKELCID(id,SORT_DEFAULT),v.langLocale,LOCALE_NAME_MAX_LENGTH,0))v.langLocale[0]=0;
}
static void volume(Values& v){
    HRESULT co=CoInitializeEx(nullptr,COINIT_MULTITHREADED);
    if(FAILED(co))return;
    struct End {~End(){CoUninitialize();}} end;
    Microsoft::WRL::ComPtr<IMMDeviceEnumerator> enumerator;Microsoft::WRL::ComPtr<IMMDevice> device;
    Microsoft::WRL::ComPtr<IAudioEndpointVolume> audio;
    if(FAILED(CoCreateInstance(__uuidof(MMDeviceEnumerator),nullptr,CLSCTX_INPROC_SERVER,IID_PPV_ARGS(&enumerator)))||
       FAILED(enumerator->GetDefaultAudioEndpoint(eRender,eMultimedia,&device))||
       FAILED(device->Activate(__uuidof(IAudioEndpointVolume),CLSCTX_INPROC_SERVER,nullptr,
                                reinterpret_cast<void**>(audio.GetAddressOf()))))return;
    float s=0;BOOL mute=FALSE;
    if(FAILED(audio->GetMasterVolumeLevelScalar(&s))||FAILED(audio->GetMute(&mute))||!std::isfinite(s)||s<0||s>1)return;
    v.volume=int(lroundf(100.f*s));v.muted=mute!=FALSE;
}
static DWORD WINAPI run(void* data){
    auto& j=*static_cast<Job*>(data);
    SetThreadPriority(GetCurrentThread(),THREAD_PRIORITY_BELOW_NORMAL);
    auto allowed=[&](Kind k){
        return !WidgetSensors::stopping.load(std::memory_order_relaxed)&&Deck::has(j.mask,k);
    };
    if(allowed(Kind::memory))memory(j.out);
    if(allowed(Kind::language))language(j.out,j.foregroundThread);
    if(allowed(Kind::cpu)){
        FILETIME idle{},kernel{},user{};
        if(GetSystemTimes(&idle,&kernel,&user)){
            j.out.counter={ticks(idle),ticks(kernel),ticks(user)};j.out.cpuSeed=true;
        }
    }
    if(allowed(Kind::storage))disk(j.out);
    if(allowed(Kind::volume))volume(j.out);
    return 0;
}
static void setMask(Deck::Mask mask){
    mask&=supported;
    if(mask==active)return;
    ++version;active=mask;values={};next=nextDisk=expire=0;++revision;
}
static void apply(const Values& v,unsigned mask){
    if(Deck::has(mask,Kind::memory)){values.memory=v.memory;values.ramUsed=v.ramUsed;values.ramTotal=v.ramTotal;}
    if(Deck::has(mask,Kind::storage)){values.disk=v.disk;values.diskFree=v.diskFree;values.diskTotal=v.diskTotal;values.drive=v.drive;}
    if(Deck::has(mask,Kind::volume)){values.volume=v.volume;values.muted=v.muted;}
    if(Deck::has(mask,Kind::language)){
        std::copy(std::begin(v.lang),std::end(v.lang),values.lang);
        std::copy(std::begin(v.langLocale),std::end(v.langLocale),values.langLocale);
    }
    if(Deck::has(mask,Kind::cpu)){
        values.cpu=values.cpuSeed&&v.cpuSeed?Deck::cpuDelta(values.counter,v.counter):-1;
        values.cpuSeed=v.cpuSeed;values.counter=v.counter;
    }
}
static void poll(ULONGLONG now,bool visible){
    if(job.thread&&WaitForSingleObject(job.thread,0)==WAIT_OBJECT_0){
        CloseHandle(job.thread);job.thread=nullptr;
        if(job.generation==version){
            apply(job.out,job.mask);expire=now+(active==Deck::bit(Kind::storage)?75000:12000);
            ++revision;
        }
    }
    if(expire && now>=expire){values={};expire=0;++revision;}
    if(!visible||!active||job.thread||now<next||WidgetSensors::stopping.load(std::memory_order_relaxed))return;
    constexpr unsigned storage=Deck::bit(Kind::storage);
    unsigned due=active&~storage;
    if((active&storage)&&now>=nextDisk)due|=storage;
    if(!due)return;
    job.mask=due;job.generation=version;job.out={};
    job.foregroundThread=Deck::has(due,Kind::language)?GetWindowThreadProcessId(GetForegroundWindow(),nullptr):0;
    job.thread=CreateThread(nullptr,0,run,&job,0,nullptr);
    next=now+2500;if(due&storage)nextDisk=now+(job.thread?30000:5000);
}
static void stop(){
    if(job.thread){WaitForSingleObject(job.thread,INFINITE);CloseHandle(job.thread);job.thread=nullptr;}
    setMask(0);
}
static bool pending(){return job.thread!=nullptr;}
static unsigned delay(ULONGLONG now){
    unsigned ms=expire?Visual::timeUntil(now,expire):Visual::absent;
    if(active && !job.thread){
        const auto storage=Deck::bit(Kind::storage);
        ms=std::min(ms,Visual::timeUntil(now,active==storage?std::max(next,nextDisk):next));
    }
    return ms;
}
} // namespace Extra

#define MDW17_FILES
// Min Desktop Widgets 1.7 · local file cards. Include at GLOBAL scope.
// Paths stay in this process. No file mutation, shell command or program launch.
#include <algorithm>
#include <array>
#include <atomic>
#include <cstdint>
#include <string>
#include <vector>
#include <cmath>
#include <memory>
#include <limits>
#include <utility>
namespace Files17 {
enum class Kind { Downloads, Shelf, Picture };
using FileSet = std::array<std::wstring,4>;
inline std::wstring name(const std::wstring& s) { auto i=s.find_last_of(L"\\/");return i==s.npos?s:s.substr(i+1); }
inline wchar_t lowerAscii(wchar_t c) { return c>=L'A'&&c<=L'Z'?wchar_t(c+32):c; }
inline std::wstring lower(std::wstring v) { for(auto& c:v)c=lowerAscii(c);return v; }
inline std::wstring suffix(const std::wstring& n){auto i=n.find_last_of(L'.');return i==n.npos?L"":lower(n.substr(i));}
inline bool bidi(wchar_t c){return (c>=0x202a&&c<=0x202e)||(c>=0x2066&&c<=0x2069)||c==0x200e||c==0x200f||c==0x061c;}
inline bool component(const std::wstring& n) {
    if(n.empty()||n.size()>255||n.back()==L'.'||n.back()==L' ')return false;
    for(wchar_t c:n)if(c<32||c==127||bidi(c)||std::wstring(L"<>:\"/\\|?*").find(c)!=n.npos)return false;
    auto b=lower(n.substr(0,n.find(L'.')));while(!b.empty()&&b.back()==L' ')b.pop_back();
    if(b==L"con"||b==L"aux"||b==L"nul"||b==L"prn"||b==L"conin$"||b==L"conout$"||b==L"clock$")return false;
    if(b.size()==4&&(b.compare(0,3,L"lpt")==0||b.compare(0,3,L"com")==0)&&((b[3]>=L'0'&&b[3]<=L'9')||b[3]==0xb9||b[3]==0xb2||b[3]==0xb3))return false;
    return true;
}
inline bool lexical(const std::wstring& p) {
    if(p.size()<4||p.size()>=260||lowerAscii(p[0])<L'a'||lowerAscii(p[0])>L'z'||p[1]!=L':'||p[2]!=L'\\')return false;
    size_t i=3;
    while(true){auto j=p.find(L'\\',i);if(!component(p.substr(i,j==p.npos?j:j-i)))return false;if(j==p.npos)return true;i=j+1;}
}
inline bool candidate(const std::wstring& n){
    if (!component(n)||n[0]==L'.'||n[0]==L'~'||n.back()==L'~')return false;
    auto e=suffix(n);static constexpr const wchar_t* skip[]={L".tmp",L".temp",L".part",L".partial",L".crdownload",L".download",L".filepart",L".opdownload",L".bc!",L".!ut",L".aria2",L".td",L".tdl",L".lnk",L".url",L".website",L".scf",L".library-ms",L".search-ms",L".desktop"};
    for(auto x:skip)if(e==x)return false;return true;
}
inline bool imageExt(const std::wstring& p){auto e=suffix(name(p));return e==L".jpg"||e==L".jpeg"||e==L".png"||e==L".bmp";}
inline bool pinChecked(FileSet& s,const std::wstring& p) {
    auto key=lower(p);int slot=-1;
    for(int i=0;i<4;i++){if(s[i].empty()){if(slot<0)slot=i;}else if(lower(s[i])==key)return false;}
    if(slot<0)return false;s[slot]=p;return true;
}
inline bool unpin(FileSet& s,int i){if(i<0||i>3||s[i].empty())return false;for(int j=i;j<3;j++)s[j]=s[j+1];s[3].clear();return true;}
struct Sample{std::wstring path;std::uint64_t arrival{},write{},size{};};
using Samples=std::vector<Sample>;
inline bool newer(const Sample& a,const Sample& b) {if(a.arrival!=b.arrival)return a.arrival>b.arrival;if(a.write!=b.write)return a.write>b.write;return a.path<b.path;}
inline bool partialName(const std::wstring& n){auto e=suffix(n);for(auto t:{L".crdownload",L".part",L".partial",L".filepart",L".download",L".opdownload",L".aria2",L".!ut",L".bc!",L".td",L".tdl"})if(e==t)return true;return false;}
inline void keepCandidate(Samples& s,Sample n){if(s.size()<4096)s.push_back(std::move(n));}
inline void prepare(Samples& s){std::sort(s.begin(),s.end(),newer);}
inline FileSet settled(const Samples& now,const Samples& prev){
    // Compare only metadata; the Downloads card never opens files or decodes thumbnails.
    std::vector<const Sample*> byPath;byPath.reserve(prev.size());for(auto& old:prev)byPath.push_back(&old);
    std::sort(byPath.begin(),byPath.end(),[](auto* a,auto* b){return a->path<b->path;});
    FileSet r{};int i=0;
    for(auto& v:now){auto it=std::lower_bound(byPath.begin(),byPath.end(),v.path,[](auto* a,const auto& b){return a->path<b;});
        if(it!=byPath.end()){auto& old=**it;if(old.path==v.path&&old.size==v.size&&old.arrival==v.arrival&&old.write==v.write){r[i++]=v.path;if(i==4)break;}}}return r;
}
template<class Fn> inline bool onFileClick(Kind k,int i,const FileSet& paths,Fn&& fn){return k!=Kind::Picture&&i>=0&&i<4&&!paths[i].empty()&&fn(paths[i]);}
inline float unit(float x){return std::isfinite(x)?(std::max)(0.f,(std::min)(1.f,x)):.5f;}
struct Cut{float x,y,w,h;};
inline Cut cover(float iw,float ih,float w,float h,float x=.5f,float y=.5f) {if(!(iw>0&&ih>0&&w>0&&h>0))return {};float sw=(std::min)(iw,ih*w/h);float sh=(std::min)(ih,iw*h/w);return {(iw-sw)*unit(x),(ih-sh)*unit(y),sw,sh};}
}
#ifndef FILES17_ONLY_CORE
#include <windows.h>
#include <shlobj.h>
#include <shellapi.h>
#include <commdlg.h>
#include <wincodec.h>
#include <gdiplus.h>
#include <new>
namespace Files17 {
constexpr DWORD skipAttrs=FILE_ATTRIBUTE_OFFLINE|FILE_ATTRIBUTE_REPARSE_POINT|0x00040000u/*recall on open*/|0x00400000u/*recall on data access*/;
enum class FileState201 { ready, missing, folderChanged, blocked, denied, shellError };
inline FileState201 inspect201(const std::wstring& p,bool dir=false){
    if(!lexical(p))return FileState201::blocked;
    wchar_t root[4]={p[0],L':',L'\\',0};if(GetDriveTypeW(root)!=DRIVE_FIXED)return FileState201::blocked;
    for(size_t i=3;;){auto j=p.find(L'\\',i);auto current=j==p.npos?p:p.substr(0,j);
        DWORD a=GetFileAttributesW(current.c_str());
        if(a==INVALID_FILE_ATTRIBUTES){auto e=GetLastError();return e==ERROR_FILE_NOT_FOUND||e==ERROR_PATH_NOT_FOUND?FileState201::missing:FileState201::denied;}
        if(a&skipAttrs||a&FILE_ATTRIBUTE_DEVICE)return FileState201::blocked;
        if(j==p.npos)return bool(a&FILE_ATTRIBUTE_DIRECTORY)==dir?FileState201::ready:FileState201::folderChanged;
        if(!(a&FILE_ATTRIBUTE_DIRECTORY))return FileState201::folderChanged;i=j+1;}
}
inline bool local(const std::wstring& p,bool dir=false){return inspect201(p,dir)==FileState201::ready;}
inline bool pin(FileSet& s,const std::wstring& p){if(!local(p))return false;for(auto& x:s)if(!x.empty()&&CompareStringOrdinal(x.c_str(),-1,p.c_str(),-1,TRUE)==CSTR_EQUAL)return false;return pinChecked(s,p);}
inline int pinDrop(FileSet& s,HDROP drop){if(!drop)return 0;UINT n=(std::min)(DragQueryFileW(drop,0xffffffff,nullptr,0),16u);int count=0;for(UINT i=0;i<n;++i){if(std::none_of(s.begin(),s.end(),[](auto& p){return p.empty();}))break;wchar_t p[MAX_PATH]={};UINT len=DragQueryFileW(drop,i,nullptr,0);if(len&&len<MAX_PATH&&DragQueryFileW(drop,i,p,MAX_PATH)==len&&pin(s,p))++count;}return count;}
inline std::wstring chooseFile(HWND owner,bool picture,bool* rejected=nullptr) {
    wchar_t p[MAX_PATH]={};OPENFILENAMEW f{};f.lStructSize=sizeof(f);f.hwndOwner=owner;f.lpstrFile=p;f.nMaxFile=MAX_PATH;f.lpstrFilter=picture?L"Изображения (JPEG, PNG, BMP)\0*.jpg;*.jpeg;*.png;*.bmp\0\0":L"Все файлы\0*.*\0\0";f.lpstrTitle=picture?L"Выберите фото":rejected?L"Выберите новый файл для этой ссылки":L"Добавить файл на полку";
    f.Flags=OFN_EXPLORER|OFN_FILEMUSTEXIST|OFN_PATHMUSTEXIST|OFN_NOCHANGEDIR|OFN_DONTADDTORECENT|OFN_NODEREFERENCELINKS;
    if(rejected)*rejected=false;if(!GetOpenFileNameW(&f))return {};
    if(!local(p)||(picture&&!imageExt(p))){if(rejected)*rejected=true;return {};}return p;
}
// Selection only. Never invoke the selected file's default verb, preview handler, shortcut or executable.
inline FileState201 reveal201(const std::wstring& p){
    auto state=inspect201(p);if(state!=FileState201::ready)return state;
    HRESULT co=CoInitializeEx(nullptr,COINIT_APARTMENTTHREADED);if(FAILED(co)&&co!=RPC_E_CHANGED_MODE)return FileState201::shellError;
    PIDLIST_ABSOLUTE file=nullptr;state=FileState201::shellError;
    if(SUCCEEDED(SHParseDisplayName(p.c_str(),nullptr,&file,0,nullptr))&&file){
        state=inspect201(p); // path or reparse policy may have changed during namespace resolution
        // Documented single-file form: selects only; no filename command line or file activation.
        if(state==FileState201::ready&&SHOpenFolderAndSelectItems(file,0,nullptr,0)!=S_OK)state=FileState201::shellError;
    }
    if(file)CoTaskMemFree(file);if(SUCCEEDED(co))CoUninitialize();return state;
}
inline bool reveal(const std::wstring& p){return reveal201(p)==FileState201::ready;}
inline bool runAction(HWND,Kind k,int i,const FileSet& paths){return onFileClick(k,i,paths,[](const auto& p){return reveal(p);});}
enum class Stage {Off,Loading,Ready,Unavailable,Limit};
class Recent {
    HANDLE task_=nullptr;
    std::atomic<bool> cancel_{false};
    Samples previous_,fresh_;FileSet view_{};bool enabled_=false;Stage state_=Stage::Off,next_=Stage::Off;
    ULONGLONG due_{}; unsigned rounds_{};
    static DWORD WINAPI run(LPVOID self){auto* r=static_cast<Recent*>(self);try{r->scan();}catch(...){r->fresh_.clear();r->next_=Stage::Unavailable;}return 0;}
#ifdef FILES17_TEST
    std::wstring fixture_;
#endif
    void scan(){
        fresh_.clear();next_=Stage::Unavailable;
        // Don't create redirected/missing folders or touch remote targets. Resolve the configured name only.
        const GUID downloads={0x374de290,0x123f,0x4565,{0x91,0x64,0x39,0xc4,0x92,0x5e,0x46,0x7b}};
        std::wstring dir;
#ifdef FILES17_TEST
        if(!fixture_.empty())dir=fixture_;else
#endif
        {
        HRESULT apartment=CoInitializeEx(nullptr,COINIT_MULTITHREADED);if(FAILED(apartment)&&apartment!=RPC_E_CHANGED_MODE)return;
        struct EndApartment{HRESULT hr;~EndApartment(){if(SUCCEEDED(hr))CoUninitialize();}} rm{apartment};
        wchar_t* out=nullptr;HRESULT hr=SHGetKnownFolderPath(downloads,KF_FLAG_DONT_VERIFY,nullptr,&out);
        if(SUCCEEDED(hr)&&out)dir=out;CoTaskMemFree(out);}
        if(!local(dir,true)||cancel_)return;
        WIN32_FIND_DATAW f{};HANDLE h=FindFirstFileExW((dir+L"\\*").c_str(),FindExInfoBasic,&f,FindExSearchNameMatch,nullptr,0);if(h==INVALID_HANDLE_VALUE){if(GetLastError()==ERROR_FILE_NOT_FOUND)next_=Stage::Ready;return;}
        struct Closer{HANDLE h;~Closer(){FindClose(h);}} closed{h};ULONGLONG begin=GetTickCount64();unsigned seen=0;std::vector<std::wstring> pending;
        auto stamp=[](FILETIME t)->std::uint64_t{return (std::uint64_t(t.dwHighDateTime)<<32)|t.dwLowDateTime;};
        do {if(cancel_||++seen>4098||GetTickCount64()-begin>200){fresh_.clear();next_=Stage::Limit;return;}
            std::wstring base=f.cFileName;
            if(partialName(base)){base.resize(base.find_last_of(L'.'));pending.push_back(lower(base));continue;}
            if((f.dwFileAttributes&(skipAttrs|FILE_ATTRIBUTE_DIRECTORY|FILE_ATTRIBUTE_DEVICE|FILE_ATTRIBUTE_SYSTEM|FILE_ATTRIBUTE_HIDDEN|FILE_ATTRIBUTE_TEMPORARY))||!candidate(f.cFileName))continue;
            std::wstring path=dir+L"\\"+f.cFileName;if(!lexical(path))continue;
            if(fresh_.size()>=4096){fresh_.clear();next_=Stage::Limit;return;}auto w=stamp(f.ftLastWriteTime),c=stamp(f.ftCreationTime);keepCandidate(fresh_,{std::move(path),c?c:w,w,(std::uint64_t(f.nFileSizeHigh)<<32)|f.nFileSizeLow});
        }while(FindNextFileW(h,&f));if(GetLastError()!=ERROR_NO_MORE_FILES){fresh_.clear();return;}
        std::sort(pending.begin(),pending.end());if(!pending.empty())fresh_.erase(std::remove_if(fresh_.begin(),fresh_.end(),[&](const auto& v){return std::binary_search(pending.begin(),pending.end(),lower(name(v.path)));}),fresh_.end());
        prepare(fresh_);next_=Stage::Ready;
    }
public:
#ifdef FILES17_TEST
    void setFixture(const std::wstring& p){stop();fixture_=p;}
#endif
    Recent()=default;Recent(const Recent&)=delete;Recent& operator=(const Recent&)=delete;~Recent(){stop();}
    void stop(){cancel_=true;if(task_){WaitForSingleObject(task_,INFINITE);CloseHandle(task_);task_=nullptr;}
        enabled_=false;view_={};previous_.clear();fresh_.clear();next_=state_=Stage::Off;rounds_=0;due_=0;}
    void setEnabled(bool value){if(value==enabled_)return;if(!value){stop();return;}enabled_=true;state_=Stage::Loading;due_=0;cancel_=false;}
    bool poll(ULONGLONG now){if(!enabled_)return false;bool changed=false;
        if(task_){if(WaitForSingleObject(task_,0)!=WAIT_OBJECT_0)return false;CloseHandle(task_);task_=nullptr;
            FileSet v{};Stage s=next_;if(s==Stage::Ready){v=settled(fresh_,previous_);++rounds_;if(rounds_==1&&!fresh_.empty())s=Stage::Loading;previous_=std::move(fresh_);}else{previous_.clear();rounds_=0;}
            changed=view_!=v||state_!=s;view_=std::move(v);state_=s;due_=now+(s==Stage::Loading?2200:30000);}
        if(now>=due_&&!task_){task_=CreateThread(nullptr,0,run,this,0,nullptr);if(!task_){changed=state_!=Stage::Unavailable||changed;state_=Stage::Unavailable;view_={};due_=now+30000;}}
        return changed;
    }
    const FileSet& items()const{return view_;}Stage state()const{return state_;}
    const wchar_t* message()const{switch(state_){case Stage::Off:return L"Включите карточку в редакторе";case Stage::Loading:return L"Проверяю загрузки…";case Stage::Unavailable:return L"Локальная папка недоступна";case Stage::Limit:return L"Слишком много файлов для быстрого просмотра";default:return L"Пока нет завершённых загрузок";}}
};
template<class T> struct Com {T* p=nullptr;Com()=default;Com(const Com&)=delete;Com& operator=(const Com&)=delete;~Com(){if(p)p->Release();}T** put(){return &p;}T* operator->()const{return p;}};
class Photo {
    std::unique_ptr<Gdiplus::Bitmap> bmp_;
    bool get(const std::wstring& path) {
        if(!imageExt(path)||!local(path))return false;
        HANDLE h=CreateFileW(path.c_str(),GENERIC_READ,FILE_SHARE_READ|FILE_SHARE_DELETE,nullptr,OPEN_EXISTING,
            FILE_ATTRIBUTE_NORMAL|FILE_FLAG_SEQUENTIAL_SCAN|FILE_FLAG_OPEN_REPARSE_POINT,nullptr);
        if(h==INVALID_HANDLE_VALUE)return false;
        struct FC{HANDLE h;~FC(){CloseHandle(h);}} hc{h};
        BY_HANDLE_FILE_INFORMATION info{};if(GetFileType(h)!=FILE_TYPE_DISK||!GetFileInformationByHandle(h,&info)||
            (info.dwFileAttributes&(skipAttrs|FILE_ATTRIBUTE_DEVICE|FILE_ATTRIBUTE_DIRECTORY))||info.nFileSizeHigh||
            info.nFileSizeLow<12||info.nFileSizeLow>16u*1024u*1024u)return false;
        // A renaming race cannot silently switch decoding to a remote, reparse or different path.
        wchar_t final[MAX_PATH+5]={};DWORD nFinal=GetFinalPathNameByHandleW(h,final,MAX_PATH+5,FILE_NAME_NORMALIZED|VOLUME_NAME_DOS);
        if(nFinal<=4||nFinal>=MAX_PATH+5||std::wstring(final,4)!=L"\\\\?\\"||
           CompareStringOrdinal(final+4,-1,path.c_str(),-1,TRUE)!=CSTR_EQUAL)return false;
        HGLOBAL raw=GlobalAlloc(GMEM_MOVEABLE,info.nFileSizeLow);if(!raw)return false;
        BYTE* data=static_cast<BYTE*>(GlobalLock(raw));if(!data){GlobalFree(raw);return false;}DWORD got=0;
        bool read=ReadFile(h,data,info.nFileSizeLow,&got,nullptr)!=FALSE&&got==info.nFileSizeLow;
        auto e=suffix(name(path));const GUID* format=nullptr;
        if(read&&e==L".png"&&data[0]==0x89&&data[1]==0x50&&data[2]==0x4e&&data[3]==0x47&&data[4]==13&&data[5]==10&&data[6]==26&&data[7]==10)format=&GUID_ContainerFormatPng;
        else if(read&&(e==L".jpg"||e==L".jpeg")&&data[0]==0xff&&data[1]==0xd8&&data[2]==0xff)format=&GUID_ContainerFormatJpeg;
        else if(read&&e==L".bmp"&&data[0]=='B'&&data[1]=='M')format=&GUID_ContainerFormatBmp;
        GlobalUnlock(raw);if(!format){GlobalFree(raw);return false;}
        HRESULT co=CoInitializeEx(nullptr,COINIT_APARTMENTTHREADED);if(FAILED(co)&&co!=RPC_E_CHANGED_MODE){GlobalFree(raw);return false;}
        struct CC{HRESULT h;~CC(){if(SUCCEEDED(h))CoUninitialize();}} cc{co};
        Com<IStream> stream;if(FAILED(CreateStreamOnHGlobal(raw,TRUE,stream.put()))){GlobalFree(raw);return false;}
        Com<IWICImagingFactory> factory; if(FAILED(CoCreateInstance(CLSID_WICImagingFactory,nullptr,CLSCTX_INPROC_SERVER,IID_IWICImagingFactory,(void**)factory.put())))return false;
        Com<IWICBitmapDecoder> decoder;if(FAILED(factory->CreateDecoder(*format,&GUID_VendorMicrosoft,decoder.put()))||FAILED(decoder->Initialize(stream.p,WICDecodeMetadataCacheOnDemand)))return false;
        Com<IWICBitmapFrameDecode> frame;if(FAILED(decoder->GetFrame(0,frame.put())))return false;UINT w=0,hg=0;
        if(FAILED(frame->GetSize(&w,&hg))||!w||!hg||w>16384||hg>16384||std::uint64_t(w)*hg>24000000)return false;
        int orientation=1;
        if(format==&GUID_ContainerFormatJpeg){Com<IWICMetadataQueryReader> md;if(SUCCEEDED(frame->GetMetadataQueryReader(md.put()))){PROPVARIANT v{};if(SUCCEEDED(md->GetMetadataByName(L"/app1/ifd/{ushort=274}",&v))&&v.vt==VT_UI2&&v.uiVal>=1&&v.uiVal<=8)orientation=v.uiVal;PropVariantClear(&v);}}
        auto longest=(std::max)(w,hg);float sc=longest>1200?1200.f/float(longest):1.f;UINT dw=(std::max)(1u,UINT(float(w)*sc+.5f)),dh=(std::max)(1u,UINT(float(hg)*sc+.5f));
        Com<IWICBitmapScaler> scaler;IWICBitmapSource* src=frame.p;if(dw!=w||dh!=hg){if(FAILED(factory->CreateBitmapScaler(scaler.put()))||FAILED(scaler->Initialize(frame.p,dw,dh,WICBitmapInterpolationModeFant)))return false;src=scaler.p;}
        Com<IWICFormatConverter> convert;if(FAILED(factory->CreateFormatConverter(convert.put()))||
            FAILED(convert->Initialize(src,GUID_WICPixelFormat32bppPBGRA,WICBitmapDitherTypeNone,nullptr,0,WICBitmapPaletteTypeCustom)))return false;
        std::unique_ptr<Gdiplus::Bitmap> result(new Gdiplus::Bitmap(INT(dw),INT(dh),PixelFormat32bppPARGB));
        if(!result||result->GetLastStatus()!=Gdiplus::Ok)return false;Gdiplus::Rect rc(0,0,INT(dw),INT(dh));Gdiplus::BitmapData bd{};
        if(result->LockBits(&rc,Gdiplus::ImageLockModeWrite,PixelFormat32bppPARGB,&bd)!=Gdiplus::Ok)return false;
        bool complete=bd.Stride>=INT(dw*4)&&SUCCEEDED(convert->CopyPixels(nullptr,UINT(bd.Stride),UINT(bd.Stride)*dh,static_cast<BYTE*>(bd.Scan0)));
        if(result->UnlockBits(&bd)!=Gdiplus::Ok||!complete)return false;
        const Gdiplus::RotateFlipType ops[]={Gdiplus::RotateNoneFlipNone,Gdiplus::RotateNoneFlipNone,Gdiplus::RotateNoneFlipX,Gdiplus::Rotate180FlipNone,Gdiplus::Rotate180FlipX,Gdiplus::Rotate90FlipX,Gdiplus::Rotate90FlipNone,Gdiplus::Rotate270FlipX,Gdiplus::Rotate270FlipNone};
        if(orientation>1&&result->RotateFlip(ops[orientation])!=Gdiplus::Ok)return false;
        bmp_=std::move(result);return true;
    }
public:
    Photo()=default;Photo(const Photo&)=delete;Photo& operator=(const Photo&)=delete;
    bool load(const std::wstring& p){clear();try{return get(p);}catch(...){clear();return false;}}
    void clear(){bmp_.reset();}void swap(Photo& other)noexcept{bmp_.swap(other.bmp_);}bool valid()const{return bool(bmp_);}
    bool draw(Gdiplus::Graphics& g,const Gdiplus::RectF& r,float x=.5f,float y=.5f)const{
        if(!bmp_||r.Width<=0||r.Height<=0)return false;auto c=cover(float(bmp_->GetWidth()),float(bmp_->GetHeight()),r.Width,r.Height,x,y);
        auto state=g.Save();g.SetInterpolationMode(Gdiplus::InterpolationModeHighQualityBicubic);g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
        Gdiplus::ImageAttributes attr;attr.SetWrapMode(Gdiplus::WrapModeTileFlipXY);
        auto result=g.DrawImage(bmp_.get(),r,c.x,c.y,c.w,c.h,Gdiplus::UnitPixel,&attr);g.Restore(state);return result==Gdiplus::Ok;
    }
};
// Only called by the widget UI thread, except the private one-shot decoder. The worker never
// reads a live HWND, swaps the visible photo, displays a dialog, or writes any setting.
class PhotoWarm {
    HANDLE work_=nullptr;Photo prepared_;std::wstring request_,flightPath_;
    std::uint64_t gen_=0,flight_=0;bool pending_=false,startFailed_=false,good_=false;
    static DWORD WINAPI run(LPVOID ctx){auto& a=*static_cast<PhotoWarm*>(ctx);a.good_=a.prepared_.load(a.flightPath_);return 0;}
    void start(){if(!pending_||work_||startFailed_)return;flightPath_.swap(request_);request_.clear();flight_=gen_;pending_=false;good_=false;
        work_=CreateThread(nullptr,0,run,this,0,nullptr);if(!work_)startFailed_=true;}
public:
    PhotoWarm()=default;PhotoWarm(const PhotoWarm&)=delete;PhotoWarm& operator=(const PhotoWarm&)=delete;~PhotoWarm(){stop();}
    bool request(const std::wstring& chosenLocalPath){
        if(!lexical(chosenLocalPath)||!imageExt(chosenLocalPath))return false;
        request_=chosenLocalPath;++gen_;pending_=true;start();return true;
    }
    bool poll(Photo& out,std::wstring& done,bool& ok){
        if(!work_&&!startFailed_){start();return false;}
        if(work_){if(WaitForSingleObject(work_,0)!=WAIT_OBJECT_0)return false;CloseHandle(work_);work_=nullptr;}
        bool current=flight_==gen_;if(current){done=flightPath_;ok=!startFailed_&&good_;if(ok)out.swap(prepared_);}
        prepared_.clear();flightPath_.clear();good_=false;startFailed_=false;start();return current;
    }
    void cancel(){++gen_;pending_=false;request_.clear();}
    void stop(){cancel();if(work_){WaitForSingleObject(work_,INFINITE);CloseHandle(work_);work_=nullptr;}
        prepared_.clear();flightPath_.clear();good_=false;startFailed_=false;}
    bool busy()const{return work_||pending_||startFailed_;}
};

namespace Art {
using namespace Gdiplus;
inline void round(GraphicsPath& path,const RectF& r,float rad){float d=(std::min)({(std::max)(0.f,rad)*2.f,r.Width,r.Height});if(d<=0)return;
    path.AddArc(r.X,r.Y,d,d,180,90);path.AddArc(r.GetRight()-d,r.Y,d,d,270,90);path.AddArc(r.GetRight()-d,r.GetBottom()-d,d,d,0,90);path.AddArc(r.X,r.GetBottom()-d,d,d,90,90);path.CloseFigure();}
inline void tile(Graphics& g,const RectF& r,Color color,float radius){GraphicsPath p;round(p,r,radius);SolidBrush b(color);g.FillPath(&b,&p);}
inline void text(Graphics& g,const std::wstring& t,RectF r,float px,Color color,bool bold,bool wrap=false) {
    if(t.empty()||r.Width<=0||r.Height<=0)return;px=CardAppearance18::text(px,r.Height);CardAppearance18::DeviceLabel19 physical(g,r,px);
    StringFormat fmt;fmt.SetAlignment(StringAlignmentNear);fmt.SetLineAlignment(StringAlignmentCenter);fmt.SetTrimming(StringTrimmingEllipsisCharacter);
    if(!wrap)fmt.SetFormatFlags(StringFormatFlagsNoWrap);
    SolidBrush brush(CardAppearance18::lineInk202(physical.active,color,r,px,t.size(),0,wrap));
    const int style=bold?FontStyleBold:FontStyleRegular;
    Color actual;brush.GetColor(&actual);if(CardAppearance18::smooth204(g,physical.active,t,r,px,actual,style,fmt))return;
    // Keep the same grayscale antialiasing and PARGB coverage as main labels.
    for(const auto* family:CardAppearance18::families()){
        Font font(family,px,style,UnitPixel);
        if(font.GetLastStatus()!=Ok)continue;
        if(g.DrawString(t.data(),int(t.size()),&font,r,&fmt,&brush)==Ok)return;
        (void)g.GetLastStatus();
    }
    if(const auto generic=FontFamily::GenericSansSerif()){
        Font font(generic,px,style,UnitPixel);
        if(font.GetLastStatus()==Ok)g.DrawString(t.data(),int(t.size()),&font,r,&fmt,&brush);
    }
}
inline float scale(const RectF& r){return (std::min)({1.45f,r.Width/152.f,r.Height/152.f});}
inline RectF row(const RectF& r,int i){float s=scale(r),left=r.X+10*s,top=r.Y+35*s,h=(r.Height-43*s)/4;return RectF(left,top+h*i,r.Width-20*s,h);}
inline Color ink(bool dark,BYTE a){return dark?Color(a,21,28,40):Color(a,252,253,255);}
inline void icon(Graphics& g,Kind k,const RectF& box,Color c){float s=box.Width/16.f;auto x=[&](float i){return box.X+i*s;};auto y=[&](float i){return box.Y+i*s;};
    Pen pen(c,1.4f*s);pen.SetStartCap(LineCapRound);pen.SetEndCap(LineCapRound);pen.SetLineJoin(LineJoinRound);
    if(k==Kind::Downloads){g.DrawLine(&pen,x(8),y(1.7),x(8),y(10));PointF v[]={{x(5),y(7)},{x(8),y(10.2f)},{x(11),y(7)}};g.DrawLines(&pen,v,3);}
    else if(k==Kind::Shelf){
        // Two tabbed folders seen edge-on, a hanging lip and two short brackets.
        // Match file-card strokes, retain optical separation at the native 14px title size.
        pen.SetWidth(1.38f*s);
        PointF rear[]={{x(2.0f),y(10.0f)},{x(2.0f),y(3.2f)},{x(5.2f),y(3.2f)},{x(6.6f),y(4.7f)},{x(10.5f),y(4.7f)}};g.DrawLines(&pen,rear,5);
        GraphicsPath front;front.StartFigure();front.AddLine(x(4.5f),y(10.f),x(4.5f),y(6.3f));
        front.AddLine(x(4.5f),y(6.3f),x(8.35f),y(6.3f));front.AddLine(x(8.35f),y(6.3f),x(9.6f),y(7.5f));
        front.AddLine(x(9.6f),y(7.5f),x(13.45f),y(7.5f));front.AddLine(x(13.45f),y(7.5f),x(12.75f),y(10.f));front.CloseFigure();
        SolidBrush face(Color(78,c.GetR(),c.GetG(),c.GetB()));g.FillPath(&face,&front);g.DrawPath(&pen,&front);
        g.DrawLine(&pen,x(1.1f),y(11.9f),x(14.8f),y(11.9f));g.DrawLine(&pen,x(3.1f),y(12.2f),x(3.1f),y(14.3f));g.DrawLine(&pen,x(12.75f),y(12.2f),x(12.75f),y(14.3f));return;}
    if(k!=Kind::Picture){PointF v[]={{x(1.6f),y(10)},{x(1.6f),y(13.5f)},{x(14.4f),y(13.5f)},{x(14.4f),y(10)}};g.DrawLines(&pen,v,4);}
    else{GraphicsPath path;round(path,RectF(x(1.4f),y(2),s*13.2f,s*12),s*2.5f);g.DrawPath(&pen,&path);g.DrawEllipse(&pen,RectF(x(4),y(4.5f),s*2,s*2));PointF mountains[]={{x(2.5f),y(12)},{x(6.7f),y(8.6f)},{x(8.5f),y(10.5f)},{x(10.8f),y(7.7f)},{x(14),y(10)}};g.DrawLines(&pen,mountains,5);}
}
inline Color accent(const std::wstring& p,bool dark){auto e=suffix(name(p));BYTE a=255;
    if(imageExt(p))return dark?Color(a,25,102,91):Color(a,151,234,200);
    if(e==L".pdf")return dark?Color(a,152,52,59):Color(a,255,177,177);
    if(e==L".zip"||e==L".7z"||e==L".rar")return dark?Color(a,130,80,30):Color(a,248,200,133);
    return dark?Color(a,48,88,158):Color(a,163,203,255);}
inline void page(Graphics& g,const RectF& r,Color col){float s=r.Width/16.f,x=r.X,y=r.Y;Pen pen(col,1.1f*s);pen.SetLineJoin(LineJoinRound);
    PointF outline[]={{x+4*s,y+1.6f*s},{x+9*s,y+1.6f*s},{x+12.4f*s,y+5.2f*s},{x+12.4f*s,y+14.4f*s},{x+4*s,y+14.4f*s},{x+4*s,y+1.6f*s}};
    g.DrawLines(&pen,outline,6);g.DrawLine(&pen,x+8.8f*s,y+2*s,x+8.8f*s,y+5.4f*s);g.DrawLine(&pen,x+8.8f*s,y+5.4f*s,x+12*s,y+5.4f*s);g.DrawLine(&pen,x+6*s,y+9.4f*s,x+10.2f*s,y+9.4f*s);}
}
inline const wchar_t* title(Kind k){return k==Kind::Downloads?L"Загрузки":k==Kind::Shelf?L"Полка файлов":L"Фотография";}
inline const wchar_t* editorHint(Kind k){return k==Kind::Downloads?L"Четыре новых файла. Нажмите на файл, чтобы показать в Проводнике.":k==Kind::Shelf?L"До четырёх ссылок. Добавьте файл или перетащите его на полку.":L"Выберите локальный JPEG, PNG или BMP и настройте кадрирование.";}
inline int hit(Kind k,const Gdiplus::RectF& r,Gdiplus::PointF p){if(k==Kind::Picture||r.Width<=0||r.Height<=0)return -1;for(int i=0;i<4;i++){auto a=Art::row(r,i);if(p.X>=a.X&&p.X<a.GetRight()&&p.Y>=a.Y&&p.Y<a.GetBottom())return i;}return -1;}
inline void draw(Gdiplus::Graphics& g,Kind k,const Gdiplus::RectF& r,const FileSet& paths,const Photo& photo,bool darkInk=false,float cropX=.5f,float cropY=.5f,const wchar_t* emptyText=nullptr,bool hc=false,float outerRadius=27){
    using namespace Gdiplus;if(r.Width<=2||r.Height<=2)return;auto state=g.Save();g.SetSmoothingMode(SmoothingModeAntiAlias);
    auto systemColor=[](int index){auto c=GetSysColor(index);return Color(255,GetRValue(c),GetGValue(c),GetBValue(c));};
    auto ink=[&](BYTE a){return hc?systemColor(COLOR_WINDOWTEXT):Art::ink(darkInk,a);};
    float s=Art::scale(r);if(k==Kind::Picture){// The board supplies one final silhouette mask at the actual DPI.
        if(!photo.draw(g,r,cropX,cropY)){LinearGradientBrush bg(r,Color(255,32,49,71),Color(255,54,94,105),45);if(hc){SolidBrush base(systemColor(COLOR_WINDOW));g.FillRectangle(&base,r);}else g.FillRectangle(&bg,r);
            Art::icon(g,k,RectF(r.X+13*s,r.Y+14*s,21*s,21*s),hc?systemColor(COLOR_WINDOWTEXT):Color(235,203,241,239));Art::text(g,L"Ваше фото",RectF(r.X+12*s,r.GetBottom()-52*s,r.Width-22*s,23*s),15*s,hc?systemColor(COLOR_WINDOWTEXT):Color(255,247,252,253),true);
            Art::text(g,L"Выберите в редакторе",RectF(r.X+12*s,r.GetBottom()-29*s,r.Width-22*s,18*s),11.5f*s,hc?systemColor(COLOR_WINDOWTEXT):Color(255,232,242,249),false);}else if(!hc){GraphicsPath lip;RectF edge=r;edge.Inflate(-1.f,-1.f);Art::round(lip,edge,std::max(1.f,outerRadius-1.f));Pen bevel(Color(65,255,255,255),1.f);g.DrawPath(&bevel,&lip);}g.Restore(state);return;}
    Color fg=ink(255);Color tint=hc?fg:darkInk?Color(255,34,81,125):Color(255,185,217,248);
    if(!hc&&r.Width>=252){
        tint=MetricInk19::bar(!darkInk);fg=Design205::ink(darkInk);
        Art::icon(g,k,{r.X+15,r.Y+14,18,18},tint);
        Design205::text(g,k==Kind::Downloads?L"Последние загрузки":title(k),r.X+41,r.Y+23,r.Width-57,15,fg,600);
    }else{Art::icon(g,k,RectF(r.X+12*s,r.Y+11*s,14*s,14*s),tint);Art::text(g,title(k),RectF(r.X+31*s,r.Y+7*s,r.Width-42*s,22*s),13*s,fg,true);}
    bool any=std::any_of(paths.begin(),paths.end(),[](auto& a){return !a.empty();});if(!any){auto message=emptyText?emptyText:(k==Kind::Shelf?L"Добавьте файл в редакторе":L"Пока нет завершённых загрузок");
        Art::text(g,message,RectF(r.X+12*s,r.Y+44*s,r.Width-24*s,65*s),13*s,ink(242),false,true);g.Restore(state);return;}
    for(int i=0;i<4;i++){auto a=Art::row(r,i);if(paths[i].empty())continue;Color c=hc?fg:Art::accent(paths[i],darkInk);float side=(std::min)(a.Height-4*s,19*s),yy=a.Y+(a.Height-side)*.5f;
        if(!hc&&r.Width>=252){
            const auto file=name(paths[i]);const auto pos=file.rfind(L'.');
            const bool show=pos!=file.npos&&pos>0&&pos+1<file.size()&&file.size()-pos<=7;
            auto ext=show?file.substr(pos+1):L"";
            if(show)CharUpperBuffW(ext.data(),DWORD(ext.size()));
            const float cy=a.Y+a.Height*.5f;
            PointF page[]={{16,cy-8},{24,cy-8},{29,cy-3},{29,cy+8},{16,cy+8}};
            SolidBrush sheet(c);g.FillPolygon(&sheet,page,5);
            PointF ear[]={{24,cy-8},{29,cy-3},{24,cy-3}};SolidBrush fold(Color(155,255,255,255));g.FillPolygon(&fold,ear,3);
            Design205::line(g,19,cy,25,cy,darkInk?Color(0xffffffffu):Color(0xff162137u));
            Design205::line(g,19,cy+3,23,cy+3,darkInk?Color(0xffffffffu):Color(0xff162137u));
            if(i&&!paths[i-1].empty())Design205::line(g,40,a.Y,r.Width-16,a.Y,Design205::wash(fg,32),.75f);
            Design205::text(g,show?file.substr(0,pos):file,40,cy,r.Width-(show?112:56),14,fg,500);
            Design205::text(g,ext,r.Width-77,cy,61,12,Design205::sub(darkInk),550,2);
            continue;
        }
        Art::tile(g,RectF(a.X+1*s,yy,side,side),Color(darkInk?23:27,c.GetR(),c.GetG(),c.GetB()),4.5f*s);Art::page(g,RectF(a.X+2.5f*s,yy+1.5f*s,side-3*s,side-3*s),c);
        Art::text(g,name(paths[i]),RectF(a.X+side+6*s,a.Y,a.Width-side-7*s,a.Height),(r.Width>=205?14.5f:13.f)*s,fg,false);
        if(i<3&&!paths[i+1].empty()){Pen line(ink(darkInk?23:29),.65f*s);g.DrawLine(&line,a.X+side+7*s,a.GetBottom()-.45f*s,a.GetRight()-2*s,a.GetBottom()-.45f*s);}}
    g.Restore(state);
}
}
#endif

#define MDW17_DELIGHT
// Min Desktop Widgets 1.7 · portable, local-only models. No file/network/clock access.
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cwchar>
#include <limits>
#include <string>
#include <string_view>
namespace LocalDelight17 {
enum class Face {gradient,event,tasks,daylight};
enum class Motion {tap,interval,flow};
struct Date {int y=0,m=0,d=0;};
static bool leap(int y){return y%4==0&&(y%100!=0||y%400==0);}
static bool good(Date v){
    constexpr int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
    return v.y>=1970&&v.y<=2199&&v.m>=1&&v.m<=12&&v.d>=1&&v.d<=days[v.m-1]+int(v.m==2&&leap(v.y));
}
// Gregorian civil days, epoch 1970-01-01. Calendar arithmetic, not elapsed local seconds.
static int daynum(Date v){int y=v.y-(v.m<=2),e=y/400,k=y%400,m=v.m+(v.m>2?-3:9);return e*146097+k*365+k/4-k/100+(153*m+2)/5+v.d-1-719468;}
static Date civil(int n){
    n+=719468;int e=n/146097,s=n%146097,y=(s-s/1460+s/36524-s/146096)/365;
    int a=s-(365*y+y/4-y/100),m=(5*a+2)/153;
    return {y+400*e+(m>=10),m+(m<10?3:-9),a-(153*m+2)/5+1};
}
static int num(std::wstring_view s,int limit){
    if(s.empty()||s.size()>9)return -1;
    int r=0;for(auto c:s){if(c<L'0'||c>L'9')return -1;r=r*10+(c-L'0');if(r>limit)return -1;}return r;
}
static Date date(std::wstring_view s){
    if(s.size()!=10||s[4]!=L'-'||s[7]!=L'-')return {};
    Date d{num(s.substr(0,4),2199),num(s.substr(5,2),12),num(s.substr(8,2),31)};return good(d)?d:Date{};
}
static std::wstring iso(Date d){if(!good(d))return L"";wchar_t s[24]{};std::swprintf(s,24,L"%04d-%02d-%02d",d.y,d.m,d.d);return s;}
static std::wstring clean(std::wstring_view s,size_t limit){
    std::wstring r; r.reserve(std::min(limit,s.size()));
    for(wchar_t c:s){if(r.size()>=limit)break;if(c<32 || (c>=127&&c<=159) || (c>=0x202A && c<=0x202E)||(c>=0x2066&&c<=0x2069)||c==0x2028||c==0x2029)continue;r+=c;}
    if(!r.empty()&&r.back()>=0xd800&&r.back()<=0xdbff)r.pop_back();
    auto a=r.find_first_not_of(L" "),b=r.find_last_not_of(L" ");return a==r.npos?L"":r.substr(a,b-a+1);
}
enum class Pattern : unsigned {silk,waves,aurora,paint,dune,orbit,prism,petal,contours,caustic,folds,gate,confluence};
static constexpr int patternLast201=int(Pattern::confluence);
static constexpr const wchar_t* patternNames201[]={L"Шёлк",L"Волны",L"Северное сияние",L"Нарисовать самому",L"Песчаный срез",L"Орбиты",L"Стеклянная призма",L"Лепестки",L"Топография",L"Свет в воде",L"Складки атласа",L"Арки",L"Слияние рек"};
static_assert(std::size(patternNames201)==patternLast201+1);
static constexpr int maxSpots180=8;
struct Spot180 {
    int x=500,y=500,radius=400,soft=82;unsigned rgb=0xefd498;
    friend bool operator==(const Spot180&,const Spot180&)=default;
};
struct Art180 {
    unsigned base=0x123a41;bool drift=false;int count=4;
    std::array<Spot180,maxSpots180> spots{
       Spot180{810,190,405,85,0xf1d6a5},
       Spot180{267,302,570,100,0x3e9591},
       Spot180{297,818,535,95,0x3b6873},
       Spot180{745,785,408,100,0x1b4f56}
    };
    friend bool operator==(const Art180&a,const Art180&b){
        return a.base==b.base&&a.drift==b.drift&&a.count==b.count&&
            std::equal(a.spots.begin(),a.spots.begin()+a.count,b.spots.begin());
    }
};
static bool validArt180(const Art180& a){
    if(a.base>0xffffff||a.count<1||a.count>maxSpots180)return false;
    for(int i=0;i<a.count;++i){
        const auto& q=a.spots[i];
        if(q.x<0||q.x>1000||q.y<0||q.y>1000||q.radius<60||q.radius>1000||q.soft<12||q.soft>100||q.rgb>0xffffff)return false;
    }
    return true;
}
static constexpr unsigned accent180[]={0xf4d098,0x78beb0,0x5892b4,0xbe85b9,0xc57866,0xe9e0ca,0x82a67e,0x7966a0};
static bool addArt180(Art180& a,int x,int y){
    if(a.count>=maxSpots180)return false;
    a.spots[a.count]={std::clamp(x,0,1000),std::clamp(y,0,1000),335,84,accent180[a.count]};++a.count;
    return true;
}
static bool removeArt180(Art180& a,int i){
    if(i<0||i>=a.count||a.count<=1)return false;
    for(int k=i+1;k<a.count;k++)a.spots[k-1]=a.spots[k];
    --a.count;a.spots[a.count]=Spot180{};return true;
}
static bool moveArt180(Art180& a,int i,int x,int y){
    if(i<0||i>=a.count)return false;
    auto& p=a.spots[i];x=std::clamp(x,0,1000);y=std::clamp(y,0,1000);
    if(p.x==x&&p.y==y)return false;p.x=x;p.y=y;return true;
}
// Editable, non-destructive scene recipes. These materialize as ordinary D3
// shapes: no preset dependency, no index to drift when the gallery is extended.
static constexpr const wchar_t* artNames181[]={L"Янтарь и бирюза",L"Чернильная орхидея",L"Мандариновый разлом",L"Полярная лента",L"Тихая орбита",L"Морское стекло",L"Бархатная дюна",L"Фарфоровый туман",L"Солнечная призма",L"Полуночный сад",L"Графит и медь",L"Лепестки сакуры"};
static Art180 recipe181(int i){
    Art180 a;if(i<=0||i>=int(std::size(artNames181)))return a;
    auto put=[&](unsigned base,std::initializer_list<Spot180> marks,bool drift){
        a.base=base;a.count=int(marks.size());a.drift=drift;std::copy(marks.begin(),marks.end(),a.spots.begin());};
    switch(i){
      case 1:put(0x211d37,{{145,135,710,100,0x41417c},{854,808,485,84,0x8d5983},{650,540,400,72,0xcc79a2},{535,402,242,80,0xe5acc1},{480,385,110,91,0xf5c4ba}},true);break;
      case 2:put(0x2d233b,{{64,735,564,79,0xc45c52},{382,601,259,71,0xff9465},{565,483,206,62,0xffc898},{795,365,333,64,0xd66a48},{980,270,500,91,0xa7474e}},false);break;
      case 3:put(0x142d50,{{0,460,440,91,0x226675},{265,313,290,80,0x6bb2a0},{502,349,234,79,0x98dcc5},{689,545,267,76,0x68b6b5},{945,625,350,90,0x4583a2},{755,831,360,100,0x4c487d}},true);break;
      case 4:put(0x141d2e,{{520,485,610,100,0x334769},{490,490,320,54,0xabb8d3},{479,454,251,57,0x526387},{803,780,155,82,0xdfa984}},false);break;
      case 5:put(0x1e4c5d,{{63,98,600,94,0x6dada3},{883,180,405,69,0xb4d9c8},{240,750,361,72,0x78bdb5},{758,800,285,91,0x578da5},{575,457,170,93,0xd9e4c3}},true);break;
      case 6:put(0x543d56,{{0,933,630,65,0x83546a},{196,806,420,65,0xb36d76},{485,627,474,67,0xd89a85},{804,476,509,78,0xe7bd9b},{988,84,413,97,0xaa7881}},false);break;
      case 7:put(0xc3c6c6,{{50,250,650,100,0xebe4d9},{700,700,535,100,0xabb5c7},{830,160,346,97,0xe9d2c8},{200,865,414,93,0xdbdfd8}},true);break;
      case 8:put(0x523c68,{{870,230,620,91,0xd07f74},{822,252,238,66,0xffde9e},{585,438,225,78,0xf8c497},{395,676,243,79,0x91bcc9},{220,846,334,84,0x6690b5}},true);break;
      case 9:put(0x13292d,{{150,770,565,100,0x2a5752},{620,788,414,67,0x4c7766},{310,365,365,91,0x6a677f},{303,290,133,67,0xc994b8},{783,285,192,87,0x998ba9}},true);break;
      case 10:put(0x242629,{{70,860,692,92,0x484248},{840,125,387,78,0x875f58},{725,265,233,59,0xda9a72},{625,361,137,72,0xf3caae},{455,550,240,100,0x65555b}},false);break;
      case 11:put(0xb7929f,{{900,121,540,100,0xe0c2b9},{249,302,276,66,0xf5d9d3},{539,620,309,69,0xe6b6bf},{782,794,165,73,0xf8ded5},{75,875,430,89,0x97798d},{578,141,134,83,0xc98e9e}},true);break;
    }return a;
}

struct ArtHistory180 {
    static constexpr int limit=24;
    std::array<Art180,limit> past{},future{};int np=0,nf=0;
    static void push(std::array<Art180,limit>& out,int& n,const Art180& a){
        if(n==limit){for(int i=1;i<limit;++i)out[i-1]=out[i];--n;}out[n++]=a;
    }
    void record(const Art180& before){push(past,np,before);nf=0;}
    bool undo(Art180& a){if(!np)return false;push(future,nf,a);a=past[--np];return true;}
    bool redo(Art180& a){if(!nf)return false;push(past,np,a);a=future[--nf];return true;}
};
struct Look173 {
    Pattern pattern=Pattern::silk;int speed=2,count=3;bool custom=false;Art180 art{};std::wstring caption;
    std::array<unsigned,5> rgb{0x225d72,0x82c9bf,0xe9eec7,0x648aba,0xedc4a4};
};
static bool valid173(const Look173& v){
    if(clean(v.caption,48)!=v.caption||!validArt180(v.art)||unsigned(v.pattern)>patternLast201||v.speed<0||v.speed>4||v.count<2||v.count>5)return false;
    return std::all_of(v.rgb.begin(),v.rgb.end(),[](unsigned c){return c<=0xffffff;});
}
static std::wstring hex173(unsigned c){
    wchar_t t[8]{};std::swprintf(t,8,L"#%06X",c&0xffffff);return t;
}
static bool unhex173(std::wstring_view s,unsigned& c){
    if(s.size()!=7||s[0]!=L'#')return false;
    unsigned n=0;
    for(wchar_t q:s.substr(1)){
        const int d=q>=L'0'&&q<=L'9'?q-L'0':q>=L'A'&&q<=L'F'?q-L'A'+10:q>=L'a'&&q<=L'f'?q-L'a'+10:-1;
        if(d<0)return false;n=n*16+unsigned(d);
    }
    c=n;return true;
}
struct Prefs {Look173 look;Motion mode=Motion::tap;int seconds=60,seed=0,checked=0; Date target{},start{};std::wstring title;std::array<std::wstring,3> task{};};
static constexpr int colorsets=8;
static bool valid(const Prefs&p){
    if(!valid173(p.look)||unsigned(p.mode)>2||p.seconds<10||p.seconds>3600||p.seed<0||p.seed>=colorsets||p.checked<0||p.checked>7)return false;
    if((p.target.y||p.target.m||p.target.d)&&!good(p.target))return false;
    if((p.start.y||p.start.m||p.start.d)&&!good(p.start))return false;
    if(clean(p.title,56)!=p.title)return false;
    for(int i=0;i<3;i++)if(clean(p.task[i],64)!=p.task[i]||(p.task[i].empty()&&(p.checked&(1<<i))))return false;
    return true;
}
static void put180(std::wstring& result,const std::wstring& v){
    result+=std::to_wstring(v.size());result+=L':';result+=v;
}
static std::wstring encode(const Prefs&p){
    if(!valid(p))return {};
    std::array<std::wstring,23> f{L"D4",std::to_wstring(int(p.mode)),std::to_wstring(p.seconds),std::to_wstring(p.seed),iso(p.target),iso(p.start),p.title,std::to_wstring(p.checked),p.task[0],p.task[1],p.task[2],
        std::to_wstring(unsigned(p.look.pattern)),std::to_wstring(p.look.speed),p.look.custom?L"1":L"0",std::to_wstring(p.look.count)};
    for(int i=0;i<5;++i)f[15+i]=hex173(p.look.rgb[i]);
    const auto& a=p.look.art;
    f[20]=hex173(a.base);f[21]=a.drift?L"1":L"0";f[22]=std::to_wstring(a.count);
    std::wstring r;for(auto&v:f)put180(r,v);
    for(int i=0;i<a.count;++i){const auto& s=a.spots[i];
        wchar_t b[48]{};std::swprintf(b,48,L"%d,%d,%d,%d,%06X",s.x,s.y,s.radius,s.soft,s.rgb);put180(r,b);}put180(r,p.look.caption);
    return r;
}
static bool decodeSpot180(std::wstring_view s,Spot180& z){
    std::array<int,4> v{};
    for(int i=0;i<4;i++){const auto k=s.find(L',');if(k==s.npos||k==0||k>4)return false;
        v[i]=num(s.substr(0,k),1000);if(v[i]<0)return false;s.remove_prefix(k+1);}
    unsigned c=0;if(s.size()!=6||!unhex173(L"#"+std::wstring(s),c))return false;
    z={v[0],v[1],v[2],v[3],c};return true;
}
static bool decode(std::wstring_view s,Prefs&dst){
    if(s.size()>1050)return false;
    std::array<std::wstring,23> f;
    auto read=[&](std::wstring& v){auto t=s.find(L':');if(t==s.npos||t>3)return false;int n=num(s.substr(0,t),64);if(n<0||t+1+size_t(n)>s.size())return false;s.remove_prefix(t+1);v=s.substr(0,n);s.remove_prefix(n);return true;};
    if(!read(f[0])||(f[0]!=L"D1"&&f[0]!=L"D2"&&f[0]!=L"D3"&&f[0]!=L"D4"))return false;
    const bool newer=f[0]!=L"D1",p4=f[0]==L"D4",paint=p4||f[0]==L"D3";
    for(size_t i=1;i<(paint?23u:newer?20u:11u);++i)if(!read(f[i]))return false;
    Prefs p;p.mode=Motion(num(f[1],2));p.seconds=num(f[2],3600);p.seed=num(f[3],colorsets-1);p.target=date(f[4]);p.start=date(f[5]);p.title=f[6];p.checked=num(f[7],7);for(int i=0;i<3;i++)p.task[i]=f[8+i];
    if(newer){
        const int pat=num(f[11],p4?patternLast201:paint?3:2),speed=num(f[12],4),custom=num(f[13],1),count=num(f[14],5);
        if(pat<0||speed<0||custom<0||count<2)return false;
        p.look.pattern=Pattern(pat);p.look.speed=speed;p.look.custom=custom!=0;p.look.count=count;
        for(int i=0;i<5;++i)if(!unhex173(f[15+i],p.look.rgb[i]))return false;
    }
    if(paint){
        auto& a=p.look.art;const int n=num(f[22],maxSpots180),d=num(f[21],1);
        if(n<1||d<0||!unhex173(f[20],a.base))return false;a.count=n;a.drift=d!=0;
        for(int i=0;i<n;++i){std::wstring v;if(!read(v)||!decodeSpot180(v,a.spots[i]))return false;}
    }
    if(p4&&!read(p.look.caption))return false;
    if(!s.empty()||(!f[4].empty()&&!good(p.target))||(!f[5].empty()&&!good(p.start))||!valid(p))return false;
    dst=p;return true;
}
static const wchar_t* daysWord(int n){n=std::abs(n)%100;return n>=11&&n<=14?L"дней":n%10==1?L"день":n%10>=2&&n%10<=4?L"дня":L"дней";}
struct Countdown {bool set=false;int days=0;double progress=0;};
static Countdown remaining(const Prefs&p,Date d){
    if(!good(d)||!good(p.target))return {};
    int days=daynum(p.target)-daynum(d);
    int span=good(p.start)?std::max(1,daynum(p.target)-daynum(p.start)):std::max(1,days);
    return {true,days,std::clamp(1.-double(days)/span,0.,1.)};
}
// Independent checklist data keeps D1-D4 gradient/event blobs byte-compatible.
namespace Tasks202 {
constexpr int limit=12, footer=-2, none=-1, finished=-3, noText=-4;
struct Data {int count=3; bool focus=false; unsigned checks=0;
    std::array<std::wstring,limit> title{}; bool operator==(const Data&)const=default;};
static Data migrate(const Prefs& p){Data d;d.checks=unsigned(p.checked)&7u;std::copy(p.task.begin(),p.task.end(),d.title.begin());return d;}
static bool validData(const Data&d){if(d.count<1||d.count>limit||d.checks>=(1u<<limit))return false;
    for(int i=0;i<limit;++i)if(clean(d.title[i],64)!=d.title[i]||(d.title[i].empty()&&(d.checks&(1u<<i))))return false;return true;}
static std::wstring pack(const Data&d){if(!validData(d))return {};
    std::wstring s=L"T1:";for(unsigned x:{unsigned(d.count),unsigned(d.focus),d.checks}){s+=std::to_wstring(x);s+=L':';}
    for(const auto&t:d.title)put180(s,t);return s;}
static bool unpack(std::wstring_view s,Data& out){if(s.size()>900||!s.starts_with(L"T1:"))return false;s.remove_prefix(3);
    auto take=[&](int bound){auto n=s.find(L':');if(n==s.npos||n==0||n>4)return -1;int v=num(s.substr(0,n),bound);s.remove_prefix(n+1);return v;};
    Data d;d.count=take(limit);int f=take(1),c=take((1u<<limit)-1);if(d.count<1||f<0||c<0)return false;d.focus=f!=0;d.checks=unsigned(c);
    for(auto&t:d.title){int n=take(64);if(n<0||size_t(n)>s.size())return false;t.assign(s.substr(0,n));s.remove_prefix(n);}
    if(!s.empty()||!validData(d))return false;out=std::move(d);return true;}
static std::pair<int,int> score(const Data& d){int n=0,c=0;for(int i=0;i<d.count;++i)if(!d.title[i].empty()){++n;if(d.checks&(1u<<i))++c;}return {c,n};}
static int current(const Data& d){for(int i=0;i<d.count;++i)if(!d.title[i].empty()&&!(d.checks&(1u<<i)))return i;return score(d).second?finished:noText;}
struct Grid {int cols=1,rows=1,page=0,pages=1;float w=152,h=152,rowH=32,left=8,top=38;
    int capacity()const{return rows*cols;}};
static Grid grid(const Data& d,float width,float height,int page,bool summary=false){Grid a;a.w=width;a.h=height;
    if(d.focus)return a;
    if(summary&&width>=298.f&&height>=148.f&&height<=190.f&&d.count>=1&&d.count<=4){
        a.left=std::min(width*.30f,116.f);a.rows=d.count;
        a.rowH=std::min(40.f,(height-28.f)/d.count);
        a.top=(height-a.rowH*d.count)*.5f;
        return a;
    }
    a.cols=(width>=298.f&&d.count>3)?2:1;
    auto fit=[&](float bottom){return std::clamp(int((height-bottom-38.f)/29.f),1,limit);};
    a.rows=fit(11);if(a.capacity()<d.count)a.rows=fit(27);
    a.rows=std::min(a.rows,(d.count+a.cols-1)/a.cols);
    a.pages=(d.count+a.capacity()-1)/a.capacity();a.page=std::clamp(page,0,a.pages-1);
    a.rowH=std::clamp((height-(a.pages>1?27.f:11.f)-38.f)/a.rows,16.f,36.f);return a;}
static int hit(const Data& d,const Grid& a,float x,float y){
    if(!(x>=a.left&&x<a.w-8&&y>=std::min(35.f,a.top)&&y<a.h-5.f))return none;
    if(d.focus)return current(d);
    if(a.pages>1&&y>=a.h-26.f)return footer;
    if(y<a.top||y>=a.top+a.rows*a.rowH)return none;
    int col=std::min(a.cols-1,int((x-a.left)/(a.w-a.left-8)*a.cols)),row=int((y-a.top)/a.rowH);
    int idx=a.page*a.capacity()+row*a.cols+col;return idx<d.count?idx:none;}
static void setText(Data&d,int i,std::wstring_view text,bool checked){if(i<0||i>=limit)return;
    d.title[i]=clean(text,64);const unsigned bit=1u<<i;d.checks=checked&&!d.title[i].empty()?d.checks|bit:d.checks&~bit;}
}
static int rowAt(float x,float y){if(!(x>=7 && x<145 && y>=40 && y<136))return -1;return int((y-40)/32);}
static bool toggle(Prefs&p,int row){if(row<0||row>=3||p.task[row].empty())return false;p.checked^=1<<row;return true;}
struct Solar {enum State {missing,normal,polarDay,polarNight} state=missing;double rise=0,set=0,frac=0;bool above=false;};
static Solar solar(double lat,double lon,long long epoch,bool known){
    if(!known||!std::isfinite(lat)||!std::isfinite(lon)||std::abs(lat)>90||std::abs(lon)>180||epoch<0||epoch>7258118399ll)return {};
    // NOAA / GML general solar equations; approximate apparent horizon -0.833 deg.
    // City solar date via longitude; never format UTC using the PC's timezone.
    constexpr double pi=3.14159265358979323846,rad=pi/180.;
    int z=int(std::floor((double(epoch)+lon*240)/86400.));auto v=civil(z);int doy=z-daynum({v.y,1,1});
    double a=2*pi*doy/(leap(v.y)?366.:365.);
    double eq=229.18*(.000075+.001868*std::cos(a)-.032077*std::sin(a)-.014615*std::cos(2*a)-.040849*std::sin(2*a));
    double dec=.006918-.399912*std::cos(a)+.070257*std::sin(a)-.006758*std::cos(2*a)+.000907*std::sin(2*a)-.002697*std::cos(3*a)+.00148*std::sin(3*a);
    double cx=std::max(0.,std::cos(lat*rad)*std::cos(dec)),sy=std::sin(lat*rad)*std::sin(dec),h=std::sin(-.833*rad);
    if(sy-cx>=h)return {Solar::polarDay,0,0,.5,true};
    if(sy+cx<=h)return {Solar::polarNight,0,0,0,false};
    double half=240.*std::acos(std::clamp((h-sy)/cx,-1.,1.))/rad;
    double noon=double(z)*86400+(720.-4.*lon-eq)*60.;
    double rise=noon-half,set=noon+half;
    return {Solar::normal,rise,set,std::clamp((double(epoch)-rise)/(set-rise),0.,1.),epoch>=rise&&epoch<set};
}
struct RGBf {float r,g,b;};
using Palette=std::array<RGBf,5>;
static constexpr unsigned swatches[colorsets][5]={
    {0x313865,0x39336e,0x5691b5,0xa6e1d3,0xe7d1d1}, // northern tide
    {0x29284c,0x634177,0xdc8191,0xf5c78c,0xffe6cc}, // apricot dusk
    {0x102e47,0x225d72,0x2d98a2,0xa6d7bf,0xe1e9be}, // jade inlet
    {0x302a58,0x5d468d,0x9b85cd,0xd2bce3,0xf1dfdc}, // lilac silk
    {0x4a2d46,0x894565,0xc96a78,0xf3b695,0xffdfae}, // rosewood
    {0x152947,0x38477b,0x6e8ac8,0x9ed2ec,0xd8e9df}, // blue hour
    {0x243b3c,0x496b63,0x91aa87,0xd1d3a9,0xf7dfbf}, // fresh chlorophyll
    {0x352d4e,0x694e77,0xb780a0,0xeab6bd,0xf4dcc4}  // mulberry
};
static Palette palette(int k){
    Palette p{};for(int i=0;i<5;i++){auto c=swatches[unsigned(k)%colorsets][i];p[i]={float(c>>16),float((c>>8)&255),float(c&255)};}return p;
}
static float ease(float t){t=std::clamp(t,0.f,1.f);return t*t*(3-2*t);}
static Palette blend(const Palette&a,const Palette&b,float t){Palette p{};for(int i=0;i<5;i++)p[i]={a[i].r+(b[i].r-a[i].r)*t,a[i].g+(b[i].g-a[i].g)*t,a[i].b+(b[i].b-a[i].b)*t};return p;}
static constexpr unsigned fade173[]={3600,1800,900,450,225},flow173[]={56000,28000,14000,7000,3500};
static int count173(const Look173& s){return s.pattern==Pattern::paint?s.art.count:s.custom?s.count:colorsets;}
static RGBf tint180(unsigned c){return {float(c>>16),float((c>>8)&255),float(c&255)};}
using ArtInks180=std::array<RGBf,maxSpots180>;
static ArtInks180 inks180(const Art180& c,int phase=0){
    ArtInks180 z{};for(int i=0;i<c.count;++i)z[i]=tint180(c.spots[(i+phase)%c.count].rgb);return z;
}
static ArtInks180 morphArt180(const ArtInks180& from,const ArtInks180& to,int count,float t){
    ArtInks180 z{};
    for(int i=0;i<count;++i){const float d=count>1?.24f*i/(count-1):0.f;const float u=ease((t-d)/.76f);
        z[i]={from[i].r+(to[i].r-from[i].r)*u,from[i].g+(to[i].g-from[i].g)*u,from[i].b+(to[i].b-from[i].b)*u};}
    return z;
}
struct LensArtSpot180 {float x,y,invRadius,softLow,softRecip;RGBf c;};
static std::array<LensArtSpot180,maxSpots180> lensArt180(const Art180& c,const ArtInks180& a,float angle) {
    std::array<LensArtSpot180,maxSpots180> v{};
    for(int i=0;i<c.count;++i){
        const auto& p=c.spots[i];
        const float phase=i*1.67f,q=angle+phase,amp=std::min(.043f,p.radius*.000085f);
        const float x=p.x*.001f+(angle!=0.f?amp*(std::sin(q)-std::sin(phase)):0.f);
        const float y=p.y*.001f+(angle!=0.f?amp*.73f*(std::cos(q+i*.42f)-std::cos(phase+i*.42f)):0.f);
        const float low=1.f-p.soft*.01f;
        v[i]={x,y,1.f/(p.radius*.001f),low*low,1.f/(1.f-low*low),a[i]};
    }
    return v;
}
static uint32_t finishArt180(RGBf c,int x,int y){
    uint32_t h=(uint32_t(x)*73856093u)^(uint32_t(y)*19349663u);
    const float d=float((h^(h>>11))&127)/127.f-.5f;
    const auto channel=[&](float v){return uint32_t(std::clamp(int(v+d+.5f),0,255));};
    return 0xff000000u|(channel(c.r)<<16)|(channel(c.g)<<8)|channel(c.b);
}
static uint32_t sampleArt180(RGBf base,const std::array<LensArtSpot180,maxSpots180>& spots,int n,float x,float y,float ax,float ay,int px,int py){
    float visible=1.f;RGBf ink{};float a=0;
    for(int i=0;i<n;++i){
        const auto& s=spots[i];const float dx=(x-s.x)*ax*s.invRadius,dy=(y-s.y)*ay*s.invRadius,d=dx*dx+dy*dy;
        if(d>=1.f)continue;
        // Smoothstep in squared-distance space. It stays continuous at the borders and costs no sqrt/exp per pixel.
        const float f=1.f-ease((d-s.softLow)*s.softRecip);
        const float w=f*(.54f+.44f*f);
        visible*=1.f-w;
        ink.r+=s.c.r*w;ink.g+=s.c.g*w;ink.b+=s.c.b*w;a+=w;
    }
    if(a>0.f){const float scale=(1.f-visible)/a;ink={base.r*visible+ink.r*scale,base.g*visible+ink.g*scale,base.b*visible+ink.b*scale};}
    else ink=base;
    return finishArt180(ink,px,py);
}
static void rasterArt180(uint32_t* b,int w,int h,const Art180& c,const ArtInks180& a,float angle,float aspect=1.f){
    const auto lens=lensArt180(c,a,angle);const auto base=tint180(c.base);
    const float ax=std::max(1.f,aspect),ay=std::max(1.f,1.f/aspect);
    for(int y=0;y<h;++y)for(int x=0;x<w;++x)b[y*w+x]=sampleArt180(base,lens,c.count,
        (x+.5f)/w,(y+.5f)/h,ax,ay,x,y);
}

static Palette palette173(const Look173& s,int index){
    if(!s.custom)return palette(index);
    Palette out{};
    auto tone=[&](int i){unsigned c=s.rgb[(i+index)%s.count];return RGBf{float(c>>16),float((c>>8)&255),float(c&255)};};
    for(int i=0;i<5;++i){const int pos=i*(s.count-1),lo=pos/4,hi=std::min(lo+1,s.count-1);
        auto a=tone(lo),b=tone(hi);const float t=(pos%4)*.25f;
        out[i]={a.r+(b.r-a.r)*t,a.g+(b.g-a.g)*t,a.b+(b.b-a.b)*t};}
    return out;
}
static Palette morph173(const Palette&a,const Palette&b,float t,bool custom){
    if(!custom)return blend(a,b,ease(t));
    Palette p{};
    // Stagger the tint stops slightly so two opposing hues do not collapse into a plain grey tile halfway through.
    for(int i=0;i<5;++i){float u=ease(t*1.25f-i*.0625f);
        p[i]={a[i].r+(b[i].r-a[i].r)*u,a[i].g+(b[i].g-a[i].g)*u,a[i].b+(b[i].b-a[i].b)*u};}
    return p;
}
struct Gradient {
    static constexpr uint32_t idle=UINT32_MAX,frame=42,fade=900,flow=14000;
    bool seen=false,active=false,autoOn=false,drifting=false,paused=false;int dest=0;
    uint64_t hiddenAt=0;
    // At 75 Hz, render on alternate refreshes (26/27 ms, anchored to the origin);
    // at 60 Hz this is 30 fps. No whole-board invalidation and no frame job while hidden.
    static uint64_t nextFrame(uint64_t origin,uint64_t lastSample,unsigned hz){
        hz=std::clamp(hz?hz:60u,24u,360u);
        const uint64_t period=1000ull*((hz+44)/45);
        const uint64_t elapsed=lastSample>=origin?lastSample-origin:0;
        const uint64_t i=elapsed*hz/period+1;
        return origin+(i*period+hz-1)/hz;
    }
    uint64_t since=0,next=0,last=0,driftSince=0,driftFrame=0;uint32_t duration=fade;
    float angle=0;
    Palette current=palette(0),from=current,to=current;
    ArtInks180 paint{},paintFrom{},paintTo{};
    void reset(int k,const Look173& style){
        dest=k%count173(style);current=from=to=palette173(style,dest);paint=paintFrom=paintTo=inks180(style.art,dest);
        since=next=last=driftSince=driftFrame=0;angle=0;drifting=active=seen=autoOn=paused=false;hiddenAt=0;
    }
    void go(int k,uint64_t now,bool anim,uint32_t speed,const Look173& style){
        duration=speed;dest=k;from=current;to=palette173(style,k);paintFrom=paint;paintTo=inks180(style.art,k);
        since=now;last=now;active=anim;if(!anim){current=to;paint=paintTo;}
    }
    void tap(uint64_t now,bool anim,const Look173& style){go((dest+1)%count173(style),now,anim,fade173[style.speed],style);}
    bool step(uint64_t now,bool visible,bool motion,Motion mode,int secs,const Look173& style,unsigned hz=60){
        // Freeze both independent timelines. Uncovering a tile must not jump to the
        // next palette or reset the orientation of its drawing to the origin.
        if(!visible){if(seen&&!paused){hiddenAt=now;paused=true;}return false;}
        bool change=false;
        if(paused){const auto gap=now>=hiddenAt?now-hiddenAt:0;
            if(active){since+=gap;last+=gap;}if(autoOn)next+=gap;
            if(drifting){driftSince+=gap;driftFrame+=gap;}paused=false;change=true;}
        if(!seen){seen=true;next=now+uint64_t(secs)*1000;change=true;}
        if(!motion){if(active||drifting){current=to;paint=paintTo;active=drifting=false;angle=0;change=true;}autoOn=false;return change;}
        if(mode!=Motion::tap&&!autoOn){autoOn=true;next=mode==Motion::flow?now:now+uint64_t(secs)*1000;}
        if(mode==Motion::tap)autoOn=false;
        if(!active&&autoOn&&now>=next){
            const auto dt=mode==Motion::flow?flow173[style.speed]:fade173[style.speed];
            go((dest+1)%count173(style),now,true,dt,style);
            next=now+(mode==Motion::flow?dt:uint64_t(secs)*1000);change=true;
        }
        if(active && now>=nextFrame(since,last,hz)){
            float t=float(now-since)/float(duration);
            current=morph173(from,to,t,style.custom);paint=morphArt180(paintFrom,paintTo,style.art.count,t);
            active=t<1.f;last=now;change=true;
        }
        if(style.art.drift){
            if(!drifting){driftSince=now;driftFrame=now;drifting=true;angle=0;}
            if(now>=nextFrame(driftSince,driftFrame,hz)){const auto period=uint64_t(flow173[style.speed])*2;
                angle=float((now-driftSince)%period)*6.28318530718f/float(period);driftFrame=now;change=true;}
        }
        return change;
    }
    uint32_t delay(uint64_t now,bool visible,bool motion,Motion mode,const Look173& style,unsigned hz=60) const{
        if(!visible||!motion)return idle;
        if(!seen||paused)return 0;
        uint64_t due=active?nextFrame(since,last,hz):mode==Motion::tap?~uint64_t(0):next;
        if(style.art.drift)due=std::min(due,drifting?nextFrame(driftSince,driftFrame,hz):now);
        return uint32_t(due<=now?0:std::min<uint64_t>(idle,due-now));
    }
};
// Interlaced bands: weights computed just once per raster size, not per animation frame.
static std::array<float,5> materialStops203(float field){
    // Gently strengthen shapes in the middle tones without clipping the ink and
    // pearl ends. The same field drives the editor, uncovered cards, and drift.
    const float s=std::clamp(field,0.f,1.f);
    const float v=std::min(3.999999f,4.f*(s+.68f*(ease(s)-s)));
    const int lo=int(v);const float t=v-lo;
    // A little linear light across swatch boundaries avoids broad flat shelves.
    const float f=t+.60f*(ease(t)-t);std::array<float,5> out{};
    out[lo]=1-f;out[lo+1]=f;return out;
}
static std::array<float,5> weights(float x,float y){
    float w=std::sin(4.0f*x+1.65f*y-.55f),s=std::sin(2.6f*y-2.2f*x+1.f);
    float v=.17f+.55f*x+.20f*(1.f-y)+.17f*w-.23f*s+.18f*std::sin(4.8f*y+2.8f*x);
    return materialStops203(v);
}
// Both additional drawings use continuous scalar fields (no stroked outlines or repeating tile seams).
// Trigonometry is evaluated when the cached field changes, never on a steady animation frame.
static std::array<float,5> weights173(float x,float y,Pattern pattern){
    if(pattern==Pattern::silk)return weights(x,y);
    float v;
    if(pattern>=Pattern::dune){
        // Nine different materials, deliberately expressed as continuous fields.
        // Generated on cache miss only; the motion path interpolates this field.
        const float u=x-.5f,t=y-.5f;
        const auto band=[](float d,float spread){return std::exp(-d*d/(spread*spread));};
        const auto ripple=[](float f){return .5f+.5f*std::cos(f);};
        switch(pattern){
        case Pattern::dune:{float h=y-.13f*std::sin(x*3.8f-.48f)-.17f*x;
            v=.12f+.42f*(1.f-y)+.34f*band(h-.48f,.12f)+.21f*band(h-.68f,.13f)-.13f*band(h-.57f,.048f);break;}
        case Pattern::orbit:{float X=(x-.61f)*.96f,Y=y-.46f;
            float rad=std::sqrt(X*X+Y*Y);float q=.78f*X+.61f*Y,z=-.61f*X+.78f*Y;
            float ellipse=std::sqrt(q*q+z*z*4.3f);
            v=.08f+.32f*(1-rad)+.51f*band(rad-.27f,.095f)+.37f*band(ellipse-.51f,.065f);break;}
        case Pattern::prism:{float A=x+.55f*y,B=y-.60f*x;
            v=.10f+.19f*y+.28f*ease((A-.56f)*3.2f)+.26f*band(B-.16f,.12f)+.21f*band(A-.88f,.074f)-.15f*ease((B-.32f)*6.f);break;}
        case Pattern::petal:{
            // Thin translucent contours around seven overlapping petals.
            float ribbons=0,light=0;
            for(int j=0;j<7;++j){
                const float a=-.8f+.27f*j,X=x-(60+6*j)/152.f,Y=y-(107-3*j)/152.f;
                const float px=(X*std::cos(a)+Y*std::sin(a))/.645f,py=(Y*std::cos(a)-X*std::sin(a))/.219f;
                const float d=px*px+py*py;
                ribbons+=1-ease((d-.84f)*6.f);light+=band(d-1,.057f);
            }
            v=.07f+.36f*(1.f-y)+.18f*x+.043f*ribbons+.18f*light;break;}
        case Pattern::contours:{float X=.99f*u+.28f*t,Y=1.20f*t-.17f*u;
            float r=std::sqrt(X*X+Y*Y)+.046f*std::sin(x*7.f+y*3.f)+.07f*x;
            v=.14f+.42f*(1.f-r)+.26f*ripple(r*35.f)+.14f*ripple(r*19.f-.6f);break;}
        case Pattern::caustic:{float A=std::sin(5.4f*x+1.4f*std::sin(3.8f*y)),B=std::cos(5.8f*y+1.1f*std::sin(4.5f*x));
            v=.11f+.30f*(1-y)+.39f*band(A-B,.36f)+.16f*band(A+.72f*B,.48f);break;}
        case Pattern::folds:{float q=.85f*x+.48f*y+.10f*std::sin(4*y+.8f)+.04f*std::sin(5*x);
            v=.12f+.24f*(1-y)+.40f*ripple(14*q+.9f)+.14f*ripple(28*q+1.19f)+.09f*x;break;}
        case Pattern::gate:{float X=(x-.51f)*1.13f,delta=y-.58f,Y=std::min(0.f,delta);
            float r=std::sqrt(X*X+Y*Y);
            v=.08f+.21f*(1.f-y)+.25f*band(r-.19f,.065f)+.45f*band(r-.33f,.081f)+.15f*band(r-.48f,.06f);break;}
        default:{float a=.50f+.16f*std::sin(5*x-.8f),b=a-.32f*(1-ease((x-.19f)*1.8f));
            v=.11f+.22f*x+.17f*(1-y)+.36f*band(y-a,.074f)+.30f*band(y-b,.101f);break;}
        }
    }
    else if(pattern==Pattern::waves){
        const float coast=y+-.115f*std::sin(5.2f*x+.31f)+.43f*x;
        const float crest=.5f+.5f*std::cos(21.3f*coast-1.6f);
        v=.06f+.18f*(1.f-y)+.47f*crest+.21f*crest*crest+.06f*x;
    }else{
        const float bend=.62f+.14f*std::sin(4.5f*x-.9f)-.15f*x;
        const float dx=y-bend, width=.055f+.065f*(.5f+.5f*std::sin(3.4f*x+.8f));
        const float ridge=std::exp(-dx*dx/(width*width));
        const float lower=std::exp(-std::abs(dx+.16f)*5.5f);
        const float rays=.5f+.5f*std::sin(21.f*x+5.f*y+.8f*std::sin(8.f*x));
        v=.035f+.13f*(1-y)+.04f*x+.62f*ridge+.28f*lower*(.42f+.58f*rays);
    }
    return materialStops203(v);
}
// Orientation-preserving, edge-anchored warp: zero at phase 0, continuously
// periodic. Sine/cosine are evaluated once per frame, outside the pixel loop.
struct Drift19{float a,b;
  explicit Drift19(float phase):a(.123f*std::sin(phase)),b(.084f*(1.f-std::cos(phase))){}
  void map(float& x,float& y)const{float X=x,Y=y;
    x=std::clamp(X+4*X*(1-X)*(a*(.36f+.64f*Y)+b*(Y-.45f)),0.f,1.f);
    y=std::clamp(Y+4*Y*(1-Y)*(b*(.28f+.50f*X)-a*(X-.50f)),0.f,1.f);}
};
static uint32_t pixel(const Palette&p,const std::array<float,5>&w,int x,int y){
    RGBf c{};for(int i=0;i<5;i++){c.r+=p[i].r*w[i];c.g+=p[i].g*w[i];c.b+=p[i].b*w[i];}
    uint32_t h=(uint32_t(x)*73856093u)^(uint32_t(y)*19349663u);float d=float((h^(h>>11))&127)/127.f-.5f;
    const auto channel=[&](float v){return uint32_t(std::clamp(int(v+d+.5f),0,255));};
    return 0xff000000u|(channel(c.r)<<16)|(channel(c.g)<<8)|channel(c.b);
}
}

// Concatenate after WidgetSensors closes. All public calls run on the existing widget UI worker.
namespace LocalDelight17 {
// Slot 0 owns the old events/tasks+gradient blob. Extra slots have solely their
// own bounded local state and file-free render clocks, indexed by append-only Kind.
static std::array<Prefs,3> prefSlots19{};static std::array<Gradient,3> gradSlots19{};
static uint64_t revision=1;static std::array<uint64_t,3> inkSlots19{1,1,1};
static constexpr const wchar_t* extraGradientKey19[]={nullptr,L"Studio19.Gradient2",L"Studio19.Gradient3"};
static constexpr const wchar_t* keys201[]={L"mdw201.delight.v4",L"Studio201.Gradient2",L"Studio201.Gradient3"};
static constexpr int safeSlot19(int slot){return slot>=0&&slot<3?slot:0;}

static Tasks202::Data taskData202;
static unsigned long long taskGeneration202=1,taskPop202=0;
static int taskPage202=0;
static constexpr const wchar_t* taskKey202=L"Studio202.Tasks";
static bool saveTasks202(const Tasks202::Data& d){auto raw=Tasks202::pack(d);if(raw.empty()||!Wh_SetStringValue(taskKey202,raw.c_str()))return false;
    taskData202=d;++taskGeneration202;++revision;return true;}
static constexpr const wchar_t* storeKey=L"mdw17.delight.v3",*legacyKey173=L"mdw17.delight.v1",*legacyKey180=L"mdw17.delight.v2";
static void load(){
    wchar_t b[1100]{};Prefs p;
    // Catalogue defaults only. A decoded local drawing always wins.
    p.look.pattern=Pattern::waves;p.seed=1;
    for(auto key:{L"mdw201.delight.v4",storeKey,legacyKey180,legacyKey173}){b[0]=0;
        if(Wh_GetStringValue(key,b,1100)&&decode(b,p))break;
    }
    taskData202=Tasks202::migrate(p);
    wchar_t tb[902]{};if(Wh_GetStringValue(taskKey202,tb,std::size(tb)))Tasks202::unpack(tb,taskData202);
    taskPage202=0;taskPop202=0;++taskGeneration202;
    prefSlots19[0]=p;for(int slot=1;slot<3;++slot){Prefs extra;extra.seed=slot==1?0:3;
      extra.look.pattern=slot==1?Pattern::aurora:Pattern::petal;b[0]=0;
      for(auto key:{keys201[slot],extraGradientKey19[slot]})if(Wh_GetStringValue(key,b,1100)&&decode(b,extra))break;prefSlots19[slot]=std::move(extra);}
    for(int slot=0;slot<3;++slot){const auto& v=prefSlots19[slot];gradSlots19[slot].reset(v.seed,v.look);++inkSlots19[slot];}++revision;
}
static bool commit(const Prefs&p,int slot=0){
    if(slot<0||slot>=3)return false;
    if(!valid(p))return false;
    auto s=encode(p);if(s.empty()||!Wh_SetStringValue(keys201[slot],s.c_str()))return false;
    prefSlots19[slot]=p;++revision;return true;
}
static bool step(uint64_t ms,bool visible,bool motion,int slot=0,unsigned hz=60){
    slot=safeSlot19(slot);auto& grad=gradSlots19[slot];const auto& prefs=prefSlots19[slot];
    const bool b=grad.step(ms,visible,motion,count173(prefs.look)<2?Motion::tap:prefs.mode,prefs.seconds,prefs.look,hz);
    if(b)++inkSlots19[slot];
    return b;
}
static uint32_t delay(uint64_t ms,bool visible,bool motion,int slot=0,unsigned hz=60){slot=safeSlot19(slot);auto& grad=gradSlots19[slot];const auto& prefs=prefSlots19[slot];return grad.delay(ms,visible,motion,count173(prefs.look)<2?Motion::tap:prefs.mode,prefs.look,hz);}
static bool activate(Face f,float x,float y,uint64_t ms,bool motion,int slot=0){
    slot=f==Face::gradient?safeSlot19(slot):0;const auto& prefs=prefSlots19[slot];auto& grad=gradSlots19[slot];
    if(!(x>=0.f&&x<152.f&&y>=0.f&&y<152.f))return false;
    Prefs p=prefs;
    if(f==Face::gradient){if(count173(p.look)<2)return false;p.seed=(grad.dest+1)%count173(p.look);if(!commit(p,slot))return false;grad.tap(ms,motion,p.look);++inkSlots19[slot];return true;}

    return false;
}
static Date dateOf(const SYSTEMTIME&t){return {t.wYear,t.wMonth,t.wDay};}
static Solar fromWeather(long long epoch){
    auto w=WidgetSensors::weather();
    // Never use coordinates from a disabled/absent/stale sensor. No new requests.
    return solar(w.solarLat,w.solarLon,epoch,w.stamp>0 && w.stamp<=epoch+1200 && w.stamp>=epoch-5400);
}
static std::wstring duration(double seconds){int m=std::max(0,int(std::lround(seconds/60)));return std::to_wstring(m/60)+L" ч "+std::to_wstring(m%60)+L" мин";}
static std::wstring solarMain(const Solar& s){
    return s.state==Solar::missing?L"Нет данных":s.state==Solar::polarDay?L"Полярный день":s.state==Solar::polarNight?L"Полярная ночь":duration(s.set-s.rise);
}
static std::wstring solarSub(const Solar&s,long long epoch){
    if(s.state==Solar::missing)return L"Нужны данные погоды";
    if(s.state==Solar::polarDay)return L"Солнце не заходит";
    if(s.state==Solar::polarNight)return L"Солнце не восходит";
    if(epoch<s.rise)return L"До восхода "+duration(s.rise-epoch);
    if(s.above)return L"До заката "+duration(s.set-epoch);
    return L"Солнце зашло";
}
static std::wstring summary(Face f,const SYSTEMTIME&t,long long epoch,int slot=0){
    const auto& prefs=prefSlots19[f==Face::gradient?safeSlot19(slot):0];
    if(f==Face::gradient)return prefs.mode==Motion::tap?L"Смена цвета по нажатию":prefs.mode==Motion::flow?L"Плавная смена цветов":L"Смена каждые "+std::to_wstring(prefs.seconds)+L" с";
    if(f==Face::event){auto c=remaining(prefs,dateOf(t));if(!c.set)return L"Выберите дату в редакторе";return (prefs.title.empty()?L"Событие":prefs.title)+L": "+(c.days==0?L"сегодня":std::to_wstring(std::abs(c.days))+L" "+daysWord(c.days)+(c.days<0?L" назад":L" до события"));}
    if(f==Face::tasks){const auto& d=taskData202;auto [done,total]=Tasks202::score(d);return total?L"Выполнено "+std::to_wstring(done)+L" из "+std::to_wstring(total):L"Добавьте дела в редакторе";}
    const auto s=fromWeather(epoch);return WidgetSensors::city()+L". "+solarMain(s)+L". "+solarSub(s,epoch)+(s.state==Solar::missing?L"":L". По расчёту");
}
static constexpr const wchar_t* palNames[colorsets]={L"Северный прилив",L"Абрикосовый закат",L"Нефрит",L"Сиреневый шёлк",L"Розовое дерево",L"Синий час",L"Шалфей",L"Шелковица"};
static const wchar_t* labelFor(Face f){
    switch(f){case Face::gradient:return L"Градиент";case Face::event:return L"До события";case Face::tasks:return L"Дела";default:return L"Световой день";}
}
struct Editing {
    static constexpr int side=144;
    Face face;int slot=0;Tasks202::Data tasks;int page202=0;uint64_t taskRev202=0;Look173 draft;std::array<COLORREF,16> colorMemory{};bool choosing=false;
    ArtHistory180 history{};Art180 gesture{},sliderBefore{};int selected=0,dragX=0,dragY=0,slider=0;
    bool dragging=false,playing=false,lookDirty=true,openPaint=false;uint64_t previewSince=0;
    std::array<uint32_t,side*side> bitmap{};
};
static COLORREF winColor173(unsigned v){return RGB(BYTE(v>>16),BYTE(v>>8),BYTE(v));}
static unsigned rgb173(COLORREF v){return unsigned(GetRValue(v))<<16|unsigned(GetGValue(v))<<8|GetBValue(v);}
static constexpr int canvasId180=126,nodesId180=180,radiusId180=181,softId180=182,nodeColorId180=183,
    baseColorId180=184,addId180=185,removeId180=186,undoId180=187,redoId180=188,driftId180=189,playId180=190,presetId180=191,
    radiusLabel180=192,softLabel180=193,keyHelp180=194,areaTitle180=195,artTimer180=8256;
static RECT canvasRect180(HWND h){
    RECT r{};GetClientRect(h,&r);
    const int pad=std::max(9,MulDiv(11,int(GetDpiForWindow(h)),96));InflateRect(&r,-pad,-pad);
    const int edge=std::min(r.right-r.left,r.bottom-r.top),mx=(r.right+r.left)/2,my=(r.bottom+r.top)/2;
    return {mx-edge/2,my-edge/2,mx-edge/2+edge,my-edge/2+edge};
}
static int project180(int t,int a,int b){return a+MulDiv(t,std::max(1,b-a-1),1000);}
static int unproject180(int t,int a,int b){return std::clamp(MulDiv(t-a,1000,std::max(1,b-a-1)),0,1000);}
static POINT view180(const Spot180& s,const RECT&r){return {project180(s.x,r.left,r.right),project180(s.y,r.top,r.bottom)};}
static bool allowPreview180(){
    BOOL a=FALSE;HIGHCONTRASTW hc{sizeof(hc)};
    return SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION,0,&a,0)&&a&&
        (!SystemParametersInfoW(SPI_GETHIGHCONTRAST,sizeof(hc),&hc,0)||!(hc.dwFlags&HCF_HIGHCONTRASTON));
}
static void pausePreview180(HWND h,Editing& e){e.playing=false;KillTimer(h,artTimer180);}
static void paintCounter180(HWND h,Editing& e){
    auto s=L"Пятна · "+std::to_wstring(e.draft.art.count)+L"/"+std::to_wstring(maxSpots180);
    SetDlgItemTextW(h,areaTitle180,s.c_str());
}
static void syncArtValues180(HWND h,Editing&e){
    // Rebuild only when the set changes, never during a mouse drag or while the native combo is open.
    const auto& a=e.draft.art;e.selected=std::clamp(e.selected,0,a.count-1);
    auto hList=GetDlgItem(h,nodesId180);
    if(int(SendMessageW(hList,CB_GETCOUNT,0,0))!=a.count){
        SendMessageW(hList,CB_RESETCONTENT,0,0);
        for(int i=0;i<a.count;++i){auto s=L"Пятно "+std::to_wstring(i+1);SendMessageW(hList,CB_ADDSTRING,0,(LPARAM)s.c_str());}
    }
    SendMessageW(hList,CB_SETCURSEL,e.selected,0);
    const auto& p=a.spots[e.selected];
    SendDlgItemMessageW(h,radiusId180,TBM_SETPOS,TRUE,p.radius/10);
    SendDlgItemMessageW(h,softId180,TBM_SETPOS,TRUE,p.soft);
    const auto r=L"Размер пятна: "+std::to_wstring(p.radius/10)+L"%",s=L"Мягкость краёв: "+std::to_wstring(p.soft)+L"%";
    SetDlgItemTextW(h,radiusLabel180,r.c_str());SetDlgItemTextW(h,softLabel180,s.c_str());
    const auto nc=L"Цвет: "+hex173(p.rgb),bc=L"Фон: "+hex173(a.base);
    SetDlgItemTextW(h,nodeColorId180,nc.c_str());SetDlgItemTextW(h,baseColorId180,bc.c_str());
    CheckDlgButton(h,driftId180,a.drift?BST_CHECKED:BST_UNCHECKED);
    EnableWindow(GetDlgItem(h,playId180),a.drift&&allowPreview180());
    SetDlgItemTextW(h,playId180,e.playing?L"Остановить":L"Показать движение");
    EnableWindow(GetDlgItem(h,undoId180),e.history.np>0);EnableWindow(GetDlgItem(h,redoId180),e.history.nf>0);
    EnableWindow(GetDlgItem(h,addId180),a.count<maxSpots180);EnableWindow(GetDlgItem(h,removeId180),a.count>1);
    int recipe=0;for(int i=0;i<int(std::size(artNames181));++i)if(a==recipe181(i)){recipe=i+1;break;}
    SendDlgItemMessageW(h,presetId180,CB_SETCURSEL,recipe,0);
    paintCounter180(h,e);
}
static const int paintingControls180[]={nodesId180,radiusId180,softId180,nodeColorId180,baseColorId180,addId180,removeId180,undoId180,redoId180,presetId180,radiusLabel180,softLabel180,keyHelp180,areaTitle180};
static void repaintCanvas180(HWND h){if(auto c=GetDlgItem(h,canvasId180))InvalidateRect(c,nullptr,FALSE);}
static void afterArt180(HWND h,Editing&e){e.lookDirty=true;syncArtValues180(h,e);repaintCanvas180(h);}
static void informCanvas180(HWND h,Editing&e){
    HWND c=GetDlgItem(h,canvasId180);if(!c)return;
    const auto& p=e.draft.art.spots[e.selected];
    auto s=L"Холст. Пятно "+std::to_wstring(e.selected+1)+L". X "+std::to_wstring(p.x/10)+L"%, Y "+std::to_wstring(p.y/10)+L"%. Стрелки перемещают, Insert добавляет, Delete удаляет.";
    SetWindowTextW(c,s.c_str());
    if(GetFocus()==c)NotifyWinEvent(EVENT_OBJECT_NAMECHANGE,c,OBJID_CLIENT,CHILDID_SELF);
}
static bool chooseArt180(HWND h,Editing&e,unsigned& color){
    if(e.choosing)return false;
    CHOOSECOLORW cc{};cc.lStructSize=sizeof(cc);cc.hwndOwner=h;cc.lpCustColors=e.colorMemory.data();
    cc.rgbResult=winColor173(color);cc.Flags=CC_RGBINIT|CC_FULLOPEN|CC_SOLIDCOLOR;
    e.choosing=true;const bool picked=ChooseColorW(&cc)!=FALSE;e.choosing=false;
    if(!picked||!IsWindow(h))return false;
    const auto v=rgb173(cc.rgbResult);if(v==color)return false;color=v;return true;
}
static bool undoArt180(HWND h,Editing&e,bool redo){
    if(e.draft.pattern!=Pattern::paint||e.dragging||e.choosing||e.slider)return false;
    if(redo?!e.history.nf:!e.history.np)return false;
    pausePreview180(h,e);
    if(!(redo?e.history.redo(e.draft.art):e.history.undo(e.draft.art)))return false;
    afterArt180(h,e);informCanvas180(h,e);return true;
}
static void caption201(Graphics&,RectF,const std::wstring&);
static void paintGradientCanvas180(HWND c,HWND h,Editing&e,HDC dc){
    RECT rc{};GetClientRect(c,&rc);FillRect(dc,&rc,GetSysColorBrush(COLOR_3DFACE));
    const auto r=canvasRect180(c);if(IsRectEmpty(&r))return;
    if(e.lookDirty){
        const auto look=e.draft;constexpr int n=Editing::side;
        float a=0;
            if(e.playing){const uint64_t dt=GetTickCount64()-e.previewSince,period=uint64_t(flow173[look.speed])*2;
                a=float(dt%period)*6.28318530718f/float(period);}
        if(look.pattern==Pattern::paint){
            rasterArt180(e.bitmap.data(),n,n,look.art,inks180(look.art),a);
        }else{
            const int seed=std::clamp(int(SendDlgItemMessageW(h,103,CB_GETCURSEL,0,0)),0,colorsets-1);
            const auto p=palette173(look,look.custom?0:seed);
            const Drift19 warp(a);
            for(int y=0;y<n;y++)for(int x=0;x<n;x++){
                float xx=(x+.5f)/n,yy=(y+.5f)/n;if(look.art.drift&&a!=0)warp.map(xx,yy);
                e.bitmap[y*n+x]=pixel(p,weights173(xx,yy,look.pattern),x,y);}
        }
        // Antialiased premultiplied round-rect mask, independent of GDI+ clip antialias behavior.
        const float radius=Editing::side*.168f;
        for(int y=0;y<n;y++)for(int x=0;x<n;x++){
            const float dx=std::max(0.f,radius-std::min(x+.5f,n-x-.5f)),dy=std::max(0.f,radius-std::min(y+.5f,n-y-.5f));
            if(dx==0.f||dy==0.f)continue;
            const auto k=unsigned(std::clamp(radius+.5f-std::sqrt(dx*dx+dy*dy),0.f,1.f)*255.f+.5f);
            const auto col=e.bitmap[y*n+x];
            e.bitmap[y*n+x]=(k<<24)|((((col>>16)&255)*k+127)/255<<16)|((((col>>8)&255)*k+127)/255<<8)|((col&255)*k+127)/255;
        }
        e.lookDirty=false;
    }
    Graphics g(dc);
    g.SetSmoothingMode(SmoothingModeAntiAlias);g.SetInterpolationMode(InterpolationModeHighQualityBilinear);
    g.SetPixelOffsetMode(PixelOffsetModeHalf);
    Bitmap bitmap(Editing::side,Editing::side,Editing::side*4,PixelFormat32bppPARGB,(BYTE*)e.bitmap.data());
    if(bitmap.GetLastStatus()==Ok){
        ImageAttributes attrs;attrs.SetWrapMode(WrapModeTileFlipXY);
        g.DrawImage(&bitmap,RectF(float(r.left),float(r.top),float(r.right-r.left),float(r.bottom-r.top)),
            0.f,0.f,float(Editing::side),float(Editing::side),UnitPixel,&attrs);
    }
    caption201(g,RectF(float(r.left),float(r.top),float(r.right-r.left),float(r.bottom-r.top)),e.draft.caption);
    if(e.draft.pattern==Pattern::paint&&!e.playing){
        const float dpi=float(GetDpiForWindow(c))/96.f;
        for(int i=0;i<e.draft.art.count;++i){const auto& s=e.draft.art.spots[i];const auto p=view180(s,r);
            const float radius=(i==e.selected?9.f:6.5f)*dpi;const float xx=float(p.x),yy=float(p.y);
            SolidBrush edgeDark(Color(225,11,15,20)),edgeBright(Color(253,253,254,255));
            SolidBrush fill(Color(255,BYTE(s.rgb>>16),BYTE(s.rgb>>8),BYTE(s.rgb)));
            g.FillEllipse(&edgeDark,xx-radius-1.6f*dpi,yy-radius-1.6f*dpi,(2*radius+3.2f*dpi),(2*radius+3.2f*dpi));
            g.FillEllipse(&edgeBright,xx-radius,yy-radius,2*radius,2*radius);
            g.FillEllipse(&fill,xx-radius+2*dpi,yy-radius+2*dpi,2*radius-4*dpi,2*radius-4*dpi);
            if(i==e.selected){
                Pen tick(Color(225,15,18,24),1.2f*dpi);
                g.DrawLine(&tick,xx-3*dpi,yy,xx+3*dpi,yy);g.DrawLine(&tick,xx,yy-3*dpi,xx,yy+3*dpi);}
        }
    }
    g.Flush(FlushIntentionSync);
    if(GetFocus()==c){InflateRect(&rc,-2,-2);DrawFocusRect(dc,&rc);}
}
static void stopDrag180(HWND c,HWND h,Editing&e,bool apply){
    if(!e.dragging)return;
    e.dragging=false;
    if(e.draft.art!=e.gesture){
        if(apply)e.history.record(e.gesture);else e.draft.art=e.gesture;
    }
    if(GetCapture()==c)ReleaseCapture();
    afterArt180(h,e);informCanvas180(h,e);
}
static void changeArt180(HWND h,Editing&e,int cmd){
    if((e.draft.pattern!=Pattern::paint&&cmd!=driftId180)||e.dragging||e.choosing)return;
    auto& a=e.draft.art;const auto before=a;
    pausePreview180(h,e);
    switch(cmd){
    case addId180:{const int offset=(a.count%5-2)*40;if(addArt180(a,500+offset,500-offset))e.selected=a.count-1;break;}
    case removeId180:removeArt180(a,e.selected);break;
    case driftId180:a.drift=IsDlgButtonChecked(h,driftId180)==BST_CHECKED;break;
    case nodeColorId180:chooseArt180(h,e,a.spots[e.selected].rgb);break;
    case baseColorId180:chooseArt180(h,e,a.base);break;
    case presetId180:{const int i=int(SendDlgItemMessageW(h,presetId180,CB_GETCURSEL,0,0))-1;
        if(i>=0&&i<int(std::size(artNames181))){a=recipe181(i);e.selected=0;}break;}
    }
    if(a!=before)e.history.record(before);
    afterArt180(h,e);informCanvas180(h,e);
}
static LRESULT CALLBACK canvasProc180(HWND c,UINT m,WPARAM wp,LPARAM lp,UINT_PTR uid,DWORD_PTR ref){
    auto& e=*reinterpret_cast<Editing*>(ref);HWND h=GetParent(c);const bool editable=e.draft.pattern==Pattern::paint;
    switch(m){
    case WM_ERASEBKGND:return TRUE;
    case WM_PAINT:{PAINTSTRUCT ps{};HDC dc=BeginPaint(c,&ps);if(dc)paintGradientCanvas180(c,h,e,dc);EndPaint(c,&ps);return 0;}
    case WM_GETDLGCODE:if(editable)return DLGC_WANTARROWS|((wp==VK_INSERT||wp==VK_DELETE)?DLGC_WANTMESSAGE:0);break;
    case WM_SETFOCUS:case WM_KILLFOCUS:InvalidateRect(c,nullptr,FALSE);break;
    case WM_LBUTTONDOWN:{
        if(!editable)return 0;
        SetFocus(c);pausePreview180(h,e);
        const auto r=canvasRect180(c);if(IsRectEmpty(&r))return 0;
        POINT q{int(short(LOWORD(lp))),int(short(HIWORD(lp)))};
        const auto x=unproject180(q.x,r.left,r.right),y=unproject180(q.y,r.top,r.bottom);
        int nearest=-1;long dst=LONG_MAX;const int hit=MulDiv(15,int(GetDpiForWindow(c)),96);
        for(int i=0;i<e.draft.art.count;++i){const auto p=view180(e.draft.art.spots[i],r);
            const LONG dx=q.x-p.x,dy=q.y-p.y,d=dx*dx+dy*dy;if(d<=hit*hit&&(d<dst||(d==dst&&i==e.selected))){nearest=i;dst=d;}}
        e.gesture=e.draft.art;
        if(nearest>=0)e.selected=nearest;
        else if(PtInRect(&r,q)&&addArt180(e.draft.art,x,y))e.selected=e.draft.art.count-1;
        else{afterArt180(h,e);return 0;}
        auto& node=e.draft.art.spots[e.selected];e.dragX=node.x-x;e.dragY=node.y-y;
        SetCapture(c);e.dragging=GetCapture()==c;
        if(!e.dragging&&e.draft.art!=e.gesture)e.history.record(e.gesture);
        afterArt180(h,e);return 0;
    }
    case WM_MOUSEMOVE:
        if(e.dragging){const auto r=canvasRect180(c);int x=unproject180(int(short(LOWORD(lp))),r.left,r.right),y=unproject180(int(short(HIWORD(lp))),r.top,r.bottom);
            if(moveArt180(e.draft.art,e.selected,x+e.dragX,y+e.dragY)){e.lookDirty=true;repaintCanvas180(h);}return 0;}
        break;
    case WM_LBUTTONUP:if(e.dragging){stopDrag180(c,h,e,true);return 0;}break;
    case WM_CAPTURECHANGED:case WM_CANCELMODE:if(e.dragging){stopDrag180(c,h,e,false);return 0;}break;
    case WM_KEYDOWN:
        if(editable&&!e.dragging){
            if(wp==VK_INSERT||wp==VK_DELETE){changeArt180(h,e,wp==VK_INSERT?addId180:removeId180);return 0;}
            int d=(GetKeyState(VK_SHIFT)&0x8000)?5:20,dx=wp==VK_LEFT?-d:wp==VK_RIGHT?d:0,dy=wp==VK_UP?-d:wp==VK_DOWN?d:0;
            if(dx||dy){pausePreview180(h,e);const auto before=e.draft.art;const auto p=before.spots[e.selected];
                if(moveArt180(e.draft.art,e.selected,p.x+dx,p.y+dy)){e.history.record(before);afterArt180(h,e);informCanvas180(h,e);}return 0;}
        }break;
    case WM_NCDESTROY:RemoveWindowSubclass(c,canvasProc180,uid);break;
    }
    return DefSubclassProc(c,m,wp,lp);
}

static void syncLook173(HWND h,Editing& e){
    int custom=static_cast<int>(SendDlgItemMessageW(h,106,CB_GETCURSEL,0,0));e.draft.custom=custom==1;
    int count=static_cast<int>(SendDlgItemMessageW(h,107,CB_GETCURSEL,0,0));e.draft.count=std::clamp(2+count,2,5);
    int pat=static_cast<int>(SendDlgItemMessageW(h,104,CB_GETCURSEL,0,0));e.draft.pattern=Pattern(std::clamp(pat,0,patternLast201));
    const bool art=e.draft.pattern==Pattern::paint;
    if(!e.draft.art.drift)pausePreview180(h,e);
    for(auto id:paintingControls180)if(auto p=GetDlgItem(h,id))ShowWindow(p,art?SW_SHOW:SW_HIDE);
    for(int id:{103,106,107,120,121,122,123,124,201,202,203,204})if(auto p=GetDlgItem(h,id))ShowWindow(p,art?SW_HIDE:SW_SHOW);
    CheckDlgButton(h,driftId180,e.draft.art.drift?BST_CHECKED:BST_UNCHECKED);EnableWindow(GetDlgItem(h,playId180),e.draft.art.drift&&allowPreview180());
    if(art){syncArtValues180(h,e);informCanvas180(h,e);}
    int speed=static_cast<int>(SendDlgItemMessageW(h,105,CB_GETCURSEL,0,0));e.draft.speed=std::clamp(speed,0,4);
    int seed=static_cast<int>(SendDlgItemMessageW(h,103,CB_GETCURSEL,0,0));seed=std::clamp(seed,0,colorsets-1);
    EnableWindow(GetDlgItem(h,103),!e.draft.custom);EnableWindow(GetDlgItem(h,107),e.draft.custom);
    for(int i=0;i<5;i++){HWND c=GetDlgItem(h,120+i);if(!c)continue;
        EnableWindow(c,e.draft.custom&&i<e.draft.count);
        auto s=L"Цвет "+std::to_wstring(i+1)+L": "+hex173(e.draft.custom?e.draft.rgb[i]:swatches[seed][i]);
        SetWindowTextW(c,s.c_str());InvalidateRect(c,nullptr,FALSE);}
    e.lookDirty=true;repaintCanvas180(h);
}
static bool drawLook173(HWND h,Editing& e,const DRAWITEMSTRUCT& d){
    if(d.CtlID<120||d.CtlID>124)return false;
    const int seed=std::clamp(int(SendDlgItemMessageW(h,103,CB_GETCURSEL,0,0)),0,colorsets-1);
    const int saved=SaveDC(d.hDC);if(!saved)return false;
    {
        const int i=int(d.CtlID)-120;const bool unused=e.draft.custom&&i>=e.draft.count;
        unsigned v=e.draft.custom?e.draft.rgb[i]:swatches[seed][i];
        COLORREF bg=unused?GetSysColor(COLOR_BTNFACE):winColor173(v);
        SetDCBrushColor(d.hDC,bg);FillRect(d.hDC,&d.rcItem,(HBRUSH)GetStockObject(DC_BRUSH));
        auto font=(HFONT)SendMessageW(d.hwndItem,WM_GETFONT,0,0);if(font)SelectObject(d.hDC,font);
        SetBkMode(d.hDC,TRANSPARENT);SetTextColor(d.hDC,unused?GetSysColor(COLOR_GRAYTEXT):
            ((.299*GetRValue(bg)+.587*GetGValue(bg)+.114*GetBValue(bg)>145)?RGB(12,14,18):RGB(255,255,255)));
        RECT r=d.rcItem;auto s=unused?std::wstring(L"—"):hex173(v);
        DrawTextW(d.hDC,s.c_str(),-1,&r,DT_SINGLELINE|DT_CENTER|DT_VCENTER|DT_NOPREFIX);
        FrameRect(d.hDC,&r,GetSysColorBrush(COLOR_3DSHADOW));
        if(d.itemState&ODS_FOCUS){InflateRect(&r,-2,-2);DrawFocusRect(d.hDC,&r);}
    }
    RestoreDC(d.hDC,saved);return true;
}
 static Editing editor{};static HWND window{};
static std::wstring field(HWND h,int id){wchar_t s[128]{};GetDlgItemTextW(h,id,s,128);return s;}
static HWND control(HWND h,const wchar_t* cls,int id,const wchar_t* title,DWORD style,int x,int y,int w,int ht,DWORD ex=0){
    RECT r{x,y,x+w,y+ht};MapDialogRect(h,&r);
    auto c=CreateWindowExW(ex,cls,title,WS_CHILD|WS_VISIBLE|style,r.left,r.top,r.right-r.left,r.bottom-r.top,h,(HMENU)(INT_PTR)id,GetModuleHandleW(nullptr),nullptr);
    if(c)SendMessageW(c,WM_SETFONT,SendMessageW(h,WM_GETFONT,0,0),TRUE);
    return c;
}
static void copyTaskFields202(HWND h,Editing&e){
    for(int n=0;n<3;++n){int i=e.page202*3+n;if(i>=e.tasks.count)break;
        Tasks202::setText(e.tasks,i,field(h,101+n),IsDlgButtonChecked(h,111+n)==BST_CHECKED);}}
static void showTaskFields202(HWND h,Editing&e){const int pages=(e.tasks.count+2)/3;e.page202=std::clamp(e.page202,0,pages-1);
    for(int n=0;n<3;++n){const int i=e.page202*3+n;bool active=i<e.tasks.count;
        auto name=L"Дело "+std::to_wstring(i+1);SetDlgItemTextW(h,121+n,name.c_str());
        SetDlgItemTextW(h,101+n,active?e.tasks.title[i].c_str():L"");
        CheckDlgButton(h,111+n,active&&(e.tasks.checks&(1u<<i))?BST_CHECKED:BST_UNCHECKED);
        for(int id:{101+n,111+n,121+n})ShowWindow(GetDlgItem(h,id),active?SW_SHOW:SW_HIDE);}
    EnableWindow(GetDlgItem(h,134),pages>1);std::wstring cap=L"Стр. "+std::to_wstring(e.page202+1)+L"/"+std::to_wstring(pages)+(pages>1?L"  ›":L"");SetDlgItemTextW(h,134,cap.c_str());}
static INT_PTR CALLBACK editProc(HWND h,UINT m,WPARAM wp,LPARAM lp){
    auto* e=(Editing*)GetWindowLongPtrW(h,DWLP_USER);
    if(m==WM_INITDIALOG){
        e=(Editing*)lp;SetWindowLongPtrW(h,DWLP_USER,(LONG_PTR)e);
        const auto& prefs=prefSlots19[e->slot];std::wstring title=labelFor(e->face);
        if(e->face==Face::gradient)title+=L" "+std::to_wstring(e->slot+1);SetWindowTextW(h,title.c_str());
        const auto cap=[&](int x,int y,int w,const wchar_t*s){return control(h,L"STATIC",-1,s,SS_LEFT,x,y,w,11);};
        const auto edit=[&](int id,int x,int y,int w,const wchar_t*s,int max,bool numeric=false){
            auto c=control(h,L"EDIT",id,s,WS_TABSTOP|ES_AUTOHSCROLL|(numeric?ES_NUMBER:0),x,y,w,15,WS_EX_CLIENTEDGE);SendMessageW(c,EM_SETLIMITTEXT,max,0);return c;};
        if(e->face==Face::gradient){
            e->draft=prefs.look;if(e->openPaint)e->draft.pattern=Pattern::paint;
            auto combo=[&](int id,int x,int y,int w){return control(h,L"COMBOBOX",id,L"",WS_TABSTOP|CBS_DROPDOWNLIST|WS_VSCROLL,x,y,w,106);};
            auto choices=[](HWND c,std::initializer_list<const wchar_t*> names,int cur){
                for(auto s:names)SendMessageW(c,CB_ADDSTRING,0,(LPARAM)s);SendMessageW(c,CB_SETCURSEL,cur,0);};
            cap(13,9,230,L"Живой холст");
            auto canvas=control(h,L"STATIC",canvasId180,L"Предпросмотр градиента",WS_TABSTOP|SS_NOTIFY,10,22,226,194);
            if(canvas)SetWindowSubclass(canvas,canvasProc180,1,reinterpret_cast<DWORD_PTR>(e));
            control(h,L"STATIC",keyHelp180,L"Щёлкните для нового пятна · перетащите для перемещения\nСтрелки · Shift точнее · Insert / Delete · Ctrl+Z / Ctrl+Y",SS_LEFT,13,217,220,27);
            cap(245,8,122,L"&Рисунок");auto pat=combo(104,245,20,131);
            for(auto n:patternNames201)SendMessageW(pat,CB_ADDSTRING,0,(LPARAM)n);SendMessageW(pat,CB_SETCURSEL,int(e->draft.pattern),0);
            cap(245,233,60,L"Надпись");edit(265,304,230,218,prefs.look.caption.c_str(),48);
            cap(385,8,135,L"&Режим смены цвета");auto c=combo(101,385,20,138);
            choices(c,{L"По нажатию",L"Через интервал",L"Непрерывно"},int(prefs.mode));
            cap(245,44,130,L"&Скорость перелива");auto rate=combo(105,245,56,131);
            choices(rate,{L"Очень медленно · 0,25×",L"Медленно · 0,5×",L"Обычно · 1×",L"Быстро · 2×",L"Очень быстро · 4×"},e->draft.speed);
            cap(385,44,138,L"&Интервал в секундах (10–3600)");edit(102,385,56,75,std::to_wstring(prefs.seconds).c_str(),4,true);
            EnableWindow(GetDlgItem(h,102),prefs.mode==Motion::interval);

            control(h,L"STATIC",201,L"&Набор цветов",SS_LEFT,245,84,131,12);auto type=combo(106,245,96,131);
            choices(type,{L"Встроенные палитры",L"Свои цвета"},e->draft.custom);
            control(h,L"STATIC",202,L"&Начальная встроенная палитра",SS_LEFT,385,84,140,12);auto v=combo(103,385,96,138);
            for(auto s:palNames)SendMessageW(v,CB_ADDSTRING,0,(LPARAM)s);SendMessageW(v,CB_SETCURSEL,prefs.seed,0);
            control(h,L"STATIC",203,L"&Сколько своих цветов",SS_LEFT,245,124,98,12);auto cnt=combo(107,348,121,28);
            choices(cnt,{L"2",L"3",L"4",L"5"},e->draft.count-2);
            control(h,L"STATIC",204,L"Щёлкните цвет, чтобы заменить.",SS_LEFT,385,124,139,12);
            for(int i=0;i<5;i++)control(h,L"BUTTON",120+i,L"",WS_TABSTOP|BS_OWNERDRAW,245+i*56,148,52,17);

            control(h,L"STATIC",areaTitle180,L"Пятна",SS_LEFT,245,82,140,12);
            combo(nodesId180,245,96,131);
            auto btn=[&](int id,const wchar_t* t,int x,int y,int w){return control(h,L"BUTTON",id,t,WS_TABSTOP|BS_PUSHBUTTON,x,y,w,16);};
            btn(addId180,L"+ Пятно",385,96,65);btn(removeId180,L"Удалить",458,96,65);
            control(h,L"STATIC",radiusLabel180,L"&Размер пятна",SS_LEFT,245,121,131,12);
            control(h,L"STATIC",softLabel180,L"&Мягкость краёв",SS_LEFT,385,121,138,12);
            auto slider=[&](int id,int x,int w,int low,int high){
                auto t=control(h,TRACKBAR_CLASSW,id,L"",WS_TABSTOP|TBS_HORZ|TBS_NOTICKS,x,134,w,18);
                SendMessageW(t,TBM_SETRANGE,TRUE,MAKELPARAM(low,high));SendMessageW(t,TBM_SETPAGESIZE,0,8);return t;};
            slider(radiusId180,245,131,6,100);slider(softId180,385,138,12,100);
            btn(nodeColorId180,L"Цвет пятна",245,156,131);btn(baseColorId180,L"Цвет фона",385,156,138);
            control(h,L"BUTTON",driftId180,L"&Дрейф рисунка",WS_TABSTOP|BS_AUTOCHECKBOX,245,182,131,16);
            btn(playId180,L"Показать движение",385,182,138);
            btn(undoId180,L"↶ Отменить",245,213,74);btn(redoId180,L"↷ Повторить",324,213,72);
            auto presets=combo(presetId180,404,213,119);
            SendMessageW(presets,CB_ADDSTRING,0,(LPARAM)L"Свой рисунок");
            for(auto name:artNames181)SendMessageW(presets,CB_ADDSTRING,0,(LPARAM)name);
            SendMessageW(presets,CB_SETDROPPEDWIDTH,235,0);
            syncLook173(h,*e);
        }else if(e->face==Face::event){
            cap(10,11,190,L"&Что ждём?");edit(101,10,25,180,prefs.title.c_str(),56);
            cap(10,53,190,L"&Дата события: ГГГГ-ММ-ДД");edit(102,10,68,116,iso(prefs.target).c_str(),10);
            cap(10,95,190,L"Оставьте дату пустой, чтобы её убрать.");
        }else if(e->face==Face::tasks){
            e->tasks=taskData202;e->page202=0;e->taskRev202=taskGeneration202;
            cap(10,9,65,L"&Число строк");
            auto cb=control(h,L"COMBOBOX",131,L"",CBS_DROPDOWNLIST|WS_TABSTOP|WS_VSCROLL,77,6,40,130);
            for(int i=1;i<=Tasks202::limit;++i)SendMessageW(cb,CB_ADDSTRING,0,(LPARAM)std::to_wstring(i).c_str());
            SendMessageW(cb,CB_SETCURSEL,e->tasks.count-1,0);
            control(h,L"BUTTON",132,L"&Одно сейчас",BS_AUTOCHECKBOX|WS_TABSTOP,127,7,88,15);
            CheckDlgButton(h,132,e->tasks.focus?BST_CHECKED:BST_UNCHECKED);
            control(h,L"BUTTON",134,L"",BS_PUSHBUTTON|WS_TABSTOP,218,5,62,18);
            for(int i=0;i<3;i++){int y=30+26*i;
                control(h,L"STATIC",121+i,L"",SS_LEFT,10,y+3,39,13);
                edit(101+i,49,y,164,L"",64);
                control(h,L"BUTTON",111+i,L"Готово",BS_AUTOCHECKBOX|WS_TABSTOP,220,y+1,60,15);}
            showTaskFields202(h,*e);
        }
        const bool gradient=e->face==Face::gradient;
        control(h,L"STATIC",170,L"",SS_LEFT,10,gradient?246:117,gradient?365:180,gradient?14:25);
        control(h,L"BUTTON",IDOK,gradient?L"Применить":L"Сохранить",WS_TABSTOP|BS_DEFPUSHBUTTON,gradient?389:63,gradient?244:145,69,18);
        control(h,L"BUTTON",IDCANCEL,L"Отмена",WS_TABSTOP|BS_PUSHBUTTON,gradient?467:137,gradient?244:145,55,18);
        if(e->face==Face::tasks)SetDlgItemTextW(h,170,L"При уменьшении списка строки и отметки сохраняются.");
        SetFocus(GetDlgItem(h,e->face==Face::tasks?131:101));return FALSE;
    }
    if(m==WM_NCDESTROY&&h==window){window=nullptr;return FALSE;}
    if(!e)return FALSE;
    if(m==WM_CLOSE){if(!e->choosing){pausePreview180(h,*e);DestroyWindow(h);}return TRUE;}
    if(m==WM_SETTINGCHANGE&&e->playing&&!allowPreview180()){pausePreview180(h,*e);afterArt180(h,*e);return TRUE;}
    if(((m==WM_SHOWWINDOW&&!wp)||(m==WM_ACTIVATE&&LOWORD(wp)==WA_INACTIVE))&&e->playing){pausePreview180(h,*e);afterArt180(h,*e);return FALSE;}
    if(m==WM_TIMER&&wp==artTimer180){
        if(!e->playing||!IsWindowVisible(h)||IsIconic(h)||!allowPreview180()){pausePreview180(h,*e);afterArt180(h,*e);return TRUE;}
        e->lookDirty=true;repaintCanvas180(h);return TRUE;
    }
    if(m==WM_HSCROLL&&e->face==Face::gradient&&e->draft.pattern==Pattern::paint&&lp){
        const int id=GetDlgCtrlID(HWND(lp)),op=LOWORD(wp);
        if(id==radiusId180||id==softId180){
            const auto before=e->draft.art;
            if(op==TB_THUMBTRACK&&!e->slider){e->slider=id;e->sliderBefore=before;}
            const int v=int(SendMessageW(HWND(lp),TBM_GETPOS,0,0));auto& s=e->draft.art.spots[e->selected];
            if(id==radiusId180)s.radius=std::clamp(v*10,60,1000);else s.soft=std::clamp(v,12,100);
            if(op==TB_ENDTRACK&&e->slider){if(e->sliderBefore!=e->draft.art)e->history.record(e->sliderBefore);e->slider=0;}
            else if(!e->slider&&before!=e->draft.art)e->history.record(before);
            const auto rad=L"Размер пятна: "+std::to_wstring(s.radius/10)+L"%",soft=L"Мягкость краёв: "+std::to_wstring(s.soft)+L"%";
            SetDlgItemTextW(h,radiusLabel180,rad.c_str());SetDlgItemTextW(h,softLabel180,soft.c_str());
            EnableWindow(GetDlgItem(h,undoId180),e->history.np>0);EnableWindow(GetDlgItem(h,redoId180),e->history.nf>0);
            e->lookDirty=true;repaintCanvas180(h);return TRUE;
        }
    }
    if(m==WM_DRAWITEM&&e->face==Face::gradient&&lp&&drawLook173(h,*e,*(DRAWITEMSTRUCT*)lp))return TRUE;
    if(m!=WM_COMMAND)return FALSE;
    if(e->face==Face::gradient){
        const int id=LOWORD(wp);
        if(id==265&&HIWORD(wp)==EN_CHANGE){e->draft.caption=clean(field(h,265),48);repaintCanvas180(h);return TRUE;}
        if(id==presetId180&&HIWORD(wp)==CBN_SELCHANGE){changeArt180(h,*e,id);return TRUE;}
        if(id==nodesId180&&HIWORD(wp)==CBN_SELCHANGE){
            e->selected=std::clamp(int(SendDlgItemMessageW(h,id,CB_GETCURSEL,0,0)),0,e->draft.art.count-1);
            pausePreview180(h,*e);afterArt180(h,*e);informCanvas180(h,*e);return TRUE;
        }
        if(HIWORD(wp)==BN_CLICKED){
            if(id==undoId180||id==redoId180){undoArt180(h,*e,id==redoId180);return TRUE;}
            if(id==playId180){
                if(e->playing)pausePreview180(h,*e);
                else if(e->draft.art.drift&&allowPreview180()&&!e->dragging){e->previewSince=GetTickCount64();e->playing=SetTimer(h,artTimer180,42,nullptr)!=0;}
                afterArt180(h,*e);return TRUE;
            }
            if((id>=nodeColorId180&&id<=removeId180)||id==driftId180){changeArt180(h,*e,id);return TRUE;}
        }
        if(id>=103&&id<=107&&HIWORD(wp)==CBN_SELCHANGE){syncLook173(h,*e);return TRUE;}
        if(id>=120&&id<=124&&HIWORD(wp)==BN_CLICKED){
            const int i=id-120;if(!e->draft.custom||i>=e->draft.count||e->choosing)return TRUE;
            CHOOSECOLORW cc{};cc.lStructSize=sizeof(cc);cc.hwndOwner=h;cc.lpCustColors=e->colorMemory.data();
            cc.rgbResult=winColor173(e->draft.rgb[i]);cc.Flags=CC_RGBINIT|CC_FULLOPEN|CC_SOLIDCOLOR;
            e->choosing=true;const bool picked=ChooseColorW(&cc)!=FALSE;e->choosing=false;
            if(picked&&IsWindow(h)){e->draft.rgb[i]=rgb173(cc.rgbResult);syncLook173(h,*e);}return TRUE;
        }
    }
    if(e->face==Face::tasks&&((LOWORD(wp)==131&&HIWORD(wp)==CBN_SELCHANGE)||LOWORD(wp)==134)){
        copyTaskFields202(h,*e);
        if(LOWORD(wp)==131){int n=int(SendDlgItemMessageW(h,131,CB_GETCURSEL,0,0));if(n>=0&&n<Tasks202::limit)e->tasks.count=n+1;}
        else e->page202=(e->page202+1)%((e->tasks.count+2)/3);
        showTaskFields202(h,*e);return TRUE;}
    if(LOWORD(wp)==101&&HIWORD(wp)==CBN_SELCHANGE&&e->face==Face::gradient){EnableWindow(GetDlgItem(h,102),SendDlgItemMessageW(h,101,CB_GETCURSEL,0,0)==1);return TRUE;}
    if(LOWORD(wp)==IDCANCEL){if(!e->choosing){pausePreview180(h,*e);DestroyWindow(h);}return TRUE;}
    if(LOWORD(wp)!=IDOK)return FALSE;
    const auto& prefs=prefSlots19[e->slot];Prefs p=prefs;
    const auto err=[&](const wchar_t*msg,int id){SetDlgItemTextW(h,170,msg);SetFocus(GetDlgItem(h,id));};
    if(e->face==Face::gradient){
        syncLook173(h,*e);p.look=e->draft;p.look.caption=clean(field(h,265),48);p.mode=Motion(SendDlgItemMessageW(h,101,CB_GETCURSEL,0,0));
        if(p.look.pattern==Pattern::paint)p.seed=0;
        else if(!p.look.custom)p.seed=int(SendDlgItemMessageW(h,103,CB_GETCURSEL,0,0));
        else if(prefs.look.custom&&prefs.look.count==p.look.count&&prefs.look.rgb==p.look.rgb)p.seed=prefs.seed%p.look.count;
        else p.seed=0;
        if(p.mode==Motion::interval){p.seconds=num(field(h,102),3600);if(p.seconds<10){err(L"Введите интервал от 10 до 3600 секунд.",102);return TRUE;}}
    }else if(e->face==Face::event){
        p.title=clean(field(h,101),56);auto s=field(h,102);p.target=date(s);
        if(!s.empty()&&!good(p.target)){err(L"Введите существующую дату с 1970 по 2199 год, например 2027-01-31.",102);return TRUE;}
        if(iso(p.target)!=iso(prefs.target)){SYSTEMTIME t{};GetLocalTime(&t);p.start=good(p.target)?dateOf(t):Date{};}
    }else if(e->face==Face::tasks){
        copyTaskFields202(h,*e);e->tasks.focus=IsDlgButtonChecked(h,132)==BST_CHECKED;
        if(e->taskRev202!=taskGeneration202){err(L"Список изменился. Откройте редактор заново.",101);return TRUE;}
        if(e->tasks!=taskData202&&!saveTasks202(e->tasks)){err(L"Не удалось сохранить дела.",101);return TRUE;}
        taskPage202=0;taskPop202=0;DestroyWindow(h);return TRUE;
    }
    if(encode(p)!=encode(prefs)){
        if(!commit(p,e->slot)){err(L"Сохранить настройки не удалось. Изменения не применены.",101);return TRUE;}
        if(e->face==Face::gradient){gradSlots19[e->slot].reset(p.seed,p.look);++inkSlots19[e->slot];}

    }
    pausePreview180(h,*e);DestroyWindow(h);return TRUE;
}
static bool configure(HWND owner,Face f,bool paint=false,int slot=0){
    slot=f==Face::gradient?safeSlot19(slot):0;
    if(f==Face::daylight)return false;
    // In-memory standard dialog, system dialog font/DPI and native tab/space/Esc navigation.
    struct alignas(DWORD) Template {std::array<WORD,96> data{};} tmp;
    DLGTEMPLATE hdr{};hdr.style=WS_POPUP|WS_CAPTION|WS_SYSMENU|DS_MODALFRAME|DS_SETFONT|DS_CENTER;hdr.cx=f==Face::gradient?533:f==Face::tasks?290:200;hdr.cy=f==Face::gradient?273:172;
    std::memcpy(tmp.data.data(),&hdr,sizeof(hdr));size_t i=(sizeof(hdr)+1)/2;
    tmp.data[i++]=0;tmp.data[i++]=0;tmp.data[i++]=0;tmp.data[i++]=9;
    for(wchar_t c:L"Segoe UI")tmp.data[i++]=WORD(c);
    if(window&&IsWindow(window)){
        if(editor.face!=f||editor.slot!=slot){SetForegroundWindow(window);SetDlgItemTextW(window,170,L"Сначала примените или отмените открытые изменения.");return false;}ShowWindow(window,SW_RESTORE);SetForegroundWindow(window);return true;
    }
    editor={f};editor.slot=slot;editor.openPaint=paint;window=CreateDialogIndirectParamW(GetModuleHandleW(nullptr),(LPCDLGTEMPLATE)tmp.data.data(),owner,editProc,(LPARAM)&editor);
    if(!window)return false;ShowWindow(window,SW_SHOWNORMAL);SetForegroundWindow(window);return true;
}
static bool dialog(MSG& msg){
    if(!window||!(msg.hwnd==window||IsChild(window,msg.hwnd)))return false;
    if(!editor.choosing&&editor.face==Face::gradient&&editor.draft.pattern==Pattern::paint&&msg.message==WM_KEYDOWN){
        if(msg.wParam==VK_ESCAPE&&editor.dragging){if(auto c=GetDlgItem(window,canvasId180))stopDrag180(c,window,editor,false);return true;}
        if((msg.wParam=='Z'||msg.wParam=='Y')&&(GetKeyState(VK_CONTROL)&0x8000)){
            return undoArt180(window,editor,msg.wParam=='Y'||(GetKeyState(VK_SHIFT)&0x8000));
        }
    }
    return IsDialogMessageW(window,&msg)!=FALSE;
}
static void stop(){if(window)DestroyWindow(window);window=nullptr;}
}

namespace LocalDelight17 {
// Uses the caller's GDI+ antialias policy, independent alpha-safe text, no glow/text outlines.
static void text17(Graphics&g,const std::wstring&s,RectF box,float size,Color ink,bool bold=false,bool center=false,bool wrap=false){
    if(s.empty())return;
    StringFormat fmt;fmt.SetAlignment(center?StringAlignmentCenter:StringAlignmentNear);fmt.SetLineAlignment(StringAlignmentCenter);fmt.SetFormatFlags(wrap?StringFormatFlagsLineLimit:StringFormatFlagsNoWrap);fmt.SetTrimming(StringTrimmingEllipsisCharacter);
    const int style=bold?FontStyleBold:FontStyleRegular;
    size=CardAppearance18::text(size,box.Height);CardAppearance18::DeviceLabel19 physical(g,box,size);
    auto actual=CardAppearance18::lineInk202(physical.active,ink,box,size,s.size(),center?1:0,wrap);SolidBrush b(actual);
    if(CardAppearance18::smooth204(g,physical.active,s,box,size,actual,style,fmt))return;
    for(const auto* name:CardAppearance18::families()){
       Font f(name,size,style,UnitPixel);
       if(f.GetLastStatus()!=Ok)continue;
       if(g.DrawString(s.c_str(),-1,&f,box,&fmt,&b)==Ok)return;(void)g.GetLastStatus();}
    Font alt(FontFamily::GenericSansSerif(),size,style,UnitPixel);if(alt.GetLastStatus()==Ok)g.DrawString(s.c_str(),-1,&alt,box,&fmt,&b);
}
static Color tone17(Color c,int a){return Color(BYTE(a),c.GetR(),c.GetG(),c.GetB());}
static void caption201(Graphics& g,RectF b,const std::wstring& s){
    if(s.empty()||b.Height<8||b.Width<12)return;
    // The label follows the SHORT side in a tall slot; long text is trimmed,
    // never crushed to fit. A local scrim gives one consistent ink on all palettes.
    const float unit=std::min(b.Width,b.Height)/152.f,pad=11*unit,ht=31*unit;
    const float width=std::min(b.Width-2*pad,std::max(88.f,34.f+10.f*s.size())*unit);
    RectF label(b.X+pad,b.GetBottom()-pad-ht,width,ht);
    GraphicsPath shape;AddRoundRect(shape,label.X,label.Y,label.Width,label.Height,15.5f*unit);
    SolidBrush film(Color(169,16,19,28));g.FillPath(&film,&shape);
    text17(g,s,RectF(label.X+5*unit,label.Y,label.Width-10*unit,ht),14*unit,Color(255,255,255,255),true,true);
}
static void gradient17(Graphics&g,RectF box,int slot){
    slot=safeSlot19(slot);const auto& prefs=prefSlots19[slot];const auto& grad=gradSlots19[slot];const auto inkRevision=inkSlots19[slot];
    constexpr int n=144;using W=std::array<float,5>;using Field=std::array<W,n*n>;
    struct Cache19 {Field weights{};int pattern=-1,aspect=0;std::array<uint32_t,n*n> pixels{};uint64_t revision=0;};
    static std::array<Cache19,3> stores{};auto& cache=stores[slot];auto& w=cache.weights;auto& lastPattern=cache.pattern;
    const bool painted=prefs.look.pattern==Pattern::paint;
    const int aspect=std::clamp(int(std::lround(100.f*box.Width/std::max(box.Height,1.f))),20,500);
    if(!painted&&(int(prefs.look.pattern)!=lastPattern||cache.aspect!=aspect)){
        // Equal-area framing: a circular orbit remains round on 5x2 and 2x5,
        // revealing more along the long axis instead of stretching a square texture.
        const float ratio=aspect*.01f;
        const bool closed=prefs.look.pattern==Pattern::orbit||prefs.look.pattern==Pattern::petal;
        // A ring or flower is a subject, not a texture: keep the complete short
        // axis visible instead of cutting its contour at the edge on 5x2 / 2x5.
        const float ax=closed?std::max(1.f,ratio):std::sqrt(ratio);
        const float ay=closed?std::max(1.f,1.f/ratio):1.f/ax;
        for(int y=0;y<n;y++)for(int x=0;x<n;x++)w[y*n+x]=weights173(
            .5f+((x+.5f)/n-.5f)*ax,.5f+((y+.5f)/n-.5f)*ay,prefs.look.pattern);
        lastPattern=int(prefs.look.pattern);
    }
    auto& data=cache.pixels;auto& cached=cache.revision;auto& lastAspect=cache.aspect;
    if(cached!=inkRevision||lastAspect!=aspect){
        if(painted)rasterArt180(data.data(),n,n,prefs.look.art,grad.paint,grad.angle,aspect*.01f);
        else if(prefs.look.art.drift&&grad.angle!=0.f){const Drift19 warp(grad.angle);
            for(int y=0;y<n;y++)for(int x=0;x<n;x++){
                float u=(x+.5f)/n,v=(y+.5f)/n;warp.map(u,v);
                float fx=std::clamp(u*n-.5f,0.f,float(n-1)),fy=std::clamp(v*n-.5f,0.f,float(n-1));
                int x0=int(fx),y0=int(fy),x1=std::min(n-1,x0+1),y1=std::min(n-1,y0+1);fx-=x0;fy-=y0;
                W a{};for(int j=0;j<5;j++){float top=w[y0*n+x0][j]*(1-fx)+w[y0*n+x1][j]*fx,bot=w[y1*n+x0][j]*(1-fx)+w[y1*n+x1][j]*fx;a[j]=top*(1-fy)+bot*fy;}
                data[y*n+x]=pixel(grad.current,a,x,y);}}
        else for(int y=0;y<n;y++)for(int x=0;x<n;x++)data[y*n+x]=pixel(grad.current,w[y*n+x],x,y);
        cached=inkRevision;lastAspect=aspect;
    }
    Bitmap bmp(n,n,n*4,PixelFormat32bppPARGB,(BYTE*)data.data());
    if(bmp.GetLastStatus()!=Ok){Color solid(255,BYTE(grad.current[1].r),BYTE(grad.current[1].g),BYTE(grad.current[1].b));SolidBrush fallback(solid);g.FillRectangle(&fallback,box);return;}
    auto q=g.Save();g.SetInterpolationMode(InterpolationModeHighQualityBilinear);g.SetPixelOffsetMode(PixelOffsetModeHalf);ImageAttributes attr;attr.SetWrapMode(WrapModeTileFlipXY);
    g.DrawImage(&bmp,box,0,0,float(n),float(n),UnitPixel,&attr);g.Restore(q);
}
static void draw(Graphics&g,Face f,const RectF&box,const SYSTEMTIME&t,long long epoch,Color ink,Color muted,bool hc,int slot=0){
    slot=f==Face::gradient?safeSlot19(slot):0;const auto& prefs=prefSlots19[slot];const auto& grad=gradSlots19[slot];
    if(box.Width<1||box.Height<1)return;auto outer=g.Save();g.SetClip(box,CombineModeIntersect);
    if(f==Face::gradient&&!hc){gradient17(g,box,slot);caption201(g,box,prefs.look.caption);g.Restore(outer);return;}
    const float scale=f==Face::tasks?1.f:box.Height/152.f,width=box.Width/scale;
    // Keep analogue geometry circular; use extra width for real task titles or the day summary.
    g.TranslateTransform(box.X,box.Y);g.ScaleTransform(scale,scale);
    if(!hc&&width>=280&&f==Face::event){
        using namespace Design205;
        const auto count=remaining(prefs,dateOf(t));
        const auto side=std::min(width*.39f,148.f),cut=width-side;
        const bool light=ink.GetR()<140;
        const auto status=!count.set?L"До события":count.days<0?L"Прошло":count.days==0?L"Сегодня":count.days==1?L"Завтра":L"До события";
        head(g,width,status,M::calendar,ink,Color(light?0xffbd344au:0xffff9b9fu));
        text(g,prefs.title.empty()?L"Событие":prefs.title,16,67,cut-25,21,ink,600,0,55,true);
        line(g,cut,45,cut,122,wash(ink,38));
        if(count.set){
            SYSTEMTIME date{};date.wYear=prefs.target.y;date.wMonth=prefs.target.m;date.wDay=prefs.target.d;
            wchar_t str[64]{};GetDateFormatEx(L"ru-RU",0,&date,L"d MMMM yyyy",str,64,nullptr);
            text(g,str,16,114,cut-25,14,muted);
            auto value=std::to_wstring(std::abs(count.days));
            text(g,value,cut+2,68,side-12,value.size()>3?29:44,ink,550,1);
            text(g,daysWord(count.days),cut+2,113,side-12,14,muted,500,1);
            MetricShapes19::shortEdge202(g,cut+26,width-26,133,float(count.progress),muted,false);
        }else{text(g,L"Выберите дату",16,114,cut-24,14,muted);text(g,L"—",cut,78,side,32,muted,500,1);}
        g.Restore(outer);return;
    }
    if(!hc&&width>=148&&f==Face::daylight){
        const auto ss=fromWeather(epoch);
        if(ss.state==Solar::normal){
            using namespace Design205;
            const bool wide=width>=282,up=epoch<ss.rise;
            const auto sun=amber(ink.GetR()<140);
            WidgetIcons201::draw(g,M::sunrise,15,14,16,sun);
            text(g,up?L"Восход":L"Закат",36,22,wide?90:48,wide?14:12,ink,600);
            text(g,localHour((long long)(up?ss.rise:ss.set)),14,49,wide?130:width-28,31,ink,550);
            if(!wide)text(g,WidgetSensors::city(),84,22,width-96,11,muted,500,2);
            if(wide){
                text(g,WidgetSensors::city(),127,22,width-143,13,ink,600,2);
                text(g,solarSub(ss,epoch),139,49,width-155,12,muted,500,2);
            }
            const float start=width*.17f,span=width-2*start,base=100.f;
            auto point=[&](float t){return PointF(start+t*span,base-26.f*sinf(t*3.14159265f));};
            GraphicsPath curve;
            for(int i=0;i<64;i++){
                float a=(width*i/64-start)/span,b=(width*(i+1)/64-start)/span;
                curve.AddLine(point(a),point(b));
            }
            Pen stroke(wash(ink,154),1.6f);g.DrawPath(&stroke,&curve);
            line(g,0,base,width,base,wash(ink,87),1.f);
            if(ss.above){
                auto pt=point(float(ss.frac));
                for(int r=13;r>5;r-=2)dot(g,pt.X,pt.Y,float(r),wash(sun,23));
                dot(g,pt.X,pt.Y,5.6f,sun);dot(g,pt.X,pt.Y,3.8f,Color(0xfffff9e3u));
            }
            const auto other=std::wstring(up?L"Закат  ":L"Восход  ")+localHour((long long)(up?ss.set:ss.rise));
            if(wide){
                text(g,other,16,130,width*.5f-17,13,ink,500);
                text(g,L"День  "+solarMain(ss),width*.5f,130,width*.5f-16,13,muted,500,2);
            }else{
                text(g,other,12,123,width-24,12,ink,500,1);
                text(g,L"День  "+solarMain(ss),12,137,width-24,11,muted,500,1);
            }
            g.Restore(outer);return;
        }
    }
    if(width>215.f&&(f==Face::event||f==Face::daylight)){
        const float side=std::min(165.f,width*.45f),left=width-side;
        if(f==Face::event){
            auto c=remaining(prefs,dateOf(t));auto v=!c.set?L"—":std::to_wstring(std::abs(c.days));
            WidgetIcons201::draw(g,WidgetIcons201::Mark::calendar,14,17,17,ink);
            text17(g,prefs.title.empty()?L"До события":prefs.title,{37,13,left-40,26},17,ink,true);
            text17(g,!c.set?L"Выберите дату":c.days<0?L"Прошло":c.days==0?L"Сегодня":c.days==1?L"Завтра":L"До события",{14,56,left-17,24},14,muted);
            if(c.set){wchar_t d[24];std::swprintf(d,24,L"%02d.%02d.%04d",prefs.target.d,prefs.target.m,prefs.target.y);text17(g,d,{14,88,left-17,28},18,ink,true);}
            const float cx=left+side*.5f,cy=76.f,rad=44.f;
            const bool dark=(int(ink.GetR())+ink.GetG()+ink.GetB())<380;Color accent=hc?ink:dark?Color(255,76,53,158):Color(255,217,204,255);
            Pen track(tone17(ink,hc?255:53),4.f),stroke(accent,4.2f);stroke.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
            g.DrawEllipse(&track,cx-rad,cy-rad,2*rad,2*rad);if(c.set&&c.progress>.001)g.DrawArc(&stroke,cx-rad,cy-rad,2*rad,2*rad,-90.f,float(std::min(359.99,c.progress*360)));
            text17(g,v,{cx-rad,cy-29,2*rad,42},v.size()>3?22.f:31.f,ink,true,true);if(c.set)text17(g,daysWord(c.days),{cx-rad,cy+10,2*rad,17},11,muted,false,true);
        }else{
            auto ss=fromWeather(epoch);text17(g,WidgetSensors::city(),{14,13,left-16,25},16,ink,true);
            text17(g,L"Световой день",{14,52,left-15,20},12,muted);
            text17(g,solarMain(ss),{14,74,left-15,34},ss.state==Solar::normal?20.f:16.f,ink,true);
            if(ss.state!=Solar::missing)text17(g,L"По расчёту",{14,117,left-15,17},10,muted);
            float x0=left+8,x1=width-17,span=x1-x0,y0=86;
            Pen line(tone17(ink,hc?255:112),1.3f);g.DrawLine(&line,x0-2,y0,x1+2,y0);
            if(ss.state!=Solar::missing){float dy=ss.state==Solar::polarNight?18.f:-54.f;
                if(ss.state==Solar::polarNight)line.SetDashStyle(DashStyleDot);
                g.DrawBezier(&line,x0,y0,x0+span*.23f,y0+dy,x0+span*.77f,y0+dy,x1,y0);
                if(ss.state==Solar::normal&&ss.above){float u=float(ss.frac),v=1.f-u;
                    float x=x0+span*(3*v*v*u*.23f+3*v*u*u*.77f+u*u*u),y=y0+3*dy*u*v;
                    Color sun=hc?ink:(int(ink.GetR())+ink.GetG()+ink.GetB()<380?Color(255,147,80,11):Color(255,255,220,150));
                    SolidBrush disk(sun);Pen ring(tone17(sun,hc?255:96),1.2f);g.DrawEllipse(&ring,x-7,y-7,14.f,14.f);g.FillEllipse(&disk,x-4.9f,y-4.9f,9.8f,9.8f);}
            }
            text17(g,solarSub(ss,epoch),{left+3,104,side-11,28},11,muted,false,true);
        }
        g.Restore(outer);return;
    }
    if(f!=Face::tasks)g.TranslateTransform((width-152.f)*.5f,0.f);
    if(f==Face::gradient){
        text17(g,prefs.look.caption.empty()?L"Градиент":prefs.look.caption,{9,45,134,30},18,ink,true,true);text17(g,palNames[grad.dest],{9,78,134,23},12,muted,false,true);
    }else if(f==Face::event){
        auto c=remaining(prefs,dateOf(t));
        WidgetIcons201::draw(g,WidgetIcons201::Mark::calendar,12,10,16,ink);
        text17(g,prefs.title.empty()?L"До события":prefs.title,{34,9,107,20},13,ink,true);
        const bool dark=(int(ink.GetR())+ink.GetG()+ink.GetB())<380;Color accent=hc?ink:dark?Color(255,76,53,158):Color(255,217,204,255);
        Pen track(tone17(ink,hc?255:53),3.1f),stroke(accent,3.8f);stroke.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
        g.DrawEllipse(&track,44.f,38.f,64.f,64.f);if(c.set&&c.progress>.001)g.DrawArc(&stroke,44.f,38.f,64.f,64.f,-90.f,float(std::min(359.99,c.progress*360)));
        auto value=!c.set?L"—":c.days==0?L"0":std::to_wstring(std::abs(c.days));
        text17(g,value,{44,46,64,43},value.size()>4?17.f:value.size()>2?21.f:29.f,ink,true,true);
        if(c.set)text17(g,daysWord(c.days),{43,80,66,15},10,muted,false,true);
        const auto status=!c.set?L"Выберите дату":c.days==0?L"Сегодня":c.days==1?L"Завтра":c.days<0?L"Прошло":L"Осталось";
        text17(g,status,{7,110,138,20},13,ink,true,true);
        if(c.set){wchar_t d[24];std::swprintf(d,24,L"%02d.%02d.%04d",prefs.target.d,prefs.target.m,prefs.target.y);text17(g,d,{7,130,138,13},10.5f,muted,false,true);}
    }else if(f==Face::tasks){
        const auto& d=taskData202;const bool focus=d.focus;
        const auto a=Tasks202::grid(d,width,box.Height,taskPage202,!hc);
        auto [done,total]=Tasks202::score(d);
        const bool summary=a.left>8;
        if(summary){
            const auto tint=MetricInk19::bar(ink.GetR()>=140);
            Design205::dot(g,32,31,16,tint);
            const Color glyph(CardAppearance18::textRGB204(0xffffffu,
                CardPixels161::luminance(CardPixels161::linearRGB(),tint.GetValue()))|0xff000000u);
            for(float y:{26.f,31.f,36.f}){
                Design205::dot(g,25,y,1.35f,glyph);
                Design205::line(g,30,y,39,y,glyph,1.6f);
            }
            Design205::text(g,std::to_wstring(total-done),15,box.Height-56,a.left-15,39,ink,550);
            Design205::text(g,L"Дела",16,box.Height-24,a.left-16,15,ink,600);
        }else{
            Design205::text(g,focus?L"Одно сейчас":L"Дела",16,23,width-67,focus?13.f:15.f,ink,600);
            Design205::text(g,std::to_wstring(done)+L"/"+std::to_wstring(total),width-58,23,42,13,muted,550,2);
        }
        if(focus){
            int i=Tasks202::current(d);
            const auto stamp=GetTickCount64();float u=hc||!taskPop202?1.f:std::clamp(float(stamp-taskPop202)/175.f,0.f,1.f);
            u=u*u*(3.f-2.f*u);const float y=std::clamp(box.Height*.42f,42.f,box.Height-54.f)+4*(1-u);
            const bool active=i>=0;
            const auto c=hc?ink:tone17(ink,int(155+100*u));
            if(active){Pen ring(c,1.4f);g.DrawEllipse(&ring,14.f,y+4.f,18.f,18.f);}
            else if(i==Tasks202::finished)WidgetIcons201::draw(g,WidgetIcons201::Mark::check,14.f,y+4.f,18.f,ink);
            text17(g,active?d.title[i]:i==Tasks202::finished?L"Всё сделано":L"Добавить дело",{active||i==Tasks202::finished?40.f:14.f,y-14,width-(active||i==Tasks202::finished?52.f:28.f),54},width<205.f?15.f:16.f,c,true,false,true);
            text17(g,active?L"Нажмите, чтобы отметить":i==Tasks202::finished?L"Список завершён":L"Список пока пуст",{14,box.Height-36,width-28,22},11.5f,muted);
        }else{
            const float cw=(width-a.left-8.f)/a.cols;
            for(int j=0;j<a.capacity();++j){int i=a.page*a.capacity()+j;if(i>=d.count)break;
                float x=a.left+(j%a.cols)*cw,y=a.top+(j/a.cols)*a.rowH,cy=y+.5f*a.rowH;
                bool empty=d.title[i].empty(),checked=(d.checks&(1u<<i))!=0;
                if(!hc&&cw>=129.f){
                    const bool light=ink.GetR()<140;
                    const Color accent=MetricInk19::bar(!light);
                    const float cx=x+15;
                    if(checked){
                        Design205::dot(g,cx,cy,8,accent);
                        const auto inv=CardPixels161::luminance(CardPixels161::linearRGB(),accent.GetValue())>.36f?Color(0xff10213bu):Color(0xffffffffu);
                        WidgetIcons201::draw(g,WidgetIcons201::Mark::check,cx-7,cy-7,14,inv);
                    }else{Pen circle(Design205::wash(muted,empty?142:202),1.4f);
                        g.DrawEllipse(&circle,cx-7.3f,cy-7.3f,14.6f,14.6f);}
                    Design205::text(g,empty?L"Добавить дело":d.title[i],x+31,cy,cw-38,cw>=188?14.f:13.f,
                        empty||checked?muted:ink,checked?451:450,0,a.rowH-1,a.rowH>=33.5f);
                    if(j+a.cols<a.capacity()&&i+a.cols<d.count)
                        Design205::line(g,x+31,y+a.rowH,x+cw-8,y+a.rowH,Design205::wash(ink,35),.8f);
                    continue;
                }
                Pen border(tone17(ink,hc?255:empty?84:168),1.25f);g.DrawEllipse(&border,x+4.f,cy-7.f,14.f,14.f);
                if(checked){SolidBrush fill(ink);g.FillEllipse(&fill,x+4.f,cy-7.f,14.f,14.f);
                    Color inv=hc?Color(255,GetRValue(GetSysColor(COLOR_WINDOW)),GetGValue(GetSysColor(COLOR_WINDOW)),GetBValue(GetSysColor(COLOR_WINDOW))):
                        int(ink.GetR())+ink.GetG()+ink.GetB()<380?Color(255,251,251,247):Color(255,25,33,40);
                    WidgetIcons201::draw(g,WidgetIcons201::Mark::check,x+4.f,cy-7.f,14.f,inv);}
                text17(g,empty?L"Добавить дело":d.title[i],{x+25.f,y,cw-32.f,a.rowH},12.5f,empty||checked?muted:ink);
                if(j+a.cols<a.capacity()&&i+a.cols<d.count){Pen sep(tone17(ink,hc?155:39),.72f);g.DrawLine(&sep,x+25.f,y+a.rowH-.4f,x+cw-5.f,y+a.rowH-.4f);}}
            if(a.pages>1){text17(g,L"Стр. "+std::to_wstring(a.page+1)+L"/"+std::to_wstring(a.pages)+L"   ›",{10,box.Height-26,width-20,21},11,muted,false,true);}
        }
    }else{
        auto s=fromWeather(epoch);        WidgetIcons201::draw(g,WidgetIcons201::Mark::sunrise,12,11,16,ink);
        text17(g,L"Световой день",{34,10,109,19},13,ink,true);
        text17(g,WidgetSensors::city(),{12,29,131,16},10.5f,muted);
        Pen horizon(tone17(ink,hc?255:120),1.0f),arc(tone17(ink,hc?255:100),1.45f);
        g.DrawLine(&horizon,15.f,92.f,137.f,92.f);
        if(s.state!=Solar::missing){
            if(s.state==Solar::polarNight){arc.SetDashStyle(DashStyleDot);g.DrawBezier(&arc,20.f,89.f,54.f,110.f,98.f,110.f,132.f,89.f);}
            else {
                g.DrawBezier(&arc,20.f,92.f,48.f,39.f,104.f,39.f,132.f,92.f);
                if(s.state!=Solar::polarDay&&s.above){float u=float(s.frac),v=1.f-u;
                    float x=v*v*v*20+3*v*v*u*48+3*v*u*u*104+u*u*u*132,y=92-159*u*v;
                    Color sun=hc?ink:(int(ink.GetR())+ink.GetG()+ink.GetB()<380?Color(255,147,80,11):Color(255,255,220,150));
                    SolidBrush disk(sun);Pen rim(tone17(sun,hc?255:96),1.1f);g.DrawEllipse(&rim,x-7,y-7,14.f,14.f);g.FillEllipse(&disk,x-4.9f,y-4.9f,9.8f,9.8f);
                }
            }
        }
        text17(g,solarMain(s),{12,95,132,22},s.state==Solar::normal?18.f:14.f,ink,true);
        text17(g,solarSub(s,epoch),{12,118,132,15},10.7f,muted);
        if(s.state!=Solar::missing)text17(g,L"По расчёту",{12,133,132,12},9,muted);
    }
    g.Restore(outer);
}
}

#define MDW17_CONTEXT
// Min Desktop Widgets 1.7 · portable context card models. Manual quota snapshots only.
#include <algorithm>
#include <array>
#include <atomic>
#include <charconv>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <memory>
#include <mutex>
#include <string>
#include <string_view>
#include <thread>
#include <vector>
namespace Context17 {
enum Card : unsigned { Codex=1, Guardian=2, Media=4 };
struct Budget { int64_t stamp=0;int hours=-1,week=-1,baseline=-1;bool operator==(const Budget&)const=default;};
struct Temp { int hot=-1,ram=-1; bool operator==(const Temp&) const=default; };
static Temp temperatures(uint32_t before,uint32_t after,uint32_t version,uint32_t bytes,uint32_t flags,uint64_t tick,uint64_t now,float hot,float ram){
    if(before!=after || before%2 || version!=1 || bytes!=32 || !tick || tick>now || now-tick>10000)return {};
    auto val=[](float x){return std::isfinite(x)&&x>0.f&&x<200.f?int(std::lround(x)):-1;};
    return {(flags&1)?val(hot):-1,(flags&2)?val(ram):-1};
}
// Explicitly supplied UTC observation, never inferred from startup time. No account or file access.
static int64_t stampUTC(std::wstring_view q){
    if(q.size()!=17||q[4]!='-'||q[7]!='-'||q[10]!='T'||q[13]!=':'||q[16]!='Z')return 0;
    auto d=[&](size_t o,size_t n){int v=0;while(n--){if(q[o]<L'0'||q[o]>L'9')return -1000;v=v*10+(q[o++]-L'0');}return v;};
    int y=d(0,4),m=d(5,2),dayNum=d(8,2),h=d(11,2),mi=d(14,2);using namespace std::chrono;
    if(y<2020||y>2100||m<1||m>12||dayNum<1||dayNum>31||h<0||h>23||mi<0||mi>59)return 0;
    year_month_day date{year{y},month{unsigned(m)},day{unsigned(dayNum)}};if(!date.ok())return 0;
    return duration_cast<seconds>(sys_days{date}.time_since_epoch()).count()+h*3600+mi*60;
}
static Budget manualBudget(std::wstring_view text,int64_t now){
    if(text.size()>80)return {};
    std::array<std::wstring_view,4> a{};int n=0;
    for(;;){if(n==4)return {};auto p=text.find(L';');a[n++]=text.substr(0,p);if(p==text.npos)break;text.remove_prefix(p+1);}
    if(n!=3&&n!=4)return {};
    Budget b;b.stamp=stampUTC(a[0]);if(!b.stamp||b.stamp>now+60)return {};
    auto pct=[](std::wstring_view s){if(s.empty()||s.size()>3)return -1;int v=0;for(auto c:s){if(c<L'0'||c>L'9')return -1;v=v*10+c-L'0';}return v<=100?v:-1;};
    b.hours=pct(a[1]);b.week=pct(a[2]);if(b.hours<0||b.week<0)return {};
    if(n==4){b.baseline=pct(a[3]);if(b.baseline<b.week)return {};}
    return b;
}
} // Context17
#ifndef CONTEXT17_MODEL_ONLY
#include <windows.h>
#include <shcore.h>
#include <roapi.h>
#include <winstring.h>
#include <asyncinfo.h>
#include <inspectable.h>
#include <wrl/client.h>
#include <wincodec.h>
#include <gdiplus.h>
#include <condition_variable>
namespace Context17 {
using namespace Gdiplus;
static int64_t clockNow(){using namespace std::chrono;return duration_cast<seconds>(system_clock::now().time_since_epoch()).count();}
struct Cover {UINT width=0,height=0;std::vector<uint32_t> bgra;};
struct Song {bool valid=false,playing=false,canAct=false;uint64_t token=0;std::wstring title,artist;std::shared_ptr<const Cover> cover;bool operator==(const Song&)const=default;};
struct Display {Budget budget;Temp temp;Song song;bool operator==(const Display&)const=default;};
struct Store {std::mutex lock;std::condition_variable cv;unsigned enabled=0;bool end=false,clicked=false,wantedPlaying=false;uint64_t epoch=0,token=0,painted=0;bool paintedPlaying=false;std::thread worker;Display view;std::atomic<uint64_t> rev{1};} static state;
static std::atomic<uint64_t> mTicket{1};
static bool allowed(unsigned b,uint64_t epoch){std::lock_guard l(state.lock);return !state.end&&(state.enabled&b)&&state.epoch==epoch;}
struct File {HANDLE h=INVALID_HANDLE_VALUE;~File(){if(h!=INVALID_HANDLE_VALUE&&h)CloseHandle(h);}};
static Temp localTemp(){
    // RadeonGuardian.v1 is the versioned producer ABI used by Min Dock; there is no profile member in v1.
    struct Wire{volatile LONG seq;DWORD version,bytes,flags;uint64_t tick;float hot,ram;};static_assert(sizeof(Wire)==32);
    File map{OpenFileMappingW(FILE_MAP_READ,FALSE,L"Local\\RadeonGuardian.v1")};if(!map.h)return {};
    const volatile Wire* p=static_cast<const volatile Wire*>(MapViewOfFile(map.h,FILE_MAP_READ,0,0,sizeof(Wire)));if(!p)return {};
    LONG before=p->seq;MemoryBarrier();DWORD version=p->version,bytes=p->bytes,flags=p->flags;
    uint64_t stamp=p->tick;float hot=p->hot,ram=p->ram;MemoryBarrier();LONG after=p->seq;UnmapViewOfFile(const_cast<const Wire*>(p));
    return temperatures(uint32_t(before),uint32_t(after),version,bytes,flags,stamp,GetTickCount64(),hot,ram);
}
namespace Transport {
template<class T>using Ptr=Microsoft::WRL::ComPtr<T>;

// Private prefix projections. Only pointers returned directly by the documented method with
// this exact default-interface type enter these wrappers. Trailing event slots are not used.
template<class T> struct Operation : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE put_Completed(IUnknown*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_Completed(IUnknown**)=0;
    virtual HRESULT STDMETHODCALLTYPE GetResults(T*)=0;
};
using BoolOp=Operation<boolean>;
// IRandomAccessStreamReference (Windows.Storage.Streams): one method after IInspectable.
// Returned IRandomAccessStreamWithContentType exposes IInspectable and is handed to SHCore,
// which queries the required stream interfaces. Older MinGW headers only forward-declare it.
struct ArtworkRef : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE OpenReadAsync(Operation<IInspectable*>**)=0;
};
struct Properties : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE get_Title(HSTRING*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_Subtitle(HSTRING*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_AlbumArtist(HSTRING*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_Artist(HSTRING*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_AlbumTitle(HSTRING*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_TrackNumber(INT32*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_Genres(IInspectable**)=0;
    virtual HRESULT STDMETHODCALLTYPE get_AlbumTrackCount(INT32*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_PlaybackType(IInspectable**)=0;
    virtual HRESULT STDMETHODCALLTYPE get_Thumbnail(ArtworkRef**)=0;
};
struct Controls : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE get_IsPlayEnabled(boolean*)=0;
    virtual HRESULT STDMETHODCALLTYPE get_IsPauseEnabled(boolean*)=0;
};
struct Playback : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE get_Controls(Controls**)=0;
    virtual HRESULT STDMETHODCALLTYPE get_PlaybackStatus(INT32*)=0;
};
struct Timeline;
struct Session : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE get_SourceAppUserModelId(HSTRING*)=0;
    virtual HRESULT STDMETHODCALLTYPE TryGetMediaPropertiesAsync(Operation<Properties*>**)=0;
    virtual HRESULT STDMETHODCALLTYPE GetTimelineProperties(Timeline**)=0;
    virtual HRESULT STDMETHODCALLTYPE GetPlaybackInfo(Playback**)=0;
    virtual HRESULT STDMETHODCALLTYPE TryPlayAsync(BoolOp**)=0;
    virtual HRESULT STDMETHODCALLTYPE TryPauseAsync(BoolOp**)=0;
};
struct SessionView : IInspectable { // IVectorView<GlobalSystemMediaTransportControlsSession*>
    virtual HRESULT STDMETHODCALLTYPE GetAt(UINT32,Session**)=0;
    virtual HRESULT STDMETHODCALLTYPE get_Size(UINT32*)=0;
};
struct Manager : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE GetCurrentSession(Session**)=0;
    virtual HRESULT STDMETHODCALLTYPE GetSessions(SessionView**)=0;
};
struct Statics : IInspectable {
    virtual HRESULT STDMETHODCALLTYPE RequestAsync(Operation<Manager*>**)=0;
};
constexpr GUID staticsIid{0x2050c4ee,0x11a0,0x57de,{0xae,0xd7,0xc9,0x7c,0x70,0x33,0x82,0x45}};
struct HStr {
    HSTRING h=nullptr;
    ~HStr(){if(h) WindowsDeleteString(h);}
    std::wstring text() const {
        UINT32 n=0; auto p=WindowsGetStringRawBuffer(h,&n);
        if(!p) return {};
        n=(std::min)(n,UINT32(512));
        if(n && p[n-1]>=0xD800 && p[n-1]<=0xDBFF) --n;
        std::wstring s(p,n);
        for(auto &c:s) if(c<0x20 || (c>=0x7f&&c<=0x9f) || (c>=0x202a&&c<=0x202e) || (c>=0x2066&&c<=0x2069)) c=L' ';
        return s;
    }
};
static thread_local uint64_t epochRun=0;
static bool skipCover(){return !allowed(Media,epochRun);}
template<class Op,class T> static bool result(Op *op,T *out,DWORD budget,bool=false){
    if(!op)return false;
    Ptr<IAsyncInfo> info;if(FAILED(op->QueryInterface(__uuidof(IAsyncInfo),reinterpret_cast<void**>(info.GetAddressOf())))||!info.Get())return false;
    const auto end=GetTickCount64()+budget;
    while(!skipCover()&&GetTickCount64()<end){AsyncStatus s{};
        if(FAILED(info->get_Status(&s)))return false;if(s==Completed)return SUCCEEDED(op->GetResults(out));if(s!=Started)return false;
        std::unique_lock l(state.lock);state.cv.wait_for(l,std::chrono::milliseconds(20),[]{return state.end||state.epoch!=epochRun;});}
    info->Cancel();return false;
}
static Ptr<Manager> connect() {
    HStr name; static constexpr wchar_t cls[]=L"Windows.Media.Control.GlobalSystemMediaTransportControlsSessionManager";
    if(FAILED(WindowsCreateString(cls,UINT32(sizeof(cls)/sizeof(wchar_t)-1),&name.h))) return {};
    Ptr<Statics> fac; Ptr<Operation<Manager*>> op; Ptr<Manager> m;
    if(SUCCEEDED(RoGetActivationFactory(name.h,staticsIid,reinterpret_cast<void**>(fac.GetAddressOf())))&&fac.Get()&&
       SUCCEEDED(fac->RequestAsync(op.GetAddressOf()))) result(op.Get(),m.GetAddressOf(),2300);
    return m;
}
static std::shared_ptr<const Cover> thumbnail(Properties* props,IWICImagingFactory* wic) {
    if(!props||!wic||skipCover())return {};
    Ptr<ArtworkRef> ref;
    if(FAILED(props->get_Thumbnail(ref.GetAddressOf()))||!ref.Get())return {};
    Ptr<Operation<IInspectable*>> op;
    Ptr<IInspectable> raw;
    if(FAILED(ref->OpenReadAsync(op.GetAddressOf()))||!result(op.Get(),raw.GetAddressOf(),550,true)||!raw.Get())return {};
    Ptr<IStream> stream; STATSTG stat{};
    if(FAILED(CreateStreamOverRandomAccessStream(raw.Get(),IID_IStream,reinterpret_cast<void**>(stream.GetAddressOf())))||!stream.Get()||
       FAILED(stream->Stat(&stat,STATFLAG_NONAME))||stat.cbSize.QuadPart<8||stat.cbSize.QuadPart>4*1024*1024||skipCover())return {};
    std::vector<BYTE> bytes(size_t(stat.cbSize.QuadPart)); ULONG done=0;
    while(done<bytes.size()){
        if(skipCover())return {};
        ULONG n=0,remain=ULONG(bytes.size()-done),chunk=(std::min)(remain,65536UL);
        if(FAILED(stream->Read(bytes.data()+done,chunk,&n))||!n||n>chunk)return {};
        done+=n;
    }
    const BYTE png[8]={137,80,78,71,13,10,26,10};
    const bool isPng=std::equal(std::begin(png),std::end(png),bytes.begin());
    if(!isPng && (bytes[0]!=0xff || bytes[1]!=0xd8 || bytes[2]!=0xff))return {};
    // Pin the system PNG/JPEG decoders (no codec discovery); parse only a bounded memory stream.
    Ptr<IWICStream> mem;Ptr<IWICBitmapDecoder> dec;Ptr<IWICBitmapFrameDecode> frame;
    if(FAILED(wic->CreateStream(mem.GetAddressOf()))||!mem.Get()||
       FAILED(mem->InitializeFromMemory(bytes.data(),DWORD(bytes.size())))||
       FAILED(CoCreateInstance(isPng?CLSID_WICPngDecoder:CLSID_WICJpegDecoder,nullptr,CLSCTX_INPROC_SERVER,
                   IID_IWICBitmapDecoder,reinterpret_cast<void**>(dec.GetAddressOf())))||!dec.Get()||
       FAILED(dec->Initialize(mem.Get(),WICDecodeMetadataCacheOnDemand))||
       FAILED(dec->GetFrame(0,frame.GetAddressOf()))||!frame.Get())return {};
    UINT w=0,h=0;
    if(FAILED(frame->GetSize(&w,&h))||!w||!h||w>4096||h>4096||uint64_t(w)*h>8*1024*1024||skipCover())return {};
    UINT side=(std::min)(w,h);WICRect crop{int((w-side)/2),int((h-side)/2),int(side),int(side)};
    Ptr<IWICBitmapClipper> clip;Ptr<IWICBitmapScaler> scale;Ptr<IWICFormatConverter> convert;
    UINT out=(std::min)(side,112U);
    if(FAILED(wic->CreateBitmapClipper(clip.GetAddressOf()))||!clip.Get()||FAILED(clip->Initialize(frame.Get(),&crop))||
       FAILED(wic->CreateBitmapScaler(scale.GetAddressOf()))||!scale.Get()||FAILED(scale->Initialize(clip.Get(),out,out,WICBitmapInterpolationModeLinear))||
       FAILED(wic->CreateFormatConverter(convert.GetAddressOf()))||!convert.Get()||
       FAILED(convert->Initialize(scale.Get(),GUID_WICPixelFormat32bppPBGRA,WICBitmapDitherTypeNone,nullptr,0,WICBitmapPaletteTypeCustom))||skipCover())return {};
    auto img=std::make_shared<Cover>();img->width=out;img->height=out;img->bgra.resize(size_t(out)*out);
    if(FAILED(convert->CopyPixels(nullptr,out*4,out*out*4,reinterpret_cast<BYTE*>(img->bgra.data()))))return {};
    return img;
}
struct Local {
    Ptr<Manager> manager;Ptr<Session> target;Ptr<IUnknown> id;Ptr<IWICImagingFactory> wic;
    Song song;ULONGLONG coverRetry=0,managerRetry=0;
    void reset(){manager.Reset();target.Reset();id.Reset();wic.Reset();song={};coverRetry=managerRetry=0;}
    void lost(){id.Reset();target.Reset();song={};coverRetry=0;}
    bool query(Session* s,Ptr<Playback>& pb,bool& playing,bool& can){int stat=0;Ptr<Controls> cc;boolean a=0;
        if(FAILED(s->GetPlaybackInfo(pb.GetAddressOf()))||!pb.Get()||FAILED(pb->get_PlaybackStatus(&stat))||stat<1||stat>5)return false;
        playing=stat==4;can=false;if(stat==2||FAILED(pb->get_Controls(cc.GetAddressOf()))||!cc.Get())return true;
        can=SUCCEEDED(playing?cc->get_IsPauseEnabled(&a):cc->get_IsPlayEnabled(&a))&&a;
        return true;
    }
    void poll(){
        if(skipCover())return;
        if(!manager.Get()&&GetTickCount64()>=managerRetry){manager=connect();managerRetry=GetTickCount64()+15000;}
        if(!manager.Get()){lost();return;}
        Ptr<Session> s;auto hr=manager->GetCurrentSession(s.GetAddressOf());
        if(FAILED(hr)||!s.Get()){if(FAILED(hr))manager.Reset();lost();return;}
        Ptr<IUnknown> identity;if(FAILED(s.As(&identity))||!identity.Get()){lost();return;}
        Ptr<Playback> pb;bool playing=false,can=false;
        if(!query(s.Get(),pb,playing,can)){lost();return;}
        Ptr<Operation<Properties*>> op;Ptr<Properties> props;
        if(FAILED(s->TryGetMediaPropertiesAsync(op.GetAddressOf()))||!result(op.Get(),props.GetAddressOf(),650)||!props.Get()){lost();return;}
        HStr title,artist,albumArtist;if(FAILED(props->get_Title(&title.h))){lost();return;}
        std::wstring name=title.text(),by;
        if(SUCCEEDED(props->get_Artist(&artist.h)))by=artist.text();
        if(by.empty()&&SUCCEEDED(props->get_AlbumArtist(&albumArtist.h)))by=albumArtist.text();
        if(name.empty()){lost();return;}
        const bool changed=id.Get()!=identity.Get()||song.title!=name||song.artist!=by;
        if(changed){song={};song.token=mTicket.fetch_add(1);coverRetry=0;}
        id=std::move(identity);target=std::move(s);
        song.valid=true;song.playing=playing;song.canAct=can;song.title=std::move(name);song.artist=std::move(by);
        if(!song.cover&&GetTickCount64()>=coverRetry){
            coverRetry=GetTickCount64()+30000;
            if(!wic.Get())CoCreateInstance(CLSID_WICImagingFactory,nullptr,CLSCTX_INPROC_SERVER,IID_IWICImagingFactory,reinterpret_cast<void**>(wic.GetAddressOf()));
            song.cover=thumbnail(props.Get(),wic.Get());
        }
    }
    void click(uint64_t token,bool expected){
        if(!song.valid||!song.canAct||song.token!=token||song.playing!=expected||skipCover()||!manager.Get()||!target.Get())return;
        Ptr<Session> current;Ptr<IUnknown> identity;Ptr<Playback> pb;bool playing=false,can=false;
        if(FAILED(manager->GetCurrentSession(current.GetAddressOf()))||!current.Get()||FAILED(current.As(&identity))||
           identity.Get()!=id.Get()||!query(target.Get(),pb,playing,can)||!can||playing!=expected||skipCover())return;
        Ptr<BoolOp> op;auto hr=playing?target->TryPauseAsync(op.GetAddressOf()):target->TryPlayAsync(op.GetAddressOf());
        boolean accepted=0;if(SUCCEEDED(hr))result(op.Get(),&accepted,500);
    }
};
} // Transport
static void loop(){
    Transport::Local media;bool roInit=false;uint64_t known=~uint64_t(0),dueMedia=0,dueTemp=0,dueRo=0;
    for(;;){
        unsigned mask=0;uint64_t e=0,token=0;bool click=false,expected=false;
        {std::unique_lock l(state.lock);if(state.end)break;mask=state.enabled;e=state.epoch;
            if(known==e&&!state.clicked){
                auto now=GetTickCount64();uint64_t due=~uint64_t(0);
                if(mask&Media)due=(std::min)(due,dueMedia);if(mask&Guardian)due=(std::min)(due,dueTemp);
                if(due==~uint64_t(0)){state.cv.wait(l,[&]{return state.end||state.epoch!=e||state.clicked;});continue;}
                if(due>now){state.cv.wait_for(l,std::chrono::milliseconds(due-now),[&]{return state.end||state.epoch!=e||state.clicked;});continue;}
            }
            click=state.clicked;expected=state.wantedPlaying;token=state.token;state.clicked=false;}
        if(known!=e){dueMedia=dueTemp=dueRo=0;known=e;media.reset();if(roInit){RoUninitialize();roInit=false;}}
        Transport::epochRun=e;
        if((mask&Guardian)&&GetTickCount64()>=dueTemp){
            auto t=localTemp();dueTemp=GetTickCount64()+2000;
            std::lock_guard l(state.lock);if(!state.end&&state.epoch==e&&state.view.temp!=t){state.view.temp=t;++state.rev;}
        }
        if((mask&Media)&&(click||GetTickCount64()>=dueMedia)){
            if(!roInit&&GetTickCount64()>=dueRo){
                roInit=SUCCEEDED(RoInitialize(RO_INIT_MULTITHREADED));dueRo=GetTickCount64()+30000;
            }
            if(roInit&&allowed(Media,e)){if(click)media.click(token,expected);media.poll();}
            dueMedia=GetTickCount64()+2300;
            std::lock_guard l(state.lock);if(!state.end&&state.epoch==e&&state.view.song!=media.song){state.view.song=media.song;++state.rev;}
        }
    }
    media.reset();if(roInit)RoUninitialize();
}
// UI lifecycle functions; no worker from DllMain. Privacy defaults to mask zero.
static void setEnabled(unsigned mask){
    mask&=Codex|Guardian|Media;
    std::lock_guard l(state.lock);if(state.end||(state.enabled==mask&&(!(mask&(Guardian|Media))||state.worker.joinable())))return;
    if(state.enabled!=mask){state.enabled=mask;++state.epoch;state.clicked=false;state.painted=0;state.view.temp={};state.view.song={};++state.rev;}
    if((mask&(Guardian|Media))&&!state.worker.joinable()){
        try{state.worker=std::thread([]{try{loop();}catch(...){std::lock_guard guard(state.lock);state.view.temp={};state.view.song={};++state.rev;}});}catch(...){}
    }
    state.cv.notify_all();
}
// Small, optional modeless editor. Only explicitly entered numbers are saved in
// this mod's own Windhawk store; Save captures UTC automatically. Empty fields never mean zero.
static constexpr wchar_t quotaKey[]=L"Context17.Manual";
static std::wstring settingText;
static HWND quotaWin=nullptr;static ATOM quotaAtom=0;static HFONT quotaFont=nullptr;static HWND quotaReturn=nullptr;
static constexpr wchar_t quotaClass[]=L"MinDesk.Context17.Snapshot";
static void useBudget(Budget b){std::lock_guard l(state.lock);if(state.view.budget!=b){state.view.budget=b;++state.rev;}}
static void setQuotaText(std::wstring_view raw){
    settingText=raw.substr(0,80);wchar_t saved[96]{};
    const auto n=Wh_GetStringValue(quotaKey,saved,96);auto now=clockNow();
    Budget manual=n&&n<96?manualBudget(saved,now):Budget{};
    useBudget(manual.stamp?manual:manualBudget(settingText,now));
}
static std::wstring nowText(){
    SYSTEMTIME t;GetSystemTime(&t);wchar_t b[32]{};
    swprintf(b,32,L"%04u-%02u-%02uT%02u:%02uZ",unsigned(t.wYear),unsigned(t.wMonth),unsigned(t.wDay),unsigned(t.wHour),unsigned(t.wMinute));return b;
}
static void saveQuota(HWND h){
    if(!GetDlgItem(h,101)||!GetDlgItem(h,102)||!GetDlgItem(h,103))return;
    wchar_t a[8]{},b[8]{},c[8]{};GetDlgItemTextW(h,101,a,8);GetDlgItemTextW(h,102,b,8);GetDlgItemTextW(h,103,c,8);
    auto s=nowText()+L";"+a+L";"+b;if(*c){s+=L";";s+=c;}
    auto v=manualBudget(s,clockNow());
    if(!v.stamp){SetDlgItemTextW(h,110,L"Нужны целые 0–100. Утром остаток не меньше текущего.");return;}
    if(!Wh_SetStringValue(quotaKey,s.c_str())){SetDlgItemTextW(h,110,L"Не удалось сохранить. Данные в полях не потеряны.");return;}
    useBudget(v);DestroyWindow(h);
}
static void layoutQuota(HWND h,UINT dpi){
    auto d=[&](int n){return MulDiv(n,dpi,96);};
    RECT r{};GetClientRect(h,&r);const int pad=d(16),btnY=std::max(pad,int(r.bottom)-d(47));
    auto pos=[&](int id,int x,int y,int w,int ht){if(auto c=GetDlgItem(h,id))MoveWindow(c,d(x),d(y),d(w),d(ht),TRUE);};
    pos(111,16,12,370,22);pos(112,16,39,370,20);
    for(int i=0;i<3;i++){pos(121+i,16,71+i*38,252,25);pos(101+i,274,68+i*38,98,27);}
    pos(110,16,183,365,37);
    MoveWindow(GetDlgItem(h,104),pad,btnY,d(157),d(29),TRUE);
    MoveWindow(GetDlgItem(h,IDCANCEL),r.right-d(209),btnY,d(82),d(29),TRUE);
    MoveWindow(GetDlgItem(h,IDOK),r.right-d(119),btnY,d(103),d(29),TRUE);
    NONCLIENTMETRICSW ncm{sizeof(ncm)};HFONT next=nullptr;
    if(SystemParametersInfoForDpi(SPI_GETNONCLIENTMETRICS,sizeof(ncm),&ncm,0,dpi))next=CreateFontIndirectW(&ncm.lfMessageFont);
    HFONT font=next?next:(HFONT)GetStockObject(DEFAULT_GUI_FONT);
    for(HWND c=GetWindow(h,GW_CHILD);c;c=GetWindow(c,GW_HWNDNEXT))SendMessageW(c,WM_SETFONT,(WPARAM)font,TRUE);
    if(quotaFont)DeleteObject(quotaFont);quotaFont=next;
}
static LRESULT CALLBACK quotaProc(HWND h,UINT m,WPARAM wp,LPARAM lp){
    switch(m){
    case WM_COMMAND:
        if(HIWORD(wp)!=BN_CLICKED)return 0;
        if(LOWORD(wp)==IDOK){saveQuota(h);return 0;}
        if(LOWORD(wp)==IDCANCEL){DestroyWindow(h);return 0;}
        if(LOWORD(wp)==104){
            if(!Wh_SetStringValue(quotaKey,L"")){SetDlgItemTextW(h,110,L"Не удалось удалить ручной снимок.");return 0;}
            useBudget(manualBudget(settingText,clockNow()));DestroyWindow(h);return 0;
        }break;
    case WM_DPICHANGED:{RECT r=*(RECT*)lp;SetWindowPos(h,nullptr,r.left,r.top,r.right-r.left,r.bottom-r.top,SWP_NOZORDER|SWP_NOACTIVATE);
        layoutQuota(h,HIWORD(wp));return 0;}
    case WM_CLOSE:DestroyWindow(h);return 0;
    case WM_NCDESTROY:
        if(quotaFont){DeleteObject(quotaFont);quotaFont=nullptr;}
        quotaWin=nullptr;if(quotaReturn&&IsWindow(quotaReturn))SetForegroundWindow(quotaReturn);quotaReturn=nullptr;break;
    }
    return DefWindowProcW(h,m,wp,lp);
}
static bool openQuota(HWND owner){
    if(quotaWin&&IsWindow(quotaWin)){SetForegroundWindow(quotaWin);return true;}
    auto instance=GetModuleHandleW(nullptr);
    if(!quotaAtom){WNDCLASSW c{};c.lpszClassName=quotaClass;c.lpfnWndProc=quotaProc;c.hInstance=instance;
        c.hCursor=LoadCursorW(nullptr,IDC_ARROW);c.hbrBackground=(HBRUSH)(COLOR_BTNFACE+1);quotaAtom=RegisterClassW(&c);}
    if(!quotaAtom)return false;
    const HWND host=owner?GetAncestor(owner,GA_ROOT):nullptr;POINT pt{};GetCursorPos(&pt);
    HMONITOR mon=owner?MonitorFromWindow(owner,MONITOR_DEFAULTTONEAREST):MonitorFromPoint(pt,MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};if(!GetMonitorInfoW(mon,&mi))return false;
    UINT dpi=host?GetDpiForWindow(host):GetDpiForSystem();if(!dpi)dpi=96;
    const DWORD style=WS_OVERLAPPED|WS_CAPTION|WS_SYSMENU,ex=WS_EX_DLGMODALFRAME|WS_EX_CONTROLPARENT;
    RECT box{0,0,MulDiv(390,dpi,96),MulDiv(274,dpi,96)};AdjustWindowRectExForDpi(&box,style,FALSE,ex,dpi);
    const int w=box.right-box.left,ht=box.bottom-box.top;
    // A hit surface is a desktop child; never parent a dialog to the wallpaper itself.
    const HWND dialogOwner=host&&host!=GetShellWindow()&&IsWindowVisible(host)&&!(GetWindowLongPtrW(owner,GWL_STYLE)&WS_CHILD)?host:nullptr;
    quotaReturn=dialogOwner;
    HWND h=CreateWindowExW(ex,quotaClass,L"Бюджет Codex · ручной снимок",style,
        mi.rcWork.left+std::max<LONG>(0,(mi.rcWork.right-mi.rcWork.left-w)/2),
        mi.rcWork.top+std::max<LONG>(0,(mi.rcWork.bottom-mi.rcWork.top-ht)/2),w,ht,dialogOwner,nullptr,instance,nullptr);
    if(!h)return false;quotaWin=h;bool good=true;
    auto add=[&](int id,LPCWSTR cl,LPCWSTR s,DWORD st=0,DWORD ext=0){auto c=CreateWindowExW(ext,cl,s,WS_CHILD|WS_VISIBLE|st,0,0,0,0,h,(HMENU)(INT_PTR)id,instance,nullptr);good=good&&c!=nullptr;return c;};
    add(111,L"STATIC",L"Сколько осталось по счётчикам Codex?");
    add(112,L"STATIC",L"Время снимка будет отмечено при сохранении.");
    Budget old;{std::lock_guard l(state.lock);old=state.view.budget;}
    const wchar_t* labels[]={L"Остаток на 5 часов, %",L"Остаток на 7 дней, %",L"Утренний остаток недели, %"};
    const int previous[]={old.hours,old.week,old.baseline};
    for(int i=0;i<3;i++){add(121+i,L"STATIC",labels[i]);const auto str=previous[i]>=0?std::to_wstring(previous[i]):L"";
        auto c=add(101+i,L"EDIT",str.c_str(),WS_TABSTOP|ES_NUMBER|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
        if(c)SendMessageW(c,EM_SETLIMITTEXT,3,0);}
    add(110,L"STATIC",L"Утренний остаток необязателен. Снимок хранится только на этом устройстве.");
    add(104,L"BUTTON",L"Из настроек Windhawk",WS_TABSTOP|BS_PUSHBUTTON);
    add(IDCANCEL,L"BUTTON",L"Отмена",WS_TABSTOP|BS_PUSHBUTTON);add(IDOK,L"BUTTON",L"Сохранить",WS_TABSTOP|BS_DEFPUSHBUTTON);
    if(!good){DestroyWindow(h);return false;}
    layoutQuota(h,GetDpiForWindow(h));ShowWindow(h,SW_SHOWNORMAL);SetForegroundWindow(h);
    SetFocus(GetDlgItem(h,101));SendDlgItemMessageW(h,101,EM_SETSEL,0,-1);return true;
}
static bool quotaDialog(MSG& m){
    if(!quotaWin||(m.hwnd!=quotaWin&&!IsChild(quotaWin,m.hwnd)))return false;
    if(m.message==WM_KEYDOWN&&m.wParam==VK_ESCAPE){DestroyWindow(quotaWin);return true;}
    if(m.message==WM_KEYDOWN&&m.wParam==VK_RETURN){auto h=GetFocus();int id=h?GetDlgCtrlID(h):0;
        if(id==IDCANCEL||id==104||id==IDOK)SendMessageW(h,BM_CLICK,0,0);else saveQuota(quotaWin);return true;}
    return IsDialogMessageW(quotaWin,&m)!=FALSE;
}
static void closeQuota(){if(quotaWin&&IsWindow(quotaWin)){quotaReturn=nullptr;DestroyWindow(quotaWin);}
    if(quotaAtom){UnregisterClassW(quotaClass,GetModuleHandleW(nullptr));quotaAtom=0;}}
static uint64_t revision(){return state.rev.load(std::memory_order_relaxed);}
static void shutdown(){
    closeQuota();
    {std::lock_guard l(state.lock);state.end=true;state.clicked=false;state.enabled=0;++state.epoch;state.view={};++state.rev;}
    state.cv.notify_all();if(state.worker.joinable())state.worker.join();
}
// To reinitialize after a complete mod reset within this DLL, call start before setEnabled.
static void start(){std::lock_guard l(state.lock);if(!state.worker.joinable())state.end=false;}
static bool landscape205(RectF area){return area.Width>=272.f&&area.Height<190.f;}
static RectF mediaButton(RectF area){
    if(landscape205(area))return {area.X+145,area.Y+area.Height*.5f+15,38,38};
    const float d=std::min(32.f,area.Height*.22f);return RectF(area.GetRight()-d-12,area.Y+14,d,d);
}
static bool mediaActivate(){
    std::lock_guard l(state.lock);
    auto& song=state.view.song;if(state.end||!(state.enabled&Media)||state.clicked||!song.valid||!song.canAct||song.token!=state.painted||song.playing!=state.paintedPlaying)return false;
    state.token=song.token;state.wantedPlaying=song.playing;state.clicked=true;state.cv.notify_all();return true;
}
static bool mediaClick(RectF area,float x,float y){return mediaButton(area).Contains(x,y)&&mediaActivate();}
static int gpuHotspot18(){
    std::lock_guard l(state.lock);return state.enabled&Guardian?state.view.temp.hot:-1;
}
static std::wstring summary(Card which,bool desktop=true){
    std::lock_guard l(state.lock);if(!(state.enabled&which))return L"Не включено";
    if(which==Guardian){auto t=state.view.temp;std::wstring s;
        if(t.hot>=0)s=L"Hotspot "+std::to_wstring(t.hot)+L"°";
        if(t.ram>=0){if(!s.empty())s+=L" · ";s+=L"VRAM "+std::to_wstring(t.ram)+L"°";}
        return s.empty()?L"Нет свежих данных":s;}
    if(which==Media){auto& a=state.view.song;if(desktop){state.painted=a.valid?a.token:0;state.paintedPlaying=a.playing;}
        if(!a.valid)return L"Ничего не играет";return (a.artist.empty()?a.title:a.title+L" · "+a.artist)+(a.playing?L" · Играет":L" · Остановлено");}
    auto b=state.view.budget;if(!b.stamp)return L"Нет ручного снимка";
    auto age=clockNow()-b.stamp;
    auto value=[](int v){return std::to_wstring(v)+L"%";};
    return age>=604800?L"Ручной снимок устарел":L"Снимок: 5 ч "+(age<18000?value(b.hours):L"—")+L", неделя "+value(b.week);
}
static void inkLine(Graphics& g,const std::wstring& s,RectF box,Color ink,float pts,bool weight=false,bool right=false){
    if(s.empty()||box.Width<2||box.Height<2)return;pts=CardAppearance18::text(pts,box.Height);CardAppearance18::DeviceLabel19 physical(g,box,pts);
    SolidBrush b(CardAppearance18::lineInk202(physical.active,ink,box,pts,s.size(),right?2:0));
    StringFormat fmt;fmt.SetAlignment(right?StringAlignmentFar:StringAlignmentNear);fmt.SetLineAlignment(StringAlignmentCenter);
    fmt.SetFormatFlags(StringFormatFlagsNoWrap);fmt.SetTrimming(StringTrimmingEllipsisCharacter);
    Color actual;b.GetColor(&actual);if(CardAppearance18::smooth204(g,physical.active,s,box,pts,actual,weight?FontStyleBold:FontStyleRegular,fmt))return;
    auto draw=[&](Font& font){return font.GetLastStatus()==Ok&&g.DrawString(s.c_str(),-1,&font,box,&fmt,&b)==Ok;};
    for(const auto* family:CardAppearance18::families()){
       Font font(family,pts,weight?FontStyleBold:FontStyleRegular,UnitPixel);
       if(draw(font))return;(void)g.GetLastStatus();}
    if(auto family=FontFamily::GenericSansSerif()){
        Font fallback(family,pts,weight?FontStyleBold:FontStyleRegular,UnitPixel);draw(fallback);}
}
static void rounded(GraphicsPath& p,RectF r,float rad){
    const float d=2*(std::min)(rad,(std::min)(r.Width,r.Height)*.5f);
    if(d<=.5f){p.AddRectangle(r);return;}
    p.AddArc(r.X,r.Y,d,d,180,90);p.AddArc(r.GetRight()-d,r.Y,d,d,270,90);
    p.AddArc(r.GetRight()-d,r.GetBottom()-d,d,d,0,90);p.AddArc(r.X,r.GetBottom()-d,d,d,90,90);p.CloseFigure();
}
static std::wstring localMoment(int64_t epoch){
    uint64_t t=uint64_t(epoch+11644473600LL)*10000000ULL;
    FILETIME ft{DWORD(t),DWORD(t>>32)},loc{};SYSTEMTIME s{};if(!FileTimeToLocalFileTime(&ft,&loc)||!FileTimeToSystemTime(&loc,&s))return L"";
    wchar_t a[32];swprintf(a,32,L"%02u.%02u · %02u:%02u",unsigned(s.wDay),unsigned(s.wMonth),unsigned(s.wHour),unsigned(s.wMinute));return a;
}
static void track(Graphics& g,RectF box,int percent,Color fg,Color tint,bool hc){
    MetricShapes19::draw(g,box,percent,fg,tint,hc);
}
static void paint(Card which,Graphics& g,RectF area,Color fg,Color muted,Color accent,bool hc,bool preview=false){
    Display v;{std::lock_guard l(state.lock);if(state.enabled&which)v=state.view;}
    if(area.Width<32||area.Height<32)return;auto gs=g.Save();g.SetClip(area,CombineModeIntersect);
    const float w=area.Width,h=area.Height,x=area.X+13,y=area.Y;float inner=w-26;
    auto txt=[&](const std::wstring& s,float Y,float H,float sz,Color c,bool weight=false){inkLine(g,s,RectF(x,y+Y,inner,H),c,sz,weight);};
    if(!hc&&w>=268&&h<190&&which!=Media){
        using namespace Design205;
        if(which==Codex){
            head(g,w,L"Лимиты Codex",M::chart,fg,accent);
            const auto& b=v.budget;
            if(!b.stamp){
                text(g,L"Нет снимка",16,75,w-32,21,fg,600);
                text(g,L"Введите проценты в Студии",16,123,w-32,13,muted);
            }else{
                text(g,L"Ручной снимок",w-116,24,100,12,muted,450,2);
                const auto age=std::max<int64_t>(0,clockNow()-b.stamp);
                for(int i=0;i<2;++i){
                    float cy=52.f+36*i;const int pc=i?b.week:b.hours;
                    bool valid=age<(i?604800:18000);
                    text(g,i?L"7 дней":L"5 часов",16,cy,99,13,fg,500);
                    text(g,valid?std::to_wstring(pc)+L"%":L"—",w-90,cy,74,13,fg,600,2);
                    if(valid)bar(g,16,cy+13,w-32,pc,fg,accent);
                }
                text(g,localMoment(b.stamp),16,127,116,12,muted);
                const std::wstring note=age>=604800?L"Снимок устарел":b.baseline>=0?L"Расход "+std::to_wstring(b.baseline-b.week)+L" п. п.":L"";
                text(g,note,133,127,w-149,12,muted,450,2);
            }
        }else{
            head(g,w,L"Radeon Guardian",M::thermo,fg,amber(fg.GetR()<140));
            line(g,w*.5f-4,53,w*.5f-4,124,wash(fg,38));
            for(int i=0;i<2;++i){const int temp=i?v.temp.ram:v.temp.hot;
                float col=16+i*(w*.5f-5);text(g,i?L"VRAM":L"Hotspot",col,60,w*.5f-21,13,muted,500);
                text(g,temp<0?L"—":std::to_wstring(temp)+L"°",col-1,99,w*.5f-21,temp>=100?39:46,fg,550);}
            if(v.temp.hot<0&&v.temp.ram<0)text(g,L"Нет свежих данных",16,134,w-32,12,muted);
        }
        g.Restore(gs);return;
    }
    if(which==Codex){
        WidgetIcons201::draw(g,WidgetIcons201::Mark::chart,x,y+11,16,WidgetIcons201::tint(accent,fg));
        inkLine(g,L"Лимиты Codex",RectF(x+20,y+8,inner-20,22),fg,12,true);auto b=v.budget;
        if(!b.stamp){txt(L"Нет снимка",h*.34f,29,18,fg,true);txt(L"Откройте карточку",h-48,17,11,muted);txt(L"в редакторе",h-32,17,11,muted);g.Restore(gs);return;}
        const int64_t age=(std::max)(int64_t(0),clockNow()-b.stamp);
        auto row=[&](const wchar_t* name,int pc,float top,int64_t maxAge){
            if(!hc){
                Design205::text(g,name,x,y+top+10,inner*.59f,13,fg,500);
                Design205::text(g,age>=maxAge?L"—":std::to_wstring(pc)+L"%",x+inner*.59f,y+top+10,inner*.41f,13,fg,600,2);
                if(age<maxAge)Design205::bar(g,x,y+top+21,inner,pc,fg,accent);
                return;
            }
            inkLine(g,name,RectF(x,y+top,inner*.64f,18),fg,12,true);
            inkLine(g,age>=maxAge?L"—":std::to_wstring(pc)+L" %",RectF(x+inner*.58f,y+top,inner*.42f,18),fg,13,true,true);
            if(age<maxAge)track(g,RectF(x,y+top+21,inner,4),pc,fg,accent,hc);
        };
        row(L"5 часов",b.hours,34,18000);row(L"7 дней",b.week,65,604800);
        txt(age>=604800?L"Снимок устарел":b.baseline>=0?L"Расход: "+std::to_wstring(b.baseline-b.week)+L" п. п.":L"Ручной снимок",h-47,18,10,muted);
        txt(localMoment(b.stamp),h-30,17,10,muted);
    }else if(which==Guardian){
        WidgetIcons201::draw(g,WidgetIcons201::Mark::thermo,x,y+11,16,WidgetIcons201::tint(accent,fg));
        inkLine(g,L"Radeon Guardian",RectF(x+20,y+8,inner-20,23),fg,w>=205?14.f:12.f,true);
        if(w>=205){
            const float gutter=18.f,col=(inner-gutter)*.5f;
            for(int i=0;i<2;++i){const int val=i?v.temp.ram:v.temp.hot;const float xx=x+i*(col+gutter);
                inkLine(g,i?L"VRAM":L"Hotspot",RectF(xx,y+35,col,22),muted,13,true);
                inkLine(g,val<0?std::wstring(L"—"):std::to_wstring(val)+L"°",RectF(xx,y+56,col,56),fg,38,true);
            }
            if(v.temp.hot<0&&v.temp.ram<0)txt(L"Нет свежих данных",h-31,19,12,muted);
        }else{
            if(!hc)Design205::text(g,v.temp.hot<0?L"—":std::to_wstring(v.temp.hot)+L"°",x,y+h*.435f,inner,42,fg,550);
            else txt(v.temp.hot<0?L"—":std::to_wstring(v.temp.hot)+L"°",h*.25f,h*.39f,34,fg,true);
            txt(L"Hotspot",h*.60f,19,12,muted);
            txt(v.temp.ram>=0?L"VRAM   "+std::to_wstring(v.temp.ram)+L"°":(v.temp.hot<0?L"Нет свежих данных":L"VRAM   —"),h-32,18,11,muted);
        }
    }else if(which==Media){
        auto& m=v.song;const bool wide=w>=210.f;
        const float side=landscape205(area)?112.f:wide?std::min(h*.69f,w*.31f):(std::clamp)(h*.36f,30.f,64.f);
        RectF art(landscape205(area)?area.X+16:x,y+(wide?(h-side)*.5f:14.f),side,side);GraphicsPath p;rounded(p,art,std::clamp(side*.16f,10.f,17.f));
        SolidBrush face(Color(hc?95:52,fg.GetR(),fg.GetG(),fg.GetB()));g.FillPath(&face,&p);
        bool hasArt=false;
        if(m.cover&&!hc&&m.cover->width&&m.cover->height){auto& a=*m.cover;auto st=g.Save();g.SetClip(&p,CombineModeIntersect);
            Bitmap pic(a.width,a.height,a.width*4,PixelFormat32bppPARGB,(BYTE*)a.bgra.data());
            if(pic.GetLastStatus()==Ok){g.SetInterpolationMode(InterpolationModeHighQualityBilinear);hasArt=g.DrawImage(&pic,art,0.f,0.f,float(a.width),float(a.height),UnitPixel)==Ok;}
            g.Restore(st);}
        if(!hasArt){
            if(!hc&&m.valid&&art.Width>0){
                // Local fallback artwork only. A real Windows thumbnail has priority.
                auto saved=g.Save();g.SetClip(&p,CombineModeIntersect);
                g.TranslateTransform(art.X,art.Y);g.ScaleTransform(art.Width/112.f,art.Height/112.f);
                LinearGradientBrush sky(PointF(0,-2),PointF(112,114),Color(0xff242e59u),Color(0xfff49e96u));
                g.FillRectangle(&sky,RectF(-1,-1,114,114));
                LinearGradientBrush sun(PointF(0,24),PointF(0,84),Color(0xffffefb8u),Color(0xffff6d48u));
                g.FillEllipse(&sun,28.f,26.f,56.f,56.f);
                for(int i=0;i<9;i++){
                    float y=60.f+6*i;
                    GraphicsPath ridge;ridge.AddBezier(-2.f,y-7,35.f,y-28,69.f,y+26,114.f,y-12);
                    ridge.AddLine(114.f,y-12,114.f,114.f);ridge.AddLine(114.f,114.f,-2.f,114.f);ridge.CloseFigure();
                    LinearGradientBrush band(PointF(-2,0),PointF(114,0),Color(255,67-i*6,63-i*6,159-i*12),
                                             Color(255,194-i*17,95-i*9,183-i*12));
                    g.FillPath(&band,&ridge);
                }
                g.Restore(saved);
            }else WidgetIcons201::draw(g,WidgetIcons201::Mark::music,art.X+side*.24f,art.Y+side*.24f,side*.52f,fg);
        }
        if(m.canAct){RectF b=mediaButton(area);SolidBrush button(hc?Design205::wash(fg,95):Design205::wash(accent,40));g.FillEllipse(&button,b);
            const float size=std::min(17.f,std::min(b.Width,b.Height)*.59f);
            WidgetIcons201::draw(g,m.playing?WidgetIcons201::Mark::pause:WidgetIcons201::Mark::play,
                b.X+(b.Width-size)*.5f,b.Y+(b.Height-size)*.5f,size,fg);}
        const std::wstring title=m.valid?m.title:L"Ничего не играет";
        const std::wstring subtitle=m.valid?(m.artist.empty()?(m.playing?L"Воспроизведение":L"Приостановлено"):m.artist):L"Медиа Windows";
        if(landscape205(area)){
            Design205::text(g,title,area.X+145,y+43,w-159,18,fg,600);
            Design205::text(g,subtitle,area.X+145,y+67,w-159,14,muted);
            if(m.valid&&m.playing){
                const float lengths[]={7,14,10,19,10,15,6};
                for(int i=0;i<7;i++){const float z=lengths[i];Design205::tile(g,{area.GetRight()-50+i*5,y+110-z*.5f,2.6f,z},accent,1.3f);}
            }
        }else if(wide){
            float xx=art.GetRight()+13,rw=area.GetRight()-xx-12;
            inkLine(g,title,RectF(xx,y+48,rw,39),fg,m.valid?20.f:16.f,true);
            inkLine(g,subtitle,RectF(xx,y+89,rw,24),muted,13.f,false);
        }else if(!hc){
            Design205::text(g,title,x,y+h*.61f,inner,m.valid?16:14,fg,600);
            Design205::text(g,subtitle,x,y+h*.795f,inner,12,muted,500);
        }else{txt(title,h*.52f,29,m.valid?17:14,fg,true);txt(subtitle,h*.73f,19,11,muted);}
        if(!preview){std::lock_guard l(state.lock);state.painted=m.valid?m.token:0;state.paintedPlaying=m.playing;}
    }
    g.Restore(gs);
}
} // Context17
#endif

// Living landscape miniature. Opaque native BGRA, not a wallpaper capture.
// Portably testable: time and visibility are injected; render allocates no heap memory.
namespace Panorama180 {
using Pixel=uint32_t;
enum class Scene { snow,sky,rain };
struct Settings {int scene=0,speed=1,intensity=1,hue=0,loop=0,lamp=0;bool operator==(const Settings&)const=default;};
static constexpr bool valid(Settings p){return p.scene>=0&&p.scene<14&&p.speed>=0&&p.speed<3&&p.intensity>=0&&p.intensity<3&&p.hue>=0&&p.hue<4&&p.loop>=0&&p.loop<2&&p.lamp>=0&&p.lamp<2;}
static constexpr int pack(Settings p){return !valid(p)?0:(p.scene>=12||p.lamp)?(0x37000|p.scene|(p.speed<<4)|(p.intensity<<6)|(p.hue<<8)|(p.loop<<10)|(p.lamp<<11)):p.scene<3?(0x16000|p.scene|(p.speed<<2)|(p.intensity<<4)|(p.hue<<6)|(p.loop<<8)):(0x25000|p.scene|(p.speed<<4)|(p.intensity<<6)|(p.hue<<8)|(p.loop<<10));}
static constexpr Settings unpack(int n){Settings p=(n&0xff000)==0x37000?Settings{n&15,(n>>4)&3,(n>>6)&3,(n>>8)&3,(n>>10)&1,(n>>11)&1}:(n&0xff000)==0x25000?Settings{n&15,(n>>4)&3,(n>>6)&3,(n>>8)&3,(n>>10)&1}:Settings{n&3,(n>>2)&3,(n>>4)&3,(n>>6)&3,(n>>8)&1};return valid(p)&&n==pack(p)?p:Settings{};}
static constexpr uint32_t idle=0xffffffffu;
static constexpr int glowScene=12,pondScene=13;
struct Touch {
    struct Ring{float u=.5f,v=.5f;uint64_t born=0;bool live=false;};
    std::array<Ring,6> rings{};unsigned next=0;
    float x=.5f,y=.5f,toX=.5f,toY=.5f,light=0;bool inside=false,still=false;
    uint64_t frame=0,stamp=0;
    void hover(float u,float v){if(!std::isfinite(u)||!std::isfinite(v))return;
        toX=std::clamp(u,0.f,1.f);toY=std::clamp(v,0.f,1.f);
        if(!inside&&light<.0005f){x=toX;y=toY;}inside=true;
    }
    void leave(){inside=false;}
    bool waves()const{if(still)return false;for(auto& r:rings)if(r.live)return true;return false;}
    void clear(){if(inside||light>0||waves()||still){++stamp;for(auto& r:rings)r.live=false;inside=false;light=0;still=false;}frame=0;}
    void drop(float u,float v,uint64_t phase,bool animate){
        if(!std::isfinite(u)||!std::isfinite(v))return;
        if(!animate||still){for(auto& r:rings)r.live=false;next=0;}
        still=!animate;rings[next]={std::clamp(u,0.f,1.f),std::clamp(v,0.f,1.f),phase,true};next=(next+1)%unsigned(rings.size());++stamp;
    }
    void step(uint64_t ms){const auto dt=ms>=frame?std::min<uint64_t>(ms-frame,150):0;frame=ms;
        auto ease=[](float d,float tau){return 1.f-std::exp(-d/tau);};float d=float(dt);
        if(d>0&&(inside||light>.0001f)){
            float oldX=x,oldY=y,oldL=light;
            x+=(toX-x)*ease(d,98);y+=(toY-y)*ease(d,98);
            light+=((inside?1.f:0.f)-light)*ease(d,inside?175.f:240.f);
            if(!inside&&light<.001f)light=0;
            if(oldX!=x||oldY!=y||oldL!=light)++stamp;
        }
        if(!still)for(auto& r:rings)if(r.live&&(ms<r.born||ms-r.born>=2200)){r.live=false;++stamp;}
    }
};
struct Playback {
    uint64_t last=0,due=0,phaseMs=0,deadlineUs=0;bool awake=false;
    void pause(){awake=false;last=due=deadlineUs=0;}
    bool tick(uint64_t ms,bool exposed,bool motion,int interval,unsigned hz=0){
        if(!exposed||!motion){pause();return false;}
        // Align to frame subdivisions (e.g. 37.5 fps on 75 Hz), not "now + 50".
        // A late worker skips obsolete dates in O(1); phase follows elapsed time.
        const uint64_t den=hz?std::clamp(hz,24u,360u):1u;
        const uint64_t step=hz?(1000000ull*((den+44)/45)+den/2)/den:1000ull*std::max(1,interval);
        const uint64_t us=ms*1000;
        if(!awake){awake=true;last=ms;deadlineUs=us+step;due=(deadlineUs+999)/1000;return true;}
        if(ms<due)return false;
        phaseMs+=std::min<uint64_t>(ms>=last?ms-last:0,150);last=ms;
        deadlineUs+=((us-deadlineUs)/step+1)*step;due=(deadlineUs+999)/1000;return true;
    }
    uint32_t wait(uint64_t ms)const{return !awake?idle:ms>=due?0u:uint32_t(std::min<uint64_t>(due-ms,idle-1));}
};
static constexpr float pi=3.141592654f;
static float sat(float a){return std::clamp(a,0.f,1.f);}
static float smooth(float a){a=sat(a);return a*a*(3.f-2.f*a);}
static double wrap(double a){return a-std::floor(a);}
static double skyPhase(Settings p,double t,double local){return wrap(p.loop?t/180.+.27:local/86400.);}
static uint32_t hash(uint32_t x){x^=x>>16;x*=0x7feb352du;x^=x>>15;x*=0x846ca68bu;return x^(x>>16);}
static float rand01(uint32_t k){return float(hash(k)>>8)/16777216.f;}
static int channel(float x){return std::clamp(int(x+.5f),0,255);}
static Pixel rgb(int r,int g,int b){return 0xff000000u|(unsigned(r)<<16)|(unsigned(g)<<8)|unsigned(b);}
static Pixel shade(Pixel a,Pixel b,float t){
    t=sat(t);auto c=[&](int k){int x=int(a>>k)&255,y=int(b>>k)&255;return channel(x+(y-x)*t);};return rgb(c(16),c(8),c(0));
}
static Pixel tint(Pixel p,int hue){
    if(!hue)return 0xff000000u|p;
    const int r=(p>>16)&255,g=(p>>8)&255,b=p&255;
    // Keep scene luminance and highlights: the tint spreads preferentially through midtones.
    const float y=(r*.22f+g*.67f+b*.11f)/255.f,w=4*y*(1-y);
    constexpr int accents[4][3]={{0,0,0},{21,-4,9},{-12,11,5},{22,7,-17}};
    return rgb(channel(r+w*accents[hue][0]),channel(g+w*accents[hue][1]),channel(b+w*accents[hue][2]));
}
struct Sky {Pixel top,mid,edge,farRidge,nearRidge;};
static Sky skyColors(double phase){
    constexpr float stop[]={0,.19f,.24f,.28f,.35f,.48f,.65f,.73f,.78f,.825f,.88f,1};
    constexpr Sky colors[]={
    {0x091224,0x152440,0x34445e,0x273652,0x172b43},
    {0x12223c,0x32415e,0x6a677f,0x495065,0x28394d},
    {0x35466d,0x9a85a1,0xf2bc9e,0xa18c98,0x686b80},
    {0x739ab9,0xc0c1cf,0xffd8a9,0xc3b9ab,0x87959c},
    {0x4389bc,0x8cc6dd,0xd7e9e9,0xaac6ce,0x80a8b8},
    {0x327eb6,0x83c1e0,0xd5ecec,0xb5d0d5,0x88afbe},
    {0x4385b4,0xa1c9d6,0xecd9b7,0xb9c0bd,0x829fae},
    {0x53698d,0xd19c9d,0xfcc589,0xb79a98,0x887984},
    {0x354564,0x8d748c,0xe89c83,0x967987,0x5c5b74},
    {0x202c4a,0x5a5376,0xaa8297,0x665c78,0x3e425f},
    {0x101c34,0x253550,0x505675,0x354058,0x25324d},
    {0x091224,0x152440,0x34445e,0x273652,0x172b43}};
    const float p=float(wrap(phase));int i=0;while(i<10&&p>=stop[i+1])++i;
    float f=smooth((p-stop[i])/(stop[i+1]-stop[i]));auto a=colors[i],b=colors[i+1];
    return {shade(a.top,b.top,f),shade(a.mid,b.mid,f),shade(a.edge,b.edge,f),shade(a.farRidge,b.farRidge,f),shade(a.nearRidge,b.nearRidge,f)};
}
struct Canvas {
    static constexpr int maxW=576,maxH=232;
    // Bound the cumulative footprint, no allocations after module initialization.
    // Per-column geometry uses physical aspect; all circles and droplets remain round.
    std::array<Pixel,maxW*maxH> base{},out{};
    int w=0,h=0;Settings key{-1};int skyKey=-1;uint64_t lastPhase=~0ull,lastTouch=0,builds=0,frames=0;
    float aspect()const{return float(w)/h;}
    void over(Pixel* buf,int x,int y,Pixel c,float a){if(unsigned(x)<unsigned(w)&&unsigned(y)<unsigned(h)&&a>0){auto& v=buf[y*w+x];v=shade(v,c,a);}}
    void dot(Pixel* buf,float x,float y,float rad,Pixel c,float alpha){
        int l=std::max(0,int(std::floor(x-rad-1))),r=std::min(w-1,int(std::ceil(x+rad+1)));
        for(int j=std::max(0,int(std::floor(y-rad-1)));j<=std::min(h-1,int(std::ceil(y+rad+1)));++j)
        for(int i=l;i<=r;++i){float u=i+.5f-x,v=j+.5f-y;over(buf,i,j,c,alpha*sat(rad+.5f-std::sqrt(u*u+v*v)));}
    }
    static float ridge(float x,int row){
        if(row==0)return .705f+.029f*std::sin(x*4.6f+.8f)+.014f*std::sin(x*9.3f-2.f)+.008f*std::cos(x*16.1f+.1f);
        return .83f+.041f*std::sin(x*3.5f-1.6f)+.021f*std::sin(x*7.f-.8f)+.008f*std::sin(x*15.3f);
    }
    void trees(Pixel* buf,int layer,float shift,int hue){
        const float spacing=layer==2?.115f:layer==1?.076f:.055f;
        const Pixel ink=tint(layer==2?0x142935:layer?0x304656:0x455b70,hue);
        float a=aspect();const int limit=int(std::ceil((a*.5f+.18f)/spacing))+2;
        for(int id=-limit;id<=limit;++id){
            unsigned z=unsigned(id+10000)*13u+unsigned(layer)*313;float n=rand01(z);
            float world=(id+(n-.5f)*.8f)*spacing;
            // Keep a quiet opening for the moon; tall foreground trees frame the outer thirds.
            float outer=smooth((std::abs(world-.07f)-.15f)*2.1f);
            float baseY=layer==2?.985f+.023f*std::sin(world*4.2f+.5f):ridge(world,layer)+.014f;
            float tall=(layer==2?(.016f+.202f*outer):layer?.093f:.041f)*(.68f+.75f*rand01(z+5));
            float cx=(.5f*a+world+shift)*h,top=(baseY-tall)*h,H=tall*h;
            if(H<2)continue;
            for(int j=std::max(0,int(top));j<std::min(h,int(baseY*h+1));j++){
                float b=sat((j+.5f-top)/H);float tier=b*4.2f;
                float width=H*(.022f+.19f*b)*(.48f+.52f*float(wrap(tier)))+.14f;
                int l=std::max(0,int(cx-width-1)),r=std::min(w-1,int(cx+width+1));
                for(int i=l;i<=r;i++){float cov=sat(width+.5f-std::abs(i+.5f-cx));over(buf,i,j,ink,cov);}
            }
        }
        // Ground gently closes the bases of the nearRidge spruce silhouettes.
        if(layer==2)for(int i=0;i<w;i++){
            float xx=(i+.5f)/h-.5f*a-shift,yy=(.978f+.019f*std::sin(xx*4.2f+.5f))*h;
            int y=std::clamp(int(yy),0,h-1);over(buf,i,y,ink,sat(y+1-yy));
            for(int j=y+1;j<h;++j)buf[j*w+i]=ink;
        }
    }
    void halo(float x,float y,float radius,Pixel c,float strength) {
        float rr=radius*radius;if(rr<.01f)return;
        for(int j=std::max(0,int(y-radius));j<std::min(h,int(y+radius+1));j++)
        for(int i=std::max(0,int(x-radius));i<std::min(w,int(x+radius+1));i++){
            float dx=x-(i+.5f),dy=y-(j+.5f),v=sat(1.f-(dx*dx+dy*dy)/rr);
            over(base.data(),i,j,c,v*v*v*strength);
        }
    }
    // Art-directed compositions at a fixed vertical field of view. Terrain fills
    // horizontal strips just once; moving layers touch only their small bounds.
    void stroke(Pixel* dst,float x0,float y0,float x1,float y1,float r,Pixel c,float a){
        float dx=x1-x0,dy=y1-y0,len=dx*dx+dy*dy;
        int l=std::max(0,int(std::floor(std::min(x0,x1)-r-1))),R=std::min(w-1,int(std::ceil(std::max(x0,x1)+r+1)));
        for(int y=std::max(0,int(std::floor(std::min(y0,y1)-r-1)));y<=std::min(h-1,int(std::ceil(std::max(y0,y1)+r+1)));++y)
        for(int x=l;x<=R;++x){float xx=x+.5f-x0,yy=y+.5f-y0,q=len>.001f?sat((xx*dx+yy*dy)/len):0.f;xx-=q*dx;yy-=q*dy;
             over(dst,x,y,c,a*sat(r+.5f-std::sqrt(xx*xx+yy*yy)));}
    }
    void capsule(Pixel* dst,float x,float y,float a,float b,Pixel c){stroke(dst,x,y,x+a,y,std::max(.28f,b),c,1);}
    void land(int x,float yy,Pixel c){float Y=yy*h;int y=int(std::floor(Y));if(y<0)y=-1;
        if(y>=h)return;if(y>=0)over(base.data(),x,y,c,sat(y+1-Y));
        for(++y;y<h;y++)base[y*w+x]=c;}
    void bakeGallery(Settings p){
        // sky top, atmosphere, horizon, distance, silhouette, ground.
        static constexpr Pixel color[9][6]={
          {0x503847,0xd18c73,0xffd69a,0xcd8b70,0xb77364,0x855351},
          {0x455481,0xf5a790,0xffd591,0xa37e92,0x61547e,0x242944},
          {0x267d9e,0x134969,0x091a39,0x1f4656,0x193f4d,0x102c38},
          {0x4c446a,0xa18394,0xedbaa4,0x77718c,0x484966,0x293449},
          {0x172c39,0x365660,0x8c9382,0x405e60,0x294a4c,0x173b40},
          {0x5996c9,0xfacfbd,0xf5b27a,0xffc683,0xcf7048,0x813e54},
          {0x121931,0x252447,0x564465,0x665473,0x93798b,0x463d5b},
          {0x7d8f9b,0xc0c7bb,0xf0dec0,0x869890,0x687f79,0x79918b},
          {0x5d6b8c,0xd39681,0xfbcb8a,0xc48371,0xab6962,0x795059}};
        const int n=p.scene-3;auto C=[&](int k){return tint(color[n][k],p.hue);};
        const Pixel glow=tint(n==3?0xffdda7:0xffe6bc,p.hue);
        const Pixel dusk[3]{C(0),C(1),C(2)};
        for(int y=0;y<h;y++){const float v=(y+.5f)/h;const int k=v<.55f?0:1;
           float q=k?(v-.55f)/.45f:v/.55f;
           // A slight easing of the horizon and stable sub-code-value dither
           // soften the two flat ramps, without lighting up every pixel per frame.
           q=q+.20f*(smooth(q)-q);
           float c[3];for(int j=0;j<3;j++){int lo=(dusk[k]>>(16-8*j))&255,hi=(dusk[k+1]>>(16-8*j))&255;c[j]=lo+(hi-lo)*q;}
           for(int x=0;x<w;x++){float d=(int(hash(unsigned(y)*733u+unsigned(x))&255u)-127.5f)*(.93f/255.f);
               base[y*w+x]=rgb(channel(c[0]+d),channel(c[1]+d),channel(c[2]+d));}}
        if(n==0||n==1||n==3||n==5||n==8){
            float x=w*(n==1?.31f:n==8?.25f:.67f),y=h*(n==0?.33f:n==1?.57f:n==3?.48f:n==8?.32f:.34f);
            halo(x,y,h*.20f,glow,.20f);dot(base.data(),x,y,h*(n==8?.087f:n==0?.06f:n==1?.115f:n==5?.134f:.038f),glow,.92f);
        }
        if(n==6){
            for(int i=0;i<80*aspect();i++)dot(base.data(),rand01(i*7+1)*w,rand01(i*7+5)*h,h*(.0012f+rand01(i*7+3)*.0028f),0xf0e3e5,.36f+.48f*rand01(i*7+4));
            const float X=w*.62f,Y=h*.66f,R=std::min(h*.37f,w*.46f);
            halo(X,Y,R*1.12f,C(4),.40f);
            for(int y=std::max(0,int(Y-R-1));y<std::min(h,int(Y+R+2));y++)for(int x=std::max(0,int(X-R-1));x<std::min(w,int(X+R+2));x++){
                float xx=(x+.5f-X)/R,yy=(y+.5f-Y)/R,rr=xx*xx+yy*yy;float aa=sat((1-std::sqrt(rr))*R+.5f);
                if(aa<=0)continue;float z=std::sqrt(std::max(0.f,1.f-rr)),light=smooth((-.48f*xx-.85f*yy+.18f*z+.48f)*.92f);
                float band=.5f+.5f*std::sin((yy+.16f*xx+.055f*xx*xx)*28.f+.23f*std::sin(xx*4.f));
                over(base.data(),x,y,shade(C(5),shade(C(4),glow,.22f*band),light),aa);}
            return;
        }
        for(int x=0;x<w;x++){
            float u=(x+.5f)/h-aspect()*.5f;
            if(n==0){land(x,.64f+.08f*std::sin(2.4f*u-1.6f),C(3));land(x,.76f+.11f*std::sin(3.1f*u+.7f),C(4));land(x,.93f+.10f*std::sin(u*2.7f-.8f),C(5));}
            if(n==1){land(x,.69f+.01f*std::sin(5*u),C(3));land(x,.72f,C(4));land(x,.98f-.25f*smooth((u-.04f)*4.3f)+.011f*std::sin(22*u),C(5));}
            if(n==2){land(x,.86f+.06f*std::sin(3.3f*u)+.025f*std::sin(13*u),C(3));land(x,.94f+.055f*std::sin(4.5f*u-1.f),C(5));}
            if(n==3){
                int j=int(std::floor((u+10.f)*17.f));float q=(u+10.f)*17.f-j,d=rand01(j*43+17);
                land(x,.69f-.18f*d*d+.04f*(q<.11f),C(3));int i=int(std::floor((u+12.f)*9.f));
                float a=(u+12.f)*9.f-i,b=rand01(i*31+18);float top=.83f-.21f*b+(a<.04f?.12f:a>.86f?.028f:0);
                land(x,top,C(4));if(a>=.14f&&a<.85f&&int(a*18)%3==0)
                  for(int y=int((top+.024f)*h);y<.85f*h;y+=std::max(3,int(.027f*h)))
                    if(rand01(unsigned(i)*97+unsigned(y))>.48f)over(base.data(),x,y,glow,.64f);
                land(x,.91f,C(5));}
            if(n==4){land(x,ridge(u,0)-.02f,C(3));land(x,ridge(u,1)-.02f,C(4));land(x,.91f+.03f*std::sin(5*u),C(5));}
            if(n==5){
                land(x,.64f-.04f*std::sin(u*3.1f+.63f)-.061f*u,C(3));
                land(x,.739f+.064f*std::sin(2.4f*u-.4f)-.08f*u,C(4));
                land(x,.87f+.078f*std::sin(3.f*u-.4f)-.06f*u,C(5));}
            if(n==7){float top=.67f+.052f*std::sin(4.f*u)+.015f*std::sin(18*u);
                land(x,top,C(3));land(x,.70f+.044f*std::sin(u*4.f-.7f),C(4));land(x,.747f,shade(C(5),C(1),.26f));
                for(int y=int(.751f*h);y<h;y++){float v=(y+.5f)/h;float d=(v-.75f)*3.9f;
                    base[y*w+x]=shade(shade(C(5),C(1),.26f),C(5),d);}}
            if(n==8){float mesa=[](float v){return smooth((std::abs(std::sin(v))-.43f)*13.f);}(u*3.5f+.9f);
                land(x,.72f-.20f*mesa+.005f*std::sin(57*u),C(3));float ledge=smooth((std::abs(std::sin(u*3.94f-.62f))-.68f)*9.f);
                land(x,.87f-.22f*ledge+.010f*std::sin(u*28),C(4));land(x,.96f+.09f*std::sin(u*3+.4f),C(5));}
        }
        if(n==1){float x=w*.5f+.20f*std::min(float(w),float(h)),y=(.98f-.25f*smooth((.20f*std::min(1.f,aspect())-.04f)*4.3f)+.011f*std::sin(22*.20f*std::min(1.f,aspect())))*h;
            // Tapered mineral plaster, a shadowed door and a glazed light room.
            for(int i=0;i<.275f*h;++i){
                float q=i/(.275f*h),r=h*(.067f-.027f*q);
                for(int j=int(x-r);j<=x+r;++j){
                    float z=(j-x)/r;
                    auto pigment=q>.51f&&q<.66f?tint(0xee8264,p.hue):tint(0xffdfb3,p.hue);
                    over(base.data(),j,int(y-i),shade(pigment,C(5),smooth(.64f+.66f*z)),sat(r-std::abs(j-x)+.6f));
                }
            }
            stroke(base.data(),x,y,x,y-.038f*h,.014f*h,C(5),1);
            capsule(base.data(),x-.056f*h,y-.26f*h,.112f*h,.011f*h,C(5));
            capsule(base.data(),x-.034f*h,y-.299f*h,.068f*h,.027f*h,glow);
            capsule(base.data(),x-.051f*h,y-.332f*h,.102f*h,.008f*h,C(5));
            stroke(base.data(),x-.05f*h,y-.334f*h,x,y-.37f*h,.007f*h,C(5),1);
            stroke(base.data(),x+.05f*h,y-.334f*h,x,y-.37f*h,.007f*h,C(5),1);
            halo(x,y-.299f*h,h*.15f,glow,.51f);
        }
        if(n==4)for(int i=0;i<46*aspect();i++){float x=rand01(i*67+3)*w,y=(.78f+.23f*rand01(i*67))*h;
           stroke(base.data(),x,y,x-h*.021f,y-h*(.022f+.09f*rand01(i*31)),h*.0025f,C(4),.8f);}
        if(n==7)for(int i=0;i<11*aspect();i++){float x=rand01(i*29+1)*w,y=(.79f+.20f*rand01(i*29+7))*h;
           capsule(base.data(),x,y,.04f*h,.0035f*h,C(4));if(i%3==1)dot(base.data(),x+.021f*h,y-.007f*h,.0055f*h,tint(0xe6bfaa,p.hue),.85f);}
    }
    void moveGallery(Settings p,double t){
        Pixel* b=out.data();int n=p.scene-3;float a=aspect(),sz=h/152.f;
        auto C=[&](Pixel v){return tint(v,p.hue);};
        int count=int((7+4*p.intensity)*a);const double T=t;
        if(n==0||n==4||n==7){ // blown grains / pulsing fireflies / soft concentric ripples
            for(int i=0;i<count;i++){float k=rand01(31*i+5),u=rand01(i*31+9),v=rand01(31*i+8);
                if(n==0){float x=float(wrap(u+t*(.017+.012*k)/a))*w,y=(.70f+.26f*v+.01f*std::sin(T*.41f+u*7))*h;
                    stroke(b,x,y,x+(.008f+.015f*k)*h,y-.002f*h,.48f*sz,C(0xffdaae),.26f+.21f*k);}
                if(n==4){float x=(u+.024f*std::sin(T*(.28f+.17f*k)+v*9)/a)*w,y=(.49f+.44f*v+.017f*std::sin(T*.73f+u*8))*h;
                    float glow=smooth(.52f+.48f*std::sin(T*(.6f+.35f*k)+k*13));dot(b,x,y,(2.f+2.f*k)*sz,C(0xc9d778),.24f*glow);dot(b,x,y,(.60f+.50f*k)*sz,C(0xffebb2),.9f*glow);}
                if(n==7){float phase=float(wrap(u+t*(.062+.026*k))),x=k*w,y=(.78f+.20f*v)*h;
                    float rad=(.004f+phase*.064f)*h,alpha=.52f*std::sin(pi*phase);float lx=x+rad,ly=y;
                    for(int j=1;j<=20;++j){float q=j*(2*pi/20),nx=x+rad*std::cos(q),ny=y+rad*.19f*std::sin(q);
                       stroke(b,lx,ly,nx,ny,.43f*sz,C(0xe4ddbb),alpha);lx=nx;ly=ny;}}}
        }else if(n==1){float x=w*.5f+.20f*std::min(float(w),float(h))+.005f*h,y=(.98f-.25f*smooth((.20f*std::min(1.f,aspect())-.04f)*4.3f)+.011f*std::sin(22*.20f*std::min(1.f,aspect()))-.299f)*h,s=std::sin(T*.36f);
            // The fan is a scan-converted triangle, not a repeatedly repainted blurred full screen.
            float dir=s>=0?1.f:-1.f,reach=std::abs(s)*1.04f*h,strength=std::abs(s)*(.21f+.082f*p.intensity);
            for(int i=0;i<int(reach);i++){float q=i/std::max(1.f,reach),cy=y-.033f*h*q,rr=.005f*h+.050f*h*q;
                for(int j=std::max(0,int(cy-rr));j<std::min(h,int(cy+rr+1));j++)over(b,int(x+dir*i),j,C(0xffe7ac),strength*(1.f-q)*sat(1.f-std::abs(j+.5f-cy)/rr));}
            dot(b,x,y,1.9f*sz,C(0xfff0c8),.9f);
        }else if(n==2){for(int i=0;i<std::clamp(int((2+p.intensity)*a),2,12);i++){
            float seed=rand01(113*i+4),x=(rand01(113*i+2)+.032f*std::sin(T*.26f+seed*9)/a)*w;
            float y=(1.16f-1.32f*float(wrap(seed+t*(.013+.011*seed))))*h,R=h*(.054f+.063f*seed),pulse=1+.09f*std::sin(T*1.48f+seed*8);
            if(!i){x=w*(.46f+.10f*std::sin(T*.12f));y=h*(.42f+.08f*std::sin(T*.43f));R=std::min(w*.25f,h*.225f);}
            for(int j=std::max(0,int(y-R*.7f-1));j<std::min(h,int(y+.8f));j++){
                float v=(y-j-.5f)/(R*.69f);float width=R*pulse*std::sqrt(std::max(0.f,1.f-v*v));
                for(int q=std::max(0,int(x-width));q<=std::min(w-1,int(x+width));q++)
                    over(b,q,j,shade(C(0x9688ff),C(0xa6f8ff),v),(.38f+.29f*v)*sat(width-std::abs(q+.5f-x)));}
            float lx=x-R*pulse,ly=y;
            for(int j=1;j<=18;j++){float q=pi*j/18,nx=x-R*std::cos(q)*pulse,ny=y-R*.68f*std::sin(q);
                stroke(b,lx,ly,nx,ny,sz*(.74f+.54f*std::sin(q)),C(0xc9eee5),.49f+.18f*std::sin(q));lx=nx;ly=ny;}
            if(!i){
                for(int l=-3;l<=3;l++){
                    float a=x,b0=y-.69f*R;
                    for(int step=1;step<=12;step++){
                        float f=step/12.f,u=x+.28f*l*R*pulse*sinf(f*1.57f),v=y-.69f*R*cosf(f*1.57f);
                        stroke(b,a,b0,u,v,sz*.48f,C(0xdeffff),.62f);a=u;b0=v;
                    }
                }
                for(int j=0;j<11;j++){
                    float X=x+R*(j-5)*.136f,Y=y;
                    for(int k=1;k<=20;k++){float v=k*.05f;
                        float xx=x+R*((j-5)*.136f+v*.39f*sinf(v*6+j+float(T)*.63f));
                        float yy=y+R*v*(1.4f+rand01(31*j+5)*1.12f);
                        stroke(b,X,Y,xx,yy,.6f*sz,C(0xb9edff),.67f*(1-v));X=xx;Y=yy;}
                }
            }
            // One inner, curved meridian and a scalloped skirt; retained translucency.
            lx=x-.18f*R;ly=y-.57f*R;
            for(int j=1;j<=7;j++){float v=j/7.f,nx=x-(.18f+.36f*std::sin(v*pi*.53f))*R*pulse,ny=y+(-.57f+.55f*v)*R;
                stroke(b,lx,ly,nx,ny,.43f*sz,C(0xe4dded),.30f-.15f*v);lx=nx;ly=ny;}
            lx=x-R*pulse;ly=y;
            for(int j=1;j<=18;j++){float v=j/18.f,nx=x+(2*v-1)*R*pulse,ny=y+.105f*R*std::abs(std::sin(3*pi*v));
                stroke(b,lx,ly,nx,ny,.47f*sz,C(0xacd7cf),.49f);lx=nx;ly=ny;}
            for(int j=-2;j<=2;j++){float ox=x+j*.30f*R*pulse,px=ox,py=y;for(int k=1;k<=5;k++){
                float v=k*.2f,nx=ox+v*R*.35f*std::sin(T*.9f+v*4.f+j),ny=y+R*1.55f*v;
                stroke(b,px,py,nx,ny,.53f*sz,C(0xb9cfd9),.61f-.3f*v);px=nx;py=ny;}}}
        }else if(n==3){float x=(float(wrap(t*.040/(a+.64)))*(w+.70f*h)-.68f*h),y=h*.874f;
            for(int j=0;j<3+p.intensity;j++){float X=x+j*.138f*h;
              capsule(b,X,y,.118f*h,.014f*h,C(0x9c9eac));for(int k=0;k<4;k++)capsule(b,X+(.014f+.024f*k)*h,y-.003f*h,.012f*h,.004f*h,C(0xffdb9c));}
        }else if(n==5){for(int i=0;i<2+p.intensity;i++){float k=rand01(i*23+4),R=(i?.031f+.024f*k:.139f)*h;
            float x=(float(wrap(rand01(i*23+8)+t*.014/a))*(w+2*R)-R),y=(.23f+.29f*rand01(i*23+12)+.016f*std::sin(T*.28f+i))*h;
            if(!i){x=w*(.265f+.198f*std::sin(T*.105f));y=h*(.28f+.035f*std::sin(T*.48f));}
            Pixel ink=C(i%2?0xb24a35:0xef8247);
            // Taper the envelope into a neck. Curved gores read as cloth even
            // when the basket is just one physical pixel, rather than a sphere.
            const Pixel sun=C(i%2?0xf9b18a:0xffce97),seam=C(i%2?0x78505b:0x9d675e);
            for(int row=std::max(0,int(y-R-1));row<=std::min(h-1,int(y+1.23f*R+1));row++){
                const float v=(row+.5f-y)/R;
                const float half=v<.22f?std::sqrt(std::max(0.f,1.f-v*v)):std::max(0.f,.976f*(1.22f-v));
                if(v< -1.f||v>1.22f||half<=0)continue;
                for(int col=std::max(0,int(x-half*R-1));col<=std::min(w-1,int(x+half*R+1));col++){
                    float nx=(col+.5f-x)/R,u=nx/half;float cov=sat(R*half+.5f-std::abs(nx)*R);
                    float lit=sat(.66f-.22f*v-.37f*u-.28f*u*u);float gore=sat(1.f-std::abs(u+.31f)*3.3f);
                    over(b,col,row,shade(shade(seam,ink,.33f+.64f*lit),sun,.23f*lit+.65f*gore+.3f*std::pow(std::abs(std::cos(6.1f*u)),4.f)),cov);}
            }
            stroke(b,x-R*.27f,y+R*.99f,x-R*.14f,y+R*1.45f,.40f*sz,seam,.88f);
            stroke(b,x+R*.27f,y+R*.99f,x+R*.14f,y+R*1.45f,.40f*sz,seam,.88f);
            capsule(b,x-R*.16f,y+R*1.54f,R*.32f,std::max(.50f*sz,.105f*R),C(0x675252));}
        }else if(n==6){float x=(float(wrap(t*.014/(a+.14)+.13))*(w+h*.14f)-h*.07f),y=h*.45f-.09f*(x/w-.5f)*h;
            // A single sphere with a soft terminator, not two offset opaque discs.
            const float R=h*.039f;
            for(int row=std::max(0,int(y-R-1));row<=std::min(h-1,int(y+R+1));++row)
            for(int col=std::max(0,int(x-R-1));col<=std::min(w-1,int(x+R+1));++col){
                float xx=(col+.5f-x)/R,yy=(row+.5f-y)/R,r2=xx*xx+yy*yy;
                float aa=sat((1.f-std::sqrt(r2))*R+.5f);if(aa<=0)continue;
                float z=std::sqrt(std::max(0.f,1.f-r2));
                float light=smooth((-.71f*xx-.63f*yy-.25f*z+.22f)*1.21f);
                over(b,col,row,shade(C(0x554d69),C(0xc3acb3),light),aa);}
            if(p.intensity>0)for(int i=0;i<3+p.intensity;i++){float xx=rand01(89*i+9)*w,yy=rand01(89*i+5)*h*.38f;
              dot(b,xx,yy,.65f*sz,C(0xf6e7dc),.40f+.33f*std::sin(T*.63f+i));}
        }else if(n==8){for(int i=0;i<2+p.intensity;i++){float k=rand01(i*19+3);
            float x=(float(wrap(t*.027/(a+.1)+k))*(w+.1f*h)-.05f*h),y=(.23f+.28f*rand01(i*19+1)+.018f*std::sin(T*.48f+k*11))*h;
            float span=(.018f+.013f*k)*h,tip=span*(.12f+.47f*std::sin(T*2.3f+k*7));
            stroke(b,x-span,y-tip,x,y,.55f*sz,C(0x594958),.85f);stroke(b,x,y,x+span,y-tip,.55f*sz,C(0x594958),.85f);}}
    }

    // Each locale gets its own subject and a counterweight, not a generic
    // tint over the whole scene. Static layers are built only on a cache miss.
    void finish201(Settings p){
        auto C=[&](Pixel c){return tint(c,p.hue);};Pixel* b=base.data();
        const float W=float(w),H=float(h),K=std::min(W,H),line=std::max(.28f,K*.0024f);
        auto glint=[&](float x,float y,float len,Pixel c,float a){stroke(b,x,y,x+len,y-K*.0025f,line,C(c),a);};
        auto sprig=[&](float x,float y,float len,float dir,Pixel c){
            stroke(b,x,y,x+dir*len*.25f,y-len,line,C(c),.66f);
            for(int i=1;i<=3;i++){float k=i*.23f;stroke(b,x+dir*k*len*.25f,y-k*len,x+dir*(.18f+k*.25f)*len,y-(k+.2f)*len,line*.85f,C(c),.55f);}};
        switch(p.scene){
        case 0: // a distant warm cabin among the blue firs; a little light in the snow
            {const float x=W*.32f,y=H*(ridge((x/H)-aspect()*.5f,1)-.008f);
             halo(x,y,.035f*K,C(0xffcc88),.17f);capsule(b,x-K*.011f,y,.022f*K,.008f*K,C(0x273b49));
             stroke(b,x-.016f*K,y-.005f*K,x,y-.016f*K,line,C(0xc8d4d8),.9f);
             stroke(b,x,y-.016f*K,x+.017f*K,y-.005f*K,line,C(0xc8d4d8),.84f);glint(x,y,.007f*K,0xffdba0,.89f);}break;
        case 1: // cirrus catching the colour of the current sky, including at night
            {for(int j=0;j<3;j++){float x0=(.10f+.085f*j)*W,y0=(.36f+.017f*j)*H;
             for(int i=0;i<40;i++){float u=i/40.f;float x=x0+u*.36f*W,y=y0+(.013f*std::sin(u*5.f+j)-.033f*u)*K;
               dot(b,x,y,.007f*K,C(0xe9e5e2),.048f*std::sin(pi*u));}}}break;
        case 2: // a warm, softly defocused reflection below the remote street lamps
            for(int j=0;j<9;j++){float x=(.22f+.055f*rand01(371+j))*W,y=(.68f+j*.018f)*H;
                halo(x,y,.037f*K,C(0xeba978),.11f*(1-j/12.f));}break;
        case 3: // wind combs the shaded, near slope; curved, never a repeated overlay
            for(int j=0;j<5;j++){float x=.15f*W,y=(.884f+.018f*j)*H;for(int i=1;i<30;i++){
                float u=i/29.f,nx=.15f*W+u*.52f*W,ny=(.884f+.018f*j)*H+.029f*H*std::sin(u*3.1f+.4f);
                stroke(b,x,y,nx,ny,line*.8f,C(0xffce97),.17f*std::sin(u*pi));x=nx;y=ny;}}break;
        case 4: // narrow reflection beneath the sunset across the open sea, not the cliff
            for(int j=0;j<16;j++){float t=j/16.f;float x=.31f*W+K*(rand01(726+j)-.5f)*(.015f+.16f*t);
                glint(x,(.73f+.15f*t)*H,K*(.016f+.027f*t),0xf2c4a4,.41f*(1-.65f*t));}break;
        case 5: // descending shaft of light (soft lateral attenuation) and sea fan
            for(int j=0;j<h*.72f;j++){float z=j/H,cx=(.25f+z*.14f)*W,r=.085f*K+.13f*K*z;
               for(int i=std::max(0,int(cx-r));i<std::min(w,int(cx+r+1));i++)
                  over(b,i,j,C(0xa6e8d8),.112f*(1-z/.72f)*smooth(1.f-std::abs(i+.5f-cx)/r));}
            for(int j=0;j<5;j++)sprig(.78f*W+j*.014f*K,.974f*H,(.06f+rand01(79+j)*.09f)*K,j%2?-1.f:1.f,0x467476);break;
        case 6: // grounded tram: parallel rails and a continuous overhead wire
            stroke(b,0,.901f*H,W,.901f*H,line,C(0xd0a995),.58f);stroke(b,0,.922f*H,W,.922f*H,line,C(0x615973),.65f);
            {float y=.49f*H;for(int i=0;i<30;i++){float u=(i+1)/30.f,ny=(.49f+.052f*std::sin(pi*u))*H;
                stroke(b,i*W/30.f,y,(i+1)*W/30.f,ny,line*.86f,C(0x65576d),.63f);y=ny;}}break;
        case 7: // foreground seed heads catch the light; keep the fireflies' centre uncluttered
            for(int j=0;j<14;j++){float xx=(j%2?.09f:.89f)*W+(rand01(j*37+3)-.5f)*.16f*W;
                float ht=(.055f+.14f*rand01(j*29+12))*K;sprig(xx,.997f*H,ht,j%2?-1.f:1.f,0x698070);
                dot(b,xx+(j%2?-.25f:.25f)*ht,.997f*H-ht,.006f*K,C(0xc6ac83),.54f);}break;
        case 8:{
            float py=0;for(int x=0;x<w;x++){float u=(x+.5f)/h-aspect()*.5f;
                float y=H*(.64f-.04f*std::sin(u*3.1f+.63f)-.061f*u);
                if(x)stroke(b,x-1,py+.6f,x,y+.6f,line,C(0xffe6b2),.53f);py=y;}break;}
        case 9: // distant dust belt: faint isolated sparks, no busy crossing of the planet
            for(int j=0;j<int(45*aspect()+12);j++){float u=rand01(j*37+24);
                float y=(.29f-.19f*u+.10f*(rand01(j*43+1)-.5f))*H;
                dot(b,u*W,y,K*(.001f+.0017f*rand01(j*19+3)),C(0xe7d2c8),.28f);}break;
        case 10: // floating groups: a blush blossom made of petals, not a single pixel
            {float x=.32f*W,y=.876f*H;
                for(int j=0;j<5;j++){float a=j*2*pi/5,r=.008f*K;
                    dot(b,x+r*std::cos(a),y+.62f*r*std::sin(a),.007f*K,C(j%2?0xdfbdb9:0xefcfca),.91f);}
                dot(b,x,y,.004f*K,C(0xfae3b2),.93f);
                glint(x-.051f*K,y+.015f*K,.103f*K,0xb3b6a4,.59f);}break;
        case 11: // soft stratification restricted to shaded mesas, not bands across the sky
            for(int x=0;x<w;x++){float u=(x+.5f)/h-aspect()*.5f,edge=.87f-.22f*smooth((std::abs(std::sin(u*3.94f-.62f))-.68f)*9.f)+.01f*std::sin(u*28);
                for(int j=0;j<3;j++){int y=int(H*(edge+.023f+j*.024f+.004f*std::sin(u*7.f)));
                    over(b,x,y,C(0xe7ac82),.19f-.036f*j);}}break;
        }
    }
    // Interaction lives on the owning panorama; a preview has neither a cursor nor a click history.
    void bloom(Pixel* dst,float x,float y,float radius,Pixel c,float power){
        if(radius<.1f||power<=.001f)return;
        const float k=1.f/(radius*radius);
        for(int j=std::max(0,int(y-radius));j<std::min(h,int(y+radius+1));++j){
            const float dy=j+.5f-y,yy=dy*dy;
            for(int i=std::max(0,int(x-radius));i<std::min(w,int(x+radius+1));++i){
                const float dx=i+.5f-x,f=1.f-(dx*dx+yy)*k;if(f>0)over(dst,i,j,c,power*f*f*f);
            }
        }
    }
    void bakeNight(Settings s){
        auto C=[&](Pixel v){return tint(v,s.hue);};const bool pond=s.scene==pondScene;
        float W=float(w),H=float(h),K=std::min(W,H);
        const Pixel high=C(pond?0x101c32:0x101627),mid=C(pond?0x243b4c:0x354157),low=C(pond?0x102e35:0x586970);
        for(int j=0;j<h;++j){float v=(j+.5f)/H;Pixel shadeY=v<.55f?shade(high,mid,smooth(v/.55f)):shade(mid,low,smooth((v-.55f)/.45f));
            std::fill_n(base.data()+j*w,w,shadeY);}
        if(!pond){
            halo(W*.54f,H*.56f,H*.39f,C(0x9ca293),.15f);
            for(unsigned i=0;i<36;i++)dot(base.data(),rand01(57*i+1)*W,(.06f+rand01(57*i+3)*.51f)*H,
                (.0014f+.0013f*rand01(57*i+7))*K,C(0xeaebda),.18f+.36f*rand01(57*i+8));
            for(int x=0;x<w;x++){float u=(x+.5f)/H;
                land(x,.64f+.046f*std::sin(u*3+.4f)+.024f*std::sin(u*7.9f),C(0x394d55));
                land(x,.764f+.048f*std::sin(u*3.9f-1)+.017f*std::sin(u*9.3f),C(0x253d43));
                land(x,.88f+.035f*std::sin(u*4.8f+.9f),C(0x162f35));}
            // Two sweeps of slender sedges flank the clearing. No uniform fence of vertical strokes.
            for(unsigned i=0;i<78;i++){float u=rand01(i*47+3);bool left=(i&1)==0;float bank=u*u*.49f;
                float x=(left?bank:1-bank)*W,y=H*(1.025f+.065f*rand01(i*47+5));
                float L=H*(.032f+.20f*(1.f-u)*rand01(i*47+9));float dir=(left?1.f:-1.f)*(.25f+.45f*rand01(i*47+4));
                float px=x,py=y;Pixel reed=C(i%4?0x2d4845:0x4a6054);
                for(int s0=1;s0<=4;s0++){float q=s0*.25f,nx=x+dir*L*q*q,ny=y-L*q;
                    stroke(base.data(),px,py,nx,ny,std::max(.25f,K*.0023f)*(1.08f-.5f*q),reed,.70f);px=nx;py=ny;}}
        }else{
            // The camera looks straight over the water: the moon is a broken reflection, not a second disc.
            const float mx=.66f*W,my=.32f*H,R=.073f*K;
            halo(mx,my,.28f*K,C(0x9abdc5),.25f);
            for(int j=0;j<h;j++){float dy=j+.5f-my,width=R*R-dy*dy;
                if(width<=0)continue;float band=.5f+.5f*std::sin((j+.5f)*52.f/K+1.6f*std::sin(j*26.f/K));
                float off=K*.017f*std::sin((j+.5f)*80.f/K)+K*.007f*std::sin(j*126.f/K);
                const float half=std::sqrt(width),cx=mx+off,len=half*(.73f+.29f*band);
                for(int i=std::max(0,int(cx-len-1));i<std::min(w,int(cx+len+2));i++)
                    over(base.data(),i,j,C(0xf7e4c0),sat(len+.45f-std::abs(i+.5f-cx))*(.30f+.64f*smooth(band)));}
            for(unsigned i=0;i<56;++i){float z=rand01(91*i+2);float x=mx+(rand01(i*91+5)-.5f)*K*(.056f+.27f*z);
                float y=my+(.081f+.46f*z)*H;float len=K*(.009f+.044f*rand01(i*91+8))*(1-.35f*z);
                stroke(base.data(),x-len*.5f,y,x+len*.5f,y-.001f*K,std::max(.28f,.0021f*K),C(0xcabf9e),(.24f+.23f*rand01(i*91+6))*(1-z));}
            // Shoreline shade in the corners and surface streaks give the water a scale when nothing is moving.
            for(unsigned i=0;i<62;i++){float x=rand01(i*19+3)*W,y=(.06f+.91f*rand01(i*19+5))*H;
                float len=(.012f+.057f*rand01(i*19+7))*K;stroke(base.data(),x,y,x+len,y-K*.0014f,
                   std::max(.24f,.0013f*K),C(0x728a92),.10f+.12f*rand01(i*19+8));}
            for(int j=0;j<20;j++){float x=(j%3?.04f:.97f)*W+(rand01(j*37+3)-.5f)*.16f*W,y=1.04f*H;
                float L=K*(.055f+.14f*rand01(j*37+8)),dx=(j%3?1.f:-1.f)*L*(.14f+.61f*rand01(j*37+6));
                stroke(base.data(),x,y,x+dx*.42f,y-.62f*L,std::max(.3f,.003f*K),C(0x142c33),.95f);
                stroke(base.data(),x+dx*.42f,y-.62f*L,x+dx,y-L,std::max(.25f,.002f*K),C(0x32484a),.82f);}
        }
    }
    void fireflyNight(Settings s,double t,const Touch* e){
        const float W=float(w),H=float(h),K=std::min(W,H);const double T=t;
        auto C=[&](Pixel c){return tint(c,s.hue);};const int n=std::clamp(int((12+5*s.intensity)*std::sqrt(aspect())),9,35);
        for(int i=0;i<n;++i){unsigned z=unsigned(63*i+447);float a=rand01(z),d=rand01(z+3),f=rand01(z+5);
            float x=(.035f+.93f*a)*W+(.014f+.026f*d)*K*std::sin(T*(.17f+.12f*d)+f*16);
            float y=(.30f+.59f*rand01(z+4))*H+(.011f+.021f*f)*K*std::sin(T*(.26f+.17f*f)+a*11);
            if(e&&e->light>0){float dx=e->x*W-x,dy=e->y*H-y,reach=.78f*K;
                float influence=smooth(1.f-std::sqrt(dx*dx+dy*dy)/reach);
                float move=e->light*influence*(.31f+.30f*d);x+=dx*move;y+=dy*move;}
            float pulse=.23f+.77f*smooth(.5f+.5f*std::sin(T*(.65f+.43f*d)+a*21.f));
            bloom(out.data(),x,y,(.018f+.027f*d)*K,C(i%4?0xc1bd60:0xc2dfa1),(.26f+.28f*d)*pulse);
            dot(out.data(),x,y,(.0022f+.0042f*d)*K,C(i%4?0xffdda0:0xcceaca),(.46f+.5f*d)*pulse);
        }
    }
    void lantern(Settings s,double t,const Touch& e){
        if(e.light<=.001f)return;const float W=float(w),H=float(h),K=std::min(W,H),X=e.x*W,Y=e.y*H,R=.305f*K;
        auto C=[&](Pixel c){return tint(c,s.hue);};
        bloom(out.data(),X,Y,R,C(0xbce7d7),.30f*e.light);
        // Suspended plankton and a few small distant bells become visible only inside the soft pool of light.
        int n=std::clamp(int(54*aspect()),21,140);const double T=t;
        for(int i=0;i<n;i++){unsigned z=79*i+41;float k=rand01(z+3);
            float x=rand01(z)*W+.015f*K*std::sin(T*.16f+7*k);
            float y=float(wrap(rand01(z+1)-t*(.002+.003*k)))*H,dx=x-X,dy=y-Y;
            float a=e.light*smooth(1.f-(dx*dx+dy*dy)/(R*R));if(a<.018f)continue;
            if(i%11==0){
                float r=(.014f+.012f*k)*K,l=x-r,ly=y;for(int j=1;j<=9;j++){
                    float q=pi*j/9,nx=x-r*std::cos(q),ny=y-r*.67f*std::sin(q);
                    stroke(out.data(),l,ly,nx,ny,std::max(.3f,.002f*K),C(0xc1e6de),a*.68f);l=nx;ly=ny;}
                for(int k0=-1;k0<=1;k0++){float x0=x+k0*.48f*r;
                    stroke(out.data(),x0,y,x0+.16f*r*std::sin(T*.5f+i+k0),y+1.15f*r,.002f*K,C(0xbcdbdd),a*.48f);}
            }else dot(out.data(),x,y,(.0024f+.0018f*k)*K,C(0xc3e6dc),a*(.36f+.38f*k));
        }
    }
    void waterRings(Settings s,uint64_t phase,const Touch& e){
        const float K=std::min(w,h);auto C=[&](Pixel v){return tint(v,s.hue);};
        for(const auto& ring:e.rings){
            if(!ring.live||(!e.still&&(phase<ring.born||phase-ring.born>=2200)))continue;
            float age=e.still?.24f:float(phase-ring.born)/2200.f;
            const float X=ring.u*w,Y=ring.v*h,ell=.52f,rad=K*(.023f+.43f*(1-(1-age)*(1-age)));
            float fade=(1-age)*(1-age);if(fade<=.002f)continue;
            // Thin wave bands, not the whole bitmap. Samples always come from stable base, never a feedback copy.
            for(int j=0;j<3;j++){float rr=rad-j*.037f*K;if(rr<.008f*K)continue;
                const float band=std::max(1.05f,K*(.0065f+.0035f*age)),strength=fade*(1-.22f*j);
                for(int y=std::max(0,int(Y-(rr+band)*ell-1));y<std::min(h,int(Y+(rr+band)*ell+2));++y){
                    float dy=(y+.5f-Y)/ell,outer=(rr+band)*(rr+band)-dy*dy;if(outer<=0)continue;
                    float maxX=std::sqrt(outer),lo=std::max(0.f,rr-band),minX=std::sqrt(std::max(0.f,lo*lo-dy*dy));
                    for(int side=-1;side<=1;side+=2){float l=side<0?-maxX:minX,r=side<0?-minX:maxX;
                        int left=std::max(0,int(std::ceil(X+l-.5f))),right=std::min(w-1,int(std::floor(X+r-.5f)));
                        if(side==1&&minX==0)left=std::max(left,int(std::floor(X-.5f))+1);
                        for(int x=left;x<=right;x++){float dx=x+.5f-X,len=std::sqrt(dx*dx+dy*dy),off=(len-rr)/band;
                            float amp=std::max(0.f,1.f-std::abs(off)),d=amp*amp*strength;
                            if(d<=.002f)continue;float ny=dy/std::max(1.f,len);
                            int sy=std::clamp(y+int(std::lround((2.f+.018f*K)*ny*d)),0,h-1);
                            over(out.data(),x,y,base[sy*w+x],d*.94f);
                            over(out.data(),x,y,C(off>-.16f?0xc1d4ce:0x0b2536),d*(off>-.16f?.22f+.12f*std::abs(ny):.36f));
                        }
                    }
                }
            }
        }
    }
    void bake(Settings p,double phase){
        ++builds;if(p.scene>=glowScene){bakeNight(p);return;}if(p.scene>=3){bakeGallery(p);return;}float a=aspect();
        Sky pal=p.scene==0?Sky{0x101a2b,0x283e53,0x8190a4,0x4c6377,0x354f60}:
                p.scene==2?Sky{0x223845,0x546a70,0x94a2a3,0x536967,0x3e5557}:skyColors(phase);
        pal={tint(pal.top,p.hue),tint(pal.mid,p.hue),tint(pal.edge,p.hue),tint(pal.farRidge,p.hue),tint(pal.nearRidge,p.hue)};
        for(int j=0;j<h;j++){float y=(j+.5f)/h;
            Pixel tone=y<.55f?shade(pal.top,pal.mid,y/.55f):shade(pal.mid,pal.edge,(y-.55f)/.45f);
            std::fill_n(base.data()+j*w,w,tone);}
        if(p.scene!=2){
            const float pday=float(phase),sunHeight=std::sin((pday-.25f)*2*pi);
            const bool moon=p.scene==0||sunHeight<0;
            const float x=p.scene==0?w*.66f:w*(.5f+(moon?-.30f:.30f)*std::sin((pday-.5f)*2*pi));
            const float y=(p.scene==0?.24f:.86f-.66f*std::abs(sunHeight))*h;
            float s=p.scene==0?1.f:smooth((std::abs(sunHeight)-.025f)/.10f);
            Pixel orb=tint(moon?0xdbe7ec:0xffefcf,p.hue);halo(x,y,h*(moon?.22f:.30f),orb,(moon?.13f:.24f)*s*(p.scene==1?.7f+.3f*p.intensity:1.f));
            float night=p.scene==0?.65f:smooth((-sunHeight-.06f)/.48f)*(.52f+.24f*p.intensity);
            for(int n=0;n<(p.scene==1?23+13*p.intensity:36)*a&&night>.001f;++n){float sx=rand01(n*11+199)*w,sy=(.05f+.52f*rand01(n*11+201))*h;
                dot(base.data(),sx,sy,(.20f+.39f*rand01(n*11+206))*h/152.f,orb,(.28f+.50f*rand01(n*11+208))*night);}
            dot(base.data(),x,y,h*(p.scene==0?.027f:moon?.024f:.040f),orb,.9f*s);
        }else{
            // Distant city lights behind a steamed pane: no actual background or file read.
            for(int n=0;n<int(15*a)+2;n++){
                float x=(.5f+float(n-int(7*a))*.085f/a+(rand01(n*29+51)-.5f)*.05f/a)*w;
                float y=h*(.59f+.24f*rand01(n*29+52));Pixel c=tint(n%4==0?0xf9cb93:0xb6d2ca,p.hue);
                halo(x,y,(.014f+.054f*rand01(n*29+54))*h,c,.28f+.32f*rand01(n*29+56));}
        }
        for(int i=0;i<w;i++){
            float x=(i+.5f)/h-.5f*a;
            float farRidge=ridge(x,0)+(p.scene==1?.112f:p.scene==2?.06f:0),nearRidge=ridge(x,1)+(p.scene==1?.104f:p.scene==2?.094f:0);
            for(int j=std::max(0,int(farRidge*h)-2);j<h;++j){
                float y=(j+.5f)/h;
                over(base.data(),i,j,pal.farRidge,p.scene==2?smooth((y-farRidge)*3.9f):sat((y-farRidge)*h+.5f));
                over(base.data(),i,j,pal.nearRidge,p.scene==2?smooth((y-nearRidge)*5.5f):sat((y-nearRidge)*h+.5f));
            }
        }
        if(p.scene==0){trees(base.data(),0,0,p.hue);trees(base.data(),1,0,p.hue);}
        // Spatial, stable dithering; fixed grain must not shimmer on frame changes.
        for(int j=0;j<h;j++)for(int i=0;i<w;i++){auto& v=base[j*w+i];unsigned q=hash((unsigned(i)<<13)^unsigned(j)*117u);int d=(q%5==0)?1:(q%5==1)?-1:0;
            if(d)v=rgb(std::clamp(int((v>>16)&255)+d,0,255),std::clamp(int((v>>8)&255)+d,0,255),std::clamp(int(v&255)+d,0,255));}
    }
    void flakes(Settings p,double t){
        trees(out.data(),2,.009f*float(std::sin(t*.19)),p.hue);
        const int n=std::clamp(int((26+21*p.intensity)*aspect()),9,190);
        for(int i=0;i<n;++i){unsigned z=unsigned(i)*37+42;
            float d=rand01(z+1),speed=.030f+.086f*d*d;
            float y=float(wrap(rand01(z+2)+t*speed))*1.12f-.065f;
            float x=float(wrap(rand01(z)+(t*(.008f+.015f*d)+.019f*std::sin(t*(.36f+d*.17f)+6.28*rand01(z+3)))/aspect()));
            dot(out.data(),x*w,y*h,(.32f+1.25f*d*d)*h/172.f,tint(0xe4edf0,p.hue),.27f+.52f*d);}
    }
    void drops(Settings p,double t){
        int count=std::clamp(int((17+11*p.intensity)*aspect()),6,175);
        for(int i=0;i<count;++i){unsigned z=unsigned(i)*29+317;
            float fat=rand01(z),speed=.008f+.066f*std::pow(fat,3.f);
            double f=wrap(rand01(z+2)+t*speed);
            // Slow wet drift interrupted by a short, smooth run; never hard-reset a visible drop.
            float yf=float(f)+.043f*std::sin(float(f)*2*pi),cy=(yf*1.14f-.07f)*h;
            float cx=(float(wrap(rand01(z+1)+.0065*std::sin(f*2*pi+6.*rand01(z+3))/aspect())))*w;
            float rx=(.8f+2.35f*fat)*h/167.f,ry=rx*(1.16f+.84f*fat);
            int l=std::max(0,int(cx-rx-1)),r=std::min(w-1,int(cx+rx+1)),
                top=std::max(0,int(cy-ry-1)),bot=std::min(h-1,int(cy+ry+1));
            if(fat>.69f){float tail=18.f*fat*h/180.f;
                for(int j=std::max(0,int(cy-ry-tail));j<std::min(h,int(cy-ry));j++){float a=smooth((j-(cy-ry-tail))/tail);
                    over(out.data(),int(cx),j,0xb4ccc9,.17f*a);}}
            for(int j=top;j<=bot;j++)for(int k=l;k<=r;k++){float x=(k+.5f-cx)/rx,y=(j+.5f-cy)/ry;
                float radius=std::sqrt(x*x+y*y),alpha=sat((1-radius)*rx+.51f);
                if(alpha<=0)continue;
                int sx=std::clamp(int(k-x*rx*2.f),0,w-1),sy=std::clamp(int(j-y*ry*2.f),0,h-1);
                Pixel refr=shade(base[sy*w+sx],0x152c38,.16f+.23f*smooth((radius-.45f)*2.f));
                float hilite=smooth((x*.42f+y*.7f+.18f))*smooth((radius-.40f)*2.4f);
                refr=shade(refr,0xe0eeed,.84f*hilite);
                float pin=sat(1.05f-((x+.38f)*(x+.38f)+(y+.43f)*(y+.43f))*7.5f);
                over(out.data(),k,j,shade(refr,0xdbedee,pin*.86f),alpha*.93f);}
        }
    }
    bool render(int width,int height,Settings p,uint64_t motionMs,double local,const Touch* e=nullptr){
        if(width<1||width>maxW||height<1||height>maxH||!valid(p))return false;
        double t=motionMs*.001*(p.speed==0?.55:p.speed==1?1.:1.65);
        double ph=skyPhase(p,t,local);
        int sk=p.scene==1?int(wrap(ph)*2160.):0;
        bool dirty=w!=width||h!=height||key!=p||skyKey!=sk;
        const uint64_t touch=e?e->stamp:0;
        if(!dirty&&touch==lastTouch&&(p.scene==1||lastPhase==motionMs))return true;
        w=width;h=height;
        if(dirty){key=p;skyKey=sk;bake(p,(sk+.5)/2160.);finish201(p);}
        lastTouch=touch;lastPhase=motionMs;++frames;std::copy_n(base.data(),w*h,out.data());
        if(p.scene==0)flakes(p,t);else if(p.scene==2)drops(p,t);else if(p.scene==glowScene)fireflyNight(p,t,e);
        else if(p.scene==pondScene){if(e)waterRings(p,motionMs,*e);}
        else if(p.scene>=3){moveGallery(p,t);if(p.scene==5&&p.lamp&&e)lantern(p,t,*e);}return true;
    }
};
} // namespace Panorama180

namespace Panorama180 {
static constexpr const wchar_t* names[]={L"Снег в тишине",L"Небо в течение дня",L"Дождь на стекле",L"Янтарные дюны",L"Маяк в сумерках",L"Медузы в глубине",L"Последний трамвай",L"Луг светлячков",L"Воздушная флотилия",L"Транзит спутника",L"Заводь с кувшинками",L"Птицы над каньоном",L"Светлячки",L"Камешки"};
static constexpr const wchar_t* keys201[]={L"Studio18.LivingPanorama",L"Studio201.Panorama2",L"Studio201.Panorama3"};
struct Player201{Settings settings{};Playback playback{};Touch touch{};bool changed=true,haveLocal=false,exposed=false;
    uint64_t probe=0;HWND fore=nullptr;double localSeconds=0;std::unique_ptr<Canvas> desktopCanvas;};
static std::array<Player201,3> players;
static HWND window=nullptr;static int editingSlot=0;static std::unique_ptr<Canvas> previewCanvas;
static void load(){for(int n=0;n<3;n++){players[n]=Player201{};Settings fallback;fallback.scene=n==1?5:n==2?8:4;
    players[n].settings=unpack(Wh_GetIntValue(keys201[n],pack(fallback)));}}
static double seconds(const SYSTEMTIME& t){return t.wHour*3600.+t.wMinute*60.+t.wSecond+t.wMilliseconds/1000.;}
static bool paint(Graphics& g,RectF box,Settings p,bool large,bool preview,double local,uint64_t motion,int slot=0){
    auto& owner=preview?previewCanvas:players[std::clamp(slot,0,2)].desktopCanvas;
    if(!owner){owner.reset(new(std::nothrow) Canvas);if(!owner)return false;}
    if(!(box.Width>0&&box.Height>0))return false;
    float ratio=box.Width/box.Height;
    const int H=std::max(1,std::min(large?232:192,int(Canvas::maxW/std::max(.01f,ratio))));
    const int W=std::clamp(int(std::lround(H*ratio)),1,Canvas::maxW);
    Touch sample{};
    if(preview&&p.scene==5&&p.lamp){sample.x=.55f;sample.y=.52f;sample.light=.94f;sample.stamp=1;}
    if(preview&&p.scene==pondScene)sample.drop(.48f,.65f,motion,false);
    if(!owner->render(W,H,p,motion,local,preview?&sample:&players[std::clamp(slot,0,2)].touch))return false;
    Bitmap frame(W,H,W*4,PixelFormat32bppPARGB,reinterpret_cast<BYTE*>(owner->out.data()));
    if(frame.GetLastStatus()!=Ok)return false;
    const auto st=g.Save();
    PointF extent[]={{box.X,box.Y},{box.GetRight(),box.GetBottom()}};
    const bool enlarged=g.TransformPoints(CoordinateSpaceDevice,CoordinateSpaceWorld,extent,2)==Ok&&
        extent[1].Y-extent[0].Y>H*1.25f;
    g.SetInterpolationMode(enlarged?InterpolationModeHighQualityBicubic:InterpolationModeHighQualityBilinear);
    g.SetPixelOffsetMode(PixelOffsetModeHalf);
    ImageAttributes edge;edge.SetWrapMode(WrapModeTileFlipXY);
    const auto result=g.DrawImage(&frame,box,0,0,float(W),float(H),UnitPixel,&edge);g.Restore(st);return result==Ok;
}
static Settings editorDraft;
static HWND ctrl(HWND h,LPCWSTR cl,LPCWSTR label,int id,DWORD style,int x,int y,int w,int ht){
    RECT r{x,y,x+w,y+ht};MapDialogRect(h,&r);
    auto c=CreateWindowExW(0,cl,label,WS_CHILD|WS_VISIBLE|style,r.left,r.top,r.right-r.left,r.bottom-r.top,h,(HMENU)(INT_PTR)id,GetModuleHandleW(nullptr),nullptr);
    if(c)SendMessageW(c,WM_SETFONT,SendMessageW(h,WM_GETFONT,0,0),TRUE);return c;
}
static void refreshDialog(HWND h){
    auto val=[&](int id,int n){return std::clamp(int(SendDlgItemMessageW(h,id,CB_GETCURSEL,0,0)),0,n);};
    editorDraft={val(101,int(std::size(names))-1),val(102,2),val(103,2),val(104,3),val(105,1),IsDlgButtonChecked(h,108)==BST_CHECKED?1:0};
    EnableWindow(GetDlgItem(h,108),editorDraft.scene==5);
    const wchar_t* tip=editorDraft.scene==pondScene?L"Нажмите на воду. Настройки на рабочем столе: правая кнопка.":
        editorDraft.scene==glowScene?L"Подведите курсор: светлячки подлетят ближе.":L"Когда рабочий стол закрыт, движение ставится на паузу.";
    SetDlgItemTextW(h,109,tip);
    EnableWindow(GetDlgItem(h,105),editorDraft.scene==1);
    EnableWindow(GetDlgItem(h,102),editorDraft.scene!=pondScene&&(editorDraft.scene!=1||editorDraft.loop));
    EnableWindow(GetDlgItem(h,103),editorDraft.scene!=pondScene);
    InvalidateRect(GetDlgItem(h,106),nullptr,FALSE);
}
static INT_PTR CALLBACK pane(HWND h,UINT m,WPARAM wp,LPARAM lp){
    if(m==WM_INITDIALOG){
        const auto& settings=players[editingSlot].settings;auto t=L"Живая панорама "+std::to_wstring(editingSlot+1);SetWindowTextW(h,t.c_str());editorDraft=settings;
        auto list=[&](LPCWSTR label,int id,int x,int y,int width,auto labels,int count,int selected){
            ctrl(h,L"STATIC",label,-1,SS_LEFT,x,y,width,12);
            auto box=ctrl(h,L"COMBOBOX",L"",id,WS_VSCROLL|WS_TABSTOP|CBS_DROPDOWNLIST|CBS_HASSTRINGS,x,y+13,width,90);
            for(int i=0;i<count;i++)SendMessageW(box,CB_ADDSTRING,0,(LPARAM)labels[i]);SendMessageW(box,CB_SETCURSEL,selected,0);
        };
        ctrl(h,L"STATIC",L"Предпросмотр панорамы",106,SS_OWNERDRAW,10,8,264,66);
        constexpr LPCWSTR speeds[]={L"Медленно",L"Естественно",L"Быстрее"};
        constexpr LPCWSTR densities[]={L"Нежная",L"Обычная",L"Насыщенная"};
        constexpr LPCWSTR tints[]={L"Авторский",L"Сиреневый",L"Нефритовый",L"Янтарный"};
        constexpr LPCWSTR clocks[]={L"Местное время",L"Цикл ≈ 3 минуты"};
        list(L"&Сцена",101,10,83,129,names,int(std::size(names)),settings.scene);
        list(L"&Оттенок",104,145,83,129,tints,4,settings.hue);
        list(L"С&корость",102,10,120,129,speeds,3,settings.speed);
        list(L"&Интенсивность",103,145,120,129,densities,3,settings.intensity);
        list(L"&Смена дня и ночи",105,10,157,129,clocks,2,settings.loop);
        ctrl(h,L"BUTTON",L"Фонарик у медуз",108,WS_TABSTOP|BS_AUTOCHECKBOX,145,156,129,16);
        CheckDlgButton(h,108,settings.lamp?BST_CHECKED:BST_UNCHECKED);
        ctrl(h,L"STATIC",L"",109,SS_LEFT,145,175,129,29);
        ctrl(h,L"STATIC",L"",107,SS_LEFT,10,204,120,26);
        ctrl(h,L"BUTTON",L"Сохранить",IDOK,WS_TABSTOP|BS_DEFPUSHBUTTON,135,207,67,17);
        ctrl(h,L"BUTTON",L"Отмена",IDCANCEL,WS_TABSTOP|BS_PUSHBUTTON,207,207,67,17);
        refreshDialog(h);return TRUE;
    }
    if(m==WM_DRAWITEM&&wp==106&&lp){
        auto& di=*reinterpret_cast<DRAWITEMSTRUCT*>(lp);
        // Keep edit preview static: changing any control paints one real sample; no timer.
        SYSTEMTIME tm{};GetLocalTime(&tm);Graphics g(di.hDC);
        paint(g,RectF(float(di.rcItem.left),float(di.rcItem.top),float(di.rcItem.right-di.rcItem.left),float(di.rcItem.bottom-di.rcItem.top)),editorDraft,false,true,seconds(tm),11000);return TRUE;
    }
    if(m==WM_CLOSE||(m==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){DestroyWindow(h);return TRUE;}
    if(m==WM_NCDESTROY){if(h==window)window=nullptr;return FALSE;}
    if(m!=WM_COMMAND)return FALSE;
    if((LOWORD(wp)>=101&&LOWORD(wp)<=105&&HIWORD(wp)==CBN_SELCHANGE)||(LOWORD(wp)==108&&HIWORD(wp)==BN_CLICKED)){refreshDialog(h);return TRUE;}
    if(LOWORD(wp)==IDOK){
        if(!valid(editorDraft)||!Wh_SetIntValue(keys201[editingSlot],pack(editorDraft))){SetDlgItemTextW(h,107,L"Не удалось сохранить");return TRUE;}
        auto& v=players[editingSlot];if(v.settings!=editorDraft){v.settings=editorDraft;v.changed=true;v.playback={};v.touch.clear();v.haveLocal=false;}
        auto owner=GetWindow(h,GW_OWNER);DestroyWindow(h);
        if(owner)RedrawWindow(owner,nullptr,nullptr,RDW_INVALIDATE|RDW_ALLCHILDREN);return TRUE;
    }
    return FALSE;
}
static void configure(HWND owner,int slot){
    if(window&&IsWindow(window)){ShowWindow(window,SW_RESTORE);SetForegroundWindow(window);return;}
    editingSlot=std::clamp(slot,0,2);
    alignas(DWORD) std::array<WORD,96> data{};
    DLGTEMPLATE h{};h.style=WS_POPUP|WS_CAPTION|WS_SYSMENU|DS_MODALFRAME|DS_SETFONT|DS_CENTER;h.cx=284;h.cy=233;
    std::memcpy(data.data(),&h,sizeof(h));size_t i=(sizeof(h)+1)/2;
    data[i++]=0;data[i++]=0;data[i++]=0;data[i++]=9;
    for(wchar_t c:L"Segoe UI")data[i++]=WORD(c);
    window=CreateDialogIndirectParamW(GetModuleHandleW(nullptr),(LPCDLGTEMPLATE)data.data(),owner,pane,0);
    if(window){ShowWindow(window,SW_SHOWNORMAL);SetForegroundWindow(window);}
}
static bool dialog(MSG& m){return window&&(m.hwnd==window||IsChild(window,m.hwnd))&&IsDialogMessageW(window,&m);}
static void stop(){if(window)DestroyWindow(window);window=nullptr;previewCanvas.reset();for(auto& p:players)p=Player201{};}
}

namespace Studio17 { static void openAlign203(); }

// 1.43 Desktop widgets. The desktop child owns one premultiplied surface.
// Its backplates have a different lifetime than its clock/sensor glyphs.
namespace Desktop143 {
using Deck::Kind;
struct Slot {
    Kind kind{};int x=0,y=0,w=0,h=0;
    bool operator==(const Slot&)const=default;
};
struct Layout {
    RECT box{}; int tile=0,gap=0,count=0; bool compactFallback=false;
    std::array<Slot,Deck::count> slots{};
    int width()const{return int(box.right-box.left);}
    int height()const{return int(box.bottom-box.top);}
    bool operator==(const Layout& b)const{
        return EqualRect(&box,&b.box)&&tile==b.tile&&gap==b.gap&&count==b.count&&compactFallback==b.compactFallback&&slots==b.slots;
    }
};
static constexpr std::array order{
    Kind::clock,Kind::calendar,Kind::keyboard,Kind::language,Kind::memory,Kind::storage,
    Kind::cpu,Kind::volume,Kind::weather
};
static Layout layoutLegacy(RECT work,UINT dpi,Deck::Mask mask,int mode,int corner=0,unsigned scalePct=100){
    mask&=Deck::all;const int n=std::popcount(mask);
    if(!n||dpi<48||dpi>768||work.left>=work.right||work.top>=work.bottom)return {};
    int want=std::clamp(mode==0?2:mode,1,3);
    const bool weather=Deck::has(mask,Kind::weather);const int nsmall=n-int(weather);
    // One weather card alone is comfortably wide at normal screen sizes.
    if(!weather || nsmall>=2)want=std::min(want,std::max(1,nsmall));
    Layout best;float bestScale=-1;
    const float preferred=std::clamp(std::clamp(dpi/96.f,.70f,3.f)*(scalePct*.01f),.48f,3.8f);
    // Auto keeps adjacent pairs together. Try a third column if a short screen would shrink them.
    const std::array<int,4> candidates={want,mode==0?3:want,2,1};
    for(int maxCol:candidates){
        if(mode!=0 && maxCol>want)continue;
        {
            // The forecast is a banner on its own row; no checkerboard holes.
            const int cols=weather&&nsmall==0?std::min(maxCol,2):std::min(maxCol,std::max(1,nsmall));
            const int wide=cols;
            const int nrow=(nsmall+cols-1)/cols;
            const int rows=std::max(1,nrow+int(weather));
            // Keep at most ~2 MP of premultiplied surface for software and optical paths.
            const float logicalW=float(cols*152+(cols-1)*12),logicalH=float(rows*152+(rows-1)*12);
            const float availW=float(int64_t(work.right)-work.left),availH=float(int64_t(work.bottom)-work.top);
            const float base=std::min({preferred,availW/(logicalW+48),availH/(logicalH+48),sqrtf(1840000.f/(logicalW*logicalH))});
            if(base<.64f)continue;
            // Keep the familiar wide forecast if both options are equally readable.
            if(base<=bestScale+.0001f)continue;
            Layout trial;
            trial.tile=std::max(1,int(floorf(152*base)));trial.gap=std::max(1,int(floorf(12*base)));
            const int step=trial.tile+trial.gap,margin=std::max(1,int(floorf(24*base)));
            const int width=step*cols-trial.gap,height=step*rows-trial.gap;
            if(width+margin>availW || height+margin>availH)continue;
            const LONG x=(corner&1)?work.left+margin:work.right-margin-width;
            const LONG y=(corner&2)?work.bottom-margin-height:work.top+margin;
            trial.box={x,y,x+width,y+height};
            int next=0;
            for(auto k:order){if(!Deck::has(mask,k))continue;
                int col=next%cols,row=next/cols,span=1;
                if(k==Kind::weather){span=wide;row=0;col=0;}
                else if(weather)++row;
                const int tail=nsmall%cols;
                const bool lastSmall=k!=Kind::weather && tail && next>=nsmall-tail;
                const int inset=lastSmall?(cols-tail)*step/2:0;
                trial.slots[trial.count++]={k,col*step+inset,row*step,span*step-trial.gap,trial.tile};
                ++next;
            }
            best=trial;bestScale=base;
        }
    }
    if(!best.count && want<3 && mode!=3)return layoutLegacy(work,dpi,mask,3,corner,scalePct);
    return best;
}
static Layout layoutRows17(RECT work,UINT dpi,Deck::Mask mask,int mode,int corner,const Model17::Board& b){
    mask&=Deck::all;if(!mask||dpi<48||dpi>768||work.left>=work.right||work.top>=work.bottom)return {};
    // Exactly preserve 1.6.3 geometry for an unmodified nine-card arrangement.
    auto original=Model17::defaults(mask);
    auto formats=b.widths;
    for(auto k:b.order)if(!Deck::has(mask,k))
        formats[unsigned(k)]=original.widths[unsigned(k)];
    const Deck::Mask exact=b.exactWidths&mask;
    if(!exact&&!(mask&~Deck::Mask{1023})&&b.order==original.order&&formats==original.widths)return layoutLegacy(work,dpi,mask,mode,corner,b.boardScale);
    const int count=std::popcount(mask);const float aw=float(int64_t(work.right)-work.left),ah=float(int64_t(work.bottom)-work.top);
    Layout best;float score=-1;int wanted=mode?std::clamp(mode,1,3):std::min(3,std::max(2,count/4+1));
    int minimum=1;for(auto k:b.order)if(Deck::has(exact,k))minimum=std::max(minimum,Model17::shape(b.widths[unsigned(k)]).cols);
    for(int cols=minimum;cols<=std::min(8,std::max(minimum,count*2));cols++){
        int col=0,row=0,used=0;Layout t;
        for(auto k:b.order)if(Deck::has(mask,k)){
            int span=std::min<int>(cols,b.widths[unsigned(k)]);
            if(col+span>cols){++row;col=0;}
            t.slots[t.count++]={k,col,row,span,1};used=std::max(used,col+span);col+=span;
            if(col==cols){++row;col=0;}
        }
        int rows=row+(col!=0);if(!t.count||!rows)continue;
        float lw=164.f*used-12,lh=164.f*rows-12;
        float scale=std::min({std::clamp(std::clamp(dpi/96.f,.70f,3.f)*(b.boardScale*.01f),.48f,3.8f),aw/(lw+48),ah/(lh+48),sqrtf(1840000.f/(lw*lh))});
        if(scale<.34f)continue;
        float rank=scale-std::abs(cols-wanted)*(mode?.085f:.018f);
        if(rank<=score)continue;
        t.tile=int(152*scale);t.gap=std::max(1,int(12*scale));int step=t.tile+t.gap,margin=std::max(2,int(24*scale));
        int w=used*step-t.gap,h=rows*step-t.gap;LONG x=corner&1?work.left+margin:work.right-margin-w,y=corner&2?work.bottom-margin-h:work.top+margin;
        for(int i=0;i<t.count;++i){auto& a=t.slots[i];a.x*=step;a.y*=step;a.w=a.w*step-t.gap;a.h=t.tile;}
        t.box={x,y,x+w,y+h};best=t;score=rank;
    }
    return best;
}
// Ordered first-fit into a bounded cell grid. Tall cards reserve the whole footprint.
static Layout layoutTall173(RECT work,UINT dpi,Deck::Mask mask,int mode,int corner,const Model17::Board& b){
    const int count=std::popcount(mask);
    const float aw=float(int64_t(work.right)-work.left),ah=float(int64_t(work.bottom)-work.top);
    const int wanted=mode?std::clamp(mode,1,3):std::min(3,std::max(2,count/4+1));
    int widest=1,summed=0;
    for(auto k:b.order)if(Deck::has(mask,k)){
        const auto shape=Model17::shape(b.widths[unsigned(k)]);
        widest=std::max(widest,shape.cols);summed+=shape.cols;
    }
    Layout best;float rating=-10;
    for(int cols=widest;cols<=std::min(8,summed);++cols){
        std::array<unsigned,Deck::count*5> grid{};
        Layout t;int first=0,used=0,rows=0;
        for(auto k:b.order)if(Deck::has(mask,k)){
            const auto shape=Model17::shape(b.widths[unsigned(k)]);
            const unsigned run=(1u<<shape.cols)-1u;
            for(int p=first;p<cols*int(grid.size());++p){
                const int x=p%cols,y=p/cols;
                if(x+shape.cols>cols||y+shape.rows>int(grid.size()))continue;
                const unsigned ink=run<<x;
                bool clear=true;
                for(int line=0;line<shape.rows;++line)if(grid[y+line]&ink){clear=false;break;}
                if(!clear)continue;
                for(int line=0;line<shape.rows;++line)grid[y+line]|=ink;
                t.slots[t.count++]={k,x,y,shape.cols,shape.rows};
                used=std::max(used,x+shape.cols);rows=std::max(rows,y+shape.rows);first=p+1;break;
            }
        }
        if(t.count!=count||!rows)continue;
        const float lw=164.f*used-12,lh=164.f*rows-12;
        const float scale=std::min({std::clamp(std::clamp(dpi/96.f,.70f,3.f)*(b.boardScale*.01f),.48f,3.8f),aw/(lw+48),ah/(lh+48),sqrtf(1840000.f/(lw*lh))});
        // Readability wins over holding a tall card on a miniature display.
        if(scale<.48f)continue;
        const float rank=scale-std::abs(cols-wanted)*(mode?.085f:.018f);
        if(rank<=rating)continue;
        t.tile=int(152*scale);t.gap=std::max(1,int(12*scale));
        const int step=t.tile+t.gap,margin=std::max(2,int(24*scale));
        const int w=used*step-t.gap,h=rows*step-t.gap;
        const LONG x=corner&1?work.left+margin:work.right-margin-w,y=corner&2?work.bottom-margin-h:work.top+margin;
        for(int i=0;i<t.count;++i){
            auto& a=t.slots[i];a.x*=step;a.y*=step;a.w=a.w*step-t.gap;a.h=a.h*step-t.gap;
        }
        t.box={x,y,x+w,y+h};best=t;rating=rank;
    }
    return best;
}
static Layout packed19(RECT work,UINT dpi,Deck::Mask mask,int mode,int corner,const Model17::Board& b){
    mask&=Deck::all;if(!mask||dpi<48||dpi>768||work.left>=work.right||work.top>=work.bottom)return {};
    const bool tall=std::any_of(b.order.begin(),b.order.end(),[&](Kind k){
        return Deck::has(mask,k)&&b.widths[unsigned(k)]>=Model17::firstTall;
    });
    auto l=tall?layoutTall173(work,dpi,mask,mode,corner,b):layoutRows17(work,dpi,mask,mode,corner,b);
    if(l.count||(!tall&&!(b.exactWidths&mask)))return l;
    // A compact runtime projection is never written to the user's board.
    auto compact=b;compact.exactWidths=0;
    for(auto k:compact.order)compact.widths[unsigned(k)]=static_cast<unsigned char>(std::min(3,Model17::shape(compact.widths[unsigned(k)]).cols));
    l=layoutRows17(work,dpi,mask,mode,corner,compact);
    l.compactFallback=l.count!=0;
    return l;
}
// Persist only explicit, normalized anchors; the old automatic board is *exactly*
// the old board until a card is moved. Anchors are relative to its work area,
// never absolute screen coordinates. No monitor, wallpaper or application is captured.
static constexpr uint64_t DesktopPlaneBudget19=9000000;
static int gridPitch19(const Layout& l){return std::max(4,2*l.gap);}
namespace Grid19 {
static int span19(int v,int pad,int dim){return std::max(0,dim-2*pad-v);}
static int align(int d,int span,int pitch){return std::clamp(((std::clamp(d,0,span)+pitch/2)/pitch)*pitch,0,span);}
static bool overlap(const Slot& a,const Slot& b,int gap){return a.x<b.x+b.w+gap&&b.x<a.x+a.w+gap&&a.y<b.y+b.h+gap&&b.y<a.y+a.h+gap;}
static bool freeAt(const Layout& placed,const Slot& c,int gap){for(int i=0;i<placed.count;i++)if(overlap(c,placed.slots[i],gap))return false;return true;}
static bool nearest(const Layout& obstacles,Slot& c,int desiredX,int desiredY,int aw,int ah,int pad,int pitch,int gap){
    const int sx=span19(c.w,pad,aw),sy=span19(c.h,pad,ah);if(c.w+2*pad>aw||c.h+2*pad>ah)return false;
    int x0=align(desiredX-pad,sx,pitch),y0=align(desiredY-pad,sy,pitch);
    c.x=x0+pad;c.y=y0+pad;if(freeAt(obstacles,c,gap))return true;
    // Search near the requested location in increasing rings. Bound search on enormous displays.
    const int nx=(sx+pitch-1)/pitch,ny=(sy+pitch-1)/pitch;
    const int ox=std::min(nx,(x0+pitch/2)/pitch),oy=std::min(ny,(y0+pitch/2)/pitch);
    long long best=LLONG_MAX;int bx=0,by=0;
    auto visit=[&](int i,int j){if(i<0||j<0||i>nx||j>ny)return;int x=std::min(i*pitch,sx),y=std::min(j*pitch,sy);
      long long dx=x-x0,dy=y-y0,dist=dx*dx+dy*dy;if(dist>=best)return;c.x=x+pad;c.y=y+pad;
      if(freeAt(obstacles,c,gap)){best=dist;bx=c.x;by=c.y;}};
    for(int r=1;r<=std::min(96,std::max(nx,ny));++r){
      for(int i=ox-r;i<=ox+r;i++){visit(i,oy-r);visit(i,oy+r);}for(int j=oy-r+1;j<oy+r;j++){visit(ox-r,j);visit(ox+r,j);}
      if(best!=LLONG_MAX&&int64_t(std::max(0,r-1))*std::max(0,r-1)*pitch*pitch>best)break;
    }
    if(best==LLONG_MAX)return false;c.x=bx;c.y=by;return true;
}
}
static Layout layoutUnstacked202(RECT work,UINT dpi,Deck::Mask mask,int mode,int corner,const Model17::Board& b){
    auto packed=packed19(work,dpi,mask,mode,corner,b);const Deck::Mask pinned=b.anchored19&mask;
    const int64_t ww=int64_t(work.right)-work.left,hh=int64_t(work.bottom)-work.top;
    if(!pinned||!packed.count||ww>16384||hh>16384||ww<=0||hh<=0)return packed;
    const int aw=int(ww),ah=int(hh),gap=packed.gap,pad=std::max(3,gap/2+2),pitch=gridPitch19(packed);
    Layout obstacles{},out=packed;
    int minX=aw,minY=ah,maxX=0,maxY=0;
    for(int round=0;round<2;++round)for(int j=0;j<packed.count;++j){auto c=packed.slots[j];const unsigned k=unsigned(c.kind);
      const bool moved=bool(pinned&(Deck::Mask{1}<<k));if(moved!=(round!=0))continue;
      c.x+=packed.box.left-work.left;c.y+=packed.box.top-work.top;
      if(moved){const auto& a=b.anchors19[k];const int sx=Grid19::span19(c.w,pad,aw),sy=Grid19::span19(c.h,pad,ah);
        const int xx=pad+int((int64_t(a.x)*sx+5000)/10000),yy=pad+int((int64_t(a.y)*sy+5000)/10000);
        if(!Grid19::nearest(obstacles,c,xx,yy,aw,ah,pad,pitch,gap)){packed.compactFallback=true;return packed;}}
      out.slots[j]=c;obstacles.slots[obstacles.count++]=c;minX=std::min(minX,c.x);maxX=std::max(maxX,c.x+c.w);
      minY=std::min(minY,c.y);maxY=std::max(maxY,c.y+c.h);
    }
    const int padBudget=std::max(4,gap);if(uint64_t(maxX-minX+2*padBudget)*(maxY-minY+2*padBudget)>DesktopPlaneBudget19){packed.compactFallback=true;return packed;}
    for(int i=0;i<out.count;++i){out.slots[i].x-=minX;out.slots[i].y-=minY;}
    out.box=RECT{work.left+minX,work.top+minY,work.left+maxX,work.top+maxY};return out;
}
static Kind transientPage202=Kind::count;
static Deck::Mask visibleMask202(const Model17::Board& b,Kind preferred){
    const auto face=b.stack202.active(b.mask,preferred);return face==Kind::count?b.mask:(b.mask&~b.stack202.members())|Deck::bit(face);
}
static Layout layout17(RECT work,UINT dpi,Deck::Mask mask,int mode,int corner,const Model17::Board& b,Kind preferred=Kind::count){
    // Always pack using the first member's physical location and format. The
    // renderer receives the current face ID only after geometry is final.
    const auto face=b.stack202.active(b.mask,preferred);const auto members=b.stack202.members();
    if(face==Kind::count||!(mask&members))return layoutUnstacked202(work,dpi,mask,mode,corner,b);
    auto l=layoutUnstacked202(work,dpi,(mask&~members)|Deck::bit(b.stack202.at(0)),mode,corner,b);
    for(int i=0;i<l.count;++i)if(l.slots[i].kind==b.stack202.at(0))l.slots[i].kind=face;return l;
}
static bool moveOnGrid19(RECT work,UINT dpi,int mode,int corner,Model17::Board& b,Kind k,int x,int y){
    if(!Model17::valid(k)||!Deck::has(b.mask,k))return false;
    const auto old=layout17(work,dpi,b.mask,mode,corner,b);const int gap=old.gap,pad=std::max(3,gap/2+2),pitch=gridPitch19(old);
    const int64_t xx=int64_t(work.right)-work.left,yy=int64_t(work.bottom)-work.top;if(xx<=0||yy<=0||xx>16384||yy>16384)return false;
    const int aw=int(xx),ah=int(yy);Layout obstacles{};Slot target{};bool found=false;
    for(int i=0;i<old.count;++i){auto c=old.slots[i];c.x+=old.box.left-work.left;c.y+=old.box.top-work.top;
      if(c.kind==k){target=c;found=true;}else obstacles.slots[obstacles.count++]=c;}
    if(!found||!Grid19::nearest(obstacles,target,x,y,aw,ah,pad,pitch,gap))return false;
    const int sx=Grid19::span19(target.w,pad,aw),sy=Grid19::span19(target.h,pad,ah);
    auto norm=[&](int v,int n){return static_cast<unsigned short>(n?std::clamp<int64_t>(((int64_t(v)-pad)*10000+n/2)/n,0,10000):0);};
    const Kind coord=Model17::slot202(b,k);
    auto trial=b;trial.anchored19|=Deck::bit(coord);trial.anchors19[unsigned(coord)]={norm(target.x,sx),norm(target.y,sy)};
    const auto result=layout17(work,dpi,trial.mask,mode,corner,trial);if(result.count!=old.count)return false;
    for(int i=0;i<result.count;++i){auto c=result.slots[i];c.x+=result.box.left-work.left;c.y+=result.box.top-work.top;
      if(c.kind==k){if(c.x!=target.x||c.y!=target.y)return false;}
      else{auto r=old.slots[i];r.x+=old.box.left-work.left;r.y+=old.box.top-work.top;if(c!=r)return false;}}
    b=std::move(trial);return true;
}

// Align203 is deliberately opt-in. The planner consumes the exact live card footprints;
// it never changes the renderer, default layout, board scale, card data or stored sizes.
namespace Align203 {
enum class Result {changed,unchanged,empty,noFit};
// Opt-in layout recipes. Coordinates stay on the same integer drag lattice as
// the desktop. We compare row partitions, not individual monitor pixels.
enum class Preset204 : unsigned { center,poster,side,shelf,wings,balconies,islands,steps,magazine,gallery,nook,count };
struct Recipe204 {const wchar_t* name;const wchar_t* menu;};
constexpr Recipe204 recipes204[]={
 {L"Симметрия",L"Симметрия · ряды по центру"},
 {L"Афиша",L"Афиша · панорама над карточками"},
 {L"Боковая лента",L"Боковая лента · узкие колонки слева"},
 {L"Нижняя полка",L"Нижняя полка · вдоль нижнего края"},
 {L"Створки",L"Створки · две стороны, свободный центр"},
 {L"Балконы",L"Балконы · верхний и нижний ярусы"},
 {L"Четыре острова",L"Четыре острова · группы по углам"},
 {L"Каскад",L"Каскад · ступени по диагонали"},
 {L"Журнал",L"Журнал · крупная карточка и боковые колонки"},
 {L"Галерея",L"Галерея · ряды с равными интервалами"},
 {L"Тихий угол",L"Тихий угол · компактно справа вверху"}
};
static_assert(std::size(recipes204)==unsigned(Preset204::count));
static bool compose204(Preset204 p,const Layout& base,int W,int H,int pad,int pitch,decltype(Layout::slots)& best){
    using P=Preset204;const int n=base.count,gap=base.gap;
    const bool vertical=p==P::side||p==P::wings||p==P::magazine;
    const bool firstHero=p==P::poster||p==P::magazine;
    const int U=vertical?H:W,V=vertical?W:H;
    auto sizeU=[&](int j){return vertical?base.slots[j].h:base.slots[j].w;};
    auto sizeV=[&](int j){return vertical?base.slots[j].w:base.slots[j].h;};
    auto step=[&](int v){return ((v+pitch-1)/pitch)*pitch;};
    auto offset=[&](int spare,double f){return std::clamp(int(std::lround((spare/pitch)*f)),0,spare/pitch)*pitch;};
    std::array<int,Deck::count> orig{},perm{},row{},end{},width{},height{};
    int hero=0;double mass=0,bestCost=1.e30;
    auto rank=[&](int j){
        const auto& c=base.slots[j];const int art=p==P::poster?(Deck::isPano201(c.kind)?3:c.kind==Kind::photo?2:Deck::isGradient19(c.kind)?1:0):0;
        return std::pair{art,c.w*c.h};};
    for(int i=0;i<n;++i){orig[i]=i;mass+=double(sizeU(i))*sizeV(i);if(rank(hero)<rank(i))hero=i;}
    for(int pass=0;pass<(firstHero?4:2);++pass){
        perm=orig;const bool separate=firstHero&&pass<2&&n>1;
        if(firstHero)std::rotate(perm.begin(),perm.begin()+hero,perm.begin()+hero+1);
        if(pass%2)std::stable_sort(perm.begin()+(firstHero?1:0),perm.begin()+n,[&](int i,int j){return sizeV(i)>sizeV(j);});
        // All possible changes of line breaks have a cap equal to a consecutive
        // run width. Bounds stay small even on ultrawide desktops.
        std::vector<int> caps;for(int a=0;a<n;++a){int cursor=0;for(int z=a;z<n;++z){
            int span=cursor+sizeU(perm[z]);if(span>U)break;caps.push_back(span);cursor+=step(sizeU(perm[z])+gap);}}
        std::sort(caps.begin(),caps.end());caps.erase(std::unique(caps.begin(),caps.end()),caps.end());
        for(int cap:caps){
            int rows=0,cursor=0;bool ok=true;
            for(int i=0;i<n;++i){const int j=perm[i],w=sizeU(j),h=sizeV(j);
                if(w>cap){ok=false;break;}if(!i||(separate&&i==1)||cursor+w>cap){
                    row[rows]=i;width[rows]=height[rows]=0;++rows;cursor=0;}
                const int r=rows-1;width[r]=cursor+w;height[r]=std::max(height[r],h);end[r]=i+1;cursor+=step(w+gap);}
            if(!ok)continue;
            int band=0,depth=0;double rag=0;
            for(int r=0;r<rows;++r){band=std::max(band,width[r]);depth+=r+1==rows?height[r]:step(height[r]+gap);}
            if(depth>V)continue;
            for(int r=0;r<rows;++r)rag+=1.-double(width[r])/band;
            // Each composition has an explicit purpose and a different score:
            // a shelf minimizes depth; wings reserve a central corridor; a nook
            // minimizes footprint instead of spending all available width.
            double widthGoal=.74, rowWeight=0,desired=0, depthWeight=0;
            switch(p){
              case P::poster:widthGoal=.80;break;
              case P::side:widthGoal=.84;depthWeight=1.2;break;
              case P::shelf:widthGoal=.88;depthWeight=1.8;break;
              case P::wings:case P::balconies:widthGoal=.76;desired=std::min(n,2);rowWeight=1.15;break;
              case P::islands:widthGoal=.62;desired=std::min(n,2);rowWeight=.92;break;
              case P::steps:widthGoal=.58;desired=std::min(n,3);rowWeight=.40;break;
              case P::magazine:widthGoal=.72;desired=std::min(n,3);rowWeight=.18;break;
              case P::gallery:widthGoal=.82;desired=std::min(n,std::max(1,int(std::lround(std::sqrt(n*.60*V/U)))));rowWeight=.8;break;
              case P::nook:widthGoal=std::min(.67,std::sqrt(mass*1.35)/U);break;
              default:return false;
            }
            double cost=(pass%2)*.11+((firstHero&&!separate&&n>1)?3.:0.)+
                1.65*std::abs(double(band)/U-widthGoal)+depthWeight*depth/V+
                rowWeight*std::abs(rows-desired)+.65*(1-mass/(double(band)*depth))+.25*rag/rows;
            if(cost>=bestCost-1.e-9)continue;
            decltype(Layout::slots) cells{};int v0=0,minX=W,minY=H,maxX=0,maxY=0;
            const int split=(rows+1)/2;
            for(int r=0;r<rows;++r){const int a=row[r],z=end[r],len=z-a;int u0=0;
                const bool dual=p==P::wings||p==P::balconies||p==P::islands;
                double anchorV=.5;
                if(p==P::poster||p==P::side||p==P::nook)anchorV=0;
                if(p==P::shelf)anchorV=1;
                if(dual)anchorV=r<split?0.:1.;
                const int cross=v0+offset(V-depth,anchorV);
                for(int i=a;i<z;++i){const int j=perm[i],lenU=sizeU(j),lenV=sizeV(j);auto c=base.slots[j];
                    double inlineAnchor=.5,crossAnchor=.5;
                    if(p==P::nook){inlineAnchor=1;crossAnchor=0;}
                    if(p==P::magazine)inlineAnchor=(r==0?.50:.12);
                    if(p==P::side)inlineAnchor=.06;
                    if(p==P::gallery)inlineAnchor=len>1?(i-a)/double(len-1):.5;
                    if(p==P::steps)inlineAnchor=rows>1?.10+.80*r/double(rows-1):.5;
                    if(p==P::islands)inlineAnchor=len==1?(r%2?1.:0.):(i-a<(len+1)/2?0.:1.);
                    const int u=u0+offset(U-width[r],inlineAnchor);
                    const int v=cross+offset(height[r]-lenV,crossAnchor);
                    c.x=pad+(vertical?v:u);c.y=pad+(vertical?u:v);cells[j]=c;u0+=step(lenU+gap);
                    minX=std::min(minX,c.x);maxX=std::max(maxX,c.x+c.w);
                    minY=std::min(minY,c.y);maxY=std::max(maxY,c.y+c.h);}
                v0+=step(height[r]+gap);}
            if(uint64_t(maxX-minX+2*std::max(4,gap))*(maxY-minY+2*std::max(4,gap))>DesktopPlaneBudget19)continue;
            bestCost=cost;best=cells;
        }
    }
    return bestCost<1.e30;
}
static Result arrange(RECT work,UINT dpi,int mode,int corner,Model17::Board& b,Preset204 preset=Preset204::center){
    if(!b.mask)return Result::empty;
    const auto dx=int64_t(work.right)-work.left,dy=int64_t(work.bottom)-work.top;
    if(dx<1||dy<1||dx>16384||dy>16384||dpi<48||dpi>768)return Result::noFit;
    const int aw=int(dx),ah=int(dy);
    auto clean=b;clean.anchored19=0;clean.anchors19={};
    const auto base=layout17(work,dpi,clean.mask,mode,corner,clean);
    if(!base.count||base.compactFallback||base.count!=std::popcount(visibleMask202(b,Kind::count)))return Result::noFit;
    const int gap=base.gap,pad=std::max(3,gap/2+2),pitch=gridPitch19(base);
    const int W=aw-2*pad,H=ah-2*pad,n=base.count;
    auto ceilStep=[&](int size){return ((size+pitch-1)/pitch)*pitch;};
    using Cells=decltype(base.slots);Cells best{};double bestCost=1e16;
    std::array<int,Deck::count> orig{},perm{},row0{},rowEnd{},rowW{},rowH{};
    for(int i=0;i<n;++i){orig[i]=i;if(base.slots[i].w>W||base.slots[i].h>H)return Result::noFit;}
    // Bounded by card count, not desktop resolution. Enumerate only widths where a
    // row break can change. Try board order first, then stable height order for tall cards.
    if(preset!=Preset204::center){
      if(unsigned(preset)>=unsigned(Preset204::count)||!compose204(preset,base,W,H,pad,pitch,best))return Result::noFit;
      bestCost=0;
    }else for(int pass=0;pass<4;++pass){
      perm=orig;if(pass&1)std::stable_sort(perm.begin(),perm.begin()+n,[&](int i,int j){return base.slots[i].h>base.slots[j].h;});
      std::vector<int> limits;
      for(int i=0;i<n;++i){int left=0;for(int j=i;j<n;++j){const auto& c=base.slots[perm[j]];
        if(left+c.w>W)break;limits.push_back(left+c.w);left+=ceilStep(c.w+gap);}}
      std::sort(limits.begin(),limits.end());limits.erase(std::unique(limits.begin(),limits.end()),limits.end());
      for(int cap:limits){
        int rows=0,x=0,blockW=0,blockH=0;bool fits=true;
        for(int i=0;i<n;++i){const auto& c=base.slots[perm[i]];
          if(c.w>cap){fits=false;break;}if(!i||x+c.w>cap){row0[rows]=i;rowW[rows]=rowH[rows]=0;++rows;x=0;}
          int r=rows-1;rowW[r]=x+c.w;rowH[r]=std::max(rowH[r],c.h);rowEnd[r]=i+1;x+=ceilStep(c.w+gap);
        }
        if(!fits)continue;
        auto drawOrder=perm;
        if(pass>=2){
          // Also try taller/heavier cards in the center of their row. Ties are
          // resolved by the original order; no card/catalog order is persisted.
          for(int r=0;r<rows;++r){
            const int a=row0[r],z=rowEnd[r];
            auto sorted=perm;
            std::stable_sort(sorted.begin()+a,sorted.begin()+z,[&](int i,int j){
                const auto& A=base.slots[i];const auto& B=base.slots[j];return A.h!=B.h?A.h>B.h:A.w>B.w;});
            int left=0,right=0;drawOrder[a]=sorted[a];
            for(int i=a+1;i<z;++i){const int j=sorted[i],span=ceilStep(base.slots[j].w+gap);
              if(left<right){std::move_backward(drawOrder.begin()+a,drawOrder.begin()+i,drawOrder.begin()+i+1);drawOrder[a]=j;left+=span;}
              else{drawOrder[i]=j;right+=span;}}
            int used=0;for(int i=a;i<z;++i){const int w=base.slots[drawOrder[i]].w;rowW[r]=used+w;used+=ceilStep(w+gap);}
            if(rowW[r]>W){fits=false;break;}
          }
        }
        if(!fits)continue;
        for(int r=0;r<rows;++r){blockW=std::max(blockW,rowW[r]);blockH+=(r+1<rows?ceilStep(rowH[r]+gap):rowH[r]);}
        if(blockH>H||uint64_t(blockW+pitch+2*std::max(4,gap))*(blockH+2*std::max(4,gap))>DesktopPlaneBudget19)continue;
        Cells cells{};int y=Grid19::align((H-blockH)/2,H-blockH,pitch);
        // All coordinates use the actual drag lattice, not a second, incompatible grid.
        // Leave the unused strip on either side of *each row*, not just the widest row.
        double area=0,mx=0,my=0,rag=0;int xMin=aw,yMin=ah,xMax=0,yMax=0;
        for(int r=0;r<rows;++r){
          int start=Grid19::align((W-rowW[r])/2,W-rowW[r],pitch);
          // align() allows a non-grid far endpoint; the centered offset must use grid points.
          start=(start/pitch)*pitch;
          int cur=start;
          for(int i=row0[r];i<rowEnd[r];++i){int j=drawOrder[i];auto c=base.slots[j];
            c.x=pad+cur;c.y=pad+(y/pitch)*pitch+((rowH[r]-c.h+pitch)/(2*pitch))*pitch;
            if(c.x+c.w>aw-pad||c.y+c.h>ah-pad){fits=false;break;}
            cells[j]=c;double mass=double(c.w)*c.h;area+=mass;mx+=(c.x+c.w*.5)*mass;my+=(c.y+c.h*.5)*mass;
            xMin=std::min(xMin,c.x);yMin=std::min(yMin,c.y);xMax=std::max(xMax,c.x+c.w);yMax=std::max(yMax,c.y+c.h);
            cur+=ceilStep(c.w+gap);}
          if(!fits)break;
          const double missing=1.-double(rowW[r])/blockW;rag+=missing*missing;
          y+=ceilStep(rowH[r]+gap);
        }
        if(!fits)continue;
        const double bw=xMax-xMin,bh=yMax-yMin;
        const double aspect=std::abs(std::log((bw/bh)/(double(W)/H)));
        const double balance=std::abs(mx/area-aw*.5)/bw+std::abs(my/area-ah*.5)/bh;
        // Exact left/right silhouette agreement, including the actual gaps.
        // Match around the composition's axis (which is within a half pitch of monitor center).
        double mirror=0;const int axis2=xMin+xMax;
        for(int i=0;i<n;++i){const auto& c=cells[i];int x1=axis2-c.x-c.w,x2=axis2-c.x;
          for(int j=0;j<n;++j){const auto& d=cells[j];
            const int iw=std::max(0,std::min(x2,d.x+d.w)-std::max(x1,d.x));
            const int ih=std::max(0,std::min(c.y+c.h,d.y+d.h)-std::max(c.y,d.y));mirror+=double(iw)*ih;}}
        const double cost=1.5*(1.-area/(bw*bh))+.40*aspect+.40*rag/rows+2.*balance+.70*(1.-mirror/area)
                         +((pass&1)?.065:0.)+(pass>=2?.028:0.);
        if(cost<bestCost-1e-8){best=cells;bestCost=cost;}
      }
    }
    if(bestCost>=1e16)return Result::noFit;
    auto trial=b;
    auto normalized=[&](int pos,int span){return static_cast<unsigned short>(span?std::clamp<int64_t>(((int64_t(pos)-pad)*10000+span/2)/span,0,10000):0);};
    for(int i=0;i<n;++i){
        const auto& c=best[i];const auto key=Model17::slot202(b,c.kind);
        trial.anchored19|=Deck::bit(key);
        trial.anchors19[unsigned(key)]={normalized(c.x,W-c.w),normalized(c.y,H-c.h)};
    }
    // A compact fallback or anchor collision is never accepted as a successful alignment.
    // Check exactly what the desktop will present, including normalized-coordinate rounding.
    const auto actual=layout17(work,dpi,trial.mask,mode,corner,trial);
    if(actual.count!=n||actual.compactFallback)return Result::noFit;
    for(int i=0;i<n;++i){auto c=actual.slots[i];c.x+=actual.box.left-work.left;c.y+=actual.box.top-work.top;
      if(c!=best[i])return Result::noFit;
      for(int j=0;j<i;++j)if(Grid19::overlap(best[j],c,gap))return Result::noFit;}
    if(trial==b||actual==layout17(work,dpi,b.mask,mode,corner,b))return Result::unchanged;
    b=std::move(trial);return Result::changed;
}
} // namespace Align203


static Layout layout(RECT w,UINT d,Deck::Mask m,int mode,int corner=0){return layout17(w,d,m,mode,corner,Model17::board,transientPage202);}

namespace Hover163 {
constexpr unsigned sampleMs=48, frameMs=16;
static unsigned long long deadline202(unsigned long long now,unsigned reported){
    const unsigned hz=std::clamp(reported?reported:60u,24u,120u);
    const auto s=now/1000;const unsigned ms=unsigned(now%1000),i=ms*hz/1000+1;
    return s*1000+(i*1000+hz-1)/hz;
}
constexpr float inMs=185.f,outMs=225.f;
struct Motion {
    float level=0,velocity=0;
    bool step(bool over,unsigned dt){
        const float target=over?1.f:0.f;
        if(!dt||!moving(over))return false;
        // Exact critically damped spring, time in milliseconds. No overshoot
        // outside the existing dirty region, even after a delayed frame.
        const float was=level,omega=7.f/(over?inMs:outMs);
        const float offset=level-target,b=velocity+omega*offset;
        const float decay=expf(-omega*dt);
        level=std::clamp(target+(offset+b*dt)*decay,0.f,1.f);
        velocity=(velocity-omega*b*dt)*decay;
        if(fabsf(level-target)<.006f)level=target;
        if(level==0||level==1)velocity=0;
        return was!=level;
    }
    float ease() const { return level; }
    bool moving(bool over)const {return over?level<1.f:level>0.f;}
};
static float expansion(const Slot& c,int gap,float eased,float gain=1.f){
    // Isotropic and center anchored. In dense grids even two animated
    // neighbors keep a gap, including beside the full-width forecast.
    return eased*std::min(.040f*gain,.72f*float(gap)/float(std::max(c.w,c.h)));
}
static int pad(int gap){
    return int(ceilf(.36f*gap))+1;
}
static RECT area(const Slot& c,int gap){
    const float d=expansion(c,gap,1.f,1.38f)*.5f;
    const int x=int(ceilf(d*c.w)),y=int(ceilf(d*c.h));
    return {c.x-x,c.y-y,c.x+c.w+x,c.y+c.h+y};
}
static bool inside(const Slot& c,int x,int y,int tile){
    x-=c.x;y-=c.y;
    if(x<0||y<0||x>=c.w||y>=c.h)return false;
    const float r=Visual::radius*tile/Visual::unit;
    const float dx=std::max(0.f,std::abs(x+.5f-.5f*c.w)-(.5f*c.w-r));
    const float dy=std::max(0.f,std::abs(y+.5f-.5f*c.h)-(.5f*c.h-r));
    return dx*dx+dy*dy<=r*r;
}
// Uniform inverse transform in pixel-centre coordinates, including the centre, title and corners.
static float source204(float pixel,int extent,float zoom){
    if(zoom==1.f)return pixel;const float c=(extent-1)*.5f;return c+(pixel-c)/zoom;
}
static unsigned sample(const unsigned* p,int stride,int w,int h,float x,float y){
    const int a=int(floorf(x)),b=int(floorf(y));
    const unsigned u=unsigned(std::clamp(int((x-a)*256.f+.5f),0,256)),v=unsigned(std::clamp(int((y-b)*256.f+.5f),0,256));
    auto at=[&](int i,int j){return i>=0&&j>=0&&i<w&&j<h?p[size_t(j)*stride+i]:0u;};
    const unsigned c[4]{at(a,b),at(a+1,b),at(a,b+1),at(a+1,b+1)};
    const unsigned k[4]{(256-u)*(256-v),u*(256-v),(256-u)*v,u*v};
    unsigned dst=0;
    for(unsigned shift=0;shift<32;shift+=8){
        unsigned z=32768;
        for(int i=0;i<4;i++)z+=((c[i]>>shift)&255)*k[i];
        dst|=(z>>16)<<shift;
    }
    return dst;
}
static unsigned warped202(const unsigned* p,int stride,int w,int h,int x,int y,float sx,float sy){
    return sx==x&&sy==y&&unsigned(x)<unsigned(w)&&unsigned(y)<unsigned(h)?
        p[size_t(y)*stride+x]:sample(p,stride,w,h,sx,sy);
}
}
// Add transparent room to the live plane without moving any original card.
static Layout hoverPlane163(Layout l){
    if(!l.count)return l;
    const int p=Hover163::pad(l.gap);
    InflateRect(&l.box,p,p);
    for(int i=0;i<l.count;i++){l.slots[i].x+=p;l.slots[i].y+=p;}
    return l;
}
static constexpr wchar_t cls[]=L"MinDesktopWidgets.Plate";
static constexpr wchar_t embedded[]=L"MinDock.DesktopWidgets.143";
struct Binding {
    HWND host{},view{};
    bool modern=false;
    bool operator==(const Binding&)const=default;
};
struct Probe { HWND shell{},host{},view{};DWORD pid{};RECT target{}; };
static bool named(HWND h,const wchar_t* expected){wchar_t actual[80]{};return GetClassNameW(h,actual,80)&&wcscmp(actual,expected)==0;}
static bool own(HWND h,DWORD pid){DWORD id=0;return h&&GetWindowThreadProcessId(h,&id)&&id==pid;}
static bool contains(RECT a,RECT b){return a.left<=b.left&&a.right>=b.right&&a.top<=b.top&&a.bottom>=b.bottom;}
static BOOL CALLBACK examine(HWND root,LPARAM data){
    auto& p=*reinterpret_cast<Probe*>(data);
    if(!own(root,p.pid)||!IsWindowVisible(root)||GetAncestor(root,GA_ROOT)!=root||
       !(root==p.shell||named(root,L"WorkerW")))return TRUE;
    // The *host* must be visible. The view and its icon list may both be hidden.
    // A desktop view under a validated shell host distinguishes generic WorkerWs.
    HWND view=FindWindowExW(root,nullptr,L"SHELLDLL_DefView",nullptr);
    RECT rect{};
    if(own(view,p.pid)&&GetWindowRect(root,&rect)&&contains(rect,p.target)){
        p.host=root;p.view=view;return FALSE;
    }
    return TRUE;
}
enum class BindStatus {ready,notShell,noView,embedded,badGeometry};
static BindStatus bindStatus=BindStatus::ready;
static bool diagnostics=false;
enum class Stage : unsigned {none,boot,settings,host,allocate,layout,frame,commit,show,ready,wait,stop};
static Stage lastStage=Stage::none;
static DWORD lastCode=0;
static void diag(Stage stage,const wchar_t* name,DWORD code=0){
    if(diagnostics && (lastStage!=stage||lastCode!=code))Wh_Log(L"MDW 2.0.7 | %ls | code=%lu",name,code);
    lastStage=stage;lastCode=code;
}
static bool fail(Stage s,const wchar_t* name,DWORD error){diag(s,name,error);return false;}
static void bindingStatus(BindStatus state){
    if(bindStatus==state)return;
    bindStatus=state;
    if(!diagnostics)return;
    switch(state){
    case BindStatus::notShell:Wh_Log(L"MDW 2.0.7 | waiting for desktop shell process");break;
    case BindStatus::embedded:Wh_Log(L"Desktop widgets: disable the embedded Min Dock widgets first");break;
    case BindStatus::noView:Wh_Log(L"Desktop widgets: no supported desktop view on the primary display");break;
    case BindStatus::badGeometry:Wh_Log(L"Desktop widgets: desktop does not accept a correctly scaled child");break;
    default:break;
    }
}
static Binding hostFor(RECT target){
    HWND shell=GetShellWindow();DWORD pid=GetCurrentProcessId();
    if(!own(shell,pid)||!named(shell,L"Progman")){bindingStatus(BindStatus::notShell);return {};}
    Probe p{shell,nullptr,nullptr,pid,target};
    if(examine(shell,(LPARAM)&p))EnumWindows(examine,(LPARAM)&p);
    if(!p.host){bindingStatus(BindStatus::noView);return {};}
    if(HWND old=FindWindowExW(p.host,nullptr,embedded,nullptr);old&&IsWindowVisible(old)){bindingStatus(BindStatus::embedded);return {};}
    return {p.host,p.view,(GetWindowLongPtrW(p.host,GWL_EXSTYLE)&WS_EX_NOREDIRECTIONBITMAP)!=0};
}
// Third-party live wallpaper hosts often embed a foreign child into a shell
// WorkerW. Do not freeze the static OS image over such a live surface. This
// is a conservative fallback, not an attempt to capture a wallpaper player.
static BOOL CALLBACK foreignChild(HWND h,LPARAM data){
    auto& p=*reinterpret_cast<Probe*>(data);RECT r{};
    if(!own(h,p.pid)&&IsWindowVisible(h)&&GetWindowRect(h,&r)&&contains(r,p.target)){p.host=h;return FALSE;}
    return TRUE;
}
static BOOL CALLBACK scanWallpaperRoot(HWND h,LPARAM data){
    auto& p=*reinterpret_cast<Probe*>(data);
    if(own(h,p.pid)&&IsWindowVisible(h)&&(h==p.shell||named(h,L"WorkerW")))EnumChildWindows(h,foreignChild,data);
    return p.host?FALSE:TRUE;
}
static bool dynamicBehind(RECT target){
    Probe p{GetShellWindow(),nullptr,nullptr,GetCurrentProcessId(),target};
    EnumWindows(scanWallpaperRoot,(LPARAM)&p);return p.host!=nullptr;
}
struct DPI {
    DPI_AWARENESS_CONTEXT old{};
    explicit DPI(HWND h){if(auto ctx=GetWindowDpiAwarenessContext(h))old=SetThreadDpiAwarenessContext(ctx);}
    ~DPI(){if(old)SetThreadDpiAwarenessContext(old);}
};
struct Scene {
    Layout l; RECT mon{},virt{}; Liquid80::Lens lens{}; RECT wall{};
    unsigned generation=0;bool lightTheme=false,optical=false,keyedEdges=false;std::wstring fallbackImage173;float basePadUnit=1.f;bool useSoft=true;
};
// Optional manual, local import of the current Dock's stock Pure Lens controls.
// No foreign window/registry read, executable, URI, file or capture input.
namespace Preset19 {
struct Values{
    int icon=44,scale=100,opacity=82,blur=100,frost=16,bend=100,depth=100,bevel=20,spec=100,
        adapt=85,soft=52,mix=86,tint=100,saturation=132,sheen=100,stroke=100,paper=15,dispersion=0;
    unsigned rgb=0x1c1c1e;int theme=2;bool d2d=true,border=true;
    bool operator==(const Values&)const=default;
};
static Values current; // owned by the UI thread; bake workers receive a value copy (Lens + d2d)
static unsigned revision=1;
static bool ws(wchar_t c){return c==L' '||c==L'\t'||c==L'\r'||c==L'\n';}
static bool dec(wchar_t c){return c>=L'0'&&c<=L'9';}
static int hex(wchar_t c){
    if(dec(c))return c-L'0';if(c>=L'a'&&c<=L'f')return c-L'a'+10;if(c>=L'A'&&c<=L'F')return c-L'A'+10;return -1;
}
struct Reader {
    std::wstring_view s;size_t p=0;uint32_t seen=0;
    void space(){while(p<s.size()&&ws(s[p]))++p;}
    bool take(wchar_t c){space();if(p>=s.size()||s[p]!=c)return false;++p;return true;}
    bool lit(std::wstring_view word){space();if(s.substr(p,word.size())!=word)return false;p+=word.size();return true;}
    bool string(std::wstring_view& v,bool& escapes){
        space();if(!take(L'"'))return false;size_t start=p;escapes=false;
        while(p<s.size()){
            auto c=s[p++];if(c==L'"'){v=s.substr(start,p-start-1);return true;}
            if(c<L' ')return false;
            if(c==L'\\'){escapes=true;if(p==s.size())return false;
                const auto e=s[p++];if(e==L'u'){if(s.size()-p<4)return false;
                    for(int i=0;i<4;i++)if(hex(s[p++])<0)return false;}
                else if(std::wstring_view(L"\"\\/bfnrt").find(e)==s.npos)return false;}
        }return false;
    }
    bool integer(int& value){
        space();if(p>=s.size()||!dec(s[p]))return false;size_t start=p;unsigned n=0;
        do{if(p-start>=6||(p!=start&&s[start]==L'0'))return false;n=n*10+(s[p++]-L'0');}while(p<s.size()&&dec(s[p]));
        value=int(n);return true;
    }
    bool boolean(bool& x){if(lit(L"true")){x=true;return true;}if(lit(L"false")){x=false;return true;}
        int n;if(!integer(n)||n>1)return false;x=n!=0;return true;}
    bool skip(unsigned level=0){
        space();if(p>=s.size()||level>12)return false;
        wchar_t c=s[p];std::wstring_view ignored;bool esc;
        if(c==L'"')return string(ignored,esc);
        if(c==L'{'||c==L'['){++p;auto stop=c==L'{'?L'}':L']';if(take(stop))return true;
            do{if(c==L'{'&&(!string(ignored,esc)||!take(L':')))return false;if(!skip(level+1))return false;
               if(take(stop))return true;}while(take(L','));return false;}
        if(c==L't'||c==L'f'||c==L'n')return lit(L"true")||lit(L"false")||lit(L"null");
        if(c==L'-'&&++p==s.size())return false;
        if(!dec(s[p]))return false;
        if(s[p]==L'0')++p;else while(p<s.size()&&dec(s[p]))++p;
        if(p<s.size()&&s[p]==L'.'){++p;if(p==s.size()||!dec(s[p]))return false;while(p<s.size()&&dec(s[p]))++p;}
        if(p<s.size()&&(s[p]==L'e'||s[p]==L'E')){++p;if(p<s.size()&&(s[p]==L'+'||s[p]==L'-'))++p;
            if(p==s.size()||!dec(s[p]))return false;while(p<s.size()&&dec(s[p]))++p;}
        return true;
    }
};
static bool parse(std::wstring_view input,Values& out){
    if(input.size()>32768)return false;
    Reader r{input};r.space();Values v;
    if(r.p==input.size()){out=v;return true;}if(!r.take(L'{'))return false;
    struct Scalar{std::wstring_view key;int Values::* dst;int lo,hi;};
    static constexpr Scalar numbers[]={
        {L"iconSize",&Values::icon,32,72},{L"uiScale",&Values::scale,75,150},
        {L"dockOpacity",&Values::opacity,20,100},{L"glassDockBlur",&Values::blur,0,200},
        {L"frost80",&Values::frost,0,30},{L"glassBend",&Values::bend,0,150},
        {L"glassDepth",&Values::depth,50,150},{L"glassBevel",&Values::bevel,8,28},
        {L"glassSpecular",&Values::spec,0,150},{L"glassAdapt",&Values::adapt,0,100},
        {L"glassRimSoftness",&Values::soft,0,100},{L"glassRimMix",&Values::mix,0,100},
        {L"glassDockTint",&Values::tint,0,180},{L"glassSaturation",&Values::saturation,0,200},
        {L"glassSheen",&Values::sheen,0,150},{L"glassStroke",&Values::stroke,0,250},
        {L"glassPaperHaze1532",&Values::paper,0,100},{L"dispersion80",&Values::dispersion,0,60}};
    constexpr unsigned n=sizeof(numbers)/sizeof(numbers[0]);
    constexpr std::wstring_view extra[]={L"dockColor",L"theme",L"dockGlassD2D",L"showBorder",L"glassProfile1361",L"flatGlass",L"liquid80",L"visualQuality"};
    static_assert(n+sizeof(extra)/sizeof(extra[0])<32);
    do{
        std::wstring_view key,word;bool escaped;
        if(!r.string(key,escaped)||escaped||!r.take(L':'))return false;
        unsigned i=0;for(;i<n&&numbers[i].key!=key;++i){}
        if(i==n){for(auto t:extra){if(t==key)break;++i;}}
        if(i>=n+sizeof(extra)/sizeof(extra[0])){if(!r.skip())return false;}
        else{
            unsigned mask=1u<<i;if(r.seen&mask)return false;r.seen|=mask;
            if(i<n){int x;if(!r.integer(x)||x<numbers[i].lo||x>numbers[i].hi)return false;v.*(numbers[i].dst)=x;}
            else if(i==n+2||i==n+3||i==n+5||i==n+6){
                bool x;if(!r.boolean(x))return false;
                if(i==n+2)v.d2d=x;else if(i==n+3)v.border=x;else if(i==n+5?x:!x)return false;
            }else{
                if(!r.string(word,escaped)||escaped)return false;
                if(i==n){if(!word.empty()&&word.front()==L'#')word.remove_prefix(1);if(word.size()!=6)return false;
                    unsigned rgb=0;for(auto c:word){auto h=hex(c);if(h<0)return false;rgb=rgb*16+unsigned(h);}v.rgb=rgb;}
                else if(i==n+1){if(word==L"dark")v.theme=0;else if(word==L"light")v.theme=1;else if(word==L"system")v.theme=2;else return false;}
                else if(i==n+4){if(word!=L"lightStretch")return false;}
                else if(word!=L"balanced"&&word!=L"max")return false;
            }
        }
        if(r.take(L'}')){r.space();if(r.p!=input.size()||!(r.seen&((1u<<(n+5))-1)))return false;out=v;return true;}
    }while(r.take(L','));
    return false;
}
}
// Same no-pointer, unjoined Pure Lens profile as Min Dock 1.53.19; preserve the card outline.
static Liquid80::Lens pureLens(float geometryScale,bool systemLight,float opticalScale=0.f){
    const auto& p=Preset19::current;Liquid80::Lens l{};
    const float dpi=std::clamp(opticalScale>0.f?opticalScale:geometryScale,.125f,8.f);
    const float unit=dpi*(p.scale/100.f);
    const bool light=p.theme==2?systemLight:p.theme!=0;
    const unsigned rgb=light&&p.rgb==0x1c1c1e?0xd7d9de:p.rgb;
    auto linear=[&](int sh){return powf(((rgb>>sh)&255u)/255.f,2.2f);};
    l.red=linear(16);l.green=linear(8);l.blue=linear(0);
    l.radius=Visual::radius*geometryScale;l.ior=1.48f;l.opacity=1.f;
    l.tint=std::min(.95f,(p.opacity*.0038f)*(.01f*p.tint))*.78f;
    l.frost=std::min(30.f,p.frost*(.01f*p.blur))*.15f*unit*.82f;
    l.clearCoat=5.f;l.lensFamily1534=1.f+.01f*p.paper;l.reserved0=1.f;l.prism=.36f;
    l.bevel=(p.icon*unit+19.f*unit)*(.038f+.28f*(.01f*p.bevel));
    l.bend=(.01f*p.bend)*.88f;l.depth=.01f*p.depth;l.adapt=.01f*p.adapt;
    l.rimMix=(.01f*p.mix)*.90f;l.rimSoftness=.01f*p.soft;
    l.saturation=.01f*p.saturation;l.sheen=(.01f*p.sheen)*.70f;l.stroke=.01f*p.stroke;
    l.border=p.border?(.01f*p.spec)*.74f:0.f;l.dispersion=(p.dispersion*.01f)*.5f;
    l.response=1.f;l.unit=unit;return l;
}
// Logical raster coordinates belong to the child; wallpaper coordinates belong
// to the physical monitor. A DPI-virtualized shell or transparent hover margin
// outside the work area must not disqualify an otherwise visible glass card.
struct GlassMap172 {
    RECT wall{},mon{}; int lw=0,lh=0;
    bool valid()const{
        const long long w=(long long)wall.right-wall.left,h=(long long)wall.bottom-wall.top;
        return lw>0&&lh>0&&lw<=16384&&lh<=16384&&w>=1&&h>=1&&w<=4LL*lw&&h<=4LL*lh&&
               lw<=4*w&&lh<=4*h&&mon.right>mon.left&&mon.bottom>mon.top;
    }
    static LONG project(int a,int n,LONG first,LONG last){
        // Symmetric nearest physical edge; negative logical padding is legal.
        const long long v=(long long)a*((long long)last-first);
        return LONG(first+(v>=0?(v+n/2)/n:-((-v+n/2)/n)));
    }
    bool crop(const Slot& c,int pad,RECT& roi,int& w,int& h,int& ix,int& iy)const{
        if(!valid()||c.w<1||c.h<1||c.x<0||c.y<0||c.w>lw-c.x||c.h>lh-c.y||pad<0||pad>256)return false;
        const auto X=[&](int a){return project(a,lw,wall.left,wall.right);};
        const auto Y=[&](int a){return project(a,lh,wall.top,wall.bottom);};
        RECT body{X(c.x),Y(c.y),X(c.x+c.w),Y(c.y+c.h)};
        if(body.right<=body.left||body.bottom<=body.top||!contains(mon,body))return false;
        // Limit the margin in logical pixels; material never sources a foreign
        // window or a different monitor, including at a seam at an unusual DPI.
        int x0=c.x-pad,y0=c.y-pad,x1=c.x+c.w+pad,y1=c.y+c.h+pad;
        while(X(x0)<mon.left)++x0;
        while(Y(y0)<mon.top)++y0;
        while(X(x1)>mon.right)--x1;
        while(Y(y1)>mon.bottom)--y1;
        roi={X(x0),Y(y0),X(x1),Y(y1)};
        w=x1-x0;h=y1-y0;ix=c.x-x0;iy=c.y-y0;
        return w>=c.w&&h>=c.h&&size_t(w)*h<=2097152u&&contains(mon,roi);
    }
};
static bool glassMapReady172(const Layout& l,const RECT& wall,const RECT& mon){
    GlassMap172 map{wall,mon,l.width(),l.height()};
    if(!map.valid())return false;
    for(int i=0;i<l.count;i++){
        RECT r{};int w,h,x,y;
        if(!map.crop(l.slots[i],0,r,w,h,x,y))return false;
    }
    return l.count!=0;
}
struct Corner161 {unsigned pos=0,wall=0;};
struct Tile {int w=0,h=0;std::vector<unsigned> pixels;bool darkInk=false;std::vector<Corner161> corner,movingEdge202;int edgePad202=0;};
// Exact inverse hover translation is bounded by the maximum per-axis expansion.
 // Keep only wallpaper colours in the possible fractional-alpha band; never keep
 // another monitor-sized surface or capture an app behind the widget.
template<class Emit> static void hoverEdgeBand202(int w,int h,float r,int p,Emit emit){
    if(w<=0||h<=0||p<=0)return;
    r=std::clamp(r,0.f,.5f*std::min(w,h));const float limit=1.415f*p+2.f;
    auto visit=[&](int x,int y){
        const float qx=std::abs(x+.5f-w*.5f)-(w*.5f-r),qy=std::abs(y+.5f-h*.5f)-(h*.5f-r);
        const float dist=hypotf(std::max(qx,0.f),std::max(qy,0.f))+std::min(std::max(qx,qy),0.f)-r;
        if(dist>=-2.f&&dist<=limit)emit(x,y);
    };
    const int k=std::min(w,int(ceilf(r))+3);
    for(int y=-p;y<h+p;y++){
        if(y<2||y>=h-2||2*k>=w){for(int x=-p;x<w+p;x++)visit(x,y);}
        else{
            for(int x=-p;x<k;x++)visit(x,y);
            for(int x=w-k;x<w+p;x++)visit(x,y);
        }
    }
}
enum class Source172 {ok,com,mode,slide,monitor,image,raster,policy,open,bytes,codec,dimensions,changed,solid};
enum class Origin173 {none,display,systemCache,shellCopy,explicitImage,globalDisplay};
static const wchar_t* origin173(Origin173 o){
    switch(o){case Origin173::display:return L"current per-monitor image";case Origin173::systemCache:return L"current system image";
        case Origin173::globalDisplay:return L"current all-displays image";case Origin173::shellCopy:return L"matched shell copy";case Origin173::explicitImage:return L"configured fallback image";default:return L"none";}
}
static const wchar_t* name172(Source172 s){
    switch(s){case Source172::com:return L"wallpaper service";case Source172::mode:return L"wallpaper mode";
    case Source172::slide:return L"live/slideshow";case Source172::monitor:return L"monitor mapping";
    case Source172::image:return L"current wallpaper unavailable";case Source172::raster:return L"tile raster";
    case Source172::policy:return L"image not a local resident regular file";case Source172::open:return L"current image cannot be opened";
    case Source172::bytes:return L"unrecognised image data or read limit";case Source172::codec:return L"image decoder unavailable";
    case Source172::dimensions:return L"image dimensions or frames out of bounds";case Source172::changed:return L"source changed during read";
    case Source172::solid:return L"Windows returned no current photo";default:return L"ok";}
}
struct Set {std::array<Tile,Deck::count> tiles{};unsigned generation=0;bool slideshow=false,software=false,warp=false;Source172 why=Source172::ok;Origin173 origin=Origin173::none;};
struct CoText { LPWSTR value=nullptr;~CoText(){CoTaskMemFree(value);} };
static bool drivePath(std::wstring_view path){
    return path.size()>3 && path.size()<32740 &&
       ((path[0]>=L'A'&&path[0]<=L'Z')||(path[0]>=L'a'&&path[0]<=L'z')) &&
       path[1]==L':' && path[2]==L'\\' && path.find(L':',2)==path.npos &&
       path.find_first_of(L"*/?",3)==path.npos &&
       std::none_of(path.begin()+3,path.end(),[](wchar_t c){return c<32;});
}
static bool samePath(std::wstring_view a,std::wstring_view b){
    return a.size()==b.size() && (a.empty()||CompareStringOrdinal(a.data(),int(a.size()),b.data(),int(b.size()),TRUE)==CSTR_EQUAL);
}
// IDesktopWallpaper may return a verbatim *drive* path. Remove only that
// exact namespace decoration. Never convert UNC, device, relative or ADS paths.
static std::wstring localPhotoPath173(std::wstring_view raw){
    constexpr std::wstring_view prefix=L"\\\\?\\";
    if(raw.starts_with(prefix))raw.remove_prefix(prefix.size());
    if(!drivePath(raw)||raw.find_first_of(L"<>|\"")!=raw.npos)return {};
    return std::wstring(raw);
}
static bool textureBytes173(const BYTE* p,DWORD n){
    if(n<8)return false;
    constexpr BYTE png[]={137,'P','N','G',13,10,26,10};
    if(!memcmp(p,png,8)||(p[0]=='B'&&p[1]=='M')||(p[0]==0xff&&p[1]==0xd8&&p[2]==0xff)||
       (p[0]=='I'&&p[1]=='I'&&p[2]==0xbc&&p[3]==1))return true;
    if(n>=12&&!memcmp(p,"RIFF",4)&&!memcmp(p+8,"WEBP",4))return true;
    if(n>=16&&!memcmp(p+4,"ftyp",4)){
        constexpr const char* brands[]={"avif","avis","mif1","msf1","heic","heix","hevc","hevx"};
        for(auto brand:brands)if(!memcmp(p+8,brand,4))return true;
    }
    return false;
}
// Authorize the exact opened local file, not just an earlier attribute probe.
// A junction, symlink, remote share or offline/cloud file fails closed.
static Microsoft::WRL::ComPtr<IStream> wallpaperStream(const wchar_t* path,Source172& why){
    why=Source172::policy;
    if(!path || !drivePath(path))return {};
    wchar_t root[]={path[0],L':',L'\\',0};
    if(GetDriveTypeW(root)!=DRIVE_FIXED)return {};
    // Refuse existing redirects before touching deeper path components.
    const std::wstring_view requested=path;
    size_t from=3;
    while(true){
        const auto cut=requested.find(L'\\',from);
        if(cut==requested.npos)break;
        const auto part=requested.substr(from,cut-from);
        if(part.empty()||part==L"."||part==L".."||part.ends_with(L".")||part.ends_with(L" "))return {};
        const auto dir=std::wstring(requested.substr(0,cut));
        const auto attrs=GetFileAttributesW(dir.c_str());
        if(attrs==INVALID_FILE_ATTRIBUTES || !(attrs&FILE_ATTRIBUTE_DIRECTORY) ||
           (attrs&(FILE_ATTRIBUTE_REPARSE_POINT|FILE_ATTRIBUTE_OFFLINE|0x00440000u)))return {};
        from=cut+1;
    }
    const auto leaf=requested.substr(from);
    if(leaf.empty()||leaf.ends_with(L".")||leaf.ends_with(L" "))return {};
    why=Source172::open;
    WidgetSensors::Handle file{CreateFileW(path,GENERIC_READ,FILE_SHARE_READ|FILE_SHARE_DELETE,nullptr,
        OPEN_EXISTING,FILE_ATTRIBUTE_NORMAL|FILE_FLAG_OPEN_REPARSE_POINT|FILE_FLAG_OPEN_NO_RECALL|FILE_FLAG_SEQUENTIAL_SCAN,nullptr)};
    BY_HANDLE_FILE_INFORMATION info{};
    if(file.v==INVALID_HANDLE_VALUE)return {};why=Source172::policy;
    if(GetFileType(file.v)!=FILE_TYPE_DISK || !GetFileInformationByHandle(file.v,&info) ||
       (info.dwFileAttributes&(FILE_ATTRIBUTE_DIRECTORY|FILE_ATTRIBUTE_REPARSE_POINT|FILE_ATTRIBUTE_OFFLINE|0x00440000u)) ||
       info.nFileSizeHigh || !info.nFileSizeLow || info.nFileSizeLow>32*1024*1024)return {};
    std::wstring canonical(32768,L'\0');
    auto count=GetFinalPathNameByHandleW(file.v,canonical.data(),DWORD(canonical.size()),FILE_NAME_NORMALIZED|VOLUME_NAME_DOS);
    if(count<=4 || count>=canonical.size())return {};
    canonical.resize(count);
    const std::wstring_view prefix=L"\\\\?\\";
    if(!canonical.starts_with(prefix) || !samePath(std::wstring_view(canonical).substr(prefix.size()),path))return {};
    why=Source172::bytes;
    HGLOBAL storage=GlobalAlloc(GMEM_MOVEABLE,info.nFileSizeLow);
    if(!storage)return {};
    struct Mem {HGLOBAL p;~Mem(){if(p)GlobalFree(p);}} mem{storage};
    auto* data=static_cast<BYTE*>(GlobalLock(storage));
    if(!data)return {};
    DWORD read=0;const BOOL ok=ReadFile(file.v,data,info.nFileSizeLow,&read,nullptr);
    const bool raster=textureBytes173(data,read);
    GlobalUnlock(storage);
    if(!ok || read!=info.nFileSizeLow || !raster)return {};
    Microsoft::WRL::ComPtr<IStream> out;
    if(FAILED(CreateStreamOnHGlobal(storage,TRUE,&out)))return {};
    mem.p=nullptr;return out;
}
static bool cacheMatches(const wchar_t* requested,const wchar_t* recordName=L"TranscodedImageCache"){
    if(!requested || !drivePath(requested))return false;
    // Fixed Windows shell cache record. Unknown formats safely fail and do
    // not search arbitrary folders or reuse a previous wallpaper.
    std::array<wchar_t,16384> record{};DWORD bytes=DWORD(sizeof(record));
    if(RegGetValueW(HKEY_CURRENT_USER,L"Control Panel\\Desktop",recordName,
         RRF_RT_REG_BINARY,nullptr,record.data(),&bytes)!=ERROR_SUCCESS || bytes<28 || bytes>sizeof(record) || bytes%sizeof(wchar_t))return false;
    constexpr size_t offset=24/sizeof(wchar_t);
    const auto* begin=record.data()+offset;
    const auto* end=record.data()+bytes/sizeof(wchar_t);
    const auto* stop=std::find(begin,end,L'\0');
    return stop!=end && samePath(localPhotoPath173(std::wstring_view(begin,size_t(stop-begin))),requested);
}
// Read only the currently configured OS wallpaper (and its own validated
// fallback copy on a single-monitor static desktop). Never read screen pixels.
struct Wallpaper {
    Microsoft::WRL::ComPtr<IStream> stream;
    std::unique_ptr<Bitmap> image;
    DESKTOP_WALLPAPER_POSITION pos=DWPOS_FILL;
    COLORREF color=RGB(32,32,32);
    bool slideshow=false;Source172 why=Source172::com;Origin173 origin=Origin173::none;
    bool decode(const wchar_t* file){
        auto source=wallpaperStream(file,why);
        if(!source)return false;
        why=Source172::codec;
        // Work from verified in-memory bytes only, never ask a codec to open a path.
        // Query WIC dimensions and frames before allocating a full-size destination.
        Microsoft::WRL::ComPtr<IWICImagingFactory> factory;
        Microsoft::WRL::ComPtr<IWICBitmapDecoder> decoder;
        Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> frame;
        if(SUCCEEDED(CoCreateInstance(CLSID_WICImagingFactory,nullptr,CLSCTX_INPROC_SERVER,IID_PPV_ARGS(&factory)))&&
           SUCCEEDED(factory->CreateDecoderFromStream(source.Get(),nullptr,WICDecodeMetadataCacheOnDemand,&decoder))){
            UINT frames=0,w=0,h=0;
            if(FAILED(decoder->GetFrameCount(&frames))||frames!=1){why=Source172::dimensions;return false;}
            if(SUCCEEDED(decoder->GetFrame(0,&frame))&&SUCCEEDED(frame->GetSize(&w,&h))){
                if(!w||!h||w>16384||h>16384||uint64_t(w)*h>33554432){why=Source172::dimensions;return false;}
                Microsoft::WRL::ComPtr<IWICFormatConverter> convert;
                if(SUCCEEDED(factory->CreateFormatConverter(&convert))&&SUCCEEDED(convert->Initialize(frame.Get(),GUID_WICPixelFormat32bppPBGRA,
                    WICBitmapDitherTypeNone,nullptr,0,WICBitmapPaletteTypeCustom))){
                    auto dst=std::make_unique<Bitmap>(INT(w),INT(h),PixelFormat32bppPARGB);
                    Rect bounds(0,0,INT(w),INT(h));BitmapData lock{};
                    if(dst->GetLastStatus()==Ok&&dst->LockBits(&bounds,ImageLockModeWrite,PixelFormat32bppPARGB,&lock)==Ok){
                        const auto stride=lock.Stride;
                        const bool ok=stride>0&&UINT(stride)>=w*4&&uint64_t(stride)*h<=UINT32_MAX&&
                            SUCCEEDED(convert->CopyPixels(nullptr,UINT(stride),UINT(uint64_t(stride)*h),(BYTE*)lock.Scan0));
                        const auto unlock=dst->UnlockBits(&lock);
                        if(ok&&unlock==Ok){image=std::move(dst);stream.Reset();return true;}
                    }
                }
            }
        }
        // Keep the 1.7.2 GDI+ route for baseline PNG, JPEG and BMP if WIC is unavailable.
        if(FAILED(source->Seek({},STREAM_SEEK_SET,nullptr)))return false;
        BYTE sig[8]{};ULONG n=0;if(FAILED(source->Read(sig,sizeof(sig),&n))||n<8)return false;
        if(!(sig[0]==137||(sig[0]=='B'&&sig[1]=='M')||(sig[0]==0xff&&sig[1]==0xd8)))return false;
        if(FAILED(source->Seek({},STREAM_SEEK_SET,nullptr)))return false;
        auto bmp=std::unique_ptr<Bitmap>(Bitmap::FromStream(source.Get(),FALSE));
        if(!bmp||bmp->GetLastStatus()!=Ok)return false;
        const auto w=bmp->GetWidth(),h=bmp->GetHeight();
        if(!w||!h||w>16384||h>16384||uint64_t(w)*h>33554432){why=Source172::dimensions;return false;}
        image=std::move(bmp);stream=std::move(source);return true;
    }
    bool init(const Scene& s){
        Microsoft::WRL::ComPtr<IDesktopWallpaper> desk;
        if(FAILED(CoCreateInstance(CLSID_DesktopWallpaper,nullptr,CLSCTX_INPROC_SERVER|CLSCTX_LOCAL_SERVER,IID_PPV_ARGS(&desk))))return false;
        why=Source172::mode;
        DESKTOP_SLIDESHOW_STATE state{};
        if(FAILED(desk->GetStatus(&state)))return false;
        if(state&DSS_SLIDESHOW){slideshow=true;why=Source172::slide;return false;}
        if(FAILED(desk->GetPosition(&pos)) || pos<DWPOS_CENTER||pos>DWPOS_SPAN)return false;
        desk->GetBackgroundColor(&color);why=Source172::monitor;
        UINT count=0;if(FAILED(desk->GetMonitorDevicePathCount(&count))||!count||count>128)return false;
        const bool single=count==1&&GetSystemMetrics(SM_CMONITORS)==1;
        const auto spi=[](){
            // SPI_GETDESKWALLPAPER reports at most MAX_PATH characters and
            // an empty path when the desktop has no wallpaper.
            std::array<wchar_t,MAX_PATH+1> b{};
            if(!SystemParametersInfoW(SPI_GETDESKWALLPAPER,UINT(b.size()),b.data(),0))return std::wstring{};
            auto end=std::find(b.begin(),b.end(),L'\0');
            return end==b.end()?std::wstring{}:localPhotoPath173({b.data(),size_t(end-b.begin())});
        };
        auto clear=[&](){image.reset();stream.Reset();origin=Origin173::none;};
        auto stillStatic=[&](){DESKTOP_SLIDESHOW_STATE last{};DESKTOP_WALLPAPER_POSITION lp{};
            return SUCCEEDED(desk->GetStatus(&last))&&!(last&DSS_SLIDESHOW)&&SUCCEEDED(desk->GetPosition(&lp))&&lp==pos;};
        // A pasted Explorer "Copy as path" string includes a matching quote pair.
        // Never interpret environment variables, paths to directories, or URLs.
        const auto fallback=[&](auto confirm){
            std::wstring_view raw=s.fallbackImage173;
            const auto first=raw.find_first_not_of(L" \t\r\n"),last=raw.find_last_not_of(L" \t\r\n");
            if(first==raw.npos)return false;
            raw=raw.substr(first,last-first+1);
            if(raw.size()>=2&&raw.front()==L'"'&&raw.back()==L'"')raw=raw.substr(1,raw.size()-2);
            const auto chosen=localPhotoPath173(raw);
            if(chosen.empty()){why=Source172::policy;return false;}
            if(!confirm()||!stillStatic()){why=Source172::changed;return false;}
            if(!decode(chosen.c_str()))return false;
            if(!confirm()||!stillStatic()){clear();why=Source172::changed;return false;}
            origin=Origin173::explicitImage;return true;
        };
        const auto sameSingle=[&](){UINT latest=0;return single&&GetSystemMetrics(SM_CMONITORS)==1&&
            SUCCEEDED(desk->GetMonitorDevicePathCount(&latest))&&latest==1;};
        const auto fixedCopies=[](){
            CoText dir;
            if(FAILED(SHGetKnownFolderPath(FOLDERID_RoamingAppData,KF_FLAG_DONT_VERIFY,nullptr,&dir.value))||!dir.value)
                return std::wstring{};
            auto path=localPhotoPath173(dir.value);
            if(!path.empty())path+=L"\\Microsoft\\Windows\\Themes\\";
            return path;
        };
        for(UINT n=0;n<count;n++){
            CoText dev,path;RECT rect{};
            if(FAILED(desk->GetMonitorDevicePathAt(n,&dev.value))||!dev.value)continue;
            if(!single&&(desk->GetMonitorRECT(dev.value,&rect)!=S_OK||!EqualRect(&rect,&s.mon)))continue;
            const auto first=desk->GetWallpaper(dev.value,&path.value);
            if(first==S_OK&&(!path.value||!*path.value)){
                // Per-monitor COM can return a null/empty path even while
                // Windows is displaying a normal photo. Do not equate this
                // alone with solid colour or skip the user's fallback.
                why=Source172::solid;
                auto sameMonitor=[&](){RECT r{};
                    return single?sameSingle():desk->GetMonitorRECT(dev.value,&r)==S_OK&&EqualRect(&r,&s.mon);};
                auto stillEmpty=[&](){CoText p;return sameMonitor()&&
                    desk->GetWallpaper(dev.value,&p.value)==S_OK&&(!p.value||!*p.value);};
                auto stillCurrent=[&](){return stillEmpty()&&stillStatic();};
                auto accept=[&](const std::wstring& file,Origin173 source,auto verify){
                    if(file.empty()||!decode(file.c_str()))return false;
                    if(!stillCurrent()||!verify()){clear();why=Source172::changed;return false;}
                    origin=source;return true;
                };
                if(!stillCurrent()){why=Source172::changed;return false;}
                // On an unambiguous single display, the documented all-displays
                // getter can name a current wallpaper even when the device lookup
                // didn't. A positive result must remain current after decoding.
                const auto global=[&](){CoText all;return single&&desk->GetWallpaper(nullptr,&all.value)==S_OK&&all.value?
                    localPhotoPath173(all.value):std::wstring{};};
                const auto active=global();
                const auto globalStable=[&](){return samePath(active,global());};
                if(single){
                    if(!active.empty()&&accept(active,Origin173::globalDisplay,globalStable))return true;
                    if(why==Source172::changed)return false;
                    const auto sys=spi(),prefix=fixedCopies();
                    const auto allowed=[&](){
                        // SPI is a current API, not the last wallpaper in the
                        // registry. Empty SPI stays empty even if a stale shell
                        // cache still exists. Do not search or select any cache.
                        if(sys.empty())return false;
                        // Do not substitute an unrelated positive SPI path when
                        // the global COM getter already identifies a current photo.
                        if(!active.empty())return samePath(sys,active);
                        if(!prefix.empty()&&(samePath(sys,prefix+L"TranscodedWallpaper")||
                           samePath(sys,prefix+L"Transcoded_000")))return true;
                        return cacheMatches(sys.c_str());
                    };
                    if(allowed()&&accept(sys,Origin173::systemCache,[&](){return samePath(sys,spi())&&
                        globalStable()&&allowed();}))return true;
                    if(why==Source172::changed)return false;
                    // If the current original cannot be opened, use the fixed
                    // shell copy only on exact correlation with a positive active
                    // OS path. A record or fixed filename alone is not evidence.
                    const auto source=!active.empty()?active:sys;
                    if(!source.empty()&&!prefix.empty()){
                        const auto useCopy=[&](const wchar_t* name,const wchar_t* record){
                            const auto copy=prefix+name;
                            auto confirmed=[&](){return globalStable()&&(!active.empty()||samePath(source,spi()))&&
                                cacheMatches(source.c_str(),record);};
                            return !samePath(copy,source)&&confirmed()&&accept(copy,Origin173::shellCopy,confirmed);
                        };
                        if(useCopy(L"TranscodedWallpaper",L"TranscodedImageCache"))return true;
                        if(why==Source172::changed)return false;
                        if(useCopy(L"Transcoded_000",L"TranscodedImageCache_000"))return true;
                        if(why==Source172::changed)return false;
                    }
                }
                return fallback([&](){return stillEmpty()&&globalStable();});
            }
            const std::wstring selected=path.value?localPhotoPath173(path.value):std::wstring{};
            // On a transition a non-empty unsupported path must not be reinterpreted as a
            // different source. Establish a fresh, stable association before using copies.
            if(!selected.empty()&&first==S_OK){
                const auto stable=[&](){CoText p;return desk->GetWallpaper(dev.value,&p.value)==S_OK&&p.value&&
                    samePath(localPhotoPath173(p.value),selected)&&stillStatic();};
                auto take=[&](const std::wstring& file,Origin173 o,auto confirm){
                    if(file.empty()||!decode(file.c_str()))return false;
                    if(!stable()||!confirm()){clear();why=Source172::changed;return false;}
                    origin=o;return true;
                };
                if(take(selected,Origin173::display,[]{return true;}))return true;
                if(why==Source172::changed)return false;
                const auto directFailure=why;
                const auto prefix=fixedCopies();
                const auto sys=single?spi():std::wstring{};
                // SPI is an independent current-image authority on one monitor. Accept
                // different paths only for the exact shell copies (or corroborated
                // original); never browse Themes/CachedFiles for a remembered picture.
                const bool different=!sys.empty()&&!samePath(sys,selected);
                auto takeSpi=[&](const std::wstring& allowed){
                    return different&&!allowed.empty()&&samePath(sys,allowed)&&
                        take(sys,Origin173::systemCache,[&](){return samePath(sys,spi());});};
                if(!prefix.empty()){
                    auto common=prefix+L"TranscodedWallpaper";
                    if(takeSpi(common))return true;if(why==Source172::changed)return false;
                    if(single&&cacheMatches(selected.c_str())&&!samePath(common,selected)&&
                       take(common,Origin173::shellCopy,[&](){return cacheMatches(selected.c_str());}))return true;
                    if(why==Source172::changed)return false;
                    // Match each fixed per-monitor Windows record by *source path*, not
                    // screen order. A copy for another monitor must never be shown.
                    for(UINT j=0;j<count;j++){
                        wchar_t suffix[8];swprintf_s(suffix,L"%03u",j);
                        auto file=prefix+L"Transcoded_"+suffix;auto rec=std::wstring(L"TranscodedImageCache_")+suffix;
                        if(takeSpi(file))return true;if(why==Source172::changed)return false;
                        if(!samePath(file,selected)&&cacheMatches(selected.c_str(),rec.c_str())&&
                           take(file,Origin173::shellCopy,[&](){return cacheMatches(selected.c_str(),rec.c_str());}))return true;
                        if(why==Source172::changed)return false;
                    }
                    // If COM names the shell copy itself and the original is named by
                    // both SPI and the metadata record, the original is equally usable.
                    if(single&&samePath(common,selected)&&different&&cacheMatches(sys.c_str())&&
                       take(sys,Origin173::systemCache,[&](){return samePath(sys,spi())&&cacheMatches(sys.c_str());}))return true;
                    if(why==Source172::changed)return false;
                }
                why=directFailure;
                return fallback(stable);
            }
            if(first==S_OK||!single){why=Source172::policy;return false;}
        }
        // During device enumeration transitions require independently matched current
        // path, then verify both the association and its static mode after decoding.
        if(single){
            const auto a=spi();
            if(!a.empty()&&cacheMatches(a.c_str())&&decode(a.c_str())){
                if(sameSingle()&&samePath(a,spi())&&cacheMatches(a.c_str())&&stillStatic()){origin=Origin173::systemCache;return true;}
                clear();why=Source172::changed;
            }
        }
        return false;
    }
    bool crop(const Scene& s,RECT roi,Liquid80::Snapshot& f){
        const int W=f.w,H=f.h;
        f.pixels.resize(size_t(W)*H);
        Bitmap dest(W,H,W*4,PixelFormat32bppRGB,reinterpret_cast<BYTE*>(f.pixels.data()));
        Graphics g(&dest);if(g.GetLastStatus()!=Ok)return false;
        if(roi.right<=roi.left||roi.bottom<=roi.top||g.SetPageUnit(UnitPixel)!=Ok)return false;
        if((roi.right-roi.left!=W||roi.bottom-roi.top!=H)&&
           g.ScaleTransform(float(W)/(roi.right-roi.left),float(H)/(roi.bottom-roi.top))!=Ok)return false;
        g.Clear(Color(255,GetRValue(color),GetGValue(color),GetBValue(color)));
        g.SetInterpolationMode(InterpolationModeHighQualityBilinear);g.SetPixelOffsetMode(PixelOffsetModeHalf);
        float iw=float(image->GetWidth()),ih=float(image->GetHeight());
        if(pos==DWPOS_TILE){
            TextureBrush brush(image.get(),WrapModeTile);
            // Windows tiles relative to the primary origin, including monitors to its left.
            brush.TranslateTransform(float(-roi.left),float(-roi.top));
            if(g.FillRectangle(&brush,0,0,W,H)!=Ok)return false;
        }else{
            RECT ref=pos==DWPOS_SPAN?s.virt:s.mon;
            float rw=float(ref.right-ref.left),rh=float(ref.bottom-ref.top);
            if(rw<1||rh<1)return false;
            float dw=iw,dh=ih;
            if(pos==DWPOS_STRETCH){dw=rw;dh=rh;}
            else if(pos!=DWPOS_CENTER){float k=pos==DWPOS_FIT?std::min(rw/iw,rh/ih):std::max(rw/iw,rh/ih);dw=iw*k;dh=ih*k;}
            const RectF area(ref.left+(rw-dw)*.5f-roi.left,ref.top+(rh-dh)*.5f-roi.top,dw,dh);
            ImageAttributes attrs;attrs.SetWrapMode(WrapModeTileFlipXY);
            if(g.DrawImage(image.get(),area,0.f,0.f,iw,ih,UnitPixel,&attrs)!=Ok)return false;
        }
        g.Flush(FlushIntentionSync);return g.GetLastStatus()==Ok;
    }
};
static std::atomic<unsigned> generation{1};
// The same physical shoulder map as the lightStretch Dock shader. The cold
// CPU path approximates filtering/highlights; it does not pretend to run HLSL.
static std::vector<unsigned> softwareGlass(const std::vector<unsigned>& wallpaper,int W,int H,
    int insetX,int insetY,int w,int h,const Liquid80::Lens& l){
    if(W<1||H<1||w<1||h<1||insetX<0||insetY<0||insetX>W-w||insetY>H-h||
       size_t(W)*H>2097152||wallpaper.size()!=size_t(W)*H)return {};
    const float r=std::min({l.radius,w*.5f,h*.5f}),width=std::max(.01f,std::min(l.bevel,r));
    const auto sat=[](float v){return std::clamp(v,0.f,1.f);};
    const float band=std::min({3.6f*width,20.f*l.unit,.66f*r});
    const float amp=std::min({4.75f*width,26.8f*l.unit,.84f*r})*sat(l.bend*1.35f)*sat(l.depth*.95f)*sat(l.rimMix*1.43f);
    struct RGB{float c[3];};
    auto bilinear=[&](float fx,float fy){
        fx=std::clamp(fx,0.f,float(W-1));fy=std::clamp(fy,0.f,float(H-1));
        const int ax=int(fx),ay=int(fy),bx=std::min(W-1,ax+1),by=std::min(H-1,ay+1);
        const float u=fx-ax,v=fy-ay;RGB out{};
        const unsigned p[]{wallpaper[size_t(ay)*W+ax],wallpaper[size_t(ay)*W+bx],
                           wallpaper[size_t(by)*W+ax],wallpaper[size_t(by)*W+bx]};
        for(int i=0;i<3;i++){const int sh=16-8*i;
            const float a=(p[0]>>sh)&255,b=(p[1]>>sh)&255,c=(p[2]>>sh)&255,d=(p[3]>>sh)&255;
            out.c[i]=(1-v)*(a+(b-a)*u)+v*(c+(d-c)*u);}
        return out;
    };
    float blur=std::clamp(l.frost*1.42f,0.f,8.f);
    std::vector<unsigned> out(size_t(w)*h);
    for(int y=0;y<h;y++)for(int x=0;x<w;x++){
        const float u=x+.5f-w*.5f,v=y+.5f-h*.5f;
        const float qx=fabsf(u)-w*.5f+r,qy=fabsf(v)-h*.5f+r,ax=std::max(qx,0.f),ay=std::max(qy,0.f),arc=hypotf(ax,ay);
        const float nx=copysignf(arc>.0001f?ax/arc:(qx>qy?1.f:0.f),u);
        const float ny=copysignf(arc>.0001f?ay/arc:(qx>qy?0.f:1.f),v);
        const float d=arc+std::min(std::max(qx,qy),0.f)-r;
        const unsigned a=unsigned(255*sat(.5f-d/std::max(1.f,fabsf(nx)+fabsf(ny)))+.5f);
        if(!a)continue;
        const float interior=std::max(0.f,-d),z=sat(1.f-interior/std::max(.001f,band));
        const float px=float(insetX+x),py=float(insetY+y);
        const float sx=fabsf(nx)>.0001f?(nx>0?px:W-1-px)/fabsf(nx):amp;
        const float sy=fabsf(ny)>.0001f?(ny>0?py:H-1-py)/fabsf(ny):amp;
        const float travel=std::min({amp,sx,sy})*z*z*z*(.84f+.16f*z),fx=px-nx*travel,fy=py-ny*travel;
        const auto c=bilinear(fx,fy),a0=bilinear(fx-blur,fy),b0=bilinear(fx+blur,fy),
                   a1=bilinear(fx,fy-blur),b1=bilinear(fx,fy+blur);
        const float lu=(.2126f*c.c[0]+.7152f*c.c[1]+.0722f*c.c[2])/255.f;
        const float depth=interior/std::max(.5f,l.unit),ridge=(depth-.84f)/.64f;
        const float film=std::clamp((.015f+.067f*lu)*(.68f+.32f*sat(-.49f*nx-.87f*ny))*exp2f(-ridge*ridge),0.f,.13f);
        const float chroma=(std::max({c.c[0],c.c[1],c.c[2]})-std::min({c.c[0],c.c[1],c.c[2]}))/255.f;
        unsigned p=a<<24;
        for(int i=0;i<3;i++){float smooth=(a0.c[i]+b0.c[i]+a1.c[i]+b1.c[i])*.25f;
            float body=.58f*c.c[i]+.42f*smooth;
            body+=.19f*z*chroma*(c.c[i]-255.f*lu);
            body+=film*(255.f-body);
            p|=unsigned(std::clamp(int(std::clamp(body,0.f,255.f)*a/255.f+.5f),0,int(a)))<<(16-i*8);
        }
        out[size_t(y)*w+x]=p;
    }
    return out;
}

struct Batch {
    Scene s; Set out; std::atomic<bool> done{false};std::thread thread;
    explicit Batch(const Scene& scene):s(scene){}
    bool valid()const{return s.generation==generation.load(std::memory_order_relaxed);}
    void work(){
        SetThreadPriority(GetCurrentThread(),THREAD_PRIORITY_BELOW_NORMAL);
        SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
        const HRESULT co=CoInitializeEx(nullptr,COINIT_MULTITHREADED);
        struct End{bool ok;~End(){if(ok)CoUninitialize();}} end{SUCCEEDED(co)};
        out.why=Source172::com;
        if(!end.ok || !valid())return;
        Wallpaper bg;
        if(!bg.init(s)||!valid()){
            out.why=bg.why;
            if(bg.slideshow&&valid()){out.slideshow=true;out.generation=s.generation;}
            return;
        }
        // One cold bake per material/layout change, off the animation thread.
        // No idle capture, decoder, timer, D3D device, or worker after completion.
        out.why=Source172::raster;
        GlassMap172 mapping{s.wall,s.mon,s.l.width(),s.l.height()};
        Liquid80::Pipeline pipe,warp;
        bool gpu=s.optical&&pipe.init(shader80),triedWarp=false,warpReady=false;
        if(!valid())return;
        for(int i=0;i<s.l.count&&valid();i++){
            const auto& cell=s.l.slots[i];
            const bool glass=s.optical&&Deck::usesGlass(cell.kind);
            if(!glass&&!s.keyedEdges)continue;
            const int edgePad=s.keyedEdges?Hover163::pad(s.l.gap):0;
            const int pad=std::max(edgePad,glass?std::max(8,int(lroundf(21*s.basePadUnit))):0);
            const int w=cell.w,h=cell.h;RECT roi{}; Liquid80::Snapshot f;
            if(!mapping.crop(cell,pad,roi,f.w,f.h,f.insetX,f.insetY)||!bg.crop(s,roi,f))return;
            f.bodyW=w;f.bodyH=h;
            f.lens=s.lens;f.lens.x=f.insetX+w*.5f;f.lens.y=f.insetY+h*.5f;
            f.lens.halfW=w*.5f;f.lens.halfH=h*.5f;f.lens.captureWidth=float(f.w);f.lens.captureHeight=float(f.h);
            if(!valid())return;
            if(f.insetX<0||f.insetY<0||f.insetX+w>f.w||f.insetY+h>f.h)return;
            Tile tile;tile.w=w;tile.h=h;
            const auto back=[&](int cx,int cy){return f.pixels[size_t(f.insetY+cy)*f.w+f.insetX+cx];};
            if(s.keyedEdges){
                const float r=s.lens.radius;
                tile.edgePad202=edgePad;
                hoverEdgeBand202(w,h,r,edgePad,[&](int cx,int cy){
                    if(f.insetX+cx<0||f.insetX+cx>=f.w||f.insetY+cy<0||f.insetY+cy>=f.h)return;
                    tile.movingEdge202.push_back({unsigned((cy+edgePad)*(w+2*edgePad)+cx+edgePad),back(cx,cy)});
                });
                auto edge=[&](int cx,int cy){
                    const auto a=CardPixels161::coverage(cx,cy,w,h,r);
                    // On the keyed presenter the shader's own analytic coverage
                    // can differ from the area mask by a subpixel at the curve.
                    // Save source colour on its conservative boundary support;
                    // present() tests the actual final fractional alpha.
                    const float ax=std::max(0.f,r-.5f-std::min(cx,w-1-cx));
                    const float ay=std::max(0.f,r-.5f-std::min(cy,h-1-cy));
                    const bool opticalArc=glass&&fabsf(hypotf(ax,ay)-r)<=1.f;
                    if((a&&a<255)||opticalArc)tile.corner.push_back({unsigned(cy*w+cx),back(cx,cy)});
                };
                const int k=std::min(int(ceilf(r)),std::min(w,h)/2);
                for(int cy=0;cy<k;cy++)for(int cx=0;cx<k;cx++){
                    edge(cx,cy);edge(w-1-cx,cy);edge(cx,h-1-cy);edge(w-1-cx,h-1-cy);
                }
            }
            if(glass){
                bool rendered=gpu&&f.renderPass(pipe,s.useSoft);
                if(!rendered){
                    gpu=false;
                    // WARP runs the same shader, only on this cold wallpaper
                    // worker. The approximate CPU path is the final fallback.
                    if(!triedWarp&&valid()){triedWarp=true;warpReady=warp.init(shader80,true);}
                    if(warpReady){rendered=f.renderPass(warp,s.useSoft);out.warp|=rendered;warpReady=rendered;}
                }
                if(rendered){if(!f.crop())return;}
                else {
                    out.software=true;
                    f.pixels=softwareGlass(f.pixels,f.w,f.h,f.insetX,f.insetY,w,h,f.lens);
                    if(f.pixels.empty())return;
                }
                if(!valid())return;
                tile.darkInk=CardPixels161::darkPalette(f.pixels,w,h);
                tile.pixels=std::move(f.pixels);
            }
            out.tiles[i]=std::move(tile);
        }
        if(valid()){out.why=Source172::ok;out.origin=bg.origin;out.generation=s.generation;}
    }
    void start(){thread=std::thread([this]{try{work();}catch(...){}done.store(true,std::memory_order_release);});}
    ~Batch(){if(thread.joinable())thread.join();}
};
// Constant key applies to the compatibility window only; a normal per-pixel window is
// never switched back after SetLayeredWindowAttributes (until it is recreated).
static constexpr COLORREF compatKey=RGB(254,0,253);
static constexpr unsigned compatKeyBits=0xFFFE00FDu;
static unsigned compatPixel(unsigned p){
    const unsigned a=p>>24;
    if(a<128)return compatKeyBits;
    const auto channel=[&](int sh){return std::min(255u,(((p>>sh)&255u)*255u+a/2)/a);};
    const unsigned q=0xff000000u|(channel(16)<<16)|(channel(8)<<8)|channel(0);
    return q==compatKeyBits?q^1:q;
}
enum class Output151 : unsigned char {composition,alpha,keyed};
static constexpr Output151 initialOutput151(bool optCompatibility){
    return optCompatibility?Output151::keyed:Output151::composition;
}
static constexpr bool mayRetryAlpha151(Output151 route,bool dirty){
    return route==Output151::composition&&!dirty;
}
static constexpr const wchar_t* name151(Output151 p){
    switch(p){case Output151::composition:return L"DirectComposition/BGRA";
              case Output151::alpha:return L"Layered/BGRA";default:return L"Compatibility/color-key";}
}
static constexpr DWORD childStyle151(Output151 p){
    return p==Output151::composition?WS_EX_NOREDIRECTIONBITMAP:WS_EX_LAYERED;
}
static bool boundedRect151(const RECT& r,int w,int h){
    return w>0&&h>0&&w<=16384&&h<=16384&&uint64_t(w)*h<=DesktopPlaneBudget19&&r.left>=0&&r.top>=0&&
        r.left<r.right&&r.top<r.bottom&&r.right<=w&&r.bottom<=h;
}
struct DrawBox151 {RECT src{};POINT dest{};};
static bool inTexture151(DrawBox151 a,UINT w,UINT h){
    return a.dest.x>=0&&a.dest.y>=0&&a.src.left>=0&&a.src.top>=0&&a.src.right>a.src.left&&a.src.bottom>a.src.top&&
        (uint64_t(a.dest.x)+uint64_t(a.src.right-a.src.left)<=w)&&
        (uint64_t(a.dest.y)+uint64_t(a.src.bottom-a.src.top)<=h);
}
// A normal premultiplied surface bound exclusively to an HWND this mod created.
// A successful Commit does not certify pixels made it through the desktop's
// DWM z-order. No capture, glass reprocessing, frame readback or host hook.
static bool entranceDone19=false,entranceOpt19=true;
struct Composition151 {
    using Device=Microsoft::WRL::ComPtr<IDCompositionDevice>;
    Device compositor;
    Microsoft::WRL::ComPtr<IDCompositionTarget> target;
    Microsoft::WRL::ComPtr<IDCompositionVisual> visual;
    Microsoft::WRL::ComPtr<IDCompositionSurface> surface;
    Microsoft::WRL::ComPtr<ID2D1DeviceContext> context;
    Microsoft::WRL::ComPtr<ID2D1Bitmap1> pixels;
    int width=0,height=0;bool complete=false;
    const wchar_t* stage=L"create device";

    void intro19(float distance,bool on){
      if(!on||!compositor||!visual)return;
      Microsoft::WRL::ComPtr<IDCompositionEffectGroup> effect;
      Microsoft::WRL::ComPtr<IDCompositionAnimation> alpha,y;
      constexpr float duration=.27f,inv=1.f/duration;
      if(FAILED(compositor->CreateEffectGroup(&effect))||FAILED(compositor->CreateAnimation(&alpha))||FAILED(compositor->CreateAnimation(&y)))return;
      // Ease-out to exact neutral values; no transform/zoom of the glyph raster.
      if(FAILED(alpha->AddCubic(0.,0.f,3.f*inv,-3.f*inv*inv,inv*inv*inv))||FAILED(alpha->End(duration,1.f))||
         FAILED(y->AddCubic(0.,distance,-3.f*distance*inv,3.f*distance*inv*inv,-distance*inv*inv*inv))||FAILED(y->End(duration,0.f))||
         FAILED(effect->SetOpacity(alpha.Get()))||FAILED(visual->SetEffect(effect.Get())))return;
      if(FAILED(visual->SetOffsetY(y.Get()))){visual->SetEffect(nullptr);visual->SetOffsetY(0.f);}
    }
    HRESULT setup(HWND ownWindow,int w,int h){
        const RECT nominal{0,0,w,h};
        if(!boundedRect151(nominal,w,h))return E_INVALIDARG;
        Microsoft::WRL::ComPtr<ID3D11Device> d3;
        constexpr D3D_FEATURE_LEVEL levels[]{D3D_FEATURE_LEVEL_11_1,D3D_FEATURE_LEVEL_11_0,D3D_FEATURE_LEVEL_10_1,D3D_FEATURE_LEVEL_10_0};
        HRESULT hr=D3D11CreateDevice(nullptr,D3D_DRIVER_TYPE_HARDWARE,nullptr,D3D11_CREATE_DEVICE_BGRA_SUPPORT,
            levels,UINT(std::size(levels)),D3D11_SDK_VERSION,&d3,nullptr,nullptr);
        if(FAILED(hr))return hr;
        Microsoft::WRL::ComPtr<IDXGIDevice> dxgi;
        Microsoft::WRL::ComPtr<ID2D1Device> d2;
        stage=L"create D2D device";
        if(FAILED(hr=d3.As(&dxgi)))return hr;
        Microsoft::WRL::ComPtr<ID2D1Factory1> factory;
        if(FAILED(hr=D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED,__uuidof(ID2D1Factory1),nullptr,
                  reinterpret_cast<void**>(factory.GetAddressOf()))))return hr;
        if(FAILED(hr=factory->CreateDevice(dxgi.Get(),&d2)))return hr;
        if(FAILED(hr=d2->CreateDeviceContext(D2D1_DEVICE_CONTEXT_OPTIONS_NONE,&context)))return hr;
        context->SetUnitMode(D2D1_UNIT_MODE_PIXELS);
        context->SetDpi(96.f,96.f);
        stage=L"create DirectComposition target";
        if(FAILED(hr=DCompositionCreateDevice(dxgi.Get(),__uuidof(IDCompositionDevice),
                                                  reinterpret_cast<void**>(compositor.GetAddressOf()))))return hr;
        // Topmost means above this window's own child tree, not system TOPMOST.
        if(FAILED(hr=compositor->CreateTargetForHwnd(ownWindow,TRUE,&target)))return hr;
        if(FAILED(hr=compositor->CreateVisual(&visual)))return hr;
        stage=L"allocate premultiplied surface";
        if(FAILED(hr=compositor->CreateSurface(UINT(w),UINT(h),DXGI_FORMAT_B8G8R8A8_UNORM,
                                                   DXGI_ALPHA_MODE_PREMULTIPLIED,&surface)))return hr;
        if(FAILED(hr=visual->SetContent(surface.Get()))||FAILED(hr=target->SetRoot(visual.Get())))return hr;
        const D2D1_BITMAP_PROPERTIES1 p{{DXGI_FORMAT_B8G8R8A8_UNORM,D2D1_ALPHA_MODE_PREMULTIPLIED},
                                       96.f,96.f,D2D1_BITMAP_OPTIONS_NONE,nullptr};
        if(FAILED(hr=context->CreateBitmap(D2D1_SIZE_U{UINT(w),UINT(h)},nullptr,0,&p,&pixels)))return hr;
        width=w;height=h;
        return S_OK;
    }
    HRESULT publish(const Surf& raster,int w,int h,const RECT* dirty){
        stage=L"upload source pixels";
        if(!raster.bits||raster.w<w||raster.h<h||width!=w||height!=h)return E_INVALIDARG;
        const RECT r=dirty&&complete?*dirty:RECT{0,0,w,h};
        if(!boundedRect151(r,w,h))return E_INVALIDARG;
        const D2D1_RECT_U upload{UINT(r.left),UINT(r.top),UINT(r.right),UINT(r.bottom)};
        const auto* src=static_cast<const unsigned*>(raster.bits)+size_t(r.top)*raster.w+r.left;
        GdiFlush();
        HRESULT hr=pixels->CopyFromMemory(&upload,src,UINT(raster.w*4));
        if(FAILED(hr))return hr;
        stage=L"begin composition surface draw";
        POINT offset{};
        Microsoft::WRL::ComPtr<IDXGISurface> dxgi;
        // Microsoft requires an entire first initialization. Later draws copy
        // only the clock box. The offset is not the source rectangle origin.
        hr=surface->BeginDraw(complete?&r:nullptr,__uuidof(IDXGISurface),
                              reinterpret_cast<void**>(dxgi.GetAddressOf()),&offset);
        if(FAILED(hr))return hr;
        struct End {
            IDCompositionSurface* s;
            Microsoft::WRL::ComPtr<IDXGISurface>& atlas;
            ~End(){if(s){atlas.Reset();s->EndDraw();}}
            HRESULT close(){atlas.Reset();auto p=s;s=nullptr;return p->EndDraw();}
        } end{surface.Get(),dxgi};
        DXGI_SURFACE_DESC desc{};
        if(!dxgi||FAILED(hr=dxgi->GetDesc(&desc)))return dxgi?hr:E_UNEXPECTED;
        if(!inTexture151({r,offset},desc.Width,desc.Height))return E_UNEXPECTED;
        stage=L"copy premultiplied tile to composition atlas";
        Microsoft::WRL::ComPtr<ID2D1Bitmap1> out;
        const D2D1_BITMAP_PROPERTIES1 p{{DXGI_FORMAT_B8G8R8A8_UNORM,D2D1_ALPHA_MODE_PREMULTIPLIED},
            96.f,96.f,D2D1_BITMAP_OPTIONS_TARGET|D2D1_BITMAP_OPTIONS_CANNOT_DRAW,nullptr};
        if(FAILED(hr=context->CreateBitmapFromDxgiSurface(dxgi.Get(),&p,&out)))return hr;
        const D2D1_RECT_F from{float(r.left),float(r.top),float(r.right),float(r.bottom)};
        const D2D1_RECT_F to{float(offset.x),float(offset.y),float(offset.x+r.right-r.left),float(offset.y+r.bottom-r.top)};
        context->SetTarget(out.Get());
        context->SetPrimitiveBlend(D2D1_PRIMITIVE_BLEND_COPY);
        context->BeginDraw();
        // Copy mode replaces transparent pixels too; never source-over a stale tile.
        context->DrawBitmap(pixels.Get(),&to,1.f,D2D1_INTERPOLATION_MODE_NEAREST_NEIGHBOR,&from,nullptr);
        hr=context->EndDraw();
        context->SetTarget(nullptr);out.Reset();dxgi.Reset();
        if(FAILED(hr))return hr;
        stage=L"end composition surface draw";
        if(FAILED(hr=end.close()))return hr;
        stage=L"commit composition surface";
        hr=compositor->Commit();
        if(SUCCEEDED(hr))complete=true;
        return hr;
    }
};
using ClockSteady172=std::chrono::steady_clock;
// Match the primary monitor when possible (75 Hz should not show a 60/75 beat).
// Faster modes use an integer divisor to limit redraw cost without uneven cadence.
static constexpr auto clockFrame173(unsigned reported){
    if(reported<24||reported>360)reported=60;
    const unsigned divisor=(reported+89)/90;
    return std::chrono::round<ClockSteady172::duration>(
        std::chrono::nanoseconds((1000000000ll*divisor+reported/2)/reported));
}
static constexpr auto nextClock172(ClockSteady172::time_point previous,ClockSteady172::time_point sample,
                                    ClockSteady172::duration frame){
    const auto next=previous+frame;
    return previous==ClockSteady172::time_point{}||next-sample<frame/2?sample+frame:next;
}
struct ClockTrace173 {
    ClockSteady172::time_point start{},last{};
    unsigned frames=0,probes=0,covered=0,failures=0,late=0;
    uint64_t maxGapUs=0,maxPaintUs=0;
};
struct State {
    HWND h{},retained{};Binding binding{};ATOM atom{};Layout l{};RECT mon{},virt{},wallBox{};POINT position{};
    Surf surf{},keyed{},retainedPaint{};Set plates{};std::unique_ptr<Batch> batch;
    std::unique_ptr<Composition151> native,retainedNative;
    Output151 output=Output151::composition,retainedOutput=Output151::composition;
    bool retainedDirtyCopy=true,nativeRetry=false;
    ULONGLONG nextProbe=0,nextContent=0,nextBaseContent=0,bakeDue=0,nextBake=0;
    bool need=true,bake=true,glass=false,keyedEdges=false,hc=false,opaque=false,themeLight=false,compat=false,published=false;
    bool loggedReady=false,sweep=false,dirtyCopy=true;
    ClockSteady172::time_point nextClock{};
    ULONGLONG clockProbe=0;
    bool clockExposed=false,clockTimerArmed=false;
    unsigned clockRefresh=0;
    ClockSteady172::duration clockPeriod=clockFrame173(0);
    ClockTrace173 clockTrace{};
    int lastGlassFlags=-1,lastBakeResult=-1;unsigned failedBakes172=0;
    std::wstring key;
    Surf animated{};
    std::array<Hover163::Motion,Deck::count> hover{};
    ULONGLONG hoverPoll=0,hoverFrame=0,hoverAt=0;
    int hoverIndex=-1;Kind dirtyKind17=Kind::clock;
};
static State ui;
static bool light71=false,frosted=true,forceCompat=false,gdipReady=false;
static int lastBackend=0;
static Deck::Mask widgetMask=Deck::defaults;static unsigned settingsMask=Deck::defaults;
static bool analog=true,galleryEnabled=true,hoverZoom=true;
static constexpr unsigned clockChoice19(unsigned requested,bool legacyAnalog){
    return requested>=1&&requested<=4?requested:legacyAnalog?1u:4u;
}
static constexpr const wchar_t* clockFaces19[]={L"Как в Windhawk",L"Классика",L"Штрихи",L"Квадратные",L"Цифровые"};
static unsigned clockStyle19(const Model17::Board& b){return clockChoice19(b.clockFace19,analog);}
static constexpr wchar_t galleryMaskKey[]=L"WidgetGalleryMask15";
static constexpr unsigned galleryVersion=1u<<20;
static constexpr unsigned packMask(unsigned settings,unsigned selected){
    return galleryVersion|((settings&Deck::all)<<10)|(selected&Deck::all);
}
static constexpr unsigned effectiveMask(unsigned settings,int stored){
    const unsigned row=unsigned(stored);
    return (row>>20)==1u && ((row>>10)&Deck::all)==settings ? row&Deck::all : settings;
}
static int columns=0,corner=0;static std::wstring fallbackImage173;
static std::wstring enumSetting(const wchar_t* name){
    auto p=Wh_GetStringSetting(name);
    struct Guard{PCWSTR p;~Guard(){if(p)Wh_FreeStringSetting(p);}} free{p};
    return p?std::wstring(p,std::min<size_t>(32,wcslen(p))):std::wstring();
}
static void loadSettings(){
    const std::array<const wchar_t*,Deck::count> keys{L"widgets.showClock",L"widgets.showKeyboard",L"widgets.showWeather",
        L"widgets.showCalendar",nullptr,L"widgets.showMemory",L"widgets.showStorage",
        L"widgets.showVolume",L"widgets.showLanguage",L"widgets.showCpu"};
    static_assert(keys.size()==Deck::count);
    settingsMask=0;
    for(unsigned i=0;i<keys.size();i++)if(keys[i]&&Wh_GetIntSetting(keys[i])!=0)settingsMask|=unsigned(Deck::Mask{1}<<i);
    const int stored=Wh_GetIntValue(galleryMaskKey,0);
    unsigned base=0;Model17::Board loaded;
    bool recovered=false;
    // Read the previous stable layout without rewriting it, so reverting to 1.9 keeps the original board.
    const bool valid204=Model17::stackDecode(Model17::read(L"Studio204.Board",Model17::stackCap202+1),base,loaded);
    const bool latestValid202=valid204||Model17::stackDecode(Model17::read(L"Studio202.Board",Model17::stackCap202+1),base,loaded);
    if(!latestValid202 &&
       !Model17::decode(Model17::read(L"Studio201.Board",Model17::boardCap),base,loaded) &&
       !Model17::decode(Model17::read(L"Studio20.Board",Model17::boardCap),base,loaded) &&
       !Model17::decode(Model17::read(L"Studio17.Board",Model17::boardCap),base,loaded)){
        recovered=stored!=0;
        loaded=Model17::defaults(Model17::migrate(settingsMask,stored));
        if(!recovered&&!(loaded.mask&~Deck::Mask{1023})){
            // Suggested formats only on a fresh board. Do not repack an existing layout.
            for(auto k:{Kind::event,Kind::daylight,Kind::stopwatch,Kind::tasks,Kind::notes,Kind::reminders,
                        Kind::quietInbox,Kind::downloads,Kind::shelf,Kind::pins,Kind::media,Kind::guardian,
                        Kind::codex,Kind::panorama,Kind::panorama2,Kind::panorama3,Kind::constellation})
                loaded.widths[unsigned(k)]=2;
            loaded.widths[unsigned(Kind::photo)]=4;
            loaded.playTheme=3;
            loaded.widths[unsigned(Kind::custom1)]=5;
            loaded.recipes[0]={L"Рабочая нагрузка",2,0,0,6,2};
            loaded.recipes[1]={L"За столом",5,4};
            loaded.recipes[2]={L"В работе",7,3};
        }
    }else if(base!=settingsMask){
        // Windhawk's legacy nine switches control only their own rows. Never erase new cards/order/recipes.
        recovered=true;const Deck::Mask changed=base^settingsMask;loaded.mask=(loaded.mask&~changed)|(settingsMask&changed);
    }
    // If the newest record could not be decoded, leave it and all legacy snapshots intact until an explicit Apply.
    if(recovered&&valid204){auto v=Model17::stackEncode(loaded,settingsMask);if(!v.empty())Wh_SetStringValue(L"Studio204.Board",v.c_str());}
    if(Model17::board.stack202!=loaded.stack202)transientPage202=Kind::count;
    Model17::board=std::move(loaded);widgetMask=visibleMask202(Model17::board,transientPage202);
    analog=enumSetting(L"clockFace")!=L"digital";
    galleryEnabled=Wh_GetIntSetting(L"galleryShortcut")!=0;
    hoverZoom=Wh_GetIntSetting(L"hoverZoom")!=0;entranceOpt19=Wh_GetIntSetting(L"entranceMotion19")!=0;
    auto col=enumSetting(L"gridColumns");columns=col==L"one"?1:col==L"two"?2:col==L"three"?3:0;
    auto pos=enumSetting(L"gridCorner");corner=pos==L"topLeft"?1:pos==L"bottomRight"?2:pos==L"bottomLeft"?3:0;
    Extra::setMask(Model17::dependencyMask(Model17::board));
    diagnostics=Wh_GetIntSetting(L"diagnosticLog")!=0;
    logOpticsEnabled.store(diagnostics,std::memory_order_relaxed);
    frosted=Wh_GetIntSetting(L"frostedGlass")!=0;
    {auto v=Wh_GetStringSetting(L"metricCustomColor19");unsigned color=0x397fe8;if(v){MetricInk19::parse({v,wcsnlen(v,8)},color);Wh_FreeStringSetting(v);}MetricInk19::custom=color;}
    {auto value=Wh_GetStringSetting(L"dockLensPreset");Preset19::Values next;
     const auto n=value?wcsnlen(value,32769):0;
     const bool ok=n<=32768&&Preset19::parse({value?value:L"",n},next);
     if(value)Wh_FreeStringSetting(value);
     if(ok){if(next!=Preset19::current){Preset19::current=next;++Preset19::revision;}}
     else Wh_Log(L"MDW | dockLensPreset rejected (format/range/profile). Previous valid material or built-in Pure Lens retained.");}
    {auto p=Wh_GetStringSetting(L"staticGlassBackdrop");fallbackImage173.clear();
     if(p){auto len=wcsnlen(p,32740);if(len<32740)fallbackImage173.assign(p,len);Wh_FreeStringSetting(p);}}
    forceCompat=Wh_GetIntSetting(L"compatibilityPaint")!=0;
    lastStage=Stage::none;ui.loggedReady=false;
    diag(Stage::settings,L"worker running; settings read");
}
static bool themeLight(){
    DWORD value=0,bytes=sizeof(value);
    return RegGetValueW(HKEY_CURRENT_USER,L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
        L"AppsUseLightTheme",RRF_RT_REG_DWORD,nullptr,&value,&bytes)==ERROR_SUCCESS && value;
}
static bool transparency(){
    DWORD value=1,bytes=sizeof(value);
    return RegGetValueW(HKEY_CURRENT_USER,L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
        L"EnableTransparency",RRF_RT_REG_DWORD,nullptr,&value,&bytes)!=ERROR_SUCCESS || value!=0;
}
static void invalidateContent(){ui.nextContent=0;ui.need=true;}
static void reprobe(){ui.nextProbe=0;}
static void resetHover163(){
    ui.hover={};ui.hoverIndex=-1;ui.hoverPoll=ui.hoverFrame=ui.hoverAt=0;
}
static void resetClock172(){ui.nextClock={};ui.clockProbe=0;ui.clockExposed=false;}
static void invalidate(){
    resetClock172();
    ++generation;ui.nextProbe=ui.nextContent=0;ui.bakeDue=GetTickCount64()+220;ui.nextBake=0;
    ui.need=ui.bake=true;ui.plates={};ui.failedBakes172=0;
}
static void clearHit17();
static bool commit17(const Model17::Board& draft){
    if(!Model17::validBoard(draft))return false;
    const auto encoded=Model17::stackEncode(draft,settingsMask);
    if(encoded.empty()||encoded.size()>Model17::stackCap202||!Wh_SetStringValue(L"Studio204.Board",encoded.c_str()))return false;
    if(Model17::board.stack202!=draft.stack202)transientPage202=Kind::count;
    clearHit17();Model17::board=draft;widgetMask=visibleMask202(draft,transientPage202);
    Extra::setMask(Model17::dependencyMask(draft));WidgetSensors::load(Model17::dependencyMask(draft));invalidate();return true;
}
static bool galleryApply(Deck::Mask mask,bool){auto b=Model17::board;b.mask=mask&Deck::all;return commit17(b);}
static bool ourPlate151(HWND h){
    DWORD pid=0;
    return h&&GetWindowThreadProcessId(h,&pid)==GetCurrentThreadId()&&pid==GetCurrentProcessId()&&named(h,cls);
}
static void destroyPlate151(HWND h){if(ourPlate151(h))DestroyWindow(h);}
static LRESULT CALLBACK proc(HWND h,UINT m,WPARAM w,LPARAM l){
    if(m==WM_NCHITTEST)return HTTRANSPARENT;
    if(m==WM_MOUSEACTIVATE)return MA_NOACTIVATE;
    if(m==WM_ERASEBKGND)return 1;
    if(m==WM_PAINT){
        PAINTSTRUCT pp{};HDC dc=BeginPaint(h,&pp);
        HDC backing=h==ui.retained?ui.retainedPaint.dc:h==ui.h&&ui.compat?ui.keyed.dc:nullptr;
        if(dc&&backing){
            const auto r=pp.rcPaint;
            BitBlt(dc,r.left,r.top,r.right-r.left,r.bottom-r.top,backing,r.left,r.top,SRCCOPY);
        }
        EndPaint(h,&pp);return 0;
    }
    if(m==WM_NCDESTROY && ui.retained==h){ui.retained=nullptr;SurfFree(ui.retainedPaint);ui.retainedNative.reset();}
    // Publication can be reentrant. Reset the live renderer on the next owner
    // tick, not inside WM_NCDESTROY while its call could still be in progress.
    if(m==WM_NCDESTROY && ui.h==h){ui.h=nullptr;ui.binding={};ui.nextProbe=0;ui.need=true;ui.published=false;}
    return DefWindowProcW(h,m,w,l);
}
static void discardRetained(){
    if(ui.retained){HWND h=ui.retained;ui.retained=nullptr;destroyPlate151(h);}
    SurfFree(ui.retainedPaint);ui.retainedNative.reset();
}
static void clearHit17();
static void syncHit17();
static void release(){
    resetClock172();
    clearHit17();discardRetained();
    if(ui.h)ShowWindow(ui.h,SW_HIDE);
    ui.compat=ui.published=ui.loggedReady=false;
    if(ui.h){HWND h=ui.h;ui.h=nullptr;destroyPlate151(h);}
    ui.binding={};ui.native.reset();
    ui.plates={};SurfFree(ui.surf);SurfFree(ui.keyed);SurfFree(ui.animated);resetHover163();ui.l={};ui.key.clear();ui.need=ui.bake=true;
}
static void stop(){
    ++generation;release();ui.batch.reset();
    if(ui.atom)UnregisterClassW(cls,GetModuleHandleW(nullptr));
    ui=State{};lastBackend=0;bindStatus=BindStatus::ready;
}
static bool make(const Binding& binding,Output151 output){
    HWND host=binding.host;
    HINSTANCE inst=GetModuleHandleW(nullptr);
    if(!ui.atom){WNDCLASSW c{};c.hInstance=inst;c.lpszClassName=cls;c.lpfnWndProc=proc;
        ui.atom=RegisterClassW(&c);if(!ui.atom)return fail(Stage::allocate,L"RegisterClass(plate)",GetLastError());}
    DPI context(host); // same awareness as parent on mixed-mode desktops
    const DWORD backend=childStyle151(output); // WS_DISABLED and HTTRANSPARENT stay in both native modes
    HWND h=CreateWindowExW(backend|WS_EX_TRANSPARENT|WS_EX_NOACTIVATE|WS_EX_NOPARENTNOTIFY,
        cls,L"Min Desktop Widgets",WS_CHILD|WS_DISABLED,0,0,1,1,host,nullptr,inst,nullptr);
    if(!h)return fail(Stage::allocate,L"CreateWindowEx(plate)",GetLastError());
    if(GetParent(h)!=host){DestroyWindow(h);return fail(Stage::host,L"desktop parent changed",ERROR_INVALID_WINDOW_HANDLE);}
    ui.h=h;ui.binding=binding;ui.output=output;ui.dirtyCopy=true;return true;
}
static void retain151(HWND old,Output151 output,bool dirtyCopy){
    ui.retained=old;
    ui.retainedOutput=output;
    ui.retainedDirtyCopy=dirtyCopy;
    ui.retainedNative=std::move(ui.native);
    if(ui.compat){ui.retainedPaint=ui.keyed;ui.keyed={};}
    ui.compat=ui.published=ui.loggedReady=false;
}
static bool stageResize(const Binding& binding){
    if(!ui.h||!ui.published)return true;
    discardRetained();
    const auto old=ui.h;
    const auto route=ui.output;
    const bool copy=ui.dirtyCopy;
    // CreateWindowEx can dispatch messages while old is still the actual plane.
    if(!make(binding,route))return false;
    if(ourPlate151(old)&&GetParent(old)==binding.host)retain151(old,route,copy);
    else {ui.native.reset();SurfFree(ui.keyed);ui.compat=ui.published=ui.loggedReady=false;}
    return true;
}
static bool undoStaging(){
    if(!ourPlate151(ui.retained)||GetParent(ui.retained)!=ui.binding.host)return false;
    auto rejected=ui.h;
    ui.h=ui.retained;ui.retained=nullptr;
    ui.output=ui.retainedOutput;ui.dirtyCopy=ui.retainedDirtyCopy;
    ui.native=std::move(ui.retainedNative);
    SurfFree(ui.keyed);ui.keyed=ui.retainedPaint;ui.retainedPaint={};
    ui.compat=ui.keyed.dc!=nullptr;ui.published=true;ui.loggedReady=false;
    destroyPlate151(rejected);
    return true;
}
static bool sameDesktop151(HWND plate,const Binding& b){
    const DWORD pid=GetCurrentProcessId();
    return ourPlate151(plate)&&GetParent(plate)==b.host&&own(b.host,pid)&&
           own(b.view,pid)&&GetParent(b.view)==b.host&&named(b.view,L"SHELLDLL_DefView")&&
           GetAncestor(b.host,GA_ROOT)==b.host&&(named(b.host,L"Progman")||named(b.host,L"WorkerW"));
}
// A failed DirectComposition operation can try another *native* per-pixel
// presenter. Allocate a different own HWND: never flip the style on a visible
// target and never enable color-key transparency on a normal-mode window.
static bool tryAlpha151(){
    if(!mayRetryAlpha151(ui.output,false))return false;
    const auto binding=ui.binding;
    const auto old=ui.h;const bool published=ui.published,copy=ui.dirtyCopy;
    if(!sameDesktop151(old,binding))return false;
    DPI context(binding.host);
    if(!make(binding,Output151::alpha))return false;
    const auto replacement=ui.h;
    if(!SetWindowPos(replacement,HWND_TOP,ui.position.x,ui.position.y,ui.l.width(),ui.l.height(),
           SWP_NOACTIVATE|SWP_NOOWNERZORDER|SWP_NOSENDCHANGING)||!sameDesktop151(replacement,binding)){
        ui.h=sameDesktop151(old,binding)?old:nullptr;
        ui.output=Output151::composition;ui.dirtyCopy=copy;ui.binding=ui.h?binding:Binding{};
        if(!ui.h){destroyPlate151(old);ui.native.reset();ui.published=false;ui.nextProbe=0;}
        destroyPlate151(replacement);return false;
    }
    if(published&&sameDesktop151(old,binding)){
        discardRetained();
        retain151(old,Output151::composition,copy);
    }else{
        destroyPlate151(old);ui.native.reset();ui.published=ui.loggedReady=false;
    }
    return true;
}
static void clockRefresh173(HMONITOR monitor){
    MONITORINFOEXW info{};
    info.cbSize=sizeof(info);
    DEVMODEW mode{};
    mode.dmSize=sizeof(mode);
    const bool ok=GetMonitorInfoW(monitor,&info)&&EnumDisplaySettingsW(info.szDevice,ENUM_CURRENT_SETTINGS,&mode);
    const unsigned reported=ok&&mode.dmDisplayFrequency>=24&&mode.dmDisplayFrequency<=360?mode.dmDisplayFrequency:0;
    if(reported!=ui.clockRefresh){ui.clockRefresh=reported;ui.clockPeriod=clockFrame173(reported);ui.nextClock={};}
}
static bool geometry(ULONGLONG now){
    MONITORINFO m{sizeof(m)};const auto mon=MonitorFromPoint({0,0},MONITOR_DEFAULTTOPRIMARY);
    if(!mon || !GetMonitorInfoW(mon,&m))return fail(Stage::layout,L"primary monitor",GetLastError());
    UINT dpi=96,dy=96;
    if(FAILED(GetDpiForMonitor(mon,MDT_EFFECTIVE_DPI,&dpi,&dy))||!dpi)dpi=96;
    Layout physical=layout(m.rcWork,dpi,widgetMask,columns,corner);
    if(!physical.tile)return fail(Stage::layout,L"work area too small",ERROR_INVALID_DATA);
    const Binding binding=hostFor(physical.box);HWND host=binding.host;if(!host)return false;
    RECT virt{GetSystemMetrics(SM_XVIRTUALSCREEN),GetSystemMetrics(SM_YVIRTUALSCREEN),0,0};
    virt.right=virt.left+GetSystemMetrics(SM_CXVIRTUALSCREEN);virt.bottom=virt.top+GetSystemMetrics(SM_CYVIRTUALSCREEN);
    const bool fresh=!ui.h || !(ui.binding==binding) || GetParent(ui.h)!=host;
    if(fresh){
        release();
        if(diagnostics)Wh_Log(L"MDW 2.0.7 | host=%p view=%p raised=%d icons-layer-visible=%d",host,binding.view,int(binding.modern),int(IsWindowVisible(binding.view)));
        const auto initial=initialOutput151(forceCompat);
        if(!make(binding,initial)){
            if(initial!=Output151::composition||!make(binding,Output151::alpha))return false;
            diag(Stage::allocate,L"DirectComposition child rejected; created native Layered/BGRA");
        }
    }
    // Compute placement and size in the *same* awareness context as the child and
    // its parent; do not throw away the UI if the physical wallpaper crop differs.
    Layout l;
    {
        DPI context(host);
        MONITORINFO logical{sizeof(logical)};
        if(!GetMonitorInfoW(mon,&logical))return fail(Stage::layout,L"host monitor",GetLastError());
        UINT hd=GetDpiForWindow(host); l=layout(logical.rcWork,hd?hd:dpi,widgetMask,columns,corner);
        if(!l.tile)return fail(Stage::layout,L"host work area too small",ERROR_INVALID_DATA);
        if(hoverZoom)l=hoverPlane163(l);
        POINT point{l.box.left,l.box.top};SetLastError(0);
        if(!MapWindowPoints(HWND_DESKTOP,host,&point,1)&&GetLastError())return fail(Stage::layout,L"desktop coordinates",GetLastError());
        RECT client{};if(!GetClientRect(host,&client))return fail(Stage::layout,L"desktop client geometry",GetLastError());
        RECT proposed{point.x,point.y,point.x+l.width(),point.y+l.height()};
        if(!contains(client,proposed))return fail(Stage::layout,L"client clips cards",ERROR_INVALID_DATA);
        const bool changed=fresh||!(l==ui.l)||!EqualRect(&ui.mon,&m.rcMonitor)||!EqualRect(&ui.virt,&virt)||
                           point.x!=ui.position.x||point.y!=ui.position.y;
        if(changed&&!fresh&&(point.x!=ui.position.x||point.y!=ui.position.y||l.width()!=ui.l.width()||l.height()!=ui.l.height())){
            if(!stageResize(binding)){ui.nextProbe=now+1500;return true;}
        }
        if(changed || (GetWindow(host,GW_CHILD)!=ui.h && !named(GetWindow(host,GW_CHILD),L"MinDesk17.Action"))){
            // Only our WS_CHILD can be reordered, above sibling icon/wallpaper
            // visuals, never above an app. Both modes are transparent to input.
            if(!SetWindowPos(ui.h,HWND_TOP,point.x,point.y,l.width(),l.height(),
                SWP_NOACTIVATE|SWP_NOOWNERZORDER|SWP_NOSENDCHANGING)){
                const auto code=GetLastError();
                if(undoStaging()){ui.nextProbe=now+1500;diag(Stage::layout,L"size rejected, kept old frame",code);return true;}
                return fail(Stage::layout,L"SetWindowPos(child)",code);
            }
        }
        if(changed){clearHit17();resetHover163();invalidate();ui.l=l;ui.mon=m.rcMonitor;ui.virt=virt;ui.position=point;}
    }
    HIGHCONTRASTW hc{sizeof(hc)};bool high=SystemParametersInfoW(SPI_GETHIGHCONTRAST,sizeof(hc),&hc,0)&&(hc.dwFlags&HCF_HIGHCONTRASTON);
    light71=themeLight();
    const bool opaque=high || !transparency();
    BOOL animate=FALSE;
    ui.sweep=SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION,0,&animate,0)&&animate;
    RECT wall{};const bool pixels=GetWindowRect(ui.h,&wall)&&glassMapReady172(l,wall,m.rcMonitor);
    const bool eligible=frosted&&gdipReady&&!opaque&&pixels;
    const bool needsLens=bool(widgetMask&Deck::glass17);
    const bool key=ui.output==Output151::keyed && forceCompat;
    const bool live=eligible&&(needsLens||key)&&dynamicBehind(wall);
    const bool optical=eligible&&needsLens&&!live;
    const bool keyedEdges=eligible&&key&&!live;
    const int flags=int(frosted)|int(gdipReady)<<1|int(opaque)<<2|int(pixels)<<3|int(live)<<4;
    if(diagnostics&&flags!=ui.lastGlassFlags){
        ui.lastGlassFlags=flags;
        Wh_Log(L"MDW 2.0.7 | glass geometry | enabled=%d | native-paint=%d | opaque-OS=%d | physical-box=%d | live-wallpaper-host=%d",
            int(frosted),int(gdipReady),int(opaque),int(pixels),int(live));
    }
    if(opaque!=ui.opaque||high!=ui.hc||optical!=ui.glass||keyedEdges!=ui.keyedEdges||light71!=ui.themeLight||
       ((optical||keyedEdges)&&!EqualRect(&wall,&ui.wallBox))){
        invalidate();ui.hc=high;ui.opaque=opaque;ui.glass=optical;ui.keyedEdges=keyedEdges;ui.themeLight=light71;
    }
    ui.wallBox=wall;
    if((hoverZoom&&ui.sweep&&!ui.hc)||(clockStyle19(Model17::board)!=4&&Deck::has(widgetMask,Kind::clock))||Deck::has(widgetMask,Kind::playground))clockRefresh173(mon);
    bindingStatus(BindStatus::ready);ui.nextProbe=now+4000;return true;
}
static Color systemInk(int index){auto c=GetSysColor(index);return Color(255,GetRValue(c),GetGValue(c),GetBValue(c));}
// GDI+ Graphics caches the last failure across successful calls. Keep
// unrelated failures fatal, but don't let an unavailable font drop a frame.
struct PaintHealth {
    Status first=Ok;
    void capture(Graphics& g){
        const Status status=g.GetLastStatus();
        if(first==Ok && status!=Ok)first=status;
    }
};
static Status label(Graphics& g,PaintHealth& health,const std::wstring& text,RectF box,
                    float size,Color ink,bool bold=false,bool center=false){
    if(text.empty())return Ok;
    size=CardAppearance18::text(size,box.Height);CardAppearance18::DeviceLabel19 physical(g,box,size);
    health.capture(g);
    if(health.first!=Ok)return health.first;
    StringFormat fmt;fmt.SetAlignment(center?StringAlignmentCenter:StringAlignmentNear);fmt.SetLineAlignment(StringAlignmentCenter);
    fmt.SetFormatFlags(StringFormatFlagsNoWrap);fmt.SetTrimming(StringTrimmingEllipsisCharacter);
    SolidBrush brush(CardAppearance18::lineInk202(physical.active,ink,box,size,text.size(),center?1:0));
    const int style=bold?FontStyleBold:FontStyleRegular;
    Color actual;brush.GetColor(&actual);if(CardAppearance18::smooth204(g,physical.active,text,box,size,actual,style,fmt))return Ok;
    const auto draw=[&](Font& font){
        const Status status=font.GetLastStatus();
        if(status!=Ok)return status;
        const Status result=g.DrawString(text.c_str(),-1,&font,box,&fmt,&brush);
        // A successful pre-check above established clean status. Drain this
        // text failure before trying a fallback, not errors from other draws.
        if(result!=Ok)(void)g.GetLastStatus();
        return result;
    };
    for(const auto* name:CardAppearance18::families()){
        Font font(name,size,style,UnitPixel);
        if(draw(font)==Ok)return Ok;
    }
    if(const FontFamily* family=FontFamily::GenericSansSerif()){
        Font font(family,size,style,UnitPixel);
        const Status result=draw(font);
        if(result==Ok)return Ok;
        static bool warned=false;
        if(!warned&&diagnostics){warned=true;Wh_Log(L"Desktop widgets: unable to draw a text label (GDI+ %u)",unsigned(result));}
        health.first=result;return result;
    }
    health.first=FontFamilyNotFound;return FontFamilyNotFound;
}
static std::wstring degrees(int n){return (n<0?std::wstring(L"−")+std::to_wstring(-n):std::to_wstring(n))+L"°";}
static void sky(Graphics& g,int c,bool day,Color fg,bool dark){
    bool snow=(c>=71&&c<=77)||c==85||c==86;
    if(c<3){
        SolidBrush sun(ui.hc?fg:day?Color(255,254,206,100):Color(255,194,216,253));
        if(day)g.FillEllipse(&sun,6,3,22,22);
        else{
            GraphicsPath moon;
            moon.AddBezier(21.f,3.f,10.f,2.f,4.f,10.f,8.f,20.f);
            moon.AddBezier(8.f,20.f,12.f,29.f,26.f,29.f,32.f,17.f);
            moon.AddBezier(32.f,17.f,21.f,22.f,14.f,12.f,21.f,3.f);
            moon.CloseFigure();g.FillPath(&sun,&moon);
        }
        if(c==0&&day){Pen ray(ui.hc?fg:Color(225,255,194,61),1.9f);
            for(int i=0;i<8;i++){float a=i*.7853982f;g.DrawLine(&ray,17+14*cosf(a),14+14*sinf(a),17+17*cosf(a),14+17*sinf(a));}}
    }
    if(c>0){
        GraphicsPath p;p.StartFigure();p.AddArc(0,14,16,15,90,169);p.AddArc(8,5,21,23,190,152);
        p.AddArc(22,14,16,15,274,177);p.CloseFigure();
        LinearGradientBrush fill(PointF(0,6),PointF(0,29),ui.hc?fg:Color(255,250,251,255),
                                 ui.hc?fg:Color(255,148,187,225));g.FillPath(&fill,&p);
        Pen rim(ui.hc?fg:Color(100,62,81,106),.9f);g.DrawPath(&rim,&p);
    }
    Pen stroke(ui.hc?fg:dark?Color(255,47,104,161):Color(255,163,219,255),1.8f);
    if(c>=95){Point bolt[]={{18,28},{14,34},{18,34},{15,40},{24,31},{20,31},{23,28}};
        SolidBrush b(ui.hc?fg:Color(255,246,193,51));g.FillPolygon(&b,bolt,7);}
    else if(c>=50){for(int i=0;i<3;i++){float x=8.f+10.f*i,y=33.f+(i%2)*2.f;
        if(snow){g.DrawLine(&stroke,x-2,y,x+2,y);g.DrawLine(&stroke,x,y-2,x,y+2);}
        else g.DrawLine(&stroke,x+1,y-2,x-1,y+2);}}
    else if(c==45||c==48){g.DrawLine(&stroke,6,33,30,33);g.DrawLine(&stroke,12,37,36,37);}
}
namespace DeskTrio201 {
// Session-only stopwatch uses monotonic elapsed milliseconds. Tally + star progress use
// isolated, bounded scalar keys. A redraw, preview, or clock change never writes state.
static constexpr bool ours(Deck::Kind k){return k==Deck::Kind::stopwatch||k==Deck::Kind::tally||k==Deck::Kind::constellation;}
struct Watch {
    static constexpr uint64_t limit=359999999; // 99:59:59.999
    uint64_t base=0,stamp=0,mark=0;bool running=false;unsigned number=0,used=0;
    std::array<uint64_t,3> laps{};
    uint64_t ms(uint64_t now) const {const auto extra=running&&now>=stamp?now-stamp:0;return base+std::min(limit-base,extra);}
    bool toggle(uint64_t now){if(running){base=ms(now);running=false;return true;}if(base>=limit)return false;stamp=now;running=true;return true;}
    bool lap(uint64_t now){const auto cur=ms(now);if(!running||cur<=mark)return false;
      laps[2]=laps[1];laps[1]=laps[0];laps[0]=cur-mark;mark=cur;number=std::min(999999u,number+1);used=std::min(3u,used+1);return true;}
};
static std::wstring two(unsigned n){return (n<10?L"0":L"")+std::to_wstring(n);}
static std::wstring clock(uint64_t ms,bool fractions=false){
    unsigned sec=unsigned(ms/1000);std::wstring s=sec>=3600?std::to_wstring(sec/3600)+L":"+two(sec/60%60):two(sec/60);
    s+=L":"+two(sec%60);if(fractions)s+=L","+two(unsigned(ms/10%100));return s;
}
static constexpr unsigned maxTally=9999;
struct Count {unsigned n=0; int fresh(int delta)const{return std::clamp(int(n)+delta,0,int(maxTally));}};
struct Pt{float x,y;};
struct Figure{const wchar_t* name;std::array<Pt,5> point;};
static constexpr Figure figures[]={
 {L"Ласточка",{{{.03f,.27f},{.32f,.43f},{.49f,.88f},{.69f,.34f},{.97f,.18f}}}},
 {L"Бумажный змей",{{{.38f,.06f},{.69f,.29f},{.52f,.59f},{.21f,.31f},{.78f,.94f}}}},
 {L"Парус",{{{.06f,.78f},{.82f,.78f},{.46f,.08f},{.46f,.59f},{.16f,.59f}}}},
 {L"Хребет",{{{.03f,.81f},{.31f,.30f},{.48f,.65f},{.70f,.10f},{.97f,.71f}}}},
 {L"Лисёнок",{{{.09f,.12f},{.27f,.52f},{.50f,.86f},{.75f,.49f},{.91f,.11f}}}},
 {L"Перо",{{{.13f,.89f},{.47f,.62f},{.75f,.32f},{.83f,.05f},{.40f,.38f}}}}
};
struct Sky {
    unsigned level=0,lit=0;
    int packed()const{return int(level*8+lit);}
    static Sky from(int v){return v>=0&&unsigned(v)/8<std::size(figures)&&v%8<=5?Sky{unsigned(v)/8,unsigned(v)%8}:Sky{};}
    bool advance(unsigned pick){if(lit==5&&pick==6){level=(level+1)%std::size(figures);lit=0;return true;}
      if(pick!=lit||lit==5)return false;++lit;return true;}
    Pt node(float w,unsigned i)const{auto p=figures[level].point[i];const float span=std::clamp(w-36.f,28.f,340.f);
      return {(w-span)*.5f+p.x*span,43.f+p.y*60.f};}
};
struct Frame{float scale,width,extra;};
static Frame frame(float width){float sc=std::clamp(width/152.f,.01f,1.f);return {sc,width/sc,152.f/sc-152.f};}
static int hit(Deck::Kind k,float w,float x,float y,const Sky& s){
    if(!(w>0 && x>=0 && x<w && y>=0 && y<152))return -1;
    const auto f=frame(w);x/=f.scale;y/=f.scale;w=f.width;
    if(k==Deck::Kind::stopwatch||k==Deck::Kind::tally){y-=f.extra;if(y<102.f||y>=145.f)return -1;
      return x<9.f||x>=w-9.f||std::abs(x-w*.5f)<1.5f?-1:x<w*.5f?0:1;}
    if(k==Deck::Kind::constellation){
      if(s.lit==5)return y-f.extra>=110.f&&y-f.extra<145.f&&x>=10.f&&x<w-10.f?6:-1;
      // Only the next halo is interactive: a near miss never destroys progress.
      y-=f.extra*.45f;const auto p=s.node(w,s.lit);return (x-p.x)*(x-p.x)+(y-p.y)*(y-p.y)<=14.f*14.f?int(s.lit):-1;}
    return -1;
}
static Watch watch;static Count tally;static Sky nightMap;
static constexpr wchar_t countKey[]=L"Cards201.Tally",starKey[]=L"Cards201.Stars";
static void load(){const int n=Wh_GetIntValue(countKey,0);tally.n=n>=0&&n<=int(maxTally)?unsigned(n):0;
    nightMap=Sky::from(Wh_GetIntValue(starKey,0));watch={};}
enum class Result{none,changed,couldNotSave};
static Result perform(Deck::Kind k,int action,uint64_t now){
    if(k==Deck::Kind::stopwatch){
       if(action==0)return watch.toggle(now)?Result::changed:Result::none;
       if(action==1&&watch.running)return watch.lap(now)?Result::changed:Result::none;
       if((action==1||action==7)&&!watch.running&&(watch.base||watch.used)){watch={};return Result::changed;}
    }else if(k==Deck::Kind::tally){
       int n=action==7?0:action==0?tally.fresh(-1):action==1?tally.fresh(1):int(tally.n);
       if(n==int(tally.n))return Result::none;if(!Wh_SetIntValue(countKey,n))return Result::couldNotSave;tally.n=unsigned(n);return Result::changed;
    }else if(k==Deck::Kind::constellation){
       Sky copy=nightMap;if(action==7){if(!copy.lit)return Result::none;copy.lit=0;}
       else if(!copy.advance(unsigned(action)))return Result::none;
       if(!Wh_SetIntValue(starKey,copy.packed()))return Result::couldNotSave;nightMap=copy;return Result::changed;
    }return Result::none;
}
} // namespace DeskTrio201

struct CardText {std::wstring title,value,detail;int progress=-1;};
static std::wstring gib(uint64_t bytes,bool precise){
    const long double g=static_cast<long double>(bytes)/(1024.L*1024.L*1024.L);
    if(bytes && g<.1L && precise)return L"<0,1 ГиБ";
    if(bytes && g<1.L && !precise)return L"<1 ГиБ";
    if(precise){
        auto n=uint64_t(lroundl(g*10));
        return std::to_wstring(n/10)+L","+std::to_wstring(n%10)+L" ГиБ";
    }
    return std::to_wstring(uint64_t(lroundl(g)))+L" ГиБ";
}
static int blockValue18(int n){
    const auto& d=Extra::values;
    switch(n){
        case 0:return d.memory;case 1:return d.disk;case 2:return d.cpu;case 3:return d.volume;
#ifdef MDW17_CONTEXT
        case 6:return Context17::gpuHotspot18();
#endif
        case 7:return WidgetSensors::battery();default:return -1;
    }
}
// Only active chart sources leave samples: a five-second, in-memory ring, no
// new IPC, file access or sensor calls. Gaps remain missing, never fabricated.
struct Trail18 {
    static constexpr unsigned limit=30;
    std::array<int,limit> data{};unsigned next=0,count=0;
    void append(int v){data[next]=v;next=(next+1)%limit;count=std::min(count+1,limit);}
    int at(unsigned i)const{return i<count?data[(next+limit-count+i)%limit]:-1;}
};
static std::array<Trail18,Model17::sources.size()> trails18;
static ULONGLONG sampleDue18=0;
static bool sampleBlocks18(ULONGLONG now,const Model17::Board& b){
    unsigned used=0;for(unsigned i=0;i<3;i++)if(Deck::has(b.mask,Kind(unsigned(Kind::custom1)+i))&&b.recipes[i].chart>=0)
        used|=1u<<b.recipes[i].chart;
    for(unsigned i=0;i<trails18.size();++i)if(!(used&(1u<<i)))trails18[i]={};
    if(!used){sampleDue18=0;return false;}
    if(now<sampleDue18)return false;
    const unsigned missed=sampleDue18?unsigned(std::min<ULONGLONG>((now-sampleDue18)/5000,Trail18::limit)):0;
    sampleDue18=now+5000;
    for(unsigned i=0;i<trails18.size();++i)if(used&(1u<<i)){
       if(missed==Trail18::limit)trails18[i]={};else for(unsigned j=0;j<missed;++j)trails18[i].append(-1);
       trails18[i].append(blockValue18(int(i)));
    }
    return true;
}
static CardText cardText(Kind k,const SYSTEMTIME& time){
    const auto& d=Extra::values;
    CardText out{Deck::name(k),L"—",L"Нет данных"};
    auto pct=[&](int n,const std::wstring& details){
        if(n<0||n>100)return;
        out.value=std::to_wstring(n)+L" %";out.detail=details;out.progress=n;
    };
    if(DeskTrio201::ours(k)){
        using namespace DeskTrio201;
        if(k==Kind::stopwatch){out.value=clock(watch.ms(GetTickCount64()));out.detail=watch.running?L"Идёт отсчёт":L"На паузе";}
        else if(k==Kind::tally){out.value=std::to_wstring(tally.n);out.detail=L"Прибавить или вычесть один";}
        else{out.value=figures[nightMap.level].name;out.detail=std::to_wstring(nightMap.lit)+L" из 5";}
        return out;
    }
    if(k==Kind::reminders){out.value=L"4 строки";out.detail=L"Локальные условия";return out;}
    if(k==Kind::quietInbox){out.value=L"Центр Windows";out.detail=L"Без чтения уведомлений";return out;}
    if(k==Kind::playground){out.value=L"Круг · треугольник · квадрат";out.detail=L"Возьмите и бросьте фигуру";return out;}
    if(k==Kind::pins){out.value=L"Закреплённые страницы";out.detail=L"Microsoft Edge";return out;}
    if(Deck::isPano201(k)){out.value=Panorama180::names[Panorama180::players[Deck::panoIndex201(k)].settings.scene];out.detail=L"Живая панорама";return out;}
    const auto now=WidgetSensors::epoch();
#ifdef MDW17_DELIGHT
    if(k==Kind::tasks||k==Kind::event||k==Kind::daylight||Deck::isGradient19(k)){auto face=k==Kind::tasks?LocalDelight17::Face::tasks:k==Kind::event?LocalDelight17::Face::event:k==Kind::daylight?LocalDelight17::Face::daylight:LocalDelight17::Face::gradient;
      out.value=LocalDelight17::summary(face,time,now,Deck::gradientIndex19(k));out.detail=L"";return out;}
#endif
    #ifdef MDW17_CONTEXT
    if(k==Kind::codex||k==Kind::guardian||k==Kind::media){out.value=Context17::summary(k==Kind::codex?Context17::Codex:k==Kind::guardian?Context17::Guardian:Context17::Media);out.detail=L"";return out;}
#endif
    if(k==Kind::notes){out.value=Model17::note.empty()?L"Написать заметку":Model17::note.substr(0,100);out.detail=L"Личная заметка";return out;}
    if(k==Kind::timer){const auto& timer=Model17::timer;out.value=Model17::clockText(timer.left(now));out.detail=timer.end?(timer.left(now)?L"Идёт отсчёт":L"Время вышло"):L"На паузе";return out;}
    if(Model17::custom(k)){const auto& r=Model17::board.recipes[unsigned(k)-unsigned(Kind::custom1)];
      out.title=r.name;out.value=cardText(Model17::sources[r.a],time).value;out.detail=cardText(Model17::sources[r.b],time).value;return out;}
    switch(k){
        case Kind::clock:{
            wchar_t clock[16]{};swprintf_s(clock,L"%02u:%02u",unsigned(time.wHour),unsigned(time.wMinute));
            out.value=clock;out.detail.clear();break;
        }
        case Kind::calendar:{
            wchar_t month[80]{};
            GetDateFormatEx(L"ru-RU",0,&time,L"MMMM",month,80,nullptr);
            if(*month)CharUpperBuffW(month,1);
            out.value=std::to_wstring(unsigned(time.wDay));out.detail=month;break;
        }
        case Kind::keyboard:{
            int p=WidgetSensors::battery();pct(p,L"Type 84 · 2,4 ГГц");
            if(p<0&&WidgetSensors::noBattery)out.detail=L"Опрос выключен";
            break;
        }
        case Kind::weather:{
            const auto wx=WidgetSensors::weather();out.title=WidgetSensors::city();
            if(wx.stamp&&std::isfinite(wx.temp)&&wx.temp>=-100.&&wx.temp<=70.){out.value=degrees(int(lround(wx.temp)));out.detail=WidgetSensors::condition(wx);}
            else if(WidgetSensors::noWeather)out.detail=L"Запросы отключены";
            break;
        }
        case Kind::memory:pct(d.memory,gib(d.ramUsed,true)+L" из "+gib(d.ramTotal,true));break;
        case Kind::storage:
            if(d.drive){out.title+=L" · ";out.title+=d.drive;out.title+=L":";}
            pct(d.disk,gib(d.diskFree,false)+L" свободно");break;
        case Kind::volume:
            pct(d.volume,d.muted?L"Звук выключен":L"Устройство вывода");
            if(d.muted && d.volume>=0){out.value=L"Выкл.";out.progress=-1;}
            break;
        case Kind::language:
            if(d.lang[0]){
                out.value=d.lang;
                wchar_t locale[96]{};
                if(d.langLocale[0]&&GetLocaleInfoEx(d.langLocale,LOCALE_SLOCALIZEDLANGUAGENAME,locale,int(std::size(locale)))>1)
                    out.detail=locale;
                else out.detail=L"Активная раскладка";
            }break;
        case Kind::cpu:
            pct(d.cpu,L"Общая загрузка");
            if(d.cpu<0)out.detail=d.cpuSeed?L"Измерение…":L"Нет замера";
            break;
        default:break;
    }
    return out;
}
// Coordinates are in units of card height, never graphic-stretched in X.
// The calendar grows across the *real* width; day labels use the number of
// visible week rows and weekend highlights stay compact on panoramic cards.
struct MonthGrid19{float left,cell,top,row,num,dayName;int rows;};
static MonthGrid19 monthGrid19(float width,int start,int last,bool annotated=false){
    const int rows=std::clamp((start+last+6)/7,4,6);
    const float left=std::clamp(width*.057f,2.f,15.f),cell=(width-2*left)/7.f;
    const float top=ui.hc?47.f:40.f,row=((annotated?127.f:ui.hc?145.f:143.f)-top)/rows;
    const float num=std::min({(width>176.f?16.f:13.f),row*.77f,cell*.66f});
    return {left,cell,top,row,num,std::clamp(cell*.50f,3.8f,12.f),rows};
}
static int calendarHit201(const SYSTEMTIME& t,float w,float x,float y){
    const int first=Deck::calendarOffset(t.wDay,t.wDayOfWeek),last=int(Deck::monthDays(t.wYear,t.wMonth));if(first<0||!last||w<10)return 0;
    const auto* focus=Dates201::monthLabel(Dates201::marks,Dates201::key(t.wYear,t.wMonth,t.wDay));
    if(focus&&y>=129.f&&y<149.f&&x>=0.f&&x<w)return int(focus->day%100);
    auto q=monthGrid19(w,first,last,focus!=nullptr);
    if(x<q.left||x>=w-q.left||y<q.top||y>=q.top+q.rows*q.row)return 0;
    int d=int((y-q.top)/q.row)*7+int((x-q.left)/q.cell)-first+1;return d>=1&&d<=last?d:0;
}
static void calendarCard(Graphics& g,PaintHealth& health,const SYSTEMTIME& t,const CardText& card,Color foreground,Color muted,float width,const Model17::Board* draft){
    static constexpr const wchar_t* days[]={L"Пн",L"Вт",L"Ср",L"Чт",L"Пт",L"Сб",L"Вс"};
    const auto paper=ui.hc?systemInk(COLOR_WINDOW):Color(255,255,255,255);
    if(!ui.hc){
        using namespace Design205;
        const int offset=Deck::calendarOffset(t.wDay,t.wDayOfWeek),count=int(Deck::monthDays(t.wYear,t.wMonth));
        if(offset<0||!count)return;
        const auto dayKey=Dates201::key(t.wYear,t.wMonth,t.wDay);
        auto* mark=Dates201::monthLabel(Dates201::marks,dayKey);
        const auto a=monthGrid19(width,offset,count,mark!=nullptr);
        const Color fg=ink(light71),quiet=sub(light71),rose(light71?0xffbd2334u:0xffff9397u),active=MetricInk19::tone?MetricInk19::bar(!light71):Color(light71?0xffda273bu:0xffff6266u);
        const auto& owner=draft?*draft:Model17::board;
        const auto fmt=Model17::shape(owner.widths[unsigned(Model17::slot202(owner,Kind::calendar))]);
        const float unit=fmt.rows>=2?152.f/(164*fmt.rows-12):1.f;
        const float fs=std::min({a.row*.68f,a.cell*.66f,std::max(7.25f,16*unit)});
        const float pad=a.left+a.cell*.22f;
        const float year=std::min(width*.30f,48.f);
        text(g,card.detail,pad,16,width-2*pad-year,std::min({14.f,width*.093f,std::max(8.f,22*unit)}),fg,600);
        text(g,std::to_wstring(t.wYear),width-pad-year,16,year,std::min({11.f,width*.075f,17*unit}),quiet,500,2);
        for(int i=0;i<7;i++){
            const float x=a.left+i*a.cell;
            text(g,days[i],x,32.5f,a.cell,std::min({10.f,a.cell*.51f,std::max(5.8f,13*unit)}),i>=5?rose:quiet,600,1);
        }
        for(int i=1;i<=count;++i){
            int pos=i+offset-1,col=pos%7;const float x=a.left+col*a.cell,y=a.top+(pos/7+.5f)*a.row;
            const bool today=i==t.wDay,tagged=Dates201::find(Dates201::marks,dayKey-t.wDay+i)!=nullptr;
            const float radius=std::min(a.cell,a.row)*.493f;
            Color font=col>=5?rose:fg;
            if(today){dot(g,x+a.cell*.5f,y,radius,active);font=Color(CardAppearance18::textRGB204(0xffffffu,
                  CardPixels161::luminance(CardPixels161::linearRGB(),active.GetValue()))|0xff000000u);}
            CardAppearance18::FixedInk204 fixed(today||col>=5);
            text(g,std::to_wstring(i),x,y-(tagged?.7f:0),a.cell,today?std::min(fs,radius*1.08f):fs,font,today?600:500,1,a.row);
            if(tagged)dot(g,x+a.cell*.5f,y+radius*.78f,std::min(1.25f,radius*.14f),today?font:active);
        }
        if(mark){dot(g,pad+2,138,1.9f,active);
            text(g,std::to_wstring(mark->day%100)+L" · "+mark->text,pad+9,138,width-2*pad-9,
                 std::min({11.f,width*.074f,std::max(6.5f,14*unit)}),fg,500);}
        return;
    }
    const auto red=ui.hc?systemInk(COLOR_HIGHLIGHT):Color(255,181,31,52);
    const auto onRed=ui.hc?systemInk(COLOR_HIGHLIGHTTEXT):paper;
    if(ui.hc){SolidBrush header(red);g.FillRectangle(&header,RectF(0,0,width,31));}
    {CardAppearance18::FixedInk204 preserve;label(g,health,card.detail,{8,1,width-16,29},std::clamp(width*.118f,6.f,19.f),ui.hc?onRed:paper,true,true);}
    const int first=Deck::calendarOffset(t.wDay,t.wDayOfWeek),last=int(Deck::monthDays(t.wYear,t.wMonth));
    if(first<0||last<=0){label(g,health,L"Нет даты",{8,57,width-16,35},16,muted,false,true);return;}
    // The thin month line stays in the red heading, never under a day number.
    const float monthInset=std::min(width*.26f,24.f);
    MetricShapes19::shortEdge202(g,monthInset,width-monthInset,28.5f,float(t.wDay)/float(last),onRed,ui.hc);
    const auto todayKey=Dates201::key(t.wYear,t.wMonth,t.wDay);
    const auto* caption=Dates201::monthLabel(Dates201::marks,todayKey);auto q=monthGrid19(width,first,last,caption!=nullptr);
    const Color mark=ui.hc?systemInk(COLOR_WINDOWTEXT):MetricInk19::bar(false);
    for(int col=0;col<7;col++)
        label(g,health,days[col],{q.left+col*q.cell,30.5f,q.cell,16.3f},q.dayName,col<5?muted:(ui.hc?foreground:red),true,true);
    for(int day=1;day<=last;day++){
        const int idx=first+day-1,col=idx%7;
        const float x=q.left+col*q.cell,y=q.top+(idx/7)*q.row;
        const bool today=day==t.wDay,weekend=col>=5,tagged=Dates201::find(Dates201::marks,todayKey-t.wDay+day)!=nullptr;Color ink=foreground;
        if(weekend||today){
            auto back=(weekend||ui.hc)?red:foreground;ink=(weekend||ui.hc)?onRed:paper;
            float bw=std::min(q.cell-1.6f,q.row*1.72f),bh=q.row-1.45f;
            GraphicsPath tile;AddRoundRect(tile,x+(q.cell-bw)*.5f,y+.72f,bw,bh,std::min({bw*.38f,bh*.28f,6.f}));
            SolidBrush brush(back);g.FillPath(&brush,&tile);
            if(today&&weekend){Pen focus(ui.hc?foreground:Color(255,35,22,25),1.25f);g.DrawPath(&focus,&tile);}
        }
        {CardAppearance18::FixedInk204 preserve(weekend||today);
        label(g,health,std::to_wstring(day),{x,y-(tagged?1.2f:.45f),q.cell,q.row+.55f},tagged?std::min(q.num,q.row*.65f):q.num,ink,today||tagged,true);}
        if(tagged){
            // Short underline, separate from the date. Never replace weekend red or the current-day capsule.
            const float dx=std::min(q.cell*.18f,4.2f),yy=y+q.row-2.1f;Pen pen((weekend||today)?ink:mark,std::min(1.55f,q.row*.105f));
            pen.SetLineCap(LineCapRound,LineCapRound,DashCapRound);g.DrawLine(&pen,x+q.cell*.5f-dx,yy,x+q.cell*.5f+dx,yy);}
    }
    if(caption){const float inset=std::clamp(width*.052f,3.f,15.f),fs=std::clamp(width*.082f,4.5f,11.5f);
        const auto summary=std::to_wstring(caption->day%100)+L" · "+caption->text;
        SolidBrush spot(mark);float diameter=std::clamp(width*.027f,2.f,4.6f);g.FillEllipse(&spot,inset,138.f-diameter*.5f,diameter,diameter);
        label(g,health,summary,{inset+diameter+3,129.f,width-2*inset-diameter-3,18.f},fs,foreground,false,false);}
}
static Color accentInk(bool lightBackdrop){
    return ui.hc?systemInk(COLOR_WINDOWTEXT):MetricInk19::bar(!lightBackdrop);
}
static void glyph(Graphics& g,Kind key,float x,float y,Color ink){
    using M=WidgetIcons201::Mark;M mark;
    switch(key){
        case Kind::clock:mark=M::clock;break;
        case Kind::keyboard:mark=M::keyboard;break;
        case Kind::calendar:mark=M::calendar;break;
        case Kind::memory:mark=M::memory;break;
        case Kind::storage:mark=M::drive;break;
        case Kind::volume:mark=Extra::values.muted?M::muted:M::speaker;break;
        case Kind::language:mark=M::globe;break;
        case Kind::cpu:mark=M::cpu;break;
        default:return;
    }
    WidgetIcons201::draw(g,mark,x,y,16.f,ink);
}
static void metricCard(Graphics& g,PaintHealth& health,Kind kind,const CardText& card,Color fg,Color muted,bool lightBackdrop,float width=152.f){
    const bool wide=width>=210.f;
    const Color ink=accentInk(lightBackdrop);
    const std::wstring visibleTitle=kind==Kind::memory?L"Память":
        kind==Kind::storage&&Extra::values.drive?std::wstring(L"Диск ")+Extra::values.drive+L":":card.title;
    std::wstring detail=card.detail;
    if(kind==Kind::memory){
        constexpr std::wstring_view marker=L" ГиБ из ";
        if(const auto p=detail.find(marker);p!=std::wstring::npos)detail.replace(p,marker.size(),L" / ");
    }
    // Same reading order on all five sizes: name, value, capacity/status.
    // Wide shapes use a left information column and a right number, not a stretched glyph.
    const bool word=card.value.size()>5, quiet=kind==Kind::volume&&Extra::values.muted;
    const float digits=word?22.f:quiet?31.f:card.progress==100?35.f:41.f;
    glyph(g,kind,14,wide?26.f:13.f,WidgetIcons201::tint(ink,fg));
    if(wide){
        const float side=std::clamp(width*.43f,92.f,145.f),split=width-side;
        label(g,health,visibleTitle,{35,21,split-40,25},15.f,fg,true);
        label(g,health,detail,{14,49,split-19,32},width>=300?14.f:11.5f,muted);
        label(g,health,card.value,{split,21,side-11,64},digits+(width>=300?5.f:0.f),fg,true,true);
    }else{
        label(g,health,visibleTitle,{35,8,width-47,26},13.f,fg,true);
        label(g,health,card.value,{11,32,width-22,63},digits,fg,true);
        label(g,health,detail,{13,111,width-26,25},11.8f,muted);
    }
    if(card.progress>=0)MetricShapes19::draw(g,RectF(14,wide?105.f:98.f,width-28,wide?6.f:4.7f),card.progress,fg,ink,ui.hc);
}
struct ClockPose {float h,m,s;};
static ClockPose clockPose(const SYSTEMTIME& t,bool sweep){
    const float s=float(t.wSecond%60)+(sweep?std::min<unsigned>(999,t.wMilliseconds)*.001f:0.f);
    const float m=float(t.wMinute%60)+s/60.f;
    return {(float(t.wHour%12)+m/60.f)/12.f,m/60.f,s/60.f};
}
static unsigned clockDelay(const SYSTEMTIME& t){
    return 1000u-std::min<unsigned>(999,t.wMilliseconds);
}
static SYSTEMTIME clockSample172(bool precise){
    SYSTEMTIME t{};
    if(precise){
        FILETIME ft{};SYSTEMTIME utc{};
        GetSystemTimePreciseAsFileTime(&ft);
        if(FileTimeToSystemTime(&ft,&utc)&&SystemTimeToTzSpecificLocalTimeEx(nullptr,&utc,&t))
            return t;
    }
    GetLocalTime(&t);return t;
}
// No date or chrome: four anchors and a full minute track sit on true matte black.
// Analytic ray-to-rounded-square intersection. Equal minute angles are
// retained while the ticks come close to the broad edges, including corners.
static float squareDialRadius19(float x,float y){
    constexpr float extent=68.f,bend=21.f,flat=extent-bend;
    const float a=std::abs(x),b=std::abs(y),major=std::max(a,b),minor=std::min(a,b);
    if(major<.001f)return extent;
    const float edge=extent/major;
    if(minor*edge<=flat)return edge;
    const float p=flat*(a+b);
    return p+std::sqrt(std::max(0.f,p*p-2.f*flat*flat+bend*bend)); // unit direction
}
static void analogueClock(Graphics& g,PaintHealth& health,const SYSTEMTIME& t,Color fg,bool sweep,unsigned style=1){
    constexpr float tau=6.28318530718f,cx=76,cy=76;
    if(!ui.hc&&style==1){
        LinearGradientBrush dial(PointF(53,8),PointF(90,144),Color(0xff202530u),Color(0xff080b11u));
        Pen edge(Color(35,255,255,255),.8f);g.FillEllipse(&dial,8.f,8.f,136.f,136.f);g.DrawEllipse(&edge,7.5f,7.5f,137.f,137.f);
    }
    auto radial=[](float turn,float length){
        const float q=turn*tau;return PointF(cx+std::sin(q)*length,cy-std::cos(q)*length);
    };
    auto fade=[&](BYTE alpha){return ui.hc?fg:Color(alpha,fg.GetR(),fg.GetG(),fg.GetB());};
    Pen minute(fade(150),.95f),five(fade(247),1.7f);
    minute.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
    five.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
    for(int i=0;i<60;i++){
        const bool strong=i%5==0;
        if(style==2&&!strong)continue;
        float edge=64.f,inner=style==2?(i%15?54.f:49.f):(strong?57.f:61.f);
        five.SetWidth(style==2?(i%15?1.7f:2.9f):2.15f);
        if(style==3){
            const auto theta=tau*i/60.f;
            edge=squareDialRadius19(std::sin(theta),std::cos(theta));
            inner=edge-(strong?(i%15==0?13.f:21.5f):6.5f);
            minute.SetWidth(1.05f);minute.SetColor(fade(105));five.SetWidth(1.35f);five.SetColor(fade(255));
        }
        g.DrawLine(strong?&five:&minute,radial(i/60.f,inner),radial(i/60.f,edge));
    }
    if(style==1&&!ui.hc)for(int i=1;i<=12;++i){
        auto p=radial(float(i)/12,46);Design205::text(g,std::to_wstring(i),p.X-14,p.Y,28,14,fg,550,1);
    }
    const wchar_t* numbers[]={L"12",L"3",L"6",L"9"};
    for(int i=0;(style==3||(ui.hc&&style==1))&&i<4;i++){
        const auto p=radial(i*.25f,40.5f);
        if(style==3)label(g,health,numbers[i],{p.X-17,p.Y-15,34,30},22.f,fg,true,true);
        else label(g,health,numbers[i],{p.X-14,p.Y-11,28,21},16.5f,fg,true,true);
    }
    const auto pose=clockPose(t,sweep);
    Pen hour(fg,style==3?5.8f:style==2?2.8f:5.1f),mins(fg,style==3?4.f:style==2?1.8f:3.8f);
    const Color amber=ui.hc?fg:Color(255,255,159,46);
    Pen seconds(amber,style==3?1.05f:1.3f);
    hour.SetLineCap(LineCapRound,LineCapRound,DashCapRound);mins.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
    seconds.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
    auto tip=[&](float t,float inset,float flat){
        const auto theta=t*tau;
        return style==3?squareDialRadius19(std::sin(theta),std::cos(theta))-inset:flat;
    };
    g.DrawLine(&hour,radial(pose.h,-3.f),radial(pose.h,style==3?35.f:31.f));
    g.DrawLine(&mins,radial(pose.m,-3.2f),radial(pose.m,tip(pose.m,8.f,51.f)));
    g.DrawLine(&seconds,radial(pose.s,-11.f),radial(pose.s,tip(pose.s,1.f,60.f)));
    if(style==3){
        SolidBrush pivot(fg);g.FillEllipse(&pivot,cx-3.85f,cy-3.85f,7.7f,7.7f);
    }
    SolidBrush pin(amber);const float pinR=style==3?2.65f:2.15f;
    g.FillEllipse(&pin,cx-pinR,cy-pinR,2.f*pinR,2.f*pinR);
}
struct BatteryBox19{float x,y,w,h,tab,info;bool wide;};
static BatteryBox19 batteryBox19(float width){
    const bool wide=width>=194.f;
    const float w=wide?std::clamp(width*.34f,76.f,132.f):std::clamp(width*.60f,25.f,99.f);
    const float h=w*.415f,tab=std::clamp(h*.075f,1.35f,3.7f);
    return {wide?16.f:(width-(w+tab+1.6f))*.5f,wide?(152.f-h)*.51f:74.f-h*.5f,w,h,tab,
        wide?16.f+w+tab+16.f:0.f,wide};
}
static double batteryLuma19(Color c){
    const auto linear=[](unsigned d){const double x=d/255.;return x<=.04045?x/12.92:std::pow((x+.055)/1.055,2.4);};
    return .2126*linear(c.GetR())+.7152*linear(c.GetG())+.0722*linear(c.GetB());
}
static Color batteryTint19(Color raw,Color track,Color text){
    constexpr double target=5.6;const double textL=batteryLuma19(text);
    auto ok=[&](Color c){const double l=batteryLuma19(c);return (std::max(l,textL)+.05)>=(std::min(l,textL)+.05)*target;};
    if(ok(raw))return raw;
    float low=0.f,high=1.f;Color best=track;
    auto mix=[](unsigned a,unsigned b,float t){return BYTE(std::lround(float(a)+(float(b)-float(a))*t));};
    for(int i=0;i<8;i++){
        const float t=(low+high)*.5f;
        const Color mid(255,mix(track.GetR(),raw.GetR(),t),mix(track.GetG(),raw.GetG(),t),mix(track.GetB(),raw.GetB(),t));
        if(ok(mid)){best=mid;low=t;}else high=t;
    }
    return best;
}
static void chargeBattery19(Graphics& g,PaintHealth& health,Kind kind,const CardText& card,int battery,Color fg,Color muted,bool lightInkBackdrop,float width){
    const bool known=battery>=0&&battery<=100;
    const auto p=batteryBox19(width);const bool light=lightInkBackdrop;
    const Color track=ui.hc?systemInk(COLOR_WINDOW):light?Color(255,209,221,221):Color(255,43,53,60);
    const Color outline=ui.hc?systemInk(COLOR_WINDOWTEXT):light?Color(255,60,78,82):Color(255,192,209,211);
    const Color numeral=ui.hc?systemInk(COLOR_WINDOWTEXT):light?Color(255,17,36,37):Color(255,255,255,255);
    const Color fill=ui.hc?systemInk(COLOR_HIGHLIGHT):battery<=15?(light?Color(255,255,152,152):Color(255,149,44,55)):
        battery<=30?(light?Color(255,252,205,121):Color(255,134,85,19)):
        batteryTint19(MetricInk19::bar(!light),track,numeral);
    const float r=p.h*.25f,ins=std::clamp(p.h*.057f,.85f,2.4f);
    GraphicsPath body;AddRoundRect(body,p.x,p.y,p.w,p.h,r);SolidBrush trackInk(track);g.FillPath(&trackInk,&body);
    GraphicsPath inner;AddRoundRect(inner,p.x+ins,p.y+ins,p.w-ins*2,p.h-ins*2,std::max(.65f,r-ins));
    if(known&&battery){
        // Color bounded by the fixed interior, linear in measured percent.
        const auto st=g.Save();g.SetClip(&inner,CombineModeIntersect);SolidBrush juice(fill);
        g.FillRectangle(&juice,RectF(p.x+ins,p.y+ins,(p.w-ins*2)*MetricShapes19::fraction(battery),p.h-ins*2));g.Restore(st);
    }
    Pen rim(outline,std::clamp(p.h*.031f,.65f,1.45f));g.DrawPath(&rim,&body);
    GraphicsPath tip;AddRoundRect(tip,p.x+p.w+std::clamp(p.h*.039f,.55f,1.65f),p.y+p.h*.355f,p.tab,p.h*.29f,p.tab*.45f);
    SolidBrush metal(outline);g.FillPath(&metal,&tip);
    const std::wstring amount=known?std::to_wstring(battery)+L"%":std::wstring(L"—");
    if(ui.hc){
        // User-selected high-contrast highlight/window can have opposite
        // polarities. Give the numerals one untouched system-colored ground.
        const float tw=std::min(p.w-15.f,57.f);GraphicsPath quiet;
        AddRoundRect(quiet,p.x+(p.w-tw)*.5f,p.y+p.h*.24f,tw,p.h*.52f,4.f);g.FillPath(&trackInk,&quiet);
    }
    {CardAppearance18::FixedInk204 preserve;label(g,health,amount,{p.x+3,p.y+2,p.w-6,p.h-4},std::clamp(p.h*.53f,6.f,25.f),numeral,true,true);}
    if(!p.wide){
        if(width>=106.f){glyph(g,kind,14,14,accentInk(light));label(g,health,card.title,{35,9,width-44,25},13.f,fg,true);}
        else {glyph(g,kind,(width-16.f)*.5f,17.f,accentInk(light));label(g,health,card.title,{3,36,width-6,16},std::min(11.f,width*.095f),fg,true,true);}
        label(g,health,known?L"Type 84 · 2,4 ГГц":card.detail,{4,110,width-8,25},std::clamp(width*.080f,4.5f,12.f),muted,false,true);
    }else{
        const float span=width-p.info-10;glyph(g,kind,p.info,44.f,accentInk(light));
        label(g,health,card.title,{p.info+21,39,span-21,28},span>140?17.f:13.f,fg,true);
        label(g,health,known?L"Type 84 · 2,4 ГГц":card.detail,{p.info,75,span,33},span>145?14.f:11.5f,muted);
    }
}
enum class Sky16 {unknown,sun,few,broken,overcast,fog,drizzle,rain,snow,storm};
static constexpr Sky16 skyClass16(int c){
    switch(c){
        case 0:return Sky16::sun;
        case 1:return Sky16::few;
        case 2:return Sky16::broken;
        case 3:return Sky16::overcast;
        case 45:case 48:return Sky16::fog;
        case 51:case 53:case 55:case 56:case 57:return Sky16::drizzle;
        case 61:case 63:case 65:case 66:case 67:case 80:case 81:case 82:return Sky16::rain;
        case 71:case 73:case 75:case 77:case 85:case 86:return Sky16::snow;
        case 95:case 96:case 99:return Sky16::storm;
        default:return Sky16::unknown;
    }
}
// East is right. The API reports where the wind comes FROM, not where precipitation travels TO.
static float windLean16(const WidgetSensors::Weather& w){
    if(!(w.windMs>=0&&w.windMs<=125&&w.windFrom>=0&&w.windFrom<=360))return 0;
    return -std::sin(float(w.windFrom)*.01745329252f)*std::min(.82f,float(w.windMs)*.047f);
}
// Procedural Sky 1.6.1. No image, capture, sensor, or network dependencies.
// These helpers produce only a weather illustration: not a photo or local sky reconstruction.
namespace PhotoWeather161 {
struct RGBf {float r,g,b;};
constexpr RGBf rgb(int r,int g,int b){return {r/255.f,g/255.f,b/255.f};}
static constexpr float mix(float a,float b,float t){return a+(b-a)*t;}
static constexpr float clamp(float a){return std::clamp(a,0.f,1.f);}
static constexpr float ss(float a,float b,float x){const float t=clamp((x-a)/(b-a));return t*t*(3-2*t);}
static constexpr RGBf mix(RGBf a,RGBf b,float t){return {mix(a.r,b.r,t),mix(a.g,b.g,t),mix(a.b,b.b,t)};}
static uint32_t bits(uint32_t x){
    x^=x>>16; x*=0x7feb352du; x^=x>>15; x*=0x846ca68bu;return x^(x>>16);
}
static float unit(uint32_t x){return float(bits(x)>>8)*(1.f/16777216.f);}
static float noise(float x,float y,float z){
    const int ix=int(floorf(x)),iy=int(floorf(y)),iz=int(floorf(z));
    const auto smooth=[](float d){return d*d*(3-2*d);};
    const float u=smooth(x-ix),v=smooth(y-iy),w=smooth(z-iz);
    constexpr uint32_t dx=0x9e3779b9u,dy=0x632be5abu,dz=0x85157af5u;
    const uint32_t s=uint32_t(ix)*dx+uint32_t(iy)*dy+uint32_t(iz)*dz;
    const auto plane=[&](uint32_t q){
        return mix(mix(unit(q),unit(q+dx),u),mix(unit(q+dy),unit(q+dy+dx),u),v);
    };
    return mix(plane(s),plane(s+dz),w);
}
static float clouds(float x,float y,float z){
    const float a=noise(x,y,z),b=noise(x*2.08f+13.2f,y*2.08f+21.f,z*2.08f+3.f);
    const float c=noise(x*4.29f+1.5f,y*4.29f+17.1f,z*4.29f+9.f);
    const float d=noise(x*9.41f+5.1f,y*9.41f+12.1f,z*9.41f+14.f);
    return a*.54f+b*.26f+c*.13f+d*.07f;
}
static float ellipse(float x,float y,float cx,float cy,float rx,float ry){
    const float X=(x-cx)/rx,Y=(y-cy)/ry;return X*X+Y*Y;
}
struct Layer {float cover,height,spread,stretch,opacity;};
struct Pose {int code=-1;bool day=false;int wind=0;bool operator==(const Pose&)const=default;};
static Pose makePose(const WidgetSensors::Weather& wx){
    if(!wx.stamp)return {};
    const auto sky=skyClass16(wx.code);
    if(sky==Sky16::unknown)return {};
    const bool precipitation=sky==Sky16::rain||sky==Sky16::drizzle||sky==Sky16::snow||sky==Sky16::storm;
    return {wx.code,wx.day,precipitation?int(lroundf(windLean16(wx)*24.f)):0};
}
static Layer layer(Sky16 s){
    switch(s){
        case Sky16::sun:return {.13f,.64f,.30f,.39f,.66f};
        case Sky16::few:return {.46f,.48f,.44f,.98f,.97f};
        case Sky16::broken:return {.58f,.40f,.60f,.87f,.95f};
        case Sky16::overcast:return {.71f,.38f,.76f,.63f,.91f};
        case Sky16::fog:return {.30f,.48f,.48f,.49f,.65f};
        case Sky16::drizzle:return {.60f,.35f,.57f,.66f,.92f};
        case Sky16::rain:return {.67f,.33f,.76f,.83f,.96f};
        case Sky16::snow:return {.65f,.35f,.64f,.67f,.91f};
        case Sky16::storm:return {.71f,.33f,.72f,.98f,.99f};
        default:return {};
    }
}
static float cloudDensity(float u,float v,float z,Layer a,Sky16 sky){
    const float y=v-a.height;
    const bool puffy=sky==Sky16::few||sky==Sky16::broken;
    const bool low=sky==Sky16::fog||sky==Sky16::drizzle||sky==Sky16::snow;
    const auto adjust=sky==Sky16::storm?.09f:sky==Sky16::rain?.041f:low?-.057f:0.f;
    const float noiseSeed=sky==Sky16::overcast?13.5f:sky==Sky16::rain?9.8f:sky==Sky16::snow?5.7f:sky==Sky16::storm?2.16f:0.f;
    const float ex=std::min({
        ellipse(u,v,.83f+adjust,a.height,.13f+.33f*a.spread,a.stretch*.21f+.039f),
        ellipse(u,v,.71f-adjust,a.height+.065f,.10f+.28f*a.spread,a.stretch*.13f+.029f),
        ellipse(u,v,.94f+adjust,a.height+.053f,.12f+.25f*a.spread,a.stretch*.16f+.033f)});
    const float envelope=ss(1.42f,.07f,ex);
    const float ySheet=y+.07f*noise(u*6.f,1.f+noiseSeed,z);
    const float sheet=ss(-.30f,.08f,ySheet)*ss(.31f,.04f,ySheet);
    const float broad=sky==Sky16::overcast?1.f:sky==Sky16::storm?.87f:low?.68f:.78f;
    const float bulk=puffy||sky==Sky16::sun?envelope:std::max(envelope,sheet*broad);
    if(bulk<.014f)return 0;
    const float threadX=6.9f*u+1.5f*z,threadY=(2.7f+1.7f/(a.stretch+.2f))*v+z*.52f;
    const float f=clouds(threadX+noiseSeed,threadY,5.1f*z+5.7f);
    const float threshold=.64f-.38f*a.cover+.33f*(1.f-bulk);
    const float edge=ss(.0f,.20f,f-threshold);
    return edge*ss(0,.15f,z)*ss(1,.70f,z);
}
static RGBf paintClouds(RGBf color,float u,float v,Layer a,Sky16 sky,bool day){
    if(sky==Sky16::unknown||u<.21f)return color;
    const bool calm=sky==Sky16::sun||sky==Sky16::few||sky==Sky16::broken;
    const bool snow=sky==Sky16::snow,fog=sky==Sky16::fog,storm=sky==Sky16::storm;
    const RGBf rim=day?(calm?rgb(255,244,233):snow?rgb(224,231,236):fog?rgb(197,218,221):storm?rgb(140,145,176):rgb(186,199,210)):
                       (calm?rgb(161,187,218):snow?rgb(156,174,195):storm?rgb(135,134,176):rgb(133,150,179));
    const RGBf shade=day?(calm?rgb(119,149,175):snow?rgb(113,131,150):fog?rgb(115,142,152):storm?rgb(47,54,74):rgb(89,107,128)):
                         (calm?rgb(58,74,103):snow?rgb(75,93,123):storm?rgb(33,39,62):rgb(57,72,97));
    RGBf collected{};float trans=1.f;
    // Front-to-back coarse ray march. The density derivative toward the top
    // right approximates directional scattering, and the horizon scatters blue.
    for(int i=0;i<9;i++){
        const float z=(float(i)+.5f)/9.f;
        const float d=cloudDensity(u,v,z,a,sky);if(d<.003f)continue;
        const float nearby=cloudDensity(u+.021f,v-.049f,z-.041f,a,sky);
        const float shadeDepth=clamp(d*.89f+nearby*.49f);
        const float lit=clamp(.17f+(d-nearby)*1.46f+.58f*(1.f-shadeDepth)+(.31f-v)*.68f);
        const float blend=clamp(d*.36f*trans);
        const RGBf tint=mix(shade,rim,lit);
        collected.r+=tint.r*blend;collected.g+=tint.g*blend;collected.b+=tint.b*blend;
        trans-=blend;
        if(trans<.06f)break;
    }
    const float lane=ss(.31f,.87f,u)*a.opacity;
    return mix(color,{color.r*trans+collected.r,color.g*trans+collected.g,color.b*trans+collected.b},lane);
}
static void marks(std::vector<uint32_t>& out,int W,int H,Pose p,Sky16 sky);
static RGBf skyTone(float u,float v,Pose p,Sky16 s){
    RGBf top=rgb(33,44,58),horizon=rgb(65,82,94),base=rgb(21,32,46);
    const bool sunny=s==Sky16::sun||s==Sky16::few||s==Sky16::broken;
    const bool wet=s==Sky16::rain||s==Sky16::drizzle||s==Sky16::storm;
    if(s!=Sky16::unknown){
        if(!p.day){
            top=rgb(sunny?11:20,sunny?28:31,sunny?68:63);
            horizon=s==Sky16::fog?rgb(86,106,131):s==Sky16::storm?rgb(70,67,109):rgb(61,90,132);
            base=rgb(25,36,60);
        }else if(sunny){top=rgb(15,77,153);horizon=rgb(83,166,208);base=rgb(22,57,98);}
        else if(s==Sky16::fog){top=rgb(73,98,115);horizon=rgb(174,209,204);base=rgb(54,73,83);}
        else if(s==Sky16::snow){top=rgb(64,97,128);horizon=rgb(136,170,192);base=rgb(47,71,91);}
        else if(s==Sky16::storm){top=rgb(39,44,68);horizon=rgb(110,129,148);base=rgb(34,43,65);}
        else if(wet){top=rgb(41,63,94);horizon=rgb(102,136,157);base=rgb(30,53,79);}
        else{top=rgb(51,74,108);horizon=rgb(114,143,172);base=rgb(35,57,85);}
    }
    RGBf c=mix(top,horizon,ss(0,.71f,v)*.91f);
    c=mix(c,base,ss(.68f,1,v)*.94f);
    if(s==Sky16::unknown)return c;
    const float island=ss(.31f,.77f,u),warm=1.f-ss(.03f,.54f,sqrtf(ellipse(u,v,.87f,.46f,1.3f,1.f)));
    if(sunny)c=mix(c,p.day?rgb(171,215,220):rgb(97,134,196),island*warm*(p.day?.12f:.14f));
    if(p.day&&sunny){
        const float sx=(u-.827f)*1.86f,sy=v-.287f,dist=sqrtf(sx*sx+sy*sy);
        const float halo=.23f*expf(-dist*dist*24.f)+.35f*expf(-dist*dist*200.f);
        const float disc=1.f-ss(.042f,.048f,dist), core=1.f-ss(.015f,.046f,dist);
        c=mix(c,rgb(253,226,180),halo);c=mix(c,mix(rgb(255,239,200),rgb(255,255,248),core),disc);
    }
    // A soft violet lower atmosphere at night; actual luminous disc is appended
    // before cloud transmittance so clouds can cover it naturally.
    if(!p.day&&sunny){
        const float dx=(u-.827f)*1.86f,dy=v-.28f,q=dx*dx+dy*dy;
        const float r=.095f;
        c=mix(c,rgb(150,174,219),.14f*expf(-q*85.f));
        if(q<r*r){
            const float edge=1.f-ss(r*.972f,r,sqrtf(q));
            const float lit=ss(-.024f,-.004f,dx+dy*.48f+q*7.2f-.015f);
            const float grain=clouds(dx*61.f+4,dy*61.f+9,13.f);
            const float maria=ss(.26f,.64f,clouds(dx*21.f+3,dy*21.f+1,19.f));
            const auto ink=mix(rgb(144,154,166),rgb(248,246,233),clamp(.65f+(grain-.48f)*.7f-.37f*maria));
            c=mix(c,mix(rgb(30,44,74),ink,lit),edge);
        }
    }
    const float fine=noise(u*157.f+.8f,v*119.f+7,2.4f);
    const float grain=(fine-.5f)*.011f;
    return {c.r+grain,c.g+grain,c.b+grain};
}
static uint32_t pack(RGBf c){
    const auto b=[](float v){return uint32_t(clamp(v)*255.f+.5f);};
    return 0xff000000u|(b(c.r)<<16)|(b(c.g)<<8)|b(c.b);
}
// The wide forecast reserves the open valley for the sky, with the two
// text lanes shaded independently. Evaluated only on a weather-cache miss.
static RGBf valley205(float u,float v,float aspect,Pose p,Sky16 sky,RGBf original){
    const float x=(u-.424f)*aspect,dist=fabsf(x);
    const bool clear=sky==Sky16::sun||sky==Sky16::few||sky==Sky16::broken;
    const auto dusk=rgb(31,50,91);
    RGBf c=original;
    if(clear){
        float r=hypotf(x,v-.408f);
        const auto top=p.day?rgb(67,100,163):rgb(19,34,72);
        const auto base=p.day?rgb(248,168,173):rgb(97,117,185);
        c=mix(top,base,ss(0,.70f,v));
        const float vapor=clouds(x*2+8,v*32,7.1f);
        c=mix(c,rgb(238,222,230),ss(.42f,.89f,vapor)*(p.day?.21f:.09f));
        auto sun=p.day?rgb(255,247,211):rgb(216,233,255);
        c=mix(c,p.day?rgb(255,211,149):rgb(140,167,229),.92f*(1-ss(.01f,.55f,r)));
        c=mix(c,sun,.46f*(1-ss(.07f,.23f,r)));
        c=mix(c,sun,1-ss(.075f,.081f,r));
    }
    const float crag=.044f*(noise(x*32,4,0)-.5f)+.024f*(noise(x*75,6,0)-.5f)+.012f*(noise(x*164,8,0)-.5f);
    const float peak=.66f-std::min(.29f,dist*.57f)+.036f*sinf(x*14)+.018f*sinf(x*32)+.75f*crag;
    const float depth=v-peak;
    if(depth>0){
        auto mountain=mix(rgb(98,105,159),rgb(222,157,183),ss(.01f,.34f,depth));
        const float snow=ss(.14f,0.f,depth)*ss(.33f,.71f,noise(39*x+depth*18,depth*8,2));
        mountain=mix(mountain,rgb(255,223,203),snow);
        c=mix(c,mountain,clear&&p.day?1.f:.61f);
    }
    for(int band=0;band<3;band++){
        float y=.80f+.116f*band-dist*.36f+.038f*sinf(9*x+band)+crag*.33f;
        const float scale=34.f-7*band,cell=floorf(x*scale);
        const float tree=(.03f+unit(unsigned(int(cell)+2000)+band*113)*.14f)*(.45f+.4f*band);
        const float z=(y-v)/tree;
        const bool fir=z>0&&z<1&&fabsf(x*scale-cell-.5f)<(.25f+.09f*sinf(z*42))*(1-z);
        if(v>=y||fir)c=mix(band==0?rgb(100,109,160):band==1?rgb(56,73,118):rgb(25,46,83),
            rgb(239,177,193),std::max(0.f,.67f-.29f*band)*(1-ss(.04f,.59f,dist)));
    }
    if(!p.day)c=mix(c,rgb(8,19,51),.31f);
    const float veil=std::max(1-ss(.292f,.404f,u),ss(.46f,.595f,u));
    return mix(c,dusk,.82f*veil);
}
static void render(std::vector<uint32_t>& out,int W,int H,Pose p){
    out.assign(size_t(W)*H,0xff152337u);
    const Sky16 s=skyClass16(p.code);
    const float worldScale=float(W)/(1.86f*H);
    const Layer a=layer(s);
    for(int y=0;y<H;y++)for(int x=0;x<W;x++){
        const float u=(x+.5f)/W,v=(y+.5f)/H;
        const float sceneU=.827f+(u-.827f)*worldScale;
        RGBf c=skyTone(sceneU,v,p,s);
        if(s!=Sky16::unknown){
            const float tu=sceneU;
            c=paintClouds(c,tu,v,a,s,p.day);
            if(s==Sky16::fog){
                const float f=clouds(sceneU*4.7f,v*11.8f,9.3f);
                const float sheets=ss(.25f,.74f,f)*ss(.30f,.46f,v)*ss(.92f,.62f,v);
                c=mix(c,p.day?rgb(194,218,217):rgb(138,166,181),sheets*.55f*ss(.24f,.89f,u));
            }
            const bool compact=W<H*1.35f;
            float relax=compact?ss(.65f,.91f,u):ss(.40f,.69f,u);
            // Keep the entire solar/lunar disk inside the clear scene, including
            // the square format; the broad text-lane rolloff must not shear its apparent silhouette.
            if(s==Sky16::sun||s==Sky16::few||s==Sky16::broken){
                const float dx=(u-.827f)*W/H,dy=v-.287f;
                relax=std::max(relax,1.f-ss(.125f,.28f,std::sqrt(dx*dx+dy*dy)));
            }
            const float calm=relax*(1.f-ss(.48f,compact?.76f:.704f,v));
            // Broad luminance rolloff, not a local patch: text on left and
            // hourly values below remain calm on every palette and size.
            const float strength=compact?.92f:.88f;
            const auto veil=mix(rgb(16,35,63),rgb(19,31,53),v);
            c=mix(c,veil,strength*(1.f-calm)*(.81f+.18f*ss(.56f,.87f,v)));
        }
        if(W>=H*2.88f&&s!=Sky16::unknown)c=valley205(u,v,float(W)/H,p,s,c);
        out[size_t(y)*W+x]=pack(c);
    }
    marks(out,W,H,p,s);
}
static void marks(std::vector<uint32_t>& buf,int W,int H,Pose p,Sky16 s){
    if(s==Sky16::unknown)return;
    const auto stamp=[&](float x,float y,float radius,RGBf rgb,float a){
        for(int Y=std::max(0,int(floorf(y-radius)));Y<std::min(H,int(ceilf(y+radius)));Y++)
            for(int X=std::max(0,int(floorf(x-radius)));X<std::min(W,int(ceilf(x+radius)));X++){
                const float d2=((X+.5f-x)*(X+.5f-x)+(Y+.5f-y)*(Y+.5f-y))/(radius*radius);
                const float t=a*ss(1.f,.10f,d2);
                auto& px=buf[size_t(Y)*W+X];px=pack(mix(PhotoWeather161::rgb((px>>16)&255,(px>>8)&255,px&255),rgb,t));
            }
    };
    if(!p.day&&(s==Sky16::sun||s==Sky16::few||s==Sky16::broken)){
        const uint32_t n=s==Sky16::sun?95u:s==Sky16::few?51u:24u;
        for(uint32_t i=0;i<n;i++){
            const float u=.34f+unit(17u+i*11u)*.64f,v=.015f+unit(6u+i*119u)*.49f;
            if(ellipse(u,v,.827f,.28f,.124f*H/W,.126f)<1.f || (s!=Sky16::sun&&v>.32f&&u>.69f))continue;
            const float size=unit(566u+i*101u);
            const float r=(.55f+size*size*.85f)*(H/144.f);
            stamp(u*W,v*H,r,rgb(218,231,252),(.25f+.53f*size)*(W<H*1.35f?ss(.65f,.91f,u):ss(.40f,.71f,u)));
        }
    }
    const bool snow=s==Sky16::snow,rain=s==Sky16::rain||s==Sky16::drizzle||s==Sky16::storm;
    if(snow||rain){
        const float scale=H/144.f,wind=p.wind/24.f;
        const uint32_t count=snow?146u:s==Sky16::drizzle?95u:s==Sky16::storm?154u:122u;
        for(uint32_t i=0;i<count;i++){
            const float u=.32f+.68f*unit(198u+i*583u),v=.19f+.79f*unit(52u+i*1103u),z=unit(1041u+i*11u);
            const float alpha=(W<H*1.35f?ss(.60f,.89f,u):ss(.32f,.78f,u))*ss(.16f,.53f,v)*ss(W<H*1.35f?.95f:.72f,.59f,v);
            if(snow){
                float x=u*W+wind*(v-.25f)*.142f*H;
                const float nearDepth=z*z*z*z;
                const float r=(.54f+nearDepth*2.56f)*scale;
                stamp(x,v*H,r,rgb(226,239,253),alpha*(.56f-.25f*nearDepth));
            }else{
                const float len=(2.5f+z*z*11.5f)*(s==Sky16::drizzle?.63f:1)*scale;
                const float r=(.73f+.44f*z)*scale;
                for(float step=0;step<len;step+=.67f){
                    const float falloff=1.f-ss(.46f,1.f,step/len);
                    stamp(u*W+wind*step,v*H+step,r,rgb(185,217,243),alpha*falloff*(.13f+.15f*z));
                }
            }
        }
        if(s==Sky16::storm){
            // A distant irregular flash, painted behind a small diffuse glow.
            // Static illustration of a thunderstorm, not a live flash animation.
            const float nodes[][2]={{.858f,.25f},{.847f,.32f},{.867f,.384f},{.839f,.445f},{.849f,.506f},{.813f,.622f}};
            const auto trace=[&](float x,float y,float tx,float ty,float glow){
                x=(.827f*W+(x-.827f)*1.86f*H)/W;tx=(.827f*W+(tx-.827f)*1.86f*H)/W;
                const int n=std::max(2,int(hypotf((x-tx)*W,(y-ty)*H)*2.f));
                for(int k=0;k<n;k++){float t=float(k)/n;
                    stamp(mix(x,tx,t)*W,mix(y,ty,t)*H,4.0f*scale,rgb(120,122,247),glow*.038f);
                    stamp(mix(x,tx,t)*W,mix(y,ty,t)*H,.85f*scale,rgb(223,223,255),glow*.48f);}
            };
            for(int i=1;i<6;i++)trace(nodes[i-1][0],nodes[i-1][1],nodes[i][0],nodes[i][1],.78f);
            trace(.839f,.445f,.800f,.484f,.53f);trace(.800f,.484f,.815f,.552f,.32f);
        }
    }
}
} // PhotoWeather161

static void photoWeatherFill161(Graphics& g,float width,bool large){
    const auto pose=PhotoWeather161::makePose(WidgetSensors::weather());
    // Key by actual render dimensions. In particular 3x1 is not 2x1, and 3x2
    // must not stretch a square. Always sample pixel-centres at square-pixel scale.
    struct Scene {PhotoWeather161::Pose pose{};std::vector<uint32_t> bg;int w=0,h=0;};
    static std::array<Scene,4> cache;static unsigned replace=0;
    const int H=large?232:width>=439?190:152,W=std::clamp(int(std::lround(width*H/152.f)),1,1024);
    auto* entry=&cache[0];bool found=false;
    for(auto& q:cache)if(q.h==H&&q.w==W&&q.pose==pose){entry=&q;found=true;break;}
    if(!found)entry=&cache[(replace++)%cache.size()];auto& scene=*entry;
    if(!found){
        try{
            std::vector<uint32_t> next;
            PhotoWeather161::render(next,W,H,pose);
            scene.bg.swap(next);scene.pose=pose;scene.w=W;scene.h=H;
        }catch(...){
            SolidBrush matte(Color(255,32,49,71));g.FillRectangle(&matte,RectF(0,0,width,152.f));return;
        }
    }
    Bitmap bmp(W,H,W*4,PixelFormat32bppPARGB,reinterpret_cast<BYTE*>(scene.bg.data()));
    const auto st=g.Save();
    g.SetInterpolationMode(InterpolationModeHighQualityBilinear);g.SetPixelOffsetMode(PixelOffsetModeHalf);
    ImageAttributes edge;edge.SetWrapMode(WrapModeTileFlipXY);
    const auto r=g.DrawImage(&bmp,RectF(0,0,width,152.f),0.f,0.f,float(W),float(H),UnitPixel,&edge);
    g.Restore(st);
    if(r!=Ok){
        (void)g.GetLastStatus();
        SolidBrush matte(Color(255,32,49,71));g.FillRectangle(&matte,RectF(0,0,width,152.f));
    }
}
static void mattePlate16(Graphics& g,Kind kind,float width,bool large){
    GraphicsPath shell;shell.AddRectangle(RectF(0.f,0.f,width,152.f));
    if(kind==Kind::clock||kind==Kind::language){
        LinearGradientBrush face(PointF(0,0),PointF(width,152),kind==Kind::clock?Color(0xff242830u):Color(light71?0xfffcfdffu:0xff202b48u),
            kind==Kind::clock?Color(0xff101117u):Color(light71?0xffc6daf9u:0xff3a4d76u));
        g.FillPath(&face,&shell);return;
    }
    if(kind==Kind::calendar){
        LinearGradientBrush paper(PointF(0,0),PointF(0,152),Color(light71?0xfffffefdu:0xff263047u),Color(light71?0xfff8f8fdu:0xff182034u));
        g.FillPath(&paper,&shell);return;

    }
    if(kind==Kind::weather)photoWeatherFill161(g,width,large);
}
// Reserve two rows for long localized labels. Use the same fonts and layout
// mode as label(), rather than estimating width from a character count.
static void shortCaption162(Graphics& g,PaintHealth& health,const std::wstring& text,
                            RectF area,float size,Color ink,bool centered,bool localeName=false){
    if(text.empty())return;
    health.capture(g);
    if(health.first!=Ok)return;
    std::unique_ptr<Font> font;
    for(const auto* name:CardAppearance18::families()){
        auto candidate=std::make_unique<Font>(name,CardAppearance18::text(size,area.Height),FontStyleRegular,UnitPixel);
        if(candidate->GetLastStatus()==Ok){font=std::move(candidate);break;}
    }
    if(!font)label(g,health,text,area,size,ink,false,centered);
    else {
        StringFormat fmt;fmt.SetFormatFlags(StringFormatFlagsNoWrap);
        const auto width=[&](const std::wstring& part){
            RectF bbox;
            const auto code=g.MeasureString(part.c_str(),-1,font.get(),PointF(0,0),&fmt,&bbox);
            if(code==Ok)return bbox.Width;
            (void)g.GetLastStatus();
            return 0.f;
        };
        if(width(text)<=area.Width){
            label(g,health,text,area,size,ink,false,centered);
            return;
        }
        // Choose a natural break minimizing the longest line; this best uses
        // the twice-available space even if both parts cannot fit entirely.
        std::wstring left,right;
        float best=1.e6f;
        for(size_t i=1;i+1<text.size();++i){
            if(text[i]!=L' '&&text[i]!=L'-'&&text[i]!=L'–')continue;
            const size_t split=i+size_t(text[i]!=L' ');
            auto l=text.substr(0,split),r=text.substr(i+1);
            const float a=width(l),b=width(r);
            const float score=std::max(a,b)+std::abs(a-b)*.07f;
            if(score<best){best=score;left=std::move(l);right=std::move(r);}
        }
        // Long locale names can contain both a script and a region in
        // parentheses. If that still cannot fit, keep the language/script
        // here and leave the full unedited locale in the accessible name.
        if(localeName&&!left.empty()&&std::max(width(left),width(right))*(size-1.f)>area.Width*size){
            const auto open=text.find(L" (");
            if(open!=std::wstring::npos){
                const auto comma=text.find(L',',open+2),close=text.find(L')',open+2);
                if(comma!=std::wstring::npos&&comma<close&&comma>open+2){
                    auto language=text.substr(0,open),script=text.substr(open+2,comma-open-2);
                    if(std::max(width(language),width(script))*(size-1.f)<=area.Width*size){
                        left=std::move(language);right=std::move(script);
                    }
                }
            }
        }
        if(left.empty())label(g,health,text,area,size,ink,false,centered);
        else {
            const float h=area.Height*.5f;
            const float fit=std::max(size-1.f,size*std::min(1.f,(area.Width-1.f)/std::max(width(left),width(right))));
            label(g,health,left,{area.X,area.Y,area.Width,h},fit,ink,false,centered);
            label(g,health,right,{area.X,area.Y+h,area.Width,h},fit,ink,false,centered);
        }
    }
}
static void languageFace16(Graphics& g,PaintHealth& health,const CardText& card,Color ink,Color muted,float width){
    // Wide opening, simple parallels and one family of meridians. No OS icon font dependency.
    const bool wide=width>=173.f;
    const float lead=std::clamp(width*.35f,65.f,139.f);
    const float cx=wide?lead*.55f:width*.5f,cy=wide?76.f:38.f,r=wide?std::min(32.f,lead*.29f):19.5f;
    WidgetIcons201::draw(g,WidgetIcons201::Mark::globe,cx-r,cy-r,2.f*r,ink);
    if(wide){
        const float textLeft=lead+2.f,span=width-textLeft-10.f;
        label(g,health,card.value,{textLeft,26,span,65},card.value.size()>3?28.f:45.f,ink,true,true);
        shortCaption162(g,health,card.detail,{textLeft,89,span,37},14.f,muted,true,true);
    }else{
        label(g,health,card.value,{6,61,width-12,51},card.value.size()>3?30.f:41.f,ink,true,true);
        shortCaption162(g,health,card.detail,{9,109,width-18,32},12.5f,muted,true,true);
    }
}
enum class TemperatureBadge173 {none,ice,snow,smile,flame};
static TemperatureBadge173 temperatureBadge173(const WidgetSensors::Weather& w,long long epoch){
    using T=TemperatureBadge173;
    if(!w.stamp||!std::isfinite(w.temp)||w.temp<-100.||w.temp>70.)return T::none;
    if(epoch&&((double(epoch)-double(w.stamp))>5400.||(double(w.stamp)-double(epoch))>1200.))return T::none;
    // The icon follows the actual number shown, including at the rounded boundary.
    const int c=int(lround(w.temp));
    if(c<=-20)return T::ice;
    if(c<=0)return T::snow;
    if(c<18)return T::smile;
    if(c>=30)return T::flame;
    return T::none;
}
static void temperatureMark173(Graphics& g,TemperatureBadge173 k,float x,float y,float side,Color fg){
    using T=TemperatureBadge173;
    if(k==T::none)return;
    const auto st=g.Save();g.TranslateTransform(x,y);g.ScaleTransform(side/24.f,side/24.f);
    GraphicsPath disk;AddRoundRect(disk,0.f,0.f,24.f,24.f,7.1f);
    if(!ui.hc){
        const bool hot=k==T::flame;
        SolidBrush face(hot?Color(200,66,34,32):Color(190,16,39,66));
        Pen edge(hot?Color(148,255,170,114):Color(153,196,233,255),.8f);
        g.FillPath(&face,&disk);g.DrawPath(&edge,&disk);
    }
    const Color cold=ui.hc?fg:Color(255,185,230,255),white=ui.hc?fg:Color(255,242,250,255);
    Pen p(k==T::smile?white:cold,1.3f);p.SetLineCap(LineCapRound,LineCapRound,DashCapRound);p.SetLineJoin(LineJoinRound);
    if(k==T::ice){
        PointF a[]={{5.0f,8.2f},{12.f,4.7f},{19.f,8.2f},{12.f,11.8f}};
        PointF b[]={{5.0f,8.2f},{12.f,11.8f},{12.f,19.5f},{5.f,15.9f}};
        PointF c[]={{12.f,11.8f},{19.f,8.2f},{19.f,15.9f},{12.f,19.5f}};
        if(!ui.hc){
            SolidBrush top(Color(180,161,227,255)),left(Color(178,81,170,228)),right(Color(170,108,196,243));
            g.FillPolygon(&top,a,4);g.FillPolygon(&left,b,4);g.FillPolygon(&right,c,4);
        }
        g.DrawPolygon(&p,a,4);g.DrawLines(&p,b,4);g.DrawLines(&p,c,4);g.DrawLine(&p,5.f,15.9f,12.f,19.5f);
        Pen glint(white,1.05f);glint.SetLineCap(LineCapRound,LineCapRound,DashCapRound);g.DrawLine(&glint,7.f,8.2f,11.5f,5.9f);
    }else if(k==T::snow){
        for(int i=0;i<6;i++){
            const float a=i*1.04719755f-.5f*3.14159265f;
            const float dx=cosf(a),dy=sinf(a),ex=-dy,ey=dx;
            g.DrawLine(&p,12.f,12.f,12.f+7.25f*dx,12.f+7.25f*dy);
            for(float b:{-1.f,1.f})g.DrawLine(&p,12.f+4.5f*dx,12.f+4.5f*dy,
                12.f+6.6f*dx+b*2.15f*ex,12.f+6.6f*dy+b*2.15f*ey);
        }
    }else if(k==T::smile){
        g.DrawEllipse(&p,5.f,5.f,14.f,14.f);g.DrawArc(&p,8.4f,8.8f,7.2f,6.6f,19.f,142.f);
        SolidBrush dot(white);g.FillEllipse(&dot,8.6f,8.85f,1.65f,1.75f);g.FillEllipse(&dot,13.75f,8.85f,1.65f,1.75f);
    }else if(k==T::flame){
        GraphicsPath flame;flame.AddBezier(12.4f,4.2f,15.8f,7.6f,15.6f,10.2f,15.4f,11.8f);
        flame.AddBezier(15.4f,11.8f,17.1f,11.7f,17.7f,10.5f,17.7f,9.9f);
        flame.AddBezier(17.7f,9.9f,21.6f,15.4f,17.3f,20.2f,12.1f,20.2f);
        flame.AddBezier(12.1f,20.2f,6.7f,20.2f,4.2f,15.0f,7.1f,10.6f);
        flame.AddBezier(7.1f,10.6f,7.8f,12.f,8.8f,12.6f,9.3f,12.2f);
        flame.AddBezier(9.3f,12.2f,8.9f,10.7f,11.7f,7.7f,12.4f,4.2f);flame.CloseFigure();
        LinearGradientBrush fill(PointF(12,4),PointF(12,21),ui.hc?fg:Color(255,255,222,140),ui.hc?fg:Color(255,255,108,62));g.FillPath(&fill,&flame);
        if(!ui.hc){GraphicsPath glow;glow.AddBezier(12.5f,12.3f,17.1f,16.3f,14.f,19.8f,12.4f,19.8f);
            glow.AddBezier(12.4f,19.8f,10.1f,19.8f,9.2f,17.5f,12.5f,12.3f);glow.CloseFigure();
            SolidBrush spark(Color(255,255,229,157));g.FillPath(&spark,&glow);}
    }
    g.Restore(st);
}
static void weatherNumber173(Graphics& g,PaintHealth& health,const std::wstring& value,RectF box,float size,
                             Color ink,TemperatureBadge173 badge,float right,float side){
    label(g,health,value,box,size,ink,true);
    if(badge==TemperatureBadge173::none)return;
    float end=box.X+box.Width;
    StringFormat fmt;fmt.SetFormatFlags(StringFormatFlagsNoWrap);
    for(const auto* name:CardAppearance18::families()){
        Font font(name,CardAppearance18::text(size,box.Height),FontStyleBold,UnitPixel);
        if(font.GetLastStatus()!=Ok)continue;
        RectF measured;
        if(g.MeasureString(value.c_str(),-1,&font,PointF(0.f,0.f),&fmt,&measured)==Ok&&measured.Width>0.f){
            end=box.X+std::min(box.Width,measured.Width);break;
        }
        (void)g.GetLastStatus();
    }
    const float x=std::min(end+2.5f,right-side);
    temperatureMark173(g,badge,x,box.Y+(box.Height-side)*.5f,side,ink);
}
static thread_local float flowHeight201=152.f;
struct FaceHeight201{
    float before;explicit FaceHeight201(float next):before(flowHeight201){flowHeight201=next;}
    ~FaceHeight201(){flowHeight201=before;}
};
static void draw17(Graphics&,PaintHealth&,Kind,float,const SYSTEMTIME&,long long,bool,const Model17::Board*,bool=false);
// Common 1-row system face. Missing values retain their own explanation.
static void indicator205(Graphics& g,Kind k,const CardText& a,float w,bool light){
    using namespace Design205;
    const auto fg=ink(light),secondary=sub(light),accent=accentInk(light);
    const auto& d=Extra::values;
    const bool wide=w>=248,battery=k==Kind::keyboard,drive=k==Kind::storage;
    auto title=k==Kind::memory?L"Память":drive?wide?L"Диск Windows":L"Диск":Deck::name(k);
    glyph(g,k,16,15,accent);
    text(g,title,40,23.5f,w-51,wide?15:14,fg,600);
    if(drive&&d.drive)text(g,std::wstring(1,d.drive)+L":",w-50,23,34,13,secondary,550,2);
    if(a.progress<0){
        text(g,a.value,15,67,w-30,a.value.size()>2?30:42,fg,550);
        text(g,a.detail,16,119,w-32,12,secondary,450,0,38,true);return;
    }
    std::wstring detail=a.detail;
    if(k==Kind::memory){
        constexpr std::wstring_view marker=L" ГиБ из ";
        if(auto n=detail.find(marker);n!=detail.npos)detail.replace(n,marker.size(),L" из ");
    }
    if(drive&&wide){
        text(g,gib(d.diskFree,false),15,68,w-132,w>=300?34:27,fg,550);
        text(g,L"свободно",w-115,73,99,14,secondary,500,2);
        text(g,compact(a.value),w-69,127,53,13,fg,600,2);
        detail=L"Занято "+gib(d.diskTotal-d.diskFree,false)+L" из "+gib(d.diskTotal,false);
    }else{
        const float z=w<200?(a.progress==100?38.f:45.f):49.f;
        text(g,compact(a.value),14,67,w-27,z,fg,550);
    }
    if(battery){
        GraphicsPath outline;AddRoundRect(outline,16.7f,99.7f,27.f,11.f,3.2f);
        Pen border(secondary,1.3f);g.DrawPath(&border,&outline);
        tile(g,{45,103,2,4},secondary,1);
        const Color energy=a.progress<=15?Color(light?0xffbf323fu:0xffff9097u):
            a.progress<=30?amber(light):MetricInk19::tone?accent:Color(light?0xff007a61u:0xff80e5c1u);
        if(a.progress)tile(g,{19,102,22.4f*a.progress*.01f,6.4f},energy,1.4f);
    }else bar(g,16,103,w-32,a.progress,fg,accent);
    text(g,detail,16,127,w-(drive&&wide?91:32),12.5f,secondary,500,0,31,true);
}
static std::wstring condition206(const CardText& a,int code){
    if(code==1&&a.detail==L"Преимущественно ясно")return L"Малооблачно";
    return a.detail;
}
static void forecast205(Graphics& g,const CardText& a,float w,long long epoch){
    using namespace Design205;
    const auto wx=WidgetSensors::weather();
    const Color fg(0xffffffffu),dim(0xffe6efffu);
    int first=Visual::remainForecast(wx.first,epoch),n=4-first;
    // Only the opaque weather artwork gets this shade. Leave the lens untouched.
    LinearGradientBrush shade(PointF(0,0),PointF(0,99),Color(111,4,22,48),Color(0,4,22,48));
    g.FillRectangle(&shade,RectF(0,0,w,98));
    const float left=w>=439?w*.46f:w*.43f;
    const float cell=(w-left-14)/std::max(n,1);
    const auto badge=temperatureBadge173(wx,epoch);
    const float room=badge==TemperatureBadge173::none?0.f:25.f;
    if(!wx.stamp){
        text(g,a.title,16,26,w-32,16,fg,600);
        text(g,a.value,15,68,w-30,39,fg,550);
        text(g,a.detail,16,119,w-32,14,dim,500,0,36,true);return;
    }
    text(g,a.title,16,25,left-20,16,fg,600);
    text(g,a.value,14,68,left-18-room,w>=439?51:41,fg,550);
    temperatureMark173(g,badge,left-26,59,19,fg);
    text(g,condition206(a,wx.code),16,119,left-22,13,fg,500,0,36,true);
    if(!n){text(g,L"Нет почасового прогноза",left,76,w-left-14,13,dim,500,1,44,true);return;}
    for(int j=0;j<n;++j){
        const int i=first+j;float x=left+j*cell;
        const bool symbol=wx.hourlyCode[i]>=0&&skyClass16(wx.hourlyCode[i])!=Sky16::unknown;
        auto hour=localHour(wx.first+3600*i);
        if(cell<54&&hour.size()==5&&hour.ends_with(L":00"))hour.resize(2);
        text(g,hour,x+2,symbol?27:53,cell-4,cell<47?11.5f:13.f,fg,600,1);
        if(symbol){auto st=g.Save();g.TranslateTransform(x+cell*.5f-13,62.f);g.ScaleTransform(.69f,.69f);
            sky(g,wx.hourlyCode[i],wx.hourlyDay[i]==1,fg,false);g.Restore(st);}
        text(g,degrees(wx.hourly[i]),x+2,symbol?116:95,cell-4,cell<47?14:16,fg,600,1);
    }
}
static void content(Graphics& g,PaintHealth& health,Kind kind,float cardWidth,const SYSTEMTIME& time,long long epoch,bool dark,bool clockSweep=false,bool large=false,const Model17::Board* draft19=nullptr){
    auto fg=ui.hc?systemInk(COLOR_WINDOWTEXT):dark?Color(255,11,25,26):Color(255,255,255,255);
    auto muted=ui.hc?fg:dark?Color(255,23,38,40):Color(255,243,250,249);
    if(!ui.hc){
        if(kind==Kind::clock||kind==Kind::weather){fg=Color(255,255,255,255);muted=Color(255,240,244,249);}
        if(kind==Kind::calendar||kind==Kind::language){fg=Color(255,23,25,29);muted=Color(255,71,76,84);}
    }
    if(unsigned(kind)>=10){draw17(g,health,kind,cardWidth,time,epoch,dark,nullptr,large);return;}
    const auto card=cardText(kind,time);
    if(!ui.hc&&cardWidth>=148&&flowHeight201<=152.01f){
        if(kind==Kind::volume||kind==Kind::cpu||kind==Kind::memory||kind==Kind::storage||kind==Kind::keyboard){
            indicator205(g,kind,card,cardWidth,dark);return;}
        if(kind==Kind::weather&&cardWidth>=282){forecast205(g,card,cardWidth,epoch);return;}
        if(kind==Kind::weather&&!large&&cardWidth<=220){
            using namespace Design205;
            const auto wx=WidgetSensors::weather();
            const auto badge=temperatureBadge173(wx,epoch);
            text(g,card.title,15,24,cardWidth-(badge==TemperatureBadge173::none?30:54),16,fg,600);
            text(g,card.value,13,65,cardWidth-25,42,fg,550);
            temperatureMark173(g,badge,cardWidth-34,16,18,fg);
            text(g,condition206(card,wx.code),15,118,cardWidth-30,14,fg,500,0,40,true);
            return;
        }
        if(kind==Kind::language){
            using namespace Design205;auto main=ink(light71),quiet=sub(light71);
            head(g,cardWidth,L"Язык ввода",M::globe,main,accentInk(light71));
            if(cardWidth>=266){
                auto st=g.Save();g.TranslateTransform(cardWidth-77,76);g.RotateTransform(18);
                Pen pen(wash(accentInk(light71),100),1.25f);
                for(float r:{19.f,36.f,50.f})g.DrawEllipse(&pen,-r,-50.f,2*r,100.f);
                for(float y:{-31.f,-16.f,0.f,16.f,31.f}){float u=sqrtf(2500-y*y);
                    g.DrawBezier(&pen,-u,y,-u*.33f,y+8,u*.33f,y+8,u,y);}
                g.Restore(st);}
            const float avail=cardWidth-(cardWidth>=266?155:32);
            text(g,card.value,15,73,avail,card.value.size()>3?32:49,main,550);
            text(g,card.detail,16,124,avail,13,quiet,500,0,34,true);return;
        }
    }
    if(flowHeight201>152.01f){
        const auto H=flowHeight201;const float pad=13.f;
        if(kind==Kind::clock){
            const auto style=clockStyle19(draft19?*draft19:Model17::board);
            if(style==4){
                label(g,health,L"Местное время",{pad,H*.23f,cardWidth-2*pad,20},10,muted,true,true);
                label(g,health,card.value,{4,H*.42f,cardWidth-8,55},38,fg,true,true);
            const float span=std::min(67.f,cardWidth*.40f);MetricShapes19::shortEdge202(g,(cardWidth-span)*.5f,(cardWidth+span)*.5f,H*.42f+60.f,time.wMinute/60.f,muted,ui.hc);
            }else{
                auto st=g.Save();g.TranslateTransform(0.f,std::max(0.f,(H-202.f)*.40f));analogueClock(g,health,time,fg,clockSweep,style);g.Restore(st);
                label(g,health,card.value,{pad,H-51,cardWidth-2*pad,36},23,fg,true,true);
            }
            return;
        }
        if(kind==Kind::weather){
            const auto wx=WidgetSensors::weather();const auto badge=temperatureBadge173(wx,epoch);
            shortCaption162(g,health,card.title,{pad,12,cardWidth-2*pad,27},15,fg,true);
            const float valueTop=std::clamp(H*.215f,40.f,88.f);
            weatherNumber173(g,health,card.value,{pad-2,valueTop,cardWidth-36,46},36,fg,badge,cardWidth-9,17);
            shortCaption162(g,health,card.detail,{pad,valueTop+47,cardWidth-2*pad,24},12,muted,false);
            if(wx.stamp){
                const int first=Visual::remainForecast(wx.first,epoch);
                if(first<4){
                    const float row=std::clamp((H-valueTop-89.f)/4,10.f,23.f),top=H-12-row*(4-first);
                    Pen rule(ui.hc?fg:Color(88,245,245,245),.8f);g.DrawLine(&rule,pad,top-5,cardWidth-pad,top-5);
                    for(int i=first;i<4;i++){const auto ahead=std::max<long long>(1,(wx.first+i*3600-epoch+3599)/3600);
                        float y=top+(i-first)*row;label(g,health,L"+"+std::to_wstring(ahead)+L" ч",{pad,y,60,row},11,muted);
                        label(g,health,degrees(wx.hourly[i]),{83,y,55,row},13,fg,true,true);}
                }
            }return;
        }
        if(kind==Kind::memory||kind==Kind::storage||kind==Kind::volume||kind==Kind::cpu){
            glyph(g,kind,pad,16,accentInk(dark));shortCaption162(g,health,card.title,{34,10,cardWidth-46,27},13,fg,false);
            label(g,health,card.value,{6,H*.42f-15,cardWidth-12,54},36,fg,true,true);
            MetricShapes19::draw(g,RectF(pad,H*.70f,cardWidth-2*pad,4),card.progress,fg,accentInk(dark),ui.hc);
            shortCaption162(g,health,card.detail,{pad,H-46,cardWidth-2*pad,34},11,muted,false);return;
        }
    }
    if(kind==Kind::clock){
        const unsigned style=clockStyle19(draft19?*draft19:Model17::board);
        if(style==4){
            if(!ui.hc)Design205::text(g,card.value,10,75,cardWidth-20,std::clamp(cardWidth*.29f,34.f,74.f),fg,550,1);
            else label(g,health,card.value,{7,24,cardWidth-14,104},std::clamp(cardWidth*.273f,33.f,82.f),fg,true,true);
            const float span=std::min(87.f,cardWidth*.42f);MetricShapes19::shortEdge202(g,(cardWidth-span)*.5f,(cardWidth+span)*.5f,123.f,time.wMinute/60.f,muted,ui.hc);
        }else if(cardWidth>220){
            // Preserve a circular analog face, pairing it with optional-to-read
            // large local hours on wide cards rather than stretching the dial.
            const float lead=std::clamp(cardWidth*.4f,124.f,192.f);
            auto face=g.Save();const float side=std::min(152.f,lead-5.f);
            g.TranslateTransform((lead-side)*.5f,(152.f-side)*.5f);g.ScaleTransform(side/152.f,side/152.f);
            analogueClock(g,health,time,fg,clockSweep,style);g.Restore(face);
            Pen divide(ui.hc?fg:Color(88,230,230,235),1.f);g.DrawLine(&divide,lead,37.f,lead,115.f);
            const float rem=cardWidth-lead-15.f;
            if(!ui.hc){
                Design205::text(g,L"Местное время",lead+8,42,rem,13,muted,500,1);
                Design205::text(g,card.value,lead+8,83,rem,std::clamp(rem*.29f,28.f,54.f),fg,550,1);
            }else{
                label(g,health,L"Местное время",{lead+8,31,rem,21},10.f,muted,true,true);
                label(g,health,card.value,{lead+8,49,rem,63},std::clamp(rem*.245f,28.f,49.f),fg,true,true);
            }
        }else{
            auto face=g.Save();const float side=std::min(152.f,cardWidth);
            g.TranslateTransform((cardWidth-side)*.5f,(152.f-side)*.5f);g.ScaleTransform(side/152.f,side/152.f);
            analogueClock(g,health,time,fg,clockSweep,style);g.Restore(face);
        }
    }else if(kind==Kind::keyboard){
        chargeBattery19(g,health,kind,card,card.progress,fg,muted,dark,cardWidth);
    }else if(kind==Kind::weather){
        const auto w=WidgetSensors::weather();
        const auto badge=temperatureBadge173(w,epoch);
        if(cardWidth>220){
            label(g,health,card.title,{17,11,cardWidth-102,23},17,fg,true);
            weatherNumber173(g,health,card.value,{13,33,133,54},44,fg,badge,cardWidth-47,21.f);
            label(g,health,card.detail,{18,86,cardWidth-38,17},12.5f,muted);
            if(w.stamp&&ui.hc){auto state=g.Save();g.TranslateTransform(cardWidth-72,27);g.ScaleTransform(1.28f,1.28f);sky(g,w.code,w.day,fg,dark);g.Restore(state);}
            Pen divider(ui.hc?fg:Color(63,fg.GetR(),fg.GetG(),fg.GetB()),.7f);
            g.DrawLine(&divider,18.f,107.f,cardWidth-18.f,107.f);
            const int first=Visual::remainForecast(w.first,epoch);
            if(first<4)for(int i=first;i<4;i++){
                const float cell=(cardWidth-36.f)/4, x=18.f+(i-first)*cell;
                const auto ahead=std::max<long long>(1,(w.first+i*3600-epoch+3599)/3600);
                label(g,health,L"+"+std::to_wstring(ahead)+L" ч",{x,110,cell,15},10.8f,muted,false,true);
                label(g,health,degrees(w.hourly[i]),{x,125,cell,18},14,fg,true,true);
            }else if(w.stamp)label(g,health,L"Нет почасового прогноза",{18,113,cardWidth-36,25},11.5f,muted);
        }else if(large){
            label(g,health,card.title,{12,7,128,22},16,fg,true);
            weatherNumber173(g,health,card.value,{10,28,106,42},34,fg,badge,139.f,18.f);
            if(w.stamp&&ui.hc&&badge==TemperatureBadge173::none){auto s=g.Save();g.TranslateTransform(110,33);g.ScaleTransform(.72f,.72f);sky(g,w.code,w.day,fg,dark);g.Restore(s);}
            label(g,health,card.detail,{12,70,128,16},11.5f,muted);
            Pen divider(ui.hc?fg:Color(65,fg.GetR(),fg.GetG(),fg.GetB()),.7f);
            g.DrawLine(&divider,12.f,88.f,140.f,88.f);
            const int first=Visual::remainForecast(w.first,epoch);
            if(first<4)for(int i=first;i<4;i++){
                const int n=i-first;const float x=12.f+(n%2)*65.f,y=93.f+(n/2)*24.f;
                const auto ahead=std::max<long long>(1,(w.first+i*3600-epoch+3599)/3600);
                label(g,health,L"+"+std::to_wstring(ahead)+L" ч",{x,y,25,19},9.5f,muted);
                label(g,health,degrees(w.hourly[i]),{x+26,y,36,19},12.5f,fg,true);
            }else if(w.stamp)shortCaption162(g,health,L"Нет почасового прогноза",{12,98,128,32},11,muted,false);
        }else{
            label(g,health,card.title,{12,13,128,26},17,fg,true);
            const float valueWidth=badge==TemperatureBadge173::none?118.f:100.f;
            weatherNumber173(g,health,card.value,{11,47,valueWidth,49},35,fg,badge,140.f,20.f);
            if(w.stamp&&ui.hc&&badge==TemperatureBadge173::none){auto state=g.Save();g.TranslateTransform(110,56);g.ScaleTransform(.72f,.72f);sky(g,w.code,w.day,fg,dark);g.Restore(state);}
            shortCaption162(g,health,card.detail,{12,107,128,31},12,muted,false);
        }
    }else if(kind==Kind::language){
        languageFace16(g,health,card,fg,muted,cardWidth);
    }else if(kind==Kind::calendar){
        calendarCard(g,health,time,card,fg,muted,cardWidth,draft19);
    }else{
        metricCard(g,health,kind,card,fg,muted,dark,cardWidth);
    }
}
static Model17::FacePlace201 placeInk202(Kind k,float w,float h,const Model17::Board* b=nullptr){
    if(k!=Kind::tasks||w<=0||h<=0)return Model17::facePlace201(k,w,h);
    const auto& board=b?*b:Model17::board;
    const int rows=Model17::shape(board.widths[unsigned(Model17::slot202(board,k))]).rows;
    const float logicalHeight=152.f*(1.f+.72f*float(rows-1)),scale=std::min(h/logicalHeight,w/152.f);
    return {scale,0,w/scale,h/scale};}
static void ink201(Graphics& g,PaintHealth& health,Kind k,float plateWidth,const SYSTEMTIME& time,
    long long epoch,bool dark,bool sweep,bool large,const Model17::Board* draft){
    auto v=placeInk202(k,plateWidth,152.f,draft);
    auto st=g.Save();g.TranslateTransform(0.f,v.top);g.ScaleTransform(v.scale,v.scale);
    FaceHeight201 fh(v.height);
    if(unsigned(k)>=10)draw17(g,health,k,v.width,time,epoch,dark,draft,large);
    else content(g,health,k,v.width,time,epoch,dark,sweep,large,draft);
    g.Restore(st);
    const auto& board=draft?*draft:Model17::board;const auto& pages=board.stack202;
    if(pages.enabled(board.mask)&&pages.index(k)>=0){
        // A quiet stack marker in the bottom margin; outlined in HC, never a click target.
        const int n=std::popcount(pages.members()&board.mask);float scale=std::min(1.f,plateWidth/152.f);
        const float gap=6.f*scale,rad=1.5f*scale,cy=152.f-4.f*scale;
        float xx=plateWidth*.5f-(n-1)*gap*.5f;for(int i=0;i<pages.size();++i){auto item=pages.at(i);if(!Deck::has(board.mask,item))continue;
            SolidBrush outline(ui.hc?systemInk(COLOR_WINDOW):Color(158,14,20,28)),body(ui.hc?systemInk(COLOR_WINDOWTEXT):Color(item==k?250:130,243,247,252));
            const float edge=rad+.65f*scale;g.FillEllipse(&outline,xx-edge,cy-edge,edge*2,edge*2);g.FillEllipse(&body,xx-rad,cy-rad,2*rad,2*rad);
            if(ui.hc&&item!=k)g.FillEllipse(&outline,xx-rad*.6f,cy-rad*.6f,rad*1.2f,rad*1.2f);
            xx+=gap;}
    }
}
static const wchar_t* paintIssue=nullptr;
static unsigned paintDetail=0;
static bool paintFailed(const wchar_t* stage,unsigned detail=0){
    if(!paintIssue || wcscmp(paintIssue,stage) || paintDetail!=detail){
        if(diagnostics)Wh_Log(L"MDW 2.0.7 | drawing failed at %ls (status %u)",stage,detail);
        paintIssue=stage;paintDetail=detail;
    }
    return false;
}
static bool cached161(int i,const Slot& card){
    const auto& p=ui.plates.tiles[i];
    return ui.glass&&Deck::usesGlass(card.kind)&&p.w==card.w&&p.h==card.h&&p.pixels.size()==size_t(card.w)*card.h;
}
static unsigned surface18(Kind k,const Model17::Board& b){
    if(!Deck::usesGlass(k))return 0;
    const auto pick=b.styles[unsigned(k)].surface;
    return pick?pick:Model17::custom(k)?unsigned(b.recipes[unsigned(k)-unsigned(Kind::custom1)].finish+1):1u;
}
static bool glassContent(Kind k,const Model17::Board& b){return surface18(k,b)==1;}
static Color stylePlate18(unsigned k){return k==2?Color(255,247,247,249):Color(255,31,34,41);}

static bool transmission172(Kind k){
    return frosted&&!ui.opaque&&!ui.hc&&ui.output!=Output151::keyed&&glassContent(k,Model17::board);
}
static unsigned maskPARGB172(unsigned p,unsigned a){
    if(a>=255)return p;
    if(!a||!p)return 0;
    auto c=[&](int shift){return ((((p>>shift)&255u)*a+127u)/255u)<<shift;};
    return c(24)|c(16)|c(8)|c(0);
}
static void unbaked172(Graphics& g,float w,bool light,float radius=Visual::radius){
    // Use real compositor transmission, not a reconstruction of other apps.
    // Tint stays bounded on arbitrary maximum-contrast light/dark wallpaper.
    LinearGradientBrush body(PointF(0,0),PointF(w*.35f,152.f),
        light?Color(146,249,250,252):Color(149,13,16,20),
        light?Color(136,252,252,254):Color(155,15,18,24));
    g.FillRectangle(&body,RectF(-1,-1,w+2,154));
    GraphicsPath rim;AddRoundRect(rim,.7f,.7f,w-1.4f,150.6f,radius-.7f);
    LinearGradientBrush sheen(PointF(0,0),PointF(w,152),Color(light?100:109,250,252,255),Color(35,119,145,163));
    Pen pen(&sheen,1.05f);g.DrawPath(&pen,&rim);
}
static void sealFrame161(const RECT* dirty,bool rich=false){
    auto* out=static_cast<unsigned*>(ui.surf.bits);
    for(int i=0;i<ui.l.count;i++){
        const auto& c=ui.l.slots[i];
        if(dirty&&c.kind!=ui.dirtyKind17)continue;
        const float r=Visual::radius*ui.l.tile/Visual::unit;
        const Tile* plate=rich&&!ui.hc&&cached161(i,c)&&glassContent(c.kind,Model17::board)?&ui.plates.tiles[i]:nullptr;
        const bool transmitted=rich&&!plate&&transmission172(c.kind);
        for(int y=0;y<c.h;y++){
            auto row=out+size_t(c.y+y)*ui.surf.w+c.x;
            // A baked plate already has its final premultiplied silhouette.
            if(plate){
                const auto* back=plate->pixels.data()+size_t(y)*c.w;
                for(int x=0;x<c.w;x++)
                    row[x]=CardPixels161::overGlass(row[x],back[x]);
            }else if(transmitted){
                // Unlike the baked board, this scratch pixel already carries
                // true premultiplied opacity. Never force it back to alpha=255.
                if(std::min(y,c.h-1-y)>=r)continue;
                const int edge=std::min(int(ceilf(r)),(c.w+1)/2);
                for(int x=0;x<edge;x++){
                    auto a=CardPixels161::coverage(x,y,c.w,c.h,r);
                    row[x]=maskPARGB172(row[x],a);
                    if(x!=c.w-1-x)row[c.w-1-x]=maskPARGB172(row[c.w-1-x],a);
                }
            }else for(int x=0;x<c.w;x++)
                row[x]=CardPixels161::mask(row[x],CardPixels161::coverage(x,y,c.w,c.h,r));
        }
    }
}
static bool richFrame(const SYSTEMTIME& t,long long epoch,const RECT* dirty,bool clockSweep){
    const Layout& l=ui.l;
    if(!ui.h||!SurfEnsure(ui.surf,l.width(),l.height()))return paintFailed(L"surface allocation");
    GdiFlush();
    auto* out=static_cast<unsigned*>(ui.surf.bits);
    const auto r=dirty?*dirty:RECT{0,0,l.width(),l.height()};
    for(int y=r.top;y<r.bottom;y++)std::fill_n(out+size_t(y)*ui.surf.w+r.left,r.right-r.left,0u);
    // Draw sharp ink on transparent PARGB. Seal it onto the cached plate once.
    {
        Bitmap dst(l.width(),l.height(),ui.surf.w*4,PixelFormat32bppPARGB,(BYTE*)ui.surf.bits);
        if(const auto status=dst.GetLastStatus();status!=Ok)return paintFailed(L"bitmap creation",unsigned(status));
        Graphics g(&dst);
        if(const auto status=g.GetLastStatus();status!=Ok)return paintFailed(L"graphics creation",unsigned(status));
        PaintHealth health;
        if(dirty)g.SetClip(Rect(dirty->left,dirty->top,dirty->right-dirty->left,dirty->bottom-dirty->top));
        g.SetSmoothingMode(SmoothingModeAntiAlias);
        // Grayscale coverage only, never LCD/subpixel on composited pixels.
        g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);g.SetPageUnit(UnitPixel);
        g.SetCompositingMode(CompositingModeSourceOver);
        for(int i=0;i<l.count;i++){
            const auto& c=l.slots[i];
            if(dirty&&c.kind!=ui.dirtyKind17)continue;
            const float sc=c.h/152.f,width=c.w/sc;
            const bool cached=cached161(i,c)&&glassContent(c.kind,Model17::board);
            const auto finish=surface18(c.kind,Model17::board);
            const CardAppearance18::Scope type(Model17::board,c.kind,ui.hc);
            const CardAppearance18::InkRead202 read(cached&&!ui.hc?ui.plates.tiles[i].pixels.data():nullptr,c.w,c.h,c.x,c.y,c.kind);
            auto state=g.Save();
            // Exact device-pixel rectangle; padding used by individual fills
            // must never leak into a neighboring tile or a transparent gap.
            g.SetClip(Rect(c.x,c.y,c.w,c.h),CombineModeIntersect);
            g.TranslateTransform(float(c.x),float(c.y));g.ScaleTransform(sc,sc);
            if(ui.hc){
                SolidBrush b(systemInk(COLOR_WINDOW));g.FillRectangle(&b,RectF(-1,-1,width+2,154));
            }else if(!finish){
                mattePlate16(g,c.kind,width,c.h>l.tile);
            }else if(finish>1){
                SolidBrush b(stylePlate18(finish));g.FillRectangle(&b,RectF(-1,-1,width+2,154));
            }else if(!cached&&transmission172(c.kind)){
                unbaked172(g,width,light71,Visual::radius*l.tile/c.h);
            }else if(!cached){
                // Binary colour-key and explicit system accessibility modes
                // cannot express fractional alpha. Keep ink readable.
                SolidBrush b(light71?Color(255,233,238,245):Color(255,63,69,77));
                g.FillRectangle(&b,RectF(-1,-1,width+2,154));
            }
            ink201(g,health,c.kind,width,t,epoch,cached?ui.plates.tiles[i].darkInk:finish>1?finish==2:light71,clockSweep,c.h>l.tile,nullptr);g.Restore(state);
        }
        health.capture(g);
        g.Flush(FlushIntentionSync);
        if(const auto status=g.GetLastStatus();status!=Ok)return paintFailed(L"graphics flush",unsigned(status));
        if(health.first!=Ok)return paintFailed(L"frame drawing",unsigned(health.first));
    }
    sealFrame161(dirty,true);
    paintIssue=nullptr;return true;
}
// Last-resort frame: no GDI+, GPU, fonts by product name, wallpaper file,
// weather service or HID device is required to see the three card silhouettes.
// GDI may clear DIB alpha for the glyphs; restore it only *inside* the fixed
// card silhouettes after flushing. All text boxes are inset from their rims.
static bool basicFrame(const SYSTEMTIME& t){
    const Layout& l=ui.l;
    if(!SurfEnsure(ui.surf,l.width(),l.height()))return false;
    auto dc=ui.surf.dc;
    auto px=static_cast<unsigned*>(ui.surf.bits);
    const unsigned fg=GetSysColor(ui.hc?COLOR_WINDOWTEXT:COLOR_BTNTEXT);
    COLORREF ink=ui.hc?fg:light71?RGB(22,31,42):RGB(250,251,254);
    auto baseFor=[&](Kind kind)->COLORREF{
        if(ui.hc)return GetSysColor(COLOR_WINDOW);
        if(kind==Kind::clock)return RGB(0,0,0);
        if(kind==Kind::calendar||kind==Kind::language)return RGB(255,255,255);
        if(kind==Kind::weather)return RGB(45,76,108);
        const auto finish=surface18(kind,Model17::board);
        if(finish>1){auto c=stylePlate18(finish);return RGB(c.GetR(),c.GetG(),c.GetB());}
        return light71?RGB(224,233,241):RGB(76,80,87);
    };
    GdiFlush();
    for(int y=0;y<l.height();y++)std::fill_n(px+size_t(ui.surf.w)*y,l.width(),0u);
    for(int i=0;i<l.count;i++){
        const auto& c=l.slots[i];const auto base=baseFor(c.kind);
        const unsigned p=0xff000000u|(unsigned(GetRValue(base))<<16)|(unsigned(GetGValue(base))<<8)|GetBValue(base);
        for(int j=0;j<c.h;j++)std::fill_n(px+size_t(c.y+j)*ui.surf.w+c.x,c.w,p);
    }
    const int saved=SaveDC(dc);if(!saved)return false;
    SetBkMode(dc,TRANSPARENT);SetTextColor(dc,ink);
    auto text=[&](int x,int y,int w,int h,const std::wstring& s,int size,bool title,int cardH){
        HFONT f=CreateFontW(-std::max(8,MulDiv(size,cardH,152)),0,0,0,title?FW_SEMIBOLD:FW_NORMAL,
            0,0,0,DEFAULT_CHARSET,OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,ANTIALIASED_QUALITY,DEFAULT_PITCH,L"Segoe UI");
        auto old=SelectObject(dc,f?(HGDIOBJ)f:GetStockObject(DEFAULT_GUI_FONT));
        RECT rect{x,y,x+w,y+h};
        DrawTextW(dc,s.c_str(),-1,&rect,DT_NOPREFIX|DT_SINGLELINE|DT_VCENTER|DT_CENTER|DT_END_ELLIPSIS);
        if(old&&old!=HGDI_ERROR)SelectObject(dc,old);
        if(f)DeleteObject(f);
    };
    for(int i=0;i<l.count;i++){
        const auto& s=l.slots[i];const auto fields=cardText(s.kind,t);
        const auto finish=surface18(s.kind,Model17::board);
        SetTextColor(dc,ui.hc?ink:(s.kind==Kind::clock||s.kind==Kind::weather||finish==3)?RGB(255,255,255):
                     (s.kind==Kind::calendar||s.kind==Kind::language||finish==2)?RGB(20,23,27):ink);
        if(!ui.hc&&Model17::board.styles[unsigned(s.kind)].ink204){auto b=baseFor(s.kind);
            const unsigned bg=(unsigned(GetRValue(b))<<16)|(unsigned(GetGValue(b))<<8)|GetBValue(b);
            auto v=CardAppearance18::textRGB204(Model17::board.styles[unsigned(s.kind)].ink204&0xffffffu,CardPixels161::luminance(CardPixels161::linearRGB(),bg));
            SetTextColor(dc,RGB((v>>16)&255,(v>>8)&255,v&255));}
        auto line=[&](int y,int ht,const std::wstring& value,int size,bool title){
            const int inset=std::max(4,l.tile*8/152);
            text(s.x+inset,s.y+MulDiv(y,s.h,152),s.w-inset*2,MulDiv(ht,s.h,152),value,size,title,std::min(s.h,s.w));
        };
        line(18,30,fields.title,16,false);
        line(47,54,fields.value,fields.value.size()>5?26:39,true);
        line(103,31,fields.detail,12,false);
    }
    RestoreDC(dc,saved);GdiFlush();
    sealFrame161(nullptr);
    return true;
}
static PointF sourcePoint204(Kind k,float x,float y){
    for(int i=0;i<ui.l.count;i++)if(ui.l.slots[i].kind==k&&ui.hover[i].level>0.f){
        const auto& c=ui.l.slots[i];const auto z=1.f+Hover163::expansion(c,ui.l.gap,ui.hover[i].ease(),Model17::hoverGain(Model17::board.styles[unsigned(k)].hover));
        return {Hover163::source204(x,c.w,z),Hover163::source204(y,c.h,z)};
    }return {x,y};
}
static bool hoverAllowed163(){return hoverZoom&&ui.sweep&&!ui.hc&&ui.h&&ui.published;}
static int hoverHit163(){
    DPI context(ui.binding.host);
    POINT p{};RECT frame{};
    if(!GetCursorPos(&p)||!GetWindowRect(ui.h,&frame)||!PtInRect(&frame,p))return -1;
    const int x=p.x-frame.left,y=p.y-frame.top;
    int index=-1;
    for(int i=0;i<ui.l.count;i++)if(Hover163::inside(ui.l.slots[i],x,y,ui.l.tile)){
      if(Model17::hoverGain(Model17::board.styles[unsigned(ui.l.slots[i].kind)].hover)>0)index=i;
      break;}
    if(index<0)return -1;
    // The disabled plate remains click-through. Inspect only the window below
    // the pointer, and never react through an app that covers the cards.
    const HWND hit=WindowFromPoint(p);
    const HWND root=hit?GetAncestor(hit,GA_ROOT):nullptr;
    if(root && (root==ui.binding.host || root==GetShellWindow()) && own(root,GetCurrentProcessId()))return index;
    return -1;
}
static RECT hoverUpdate163(ULONGLONG now){
    RECT dirty{};
    if(!hoverAllowed163()){
        for(int i=0;i<ui.l.count;i++)if(ui.hover[i].level>0.f){
            const RECT a=Hover163::area(ui.l.slots[i],ui.l.gap);UnionRect(&dirty,&dirty,&a);
        }
        resetHover163();return dirty;
    }
    const bool due=now>=ui.hoverPoll;
    if(!due && (!ui.hoverFrame||now<ui.hoverFrame))return dirty;
    const int old=ui.hoverIndex;
    if(due){ui.hoverIndex=hoverHit163();ui.hoverPoll=now+Hover163::sampleMs;}
    if(ui.hoverFrame&&now<ui.hoverFrame&&old==ui.hoverIndex)return dirty; // pointer checks must not insert off-beat frames
    const unsigned dt=ui.hoverAt?unsigned(std::min<ULONGLONG>(now-ui.hoverAt,48)):0;
    bool active=false;
    for(int i=0;i<ui.l.count;i++){
        const bool over=i==ui.hoverIndex;
        if(ui.hover[i].step(over,over&&old!=i?0:dt)){
            const RECT a=Hover163::area(ui.l.slots[i],ui.l.gap);UnionRect(&dirty,&dirty,&a);
        }
        active|=ui.hover[i].moving(over);
    }
    ui.hoverAt=active?now:0;ui.hoverFrame=active?Hover163::deadline202(now,ui.clockRefresh):0;
    return dirty;
}
// A hover tick changes geometry, not content. Transform the sealed, latest
// board frame: even a clock-only update must not re-read another card's
// sensors, choose its text ink again, or render it with a dummy date/time.
static const Surf& hoverPaint163(const RECT* dirty){
    const auto& l=ui.l;
    bool any=false;for(int i=0;i<l.count;i++)any|=ui.hover[i].level>0.f;
    if(!any || !SurfEnsure(ui.animated,l.width(),l.height()))return ui.surf;
    GdiFlush();
    auto* out=static_cast<unsigned*>(ui.animated.bits);
    const auto* in=static_cast<const unsigned*>(ui.surf.bits);
    const RECT update=dirty?*dirty:RECT{0,0,l.width(),l.height()};
    for(int y=update.top;y<update.bottom;y++)
        std::copy_n(in+size_t(y)*ui.surf.w+update.left,update.right-update.left,
                    out+size_t(y)*ui.animated.w+update.left);
    for(int i=0;i<l.count;i++){
        if(ui.hover[i].level<=0.f)continue;
        const auto& c=l.slots[i];
        const RECT a=Hover163::area(c,l.gap);
        RECT clip{};if(!IntersectRect(&clip,&a,&update))continue;
        const float zoom=1.f+Hover163::expansion(c,l.gap,ui.hover[i].ease(),Model17::hoverGain(Model17::board.styles[unsigned(c.kind)].hover));
        auto source=[&](int p,int n){return Hover163::source204(float(p),n,zoom);};
        const auto* card=in+size_t(c.y)*ui.surf.w+c.x;
        for(int y=clip.top;y<clip.bottom;y++){
            const float sy=source(y-c.y,c.h);
            auto* row=out+size_t(y)*ui.animated.w;
            for(int x=clip.left;x<clip.right;x++)
                {const int ix=x-c.x,iy=y-c.y;const float sx=source(ix,c.w);
                row[x]=Hover163::warped202(card,ui.surf.w,c.w,c.h,ix,iy,sx,sy);}
        }
    }
    return ui.animated;
}
static bool present(const SYSTEMTIME& t,long long epoch,const RECT* paint=nullptr,const RECT* motion=nullptr,bool animateOnly=false,bool clockSweep=false){
    RECT changed{};
    if(animateOnly && !motion)return false;
    if(paint&&motion)UnionRect(&changed,paint,motion);
    else if(paint)changed=*paint;
    else if(animateOnly)changed=*motion;
    const RECT* dirty=(paint||animateOnly)?&changed:nullptr;
    const auto& l=ui.l;const auto initial=ui.h;
    if(!sameDesktop151(initial,ui.binding))return false;
    if(!animateOnly && (!gdipReady || !richFrame(t,epoch,paint,clockSweep))){
        if(dirty)return false; // keep the last displayed frame and retry a full paint
        if(!basicFrame(t))return fail(Stage::frame,L"native fallback unavailable",GetLastError());
    }
    if(ui.h!=initial||!sameDesktop151(initial,ui.binding))return false;
    if(paint)for(int i=0;i<ui.l.count;i++)if(ui.l.slots[i].kind==ui.dirtyKind17&&ui.hover[i].level>0.f){const RECT a=Hover163::area(ui.l.slots[i],ui.l.gap);UnionRect(&changed,&changed,&a);break;}
    // A native presenter without partial uploads still gets a complete,
    // initialized frame; never send an animating scratch rect as a full DIB.
    const RECT* region=(ui.output==Output151::alpha&&!ui.dirtyCopy)?nullptr:dirty;
    const Surf* front=&hoverPaint163(region);
    if(ui.output==Output151::composition){
        HRESULT hr=S_OK;const wchar_t* phase=L"create compositor";
        if(!ui.native){
            auto next=std::make_unique<Composition151>();
            hr=next->setup(initial,l.width(),l.height());phase=next->stage;
            if(SUCCEEDED(hr)&&ui.h==initial){next->intro19(std::min(3.f,float(l.gap)/4.f),!entranceDone19&&entranceOpt19&&ui.sweep&&!ui.hc&&!ui.published);ui.native=std::move(next);}
        }
        if(SUCCEEDED(hr)&&ui.native){hr=ui.native->publish(*front,l.width(),l.height(),dirty);phase=ui.native->stage;}
        if(ui.h!=initial||!sameDesktop151(initial,ui.binding))return false;
        if(SUCCEEDED(hr)&&ui.native){lastBackend=3;return true;}
        if(FAILED(hr))diag(Stage::commit,phase,DWORD(hr));
        // A scheduled full frame can migrate to a new HWND, but a clock-only
        // frame cannot: only the full transaction authorizes showing a child.
        if(!mayRetryAlpha151(ui.output,dirty!=nullptr)||!tryAlpha151())return false;
        if(diagnostics)Wh_Log(L"MDW 2.0.7 | DComp operation failed; trying native Layered/BGRA");
    }
    if(ui.output==Output151::alpha){
        SIZE size{l.width(),l.height()};POINT source{};BLENDFUNCTION blend{AC_SRC_OVER,0,255,AC_SRC_ALPHA};
        if(dirty&&ui.dirtyCopy){
            UPDATELAYEREDWINDOWINFO p{sizeof(p)};p.psize=&size;p.hdcSrc=front->dc;
            p.pptSrc=&source;p.pblend=&blend;p.dwFlags=ULW_ALPHA|ULW_EX_NORESIZE;p.prcDirty=dirty;
            if(UpdateLayeredWindowIndirect(ui.h,&p))return true;
            ui.dirtyCopy=false;front=&hoverPaint163(nullptr);
        }
        if(UpdateLayeredWindow(ui.h,nullptr,nullptr,&size,front->dc,&source,0,&blend,ULW_ALPHA)){
            lastBackend=1;return true;
        }
        const DWORD code=GetLastError();
        // Keep the last front (if any), and retry the native presenter only
        // after the normal backoff. Suggest compatibility rather than silently
        // changing rendering algorithms.
        return fail(Stage::commit,L"UpdateLayeredWindow failed; compatibility remains manual",code);
    }
    if(ui.output!=Output151::keyed||!forceCompat)return false;
    if(!SurfEnsure(ui.keyed,l.width(),l.height()))return fail(Stage::frame,L"compatible surface allocation",GetLastError());
    GdiFlush();
    auto src=static_cast<const unsigned*>(front->bits);auto dst=static_cast<unsigned*>(ui.keyed.bits);
    const RECT full{0,0,l.width(),l.height()};
    const RECT* area=dirty&&ui.compat?dirty:&full;
    for(int y=area->top;y<area->bottom;y++)for(int x=area->left;x<area->right;x++)
        dst[size_t(y)*ui.keyed.w+x]=compatPixel(src[size_t(y)*front->w+x]);
    if(ui.keyedEdges){
        for(int i=0;i<l.count;i++){
            const auto& cell=l.slots[i];const auto& tile=ui.plates.tiles[i];
            if(tile.w!=cell.w||tile.h!=cell.h)continue;
            const bool animated=front==&ui.animated&&ui.hover[i].level>0.f;
            const int p=animated?tile.edgePad202:0,stride=cell.w+2*p;
            if(cell.x-p>=area->right||cell.x+cell.w+p<=area->left||cell.y-p>=area->bottom||cell.y+cell.h+p<=area->top)continue;
            for(const auto& ref:(animated?tile.movingEdge202:tile.corner)){
                const int x=cell.x+int(ref.pos%stride)-p,y=cell.y+int(ref.pos/stride)-p;
                if(x<area->left||x>=area->right||y<area->top||y>=area->bottom)continue;
                const auto p=src[size_t(y)*front->w+x];const unsigned a=p>>24;
                if(!a||a==255)continue;
                auto mix=[&](int sh){return std::min(255u,((p>>sh)&255u)+(((ref.wall>>sh)&255u)*(255-a)+127)/255)<<sh;};
                const unsigned rgb=0xff000000u|mix(16)|mix(8)|mix(0);
                dst[size_t(y)*ui.keyed.w+x]=rgb==compatKeyBits?rgb^1:rgb;
            }
        }
    }
    if(!ui.compat){
        if(!SetLayeredWindowAttributes(ui.h,compatKey,255,LWA_COLORKEY))
            return fail(Stage::commit,L"SetLayeredWindowAttributes",GetLastError());
        ui.compat=true;ui.loggedReady=false;
    }
    if(!RedrawWindow(ui.h,area,nullptr,RDW_INVALIDATE|RDW_UPDATENOW|RDW_NOERASE|RDW_NOCHILDREN))
        return fail(Stage::commit,L"compatible RedrawWindow",GetLastError());
    lastBackend=2;return true;
}
static void startBake(ULONGLONG now){
    Scene s{ui.l,ui.mon,ui.virt};s.fallbackImage173=fallbackImage173;s.wall=ui.wallBox;s.generation=generation.load();s.lightTheme=light71;s.optical=ui.glass;s.keyedEdges=ui.keyedEdges;
    const UINT dpi=GetDpiForWindow(ui.h);
    s.basePadUnit=std::clamp(dpi?dpi/96.f:s.l.tile/152.f,.125f,8.f);
    s.useSoft=Preset19::current.d2d;
    s.lens=pureLens(s.l.tile/152.f,s.lightTheme,s.basePadUnit);
    ui.bake=false;ui.nextBake=now+120000;
    auto job=std::make_unique<Batch>(s);job->start();ui.batch=std::move(job);
}
static bool clockPartial172(){
    return ui.output==Output151::composition||
        (ui.output==Output151::alpha&&ui.dirtyCopy)||(ui.output==Output151::keyed&&ui.compat);
}
static bool clockVisible172(const Slot& c){
    // Probe a few points only on the dial; another window can be active
    // without covering the clock. Peek at HWNDs, never at window contents.
    DPI context(ui.binding.host);
    RECT bounds{};
    const auto desktop=GetAncestor(ui.binding.host,GA_ROOT);
    if(!desktop||!IsWindowVisible(ui.h)||!GetWindowRect(ui.h,&bounds))return false;
    const int w=ui.l.width(), h=ui.l.height();
    if(w<=0||h<=0)return false;
    const auto shell=GetShellWindow();
    for(const POINT sample:{POINT{2,2},POINT{1,1},POINT{3,1},POINT{1,3},POINT{3,3}}){
        const POINT p{bounds.left+MulDiv(c.x+c.w*sample.x/4,bounds.right-bounds.left,w),
            bounds.top+MulDiv(c.y+c.h*sample.y/4,bounds.bottom-bounds.top,h)};
        const auto hit=WindowFromPoint(p);
        const auto root=hit?GetAncestor(hit,GA_ROOT):nullptr;
        if(root&&(root==desktop||root==shell||root==GetDesktopWindow()||
            (own(root,GetCurrentProcessId())&&named(root,L"WorkerW"))))return true;
    }
    return false;
}
static void clockProbeTrace173(const Slot* clock,ClockSteady172::time_point now,bool smooth){
    if(!diagnostics||!clock||!ui.published)return;
    auto& t=ui.clockTrace;
    if(t.start==ClockSteady172::time_point{})t.start=now;
    if(!smooth)t.last={};
    const auto elapsed=std::chrono::duration_cast<std::chrono::milliseconds>(now-t.start).count();
    if(elapsed<4000)return;
    const wchar_t* mode=!ui.sweep||ui.hc?L"reduced motion":!clockPartial172()?L"full-only backend":
        !ui.clockExposed?L"covered or probe missed":ui.need?L"waiting for full repaint":L"sweep";
    Wh_Log(L"MDW clock | mode=%ls | refresh=%u | period-us=%u | high-res-wait=%d | interval-ms=%u | presented=%u | late-gaps=%u | max-gap-us=%llu | max-paint-us=%llu | covered-probes=%u/%u | failed-frames=%u",
        mode,ui.clockRefresh,unsigned(std::chrono::duration_cast<std::chrono::microseconds>(ui.clockPeriod).count()),
        int(ui.clockTimerArmed),unsigned(elapsed),t.frames,t.late,
        static_cast<unsigned long long>(t.maxGapUs),static_cast<unsigned long long>(t.maxPaintUs),t.covered,t.probes,t.failures);
    const auto last=t.last;
    t={};
    t.start=now;t.last=last;
}
static void clockFrameTrace173(ClockSteady172::time_point sample){
    if(!diagnostics)return;
    auto& t=ui.clockTrace;
    const auto cost=ClockSteady172::now()-sample;
    const auto us=[](auto d){return uint64_t(std::chrono::duration_cast<std::chrono::microseconds>(d).count());};
    if(t.last!=ClockSteady172::time_point{}){
        const auto dt=sample-t.last;
        t.maxGapUs=std::max(t.maxGapUs,us(dt));
        t.late+=dt>ui.clockPeriod+ui.clockPeriod/2;
    }
    t.last=sample;++t.frames;t.maxPaintUs=std::max(t.maxPaintUs,us(cost));
}
static bool update(ULONGLONG now){
    if(std::exchange(ui.nativeRetry,false)&&ui.output==Output151::alpha&&!forceCompat){
        ++generation;release();ui.nextProbe=0;
    }
    if(!widgetMask){
        if(ui.h || ui.retained || ui.published){++generation;release();}
        // Drop a finished (possibly canceled) bake, no shell/monitor/sensor probes on an empty deck.
        if(ui.batch && ui.batch->done.load(std::memory_order_acquire))ui.batch.reset();
        return false;
    }
    if(ui.batch && ui.batch->done.load(std::memory_order_acquire)){
        auto done=std::move(ui.batch);
        if(diagnostics&&done->valid()&&ui.h){
            const auto& o=done->out;
            const int result=o.slideshow?1:!o.generation?0:o.software?2:o.warp?4:3;
            const int key=result*128+int(o.origin)*16+int(o.why);
            if(key!=ui.lastBakeResult){
                ui.lastBakeResult=key;
                constexpr const wchar_t* results[]{L"neutral (source or bake unavailable)",L"neutral (slideshow)",
                    L"verified wallpaper / approximate software glass",L"verified wallpaper / D3D glass",L"verified wallpaper / D3D WARP glass"};
                const wchar_t* label=results[result];
                if(o.origin==Origin173::explicitImage&&result>=2)label=o.software?L"chosen source / approximate software glass":
                    o.warp?L"chosen source / D3D WARP glass":L"chosen source / D3D glass";
                Wh_Log(L"MDW 2.0.7 | glass result=%ls; stage=%ls; source=%ls",label,name172(o.why),origin173(o.origin));
            }
        }
        if(done->valid()&&ui.h&&!done->out.generation){
            constexpr unsigned retry[]{1500,6000,30000,120000};
            ui.nextBake=now+retry[std::min(ui.failedBakes172,3u)];
            if(ui.failedBakes172<3)++ui.failedBakes172;
        }
        if(done->out.generation && done->out.generation==generation.load() && ui.h){
            ui.failedBakes172=0;
            if(done->out.slideshow)ui.nextBake=UINT64_MAX; // do not pin any past slide
            else {ui.plates=std::move(done->out);ui.need=true;ui.nextContent=0;}
        }
    }
    if(now>=ui.nextProbe && !geometry(now)){
        // A vanished/replaced shell must not leave a stray plane. For unavailable
        // geometry the next attempt is bounded and does not depend on sensors.
        ++generation;release();ui.nextProbe=now+1500;return false;
    }
    if(!ui.h)return false;
    if(ui.published)syncHit17();
    if(ui.published && (ui.glass||ui.keyedEdges) && !ui.batch && now>=ui.bakeDue && (ui.bake || (!ui.plates.generation && now>=ui.nextBake))){
        try{startBake(now);}catch(...){ui.bake=false;ui.nextBake=now+120000;}
    }
    const RECT motion=hoverUpdate163(now);
    const RECT* changed=IsRectEmpty(&motion)?nullptr:&motion;
    const Slot* clock=nullptr;
    if(clockStyle19(Model17::board)!=4&&gdipReady)for(int i=0;i<ui.l.count;i++)if(ui.l.slots[i].kind==Kind::clock){clock=&ui.l.slots[i];break;}
    // Partial uploads only: an older alpha backend with no dirty-rect support
    // must not repaint the entire board 60 times a second.
    const bool sweepEligible=clock&&ui.sweep&&!ui.hc&&ui.published&&clockPartial172();
    if(!sweepEligible)resetClock172();
    else if(now>=ui.clockProbe){
        ui.clockExposed=clockVisible172(*clock);
        if(diagnostics){++ui.clockTrace.probes;ui.clockTrace.covered+=!ui.clockExposed;}
        ui.clockProbe=now+150;
    }
    const bool smoothPose=sweepEligible&&ui.clockExposed;
    const bool sweep=smoothPose&&!ui.need;
    if(!sweep)ui.nextClock={};
    const auto sample=ClockSteady172::now();
    clockProbeTrace173(clock,sample,smoothPose);
    const bool sweepDue=sweep&&sample>=ui.nextClock;
    const bool secondsOnly=sweep&&ui.nextContent&&now<ui.nextBaseContent;
    if(!sweepDue&&(now<ui.nextContent||secondsOnly)){
        // The slow wake remains armed for a future fallback, but does not insert
        // a second paint between sweep frames when crossing a whole second.
        if(secondsOnly&&now>=ui.nextContent)
            ui.nextContent=std::min(ui.nextBaseContent,now+clockDelay(clockSample172(true)));
        if(changed && !present(SYSTEMTIME{},0,nullptr,changed,true)){
            ui.need=true;ui.nextContent=0;
        }
        return ui.published;
    }
    const SYSTEMTIME t=clockSample172(smoothPose);
    if(clock&&ui.published&&!ui.need&&ui.nextContent&&now<ui.nextBaseContent){
        const RECT r{clock->x,clock->y,clock->x+clock->w,clock->y+clock->h};
        if(!present(t,0,&r,changed,false,sweep)){
            if(diagnostics&&sweep)++ui.clockTrace.failures;
            ui.nextClock={};ui.need=true;ui.nextContent=now+1000;return ui.published;
        }
        if(sweep){ui.nextClock=nextClock172(ui.nextClock,sample,ui.clockPeriod);clockFrameTrace173(sample);}
        if(now>=ui.nextContent)ui.nextContent=std::min(ui.nextBaseContent,now+clockDelay(t));
        return true;
    }
    const auto epoch=WidgetSensors::epoch();
    std::wstring name=L"Виджеты рабочего стола",key;
    for(int i=0;i<ui.l.count;i++){
        const auto k=ui.l.slots[i].kind;const auto card=cardText(k,t);
        name+=L". "+card.title;
        if(k!=Kind::notes&&k!=Kind::tasks&&k!=Kind::event&&k!=Kind::media)name+=L": "+card.value+L", "+card.detail;
    }
    key=name;if(Deck::has(widgetMask,Kind::codex)||Deck::has(widgetMask,Kind::daylight))key+=L"|"+std::to_wstring(epoch/60);
    key+=L"|"+std::to_wstring(t.wYear)+L"/"+std::to_wstring(t.wMonth)+L"/"+std::to_wstring(t.wDay);
    if(Deck::has(widgetMask,Kind::weather)&&ui.l.count){
        const auto wx=WidgetSensors::weather();
        wchar_t extra[128];swprintf_s(extra,L"|%lld:%lld:%lld:%d:%d:%d:%d:%d:%d",
            epoch/3600,wx.stamp,wx.first,wx.code,int(wx.day),wx.hourly[0],wx.hourly[1],wx.hourly[2],wx.hourly[3]);
        key+=extra;
        for(int i=0;i<4;i++){key+=L"|"+std::to_wstring(wx.hourlyCode[i])+L"/"+std::to_wstring(wx.hourlyDay[i]);}
    }
    ui.nextBaseContent=now+Visual::nextTimeFrame(t.wSecond,t.wMilliseconds);
    if(Deck::has(widgetMask,Kind::stopwatch)&&DeskTrio201::watch.running){
        const auto elapsed=DeskTrio201::watch.ms(now);if(elapsed<DeskTrio201::Watch::limit)
            ui.nextBaseContent=std::min<ULONGLONG>(ui.nextBaseContent,now+1000-elapsed%1000);
    }
    if(Deck::has(widgetMask,Kind::timer)&&Model17::timer.end&&Model17::timer.left(epoch))ui.nextBaseContent=std::min<ULONGLONG>(ui.nextBaseContent,now+std::max(16u,1000u-t.wMilliseconds));
    ui.nextContent=clock?std::min(ui.nextBaseContent,now+clockDelay(t)):ui.nextBaseContent;
    if(!ui.need && ui.key==key && !clock){
        if(changed && !present(SYSTEMTIME{},0,nullptr,changed,true)){ui.need=true;ui.nextContent=0;}
        return true;
    }
    if(!present(t,epoch,nullptr,nullptr,false,smoothPose)){
        // A transient publication failure must not tear down the last good frame.
        ui.nextClock={};ui.need=true;ui.nextContent=now+2000;return ui.published;
    }
    if(smoothPose){ui.nextClock=nextClock172(ui.nextClock,sample,ui.clockPeriod);clockFrameTrace173(sample);}
    ui.need=false;ui.key=std::move(key);
    if(!(GetWindowLongPtrW(ui.h,GWL_STYLE)&WS_VISIBLE))ShowWindow(ui.h,SW_SHOWNA);
    ui.published=IsWindowVisible(ui.h)!=FALSE;
    if(!ui.published){ui.need=true;ui.nextProbe=0;return fail(Stage::show,L"child not visible after show",0);}
    entranceDone19=true;
    if(clock&&ui.sweep&&!ui.hc&&clockPartial172()&&!ui.clockProbe)ui.clockProbe=now+1;
    discardRetained();syncHit17();
    // Name is exposed through USER's standard accessible window object, even
    // when the keyboard or network is unavailable. Do not steal focus or announce.
    SetWindowTextW(ui.h,name.c_str());
    if(diagnostics && !ui.loggedReady){
        ui.loggedReady=true;
        Wh_Log(L"MDW 2.0.7 | frame accepted; HWND visible flag=1 | backend=%ls | size=%dx%d | raised=%d | front-desktop-child=%d",
            name151(ui.output),ui.l.width(),ui.l.height(),int(ui.binding.modern),int(GetWindow(ui.binding.host,GW_CHILD)==ui.h));
    }
    return true;
}
static bool tick(ULONGLONG now){
    try{return update(now);}catch(...){++generation;release();ui.nextProbe=now+5000;return false;}
}
static unsigned workerDelay(ULONGLONG now,bool ready){
    const bool jobs=WidgetSensors::pending()||Extra::pending()||ui.batch!=nullptr;
    if(!widgetMask)return Visual::nap(false,jobs,Visual::absent);
    unsigned ms=Visual::timeUntil(now,ui.nextProbe);
    if(ui.h){
        ms=std::min(ms,Visual::timeUntil(now,ui.nextContent));
        if(ui.clockProbe)ms=std::min(ms,Visual::timeUntil(now,ui.clockProbe));
        if(ready&&(ui.glass||ui.keyedEdges)&&!ui.batch&&(ui.bake||!ui.plates.generation))
            ms=std::min(ms,Visual::timeUntil(now,ui.bake?ui.bakeDue:std::max(ui.bakeDue,ui.nextBake)));
    }
    if(ready){
        ms=std::min({ms,WidgetSensors::delay(now),Extra::delay(now)});
        if(hoverAllowed163()){
            ms=std::min(ms,Visual::timeUntil(now,ui.hoverPoll));
            if(ui.hoverFrame)ms=std::min(ms,Visual::timeUntil(now,ui.hoverFrame));
        }
    }
    // Coalesce boundary jitter; change/stop messages can wake immediately.
    return std::max(ready&&ui.hoverFrame?1u:12u,Visual::nap(true,jobs,ms));
}

#ifdef MDW17_FILES
static Files17::Recent recent17;
static Files17::FileSet shelf17{};
static Files17::Photo photo17;static Files17::PhotoWarm photoWarm17;static bool saveChosen17=false;static bool photoError17=false;
static std::wstring photoPath17;
static float px17=.5f,py17=.5f;
static bool filesLoaded17=false,photoReady17=false;
#endif
// Play110: tiny isolated tabletop. Physics units are logical tile points/seconds.
// Pure model: no clocks (the caller supplies elapsed time), files, threads or Win32.
namespace Play110 {
struct V { double x=0,y=0;
 V operator+(V b)const{return {x+b.x,y+b.y};} V operator-(V b)const{return {x-b.x,y-b.y};}
 V operator*(double k)const{return {x*k,y*k};} V operator/(double k)const{return {x/k,y/k};}
 V& operator+=(V b){x+=b.x;y+=b.y;return *this;} V& operator-=(V b){x-=b.x;y-=b.y;return *this;}
};
static double dot(V a,V b){return a.x*b.x+a.y*b.y;}
static double cross(V a,V b){return a.x*b.y-a.y*b.x;}
static V ortho(V a){return {-a.y,a.x};}
static double len(V a){return std::sqrt(dot(a,a));}
static V unit(V a){double d=len(a);return d>1e-8?a/d:V{1,0};}
static V clipped(V a,double limit){double d=len(a);return d>limit?a*(limit/d):a;}
static V rot(V a,double angle){double c=std::cos(angle),s=std::sin(angle);return {a.x*c-a.y*s,a.x*s+a.y*c};}
static constexpr double pi=3.141592653589793, dt=1./120.,h=152.,floorY=138.,surface=91.;
struct Body {V p{},v{};double ang=0,spin=0,r=12,inv=1,ii=.01;int type=0;};
struct Poly {int n=0;V p[4]{};};
static Poly poly(const Body& b){
 Poly a{};if(b.type==0)return a;a.n=b.type==1?3:4;
 for(int i=0;i<a.n;i++){const double t=b.ang+(b.type==1?-pi*.5:pi*.25)+i*(2*pi/a.n);
 a.p[i]=b.p+V{std::cos(t),std::sin(t)}*b.r;}return a;
}
static void span(const Body& b,const Poly& p,V n,double& lo,double& hi){
 if(!p.n){double c=dot(b.p,n);lo=c-b.r;hi=c+b.r;return;}
 lo=hi=dot(p.p[0],n);for(int i=1;i<p.n;i++){auto d=dot(p.p[i],n);lo=std::min(lo,d);hi=std::max(hi,d);}
}
static V support(const Body& b,const Poly& p,V n){
 if(!p.n)return b.p+n*b.r;double m=-1e30;for(int i=0;i<p.n;i++)m=std::max(m,dot(p.p[i],n));
 V sum{};int c=0;for(int i=0;i<p.n;i++)if(m-dot(p.p[i],n)<.15){sum+=p.p[i];++c;}return sum/double(c);
}
struct Contact{V n{},p{};double depth=0;};
// Separating axes from both convex hulls and circle-to-closest-vertex.
static bool contact(const Body& a,const Body& b,Contact& out){
 if(len(b.p-a.p)>a.r+b.r+.01)return false;
 Poly A=poly(a),B=poly(b);double depth=1e30;V norm{1,0};
 auto axis=[&](V n){if(dot(n,n)<1e-10)return true;n=unit(n);double al,ah,bl,bh;
 span(a,A,n,al,ah);span(b,B,n,bl,bh);double p=ah-bl,q=bh-al;if(p<=0||q<=0)return false;
 const double dd=std::min(p,q);if(dd<depth){norm=p<=q?n:n*(-1);depth=dd;}return true;};
 if(!A.n&&!B.n){if(!axis(dot(b.p-a.p,b.p-a.p)<1e-10?V{1,0}:b.p-a.p))return false;}
 else{
 for(auto* hull:{&A,&B})for(int i=0;i<hull->n;i++)if(!axis(ortho(hull->p[(i+1)%hull->n]-hull->p[i])))return false;
 if(!A.n||!B.n){auto& hull=A.n?A:B;V center=A.n?b.p:a.p;int ix=0;for(int i=1;i<hull.n;i++)
 if(dot(hull.p[i]-center,hull.p[i]-center)<dot(hull.p[ix]-center,hull.p[ix]-center))ix=i;
 if(!axis(hull.p[ix]-center))return false;}
 }
 out={norm,(support(a,A,norm)+support(b,B,norm*(-1)))*.5,depth};return true;
}
static bool hit(const Body& b,V p){if(!b.type)return len(p-b.p)<=b.r+std::min(1.6,b.r*.115);auto q=poly(b);
 for(int i=0;i<q.n;i++){V e=q.p[(i+1)%q.n]-q.p[i];if(cross(e,p-q.p[i]) < -std::min(2.,b.r*.135)*len(e))return false;}return true;}
struct Mark{V p{};double age=0,strength=0;int mode=0;};
struct World{
 std::array<Body,9>b{};std::array<Mark,12> marks{};
 int count=0;std::array<unsigned,3> counts{1,1,1};
 double width=0,quiet=0,carry=0,life=0;int theme=0,grab=-1,ring=0;
 bool active=false,wetPulse=false;double waveCool=0,snowCool=0;
 V delta{},previous{},throwV{};unsigned long long inputTime=0;
 void mark(V p,int kind,double strength){marks[ring++%int(marks.size())]={p,0,strength,kind};ring%=int(marks.size());}
 void rest(){
   grab=-1;active=false;quiet=life=carry=0;throwV={};wetPulse=false;waveCool=snowCool=0;
   for(auto& q:b){q.v={};q.spin=0;}for(auto& m:marks)m={};
 }
 void setup(double w,int t,std::array<unsigned,3> requested={1,1,1}){
   w=std::clamp(w,48.,1024.);t=std::clamp(t,0,4);
   for(auto& n:requested)n=std::min(n,3u);if(requested==std::array<unsigned,3>{})requested[0]=1;
   if(width==w&&theme==t&&counts==requested)return;
   width=w;theme=t;counts=requested;rest();count=0;
   // Interleave kinds instead of hiding one family at the back. Maintain default sizes for three.
   const int total=int(counts[0]+counts[1]+counts[2]);
   const int cols=std::clamp(int((w-16.)/26.),1,total);
   
   const int fitCols=std::min(total,std::max(cols,(total+3)/4));
   const int rows=(total+fitCols-1)/fitCols;const double spanW=w-20., slot=spanW/fitCols,scale=total<=3?std::min(1.,slot/33.):std::min(.90,slot/32.);
   for(int copy=0;copy<3;++copy)for(int type=0;type<3;++type){if(unsigned(copy)>=counts[type])continue;
     int i=count++;auto& q=b[i];q=Body{};q.type=type;
     // Respect the original collision hull and mouse geometry; only enlarge
     // isolated objects with enough room in the three-column beach layout.
     double size=(theme==3&&total<=3&&w>=152)?std::min(1.43,slot/34.):scale;if(theme==2&&total>1)size=std::min(size,spanW/(double(total)*31.));
     q.r=(type==0?13.5:type==1?16.:15.)*size;
     q.inv=(type==1?1.12:type==2?.82:1.);q.ii=q.inv/((type==0?.50:type==1?.25:1./3.)*q.r*q.r);
     q.ang=(type==1?.095:type==2?(theme==3?.14:pi*.25):0.);
     const int row=i/fitCols,col=i%fitCols, ncol=std::min(fitCols,total-row*fitCols);
     q.p.x=total==3&&w>=136.?w*(.20+.30*i):10.+spanW*.5+(col-(ncol-1)*.5)*slot;
     if(theme==2){if(total>1)q.p.x=10.+spanW*(i+.5)/total;q.p.y=surface+q.r*.27;continue;}
     if(theme==4){q.p.y=total<=3&&fitCols>=total?61.+18.*std::sin(i*1.9+.3):32.+row*std::min(39.,84./std::max(1,rows-1))+(col%2)*3.;
       q.ang+=(i%3-1)*.17;continue;}
     const double floorCenter=floorY-(support(q,poly(q),{0,1}).y-q.p.y);q.p.y=floorCenter;
     // Static vertical sweep into the first support. Gives a coherent resting layout with 9
     // pieces, no expensive preroll in previews or unsolicited desktop animation on load.
     if(row){const double top=std::max(15.,q.r+6.);
       auto touches=[&](double y){q.p.y=y;Contact c;for(int k=0;k<i;++k)
           if(contact(q,b[k],c))return true;return false;};
       double last=top;for(double y=top;y<=floorCenter+1.5;y+=1.5){double yy=std::min(y,floorCenter);
         if(touches(yy)){double lo=last,hi=yy;for(int k=0;k<8;++k){double m=(lo+hi)*.5;if(touches(m))hi=m;else lo=m;}
             q.p.y=lo;break;}q.p.y=yy;last=yy;if(yy>=floorCenter)break;}
     }
   }
 }
 int at(V p)const{for(int i=count-1;i>=0;i--)if(hit(b[i],p))return i;return -1;}
 bool down(V p,unsigned long long tick){
   int i=at(p);if(i<0)return false;grab=i;auto& q=b[i];delta=q.p-p;previous=q.p;throwV={};q.v={};q.spin=0;
   quiet=life=carry=0;inputTime=tick;active=true;return true;
 }
 void move(V p,unsigned long long tick){
   if(grab<0)return;auto& q=b[grab];double pad=q.r+10;V dest={std::clamp(p.x+delta.x,pad,width-pad),std::clamp(p.y+delta.y,pad,floorY-q.r)};
   if(tick>inputTime){double d=std::max(.004,double(tick-inputTime)*.001);V target=clipped((dest-previous)/d,480);
      double a=1-std::exp(-d/.026);throwV=throwV*(1-a)+target*a;inputTime=tick;previous=dest;}
   if(len(q.p-dest)>.01){active=true;quiet=0;}q.p=dest;q.v=throwV;q.spin=0;
 }
 void release(unsigned long long tick,bool toss,bool motion){
   if(grab<0)return;auto& q=b[grab];grab=-1;
   double d=double(tick>=inputTime?tick-inputTime:0)*.001;auto v=toss&&motion?clipped(throwV*std::exp(-d/.07),460.):V{};
   q.v=v;q.spin=motion?std::clamp((v.x*.32+cross(delta,v)/std::max(1.,q.r)) /q.r,-9.,9.):0.;life=quiet=carry=0;active=motion;
   if(!motion)rest();
 }
 void impulse(Body& a,Body* bp,V n,V p,double dep,double mA,double mB,double iA,double iB,double e,double mu){
   if(mA+mB<=0)return;Body wall{};auto& c=bp?*bp:wall;
   V ra=p-a.p,rb=bp?p-c.p:V{};
   auto speed=[&](){return (bp?c.v+ortho(rb)*c.spin:V{})-a.v-ortho(ra)*a.spin;};
   double d=std::max(0.,dep-.013)*.80/(mA+mB);a.p-=n*(d*mA);if(bp)c.p+=n*(d*mB);
   double vn=dot(speed(),n);if(vn>=0)return;
   double ca=cross(ra,n),cb=cross(rb,n);
   double j=-(1+(vn< -25?e:0))*vn/(mA+mB+ca*ca*iA+cb*cb*iB);
   auto apply=[&](V J){a.v-=J*mA;a.spin-=cross(ra,J)*iA;if(bp){c.v+=J*mB;c.spin+=cross(rb,J)*iB;}};
   apply(n*j);V t=ortho(n);ca=cross(ra,t);cb=cross(rb,t);
   double f=-dot(speed(),t)/(mA+mB+ca*ca*iA+cb*cb*iB);apply(t*std::clamp(f,-mu*j,mu*j));
 }
 void step(){
   if(!active)return;double ke=0;waveCool=std::max(0.,waveCool-dt);snowCool=std::max(0.,snowCool-dt);
   bool marksOn=false;for(auto& m:marks)if(m.strength>0){m.age+=dt;if(m.age>(m.mode==2?.70:.90))m.strength=0;else marksOn=true;}
   for(int i=0;i<count;i++){auto& q=b[i];if(i==grab){if(len(q.v)>.1)q.v=q.v*.85;continue;}
     auto prev=q.p;bool wet=theme==2&&q.p.y+q.r>surface;
     // Partial submersion gives a continuous restoring force at the waterline.
     double f=theme==2?std::clamp((q.p.y+q.r-surface)/(q.r*1.27),0.,2.8):0;
     if(theme==4){q.v=q.v*std::exp(-.65*dt);q.spin*=std::exp(-.78*dt);}
     else q.v.y+=(theme==3?365.:420.)*(1-f)*dt;
     if(wet){q.v.x*=std::exp(-1.65*dt);q.v.y*=std::exp(-2.8*dt);q.spin*=std::exp(-2.*dt);}
     else {q.v.x*=.9994;q.spin*=.9992;}
     q.v=clipped(q.v,520);q.spin=std::clamp(q.spin,-14.,14.);q.p+=q.v*dt;q.ang=std::remainder(q.ang+q.spin*dt,2*pi);
     if(theme==2&&prev.y+q.r<surface&&q.p.y+q.r>=surface&&q.v.y>30&&waveCool<=0){mark({q.p.x,surface},2,std::min(1.,q.v.y/220.));wetPulse=true;waveCool=.16;}
   }
   for(int pass=0;pass<7;pass++){
    for(int i=0;i<count;i++)for(int j=i+1;j<count;j++){Contact cc;auto& a=b[i];auto& c=b[j];if(contact(a,c,cc))
       impulse(a,&c,cc.n,cc.p,cc.depth,i==grab?0:a.inv,j==grab?0:c.inv,i==grab?0:a.ii,j==grab?0:c.ii,.34,.36);}
    for(int i=0;i<count;i++){auto& q=b[i];if(i==grab)continue;
     constexpr V ns[]={{1,0},{-1,0},{0,-1},{0,1}};double vals[]={width-10.,-10.,-10.,floorY};
     for(int k=0;k<4;k++){auto wall=ns[k];V tip=support(q,poly(q),wall);double pen=dot(tip,wall)-vals[k];
      if(pen<=0)continue;double speed=-dot(q.v,wall);
      if(k==3&&(theme==1||theme==3)&&snowCool<=0&&((pass==0&&speed< -22)||std::abs(q.v.x)>15)){
        mark({tip.x,floorY},theme==1?1:3,std::min(1.,(.30+std::abs(q.v.x)/160.+std::abs(speed)/250.)));snowCool=.08;}
      impulse(q,nullptr,wall,tip,pen,q.inv,0,q.ii,0,theme==4?.78:(k==3?(theme==0?.27:theme==1?.13:.10):.49),theme==4?.16:(k==3?(theme==1?.72:theme==3?.90:.48):.25));
      if(k==3&&pass==0&&theme!=4){const double friction=theme==1?.95:theme==3?.90:.976;q.v.x*=friction;q.spin*=friction;}
     }
    }
   }
   for(int i=0;i<count;++i){auto& q=b[i];ke=std::max(ke,len(q.v)+std::abs(q.spin)*q.r);}
   life+=dt;quiet=ke<10.0?quiet+dt:0;if((quiet>.45&&!marksOn)||life>18){if(grab<0)rest();else{active=false;carry=life=quiet=0;for(auto& q:b){q.v={};q.spin=0;}}}
 }
 void advance(double elapsed){if(!active)return;carry+=std::clamp(elapsed,0.,.05);
    for(int i=0;i<7&&active&&carry>=dt;i++){carry-=dt;step();}}
};
} // namespace Play110

namespace PlayView110 {
using Play110::World;using Play110::V;using Play110::pi;
static World live;
static HWND hand=nullptr,checkedForeground=nullptr;static ULONGLONG prevTick=0,due=0,nextProbe=0;
static constexpr const wchar_t* envs[]={L"Трава",L"Снег",L"Вода",L"Пляж",L"Космос"};
// Tiny private mono waveOut voice. No system sound, shared mixer settings or persistent worker.
// A driver-submitted header + PCM stay on the process heap even on pathological driver refusal
// during DLL unload. CALLBACK_NULL prevents callbacks into this module. At most one voice held.
struct Bubble {
 struct Voice {WAVEHDR hdr;short pcm[2800];};HWAVEOUT dev=nullptr,stranded=nullptr;Voice* voice=nullptr;
 std::array<short,2800> cache{};ULONGLONG hold=0;bool baked=false,prepared=false;
 void reap(bool force){
   if(!dev&&force&&stranded){dev=stranded;stranded=nullptr;}
   if(!dev)return;if(force)waveOutReset(dev);
   if(prepared){if(waveOutUnprepareHeader(dev,&voice->hdr,sizeof(WAVEHDR))!=MMSYSERR_NOERROR){
       if(force){stranded=dev;dev=nullptr;}return;}prepared=false;}
   if(voice){HeapFree(GetProcessHeap(),0,voice);voice=nullptr;}
   if(waveOutClose(dev)==MMSYSERR_NOERROR)dev=nullptr;else if(force){stranded=dev;dev=nullptr;}
 }
 void play(ULONGLONG now){
   reap(false);if(dev||stranded||now<hold)return;
   if(!baked){double phase=0;for(size_t i=0;i<cache.size();i++){double t=i/22050.,e=std::min(t/.005,1.)*std::exp(-t*41)*std::min((cache.size()-i)/170.,1.);
      phase+=2*pi*(690*std::exp(-t*19)+145)/22050.;cache[i]=short(2300*e*(.84*std::sin(phase)+.16*std::sin(phase*1.98)));}baked=true;}
   hold=now+380;WAVEFORMATEX fmt{};fmt.wFormatTag=WAVE_FORMAT_PCM;fmt.nChannels=1;fmt.nSamplesPerSec=22050;fmt.wBitsPerSample=16;fmt.nBlockAlign=2;fmt.nAvgBytesPerSec=44100;
   if(waveOutOpen(&dev,WAVE_MAPPER,&fmt,0,0,CALLBACK_NULL)!=MMSYSERR_NOERROR){dev=nullptr;return;}
   voice=static_cast<Voice*>(HeapAlloc(GetProcessHeap(),HEAP_ZERO_MEMORY,sizeof(Voice)));if(!voice){reap(true);return;}
   std::copy(cache.begin(),cache.end(),voice->pcm);auto& hdr=voice->hdr;hdr.lpData=reinterpret_cast<char*>(voice->pcm);hdr.dwBufferLength=DWORD(sizeof(voice->pcm));
   if(waveOutPrepareHeader(dev,&hdr,sizeof(hdr))==MMSYSERR_NOERROR){prepared=true;
      if(waveOutWrite(dev,&hdr,sizeof(hdr))==MMSYSERR_NOERROR)return;}reap(true);
 }
};static Bubble bubble;
static const Slot* slot(){for(int i=0;i<ui.l.count;i++)if(ui.l.slots[i].kind==Kind::playground)return &ui.l.slots[i];return nullptr;}
static bool moving(){return ui.sweep&&!ui.hc&&clockPartial172();}
static void cancel(){
 auto held=hand;hand=nullptr;checkedForeground=nullptr;prevTick=due=nextProbe=0;live.rest();
 if(held&&GetCapture()==held)ReleaseCapture();
 bubble.reap(true);
}
static void draw(Graphics& g,World& sim,float width,int theme,bool hc,
                 std::array<unsigned,3> counts={1,1,1},std::array<unsigned,3> colors={0xf6be7c,0xec96a7,0x89c7ef}){
 sim.setup(width,theme,counts);const auto state=g.Save();
 const bool snow=theme==1,water=theme==2,beach=theme==3,space=theme==4;
 const auto ink=hc?systemInk(COLOR_WINDOWTEXT):Color(190,245,251,255);
 Color top=water?Color(255,29,60,78):snow?Color(255,48,57,84):Color(255,23,59,68);
 Color bot=water?Color(255,68,124,145):snow?Color(255,134,157,181):Color(255,102,155,126);
 if(beach){top=Color(255,115,188,218);bot=Color(255,255,240,213);}
 if(space){top=Color(255,18,22,47);bot=Color(255,57,51,87);}
 if(hc)top=bot=systemInk(COLOR_WINDOW);LinearGradientBrush sky(PointF(0.f,0.f),PointF(width*.2f,152.f),top,bot);
 g.FillRectangle(&sky,RectF(-1.f,-1.f,width+2,154.f));
 if(!hc&&beach){
  // A single bright shoreline with a grain of sand under the pieces.
  LinearGradientBrush sand(PointF(0,84),PointF(0,152),Color(0xffedc385u),Color(0xfff9dfaeu));
  GraphicsPath shore;shore.AddBezier(-2.f,87.f,width*.36f,74.f,width*.72f,93.f,width+2,91.f);
  shore.AddLine(width+2,91.f,width+2,155.f);shore.AddLine(width+2,155.f,-2.f,155.f);shore.CloseFigure();
  g.FillPath(&sand,&shore);SolidBrush grain(Color(62,157,101,41));
  for(unsigned i=0;i<unsigned(width*1.65f);++i){
      float x=width*Panorama180::rand01(i*7+1),y=93+58*Panorama180::rand01(i*13+2);
      g.FillEllipse(&grain,x,y,1.f,.72f);
  }
 }else if(!hc&&space){
  // Sparse deterministic stars and a quiet ringed planet; stationary once objects settle.
  SolidBrush stars(Color(164,229,226,242)),soft(Color(86,186,188,222));
  for(int i=0;i<int(width*.12f);++i){float x=8+std::fmod(i*43.3f,width-16),y=11+float((i*47)%120);
      float d=i%5?1.f:1.7f;g.FillEllipse(i%2?&soft:&stars,x,y,d,d);}
  float x=width*.76f,y=38.f;
  Pen orbit(Color(112,235,191,173),1.25f);g.DrawEllipse(&orbit,x-22.f,y-4.f,44.f,8.f);
  LinearGradientBrush planet(PointF(x-10.f,y-10.f),PointF(x+11.f,y+10.f),Color(255,203,159,161),Color(255,109,88,135));
  g.FillEllipse(&planet,x-11.f,y-11.f,22.f,22.f);Pen belt(Color(92,248,213,183),1.7f);
  g.DrawLine(&belt,x-9.f,y+4.f,x+10.f,y+1.f);
 }else if(!hc){
  // Wide local-coordinate scenery, no bitmap stretched to fit, movement only after direct input.
  for(int j=0;j<2;j++){PointF hills[30];int n=0;hills[n++]={-1,154};for(int i=0;i<=24;i++){float x=(width+2)*i/24.f-1.f;
    float y=(water?100.f:snow?105.f:103.f)+j*12.f+float(9.*std::sin(x*.024+j*1.3)+4.*std::cos(x*.042+j));
    hills[n++]={x,y};}hills[n++]={width+1,154};
    SolidBrush shades(snow?Color(BYTE(45+j*10),220,232,248):water?Color(BYTE(46+j*14),139,202,198):Color(BYTE(52+j*15),162,199,146));g.FillPolygon(&shades,hills,n);
  }
  if(snow){SolidBrush speck(Color(150,236,245,252));for(int i=0;i<int(width/9);i++){
    float x=8+std::fmod(i*43.3f,width-15),y=14+float((i*37)%85);float d=(i%3==0)?1.8f:1.f;g.FillEllipse(&speck,x,y,d,d);}}
  else if(!water){Pen blade(Color(100,166,205,151),1.f);for(float x=8;x<width-6;x+=8.7f){
    float yo=134.f+.9f*std::sin(.1f*x);g.DrawLine(&blade,x,yo,x+1.6f,yo-3.f-float(1.7*std::sin(x)));}}
 }
 if(!water&&!space){GraphicsPath ground;ground.AddBezier(PointF(-2,137.f),PointF(width*.35f,134.f),PointF(width*.68f,141.f),PointF(width+2,137.f));ground.AddLine(width+2,137.f,width+2,154.f);ground.AddLine(width+2,154.f,-2.f,154.f);ground.CloseFigure();
   SolidBrush earth(hc?top:beach?Color(255,247,218,162):snow?Color(255,222,234,244):Color(255,69,126,97));g.FillPath(&earth,&ground);if(hc){Pen contour(ink,1.f);g.DrawPath(&contour,&ground);}
 }else if(water){SolidBrush waterfill(hc?top:Color(185,19,108,130));g.FillRectangle(&waterfill,RectF(-1,91,width+2,62));
   Pen coast(hc?ink:Color(160,129,231,225),1.2f);g.DrawLine(&coast,0.f,91.f,width,91.f);}
 for(auto& m:sim.marks){if(m.strength<=0||hc)continue;const auto alpha=BYTE(std::clamp(m.strength*(1.-m.age/(m.mode==2?.70:.90))*190.,0.,190.));
   if(m.mode==1){SolidBrush snowmark(Color(alpha,143,169,191));g.FillEllipse(&snowmark,float(m.p.x)-3,137.f,6.f,1.8f);}
   else if(m.mode==3){SolidBrush sand(Color(alpha,174,128,88));g.FillEllipse(&sand,float(m.p.x)-3,137.f,6.f,1.65f);}
   else{float r=float(3+m.age*28);Pen wave(Color(alpha,155,239,237),1.2f);g.DrawEllipse(&wave,float(m.p.x)-r,91.f-r*.17f,2*r,r*.34f);}}
 for(int i=0;i<sim.count;i++){auto& b=sim.b[i];auto q=Play110::poly(b);float x=float(b.p.x),y=float(b.p.y),r=float(b.r);
   if(!hc&&!space){float ph=float(std::clamp(1.-(Play110::floorY-b.p.y-b.r)/110.,.12,1.));SolidBrush shadow(Color(BYTE(68*ph),22,33,45));
     g.FillEllipse(&shadow,x-r*.87f,137.5f-r*.11f,1.74f*r,r*.24f);}
   GraphicsPath shape;if(!q.n)shape.AddEllipse(x-r,y-r,2*r,2*r);else{PointF vs[4];for(int j=0;j<q.n;j++)vs[j]={float(q.p[j].x),float(q.p[j].y)};if(hc)shape.AddPolygon(vs,q.n);
       else{
           // Round the drawn corners without changing support points or collision tests.
           for(int j=0;j<q.n;j++){
               auto a=vs[(j+q.n-1)%q.n],b=vs[j],c=vs[(j+1)%q.n];
               auto nearPoint=[&](PointF p){return PointF(b.X+.146f*(p.X-b.X),b.Y+.146f*(p.Y-b.Y));};
               shape.AddBezier(nearPoint(a),b,b,nearPoint(c));}
           shape.CloseFigure();
       }}
   constexpr unsigned high[]={0xffedb2,0xffe6f4,0xb3f4ff},low[]={0xe8562b,0x9b48bf,0x1762bc};
   constexpr unsigned defaults[]={0xf6be7c,0xec96a7,0x89c7ef};
   auto rgb=[](unsigned c){return Color(255,BYTE(c>>16),BYTE(c>>8),BYTE(c));};
   unsigned c=colors[b.type],hi=high[b.type],lo=low[b.type];
   if(c!=defaults[b.type]){auto shade=[&](unsigned channel,bool light){return light?channel+(255-channel)*22/100:channel*82/100;};
     auto tint=[&](bool l){return (shade(c>>16,l)<<16)|(shade((c>>8)&255,l)<<8)|shade(c&255,l);};hi=tint(true);lo=tint(false);}
   LinearGradientBrush body(PointF(x-4,y-r),PointF(x+5,y+r),hc?top:rgb(hi),hc?top:rgb(lo));
   if(!hc&&!q.n){
       PathGradientBrush sphere(&shape);Color stop=rgb(lo);INT count=1;
       sphere.SetCenterPoint(PointF(x-.36f*r,y-.45f*r));sphere.SetCenterColor(rgb(hi));
       sphere.SetSurroundColors(&stop,&count);g.FillPath(&sphere,&shape);
   }else g.FillPath(&body,&shape);Pen rim(hc?ink:Color(i==sim.grab?220:120,255,255,249),i==sim.grab?1.8f:1.05f);
   rim.SetLineJoin(LineJoinRound);g.DrawPath(&rim,&shape);
   if(!q.n){Pen seam(hc?ink:Color(130,255,249,230),1.5f);seam.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
     const auto o=Play110::rot({-r*.20,-r*.47},b.ang),s=Play110::rot({r*.15,-r*.53},b.ang);g.DrawLine(&seam,x+float(o.x),y+float(o.y),x+float(s.x),y+float(s.y));}
 }
 if(water&&!hc){SolidBrush glimmer(Color(20,126,236,222));g.FillRectangle(&glimmer,RectF(0.f,92.f,width,60.f));}
 g.Restore(state);
}
static void presentOne(const Slot& c){
 if(ui.need)return;const RECT r{c.x,c.y,c.x+c.w,c.y+c.h};SYSTEMTIME tm;GetLocalTime(&tm);auto prev=ui.dirtyKind17;ui.dirtyKind17=Kind::playground;
 const bool ok=present(tm,WidgetSensors::epoch(),&r);ui.dirtyKind17=prev;if(!ok){cancel();invalidateContent();}
}
static void inputPaint(){
 if(auto c=slot()){if(clockPartial172())presentOne(*c);else invalidateContent();}
}
static LRESULT input(HWND h,UINT m,LPARAM l){
 RECT r{};if(!GetClientRect(h,&r)||r.bottom<=0||r.right<=0){cancel();return 0;}
 const double sc=r.bottom/152.;auto mapped=sourcePoint204(Kind::playground,short(LOWORD(l)),short(HIWORD(l)));const V p{mapped.X/sc,mapped.Y/sc};live.setup(r.right/sc,Model17::board.playTheme,Model17::board.playCounts);
 auto now=GetTickCount64();auto motion=moving();
 if(m==WM_LBUTTONDOWN){if(live.down(p,now)){SetCapture(h);if(GetCapture()!=h){cancel();return 0;}hand=h;prevTick=now;due=now;inputPaint();}return 0;}
 if(hand!=h||GetCapture()!=h){if(hand==h)cancel();return 0;}
 if(m==WM_MOUSEMOVE){live.move(p,now);if(!motion){live.active=false;inputPaint();}else if(!due){due=now;prevTick=now;}return 0;}
 if(m==WM_LBUTTONUP){live.move(p,now);live.release(now,true,motion);hand=nullptr;ReleaseCapture();prevTick=now;due=motion?now:0;inputPaint();return 0;}
 return 0;
}
static void tick(ULONGLONG now,bool ready){
 if(!live.active&&!hand&&!bubble.dev)return;
 const auto* c=slot();if(!ready||!ui.published||!Deck::has(widgetMask,Kind::playground)||!c||Model17::board.playTheme!=unsigned(live.theme)||Model17::board.playCounts!=live.counts){cancel();return;}
 if(!Model17::board.playSound)bubble.reap(true);else if(bubble.dev)bubble.reap(false);
 if(!moving()){if(live.active||bubble.dev){auto held=hand;int k=live.grab;live.rest();if(held&&GetCapture()==held){live.grab=k;hand=held;}due=prevTick=0;bubble.reap(true);}return;}
 if(!live.active||now<due)return;
 const HWND fg=GetForegroundWindow();if(fg!=checkedForeground||now>=nextProbe){
   checkedForeground=fg;nextProbe=now+100;if(!clockVisible172(*c)){cancel();return;}}
 if(prevTick&&now-prevTick>250){cancel();return;}
 const double elapsed=prevTick?double(now-prevTick)*.001:0.;prevTick=now;const unsigned hz=std::clamp(ui.clockRefresh?ui.clockRefresh:60u,30u,120u);
 // Fractional deadlines follow a local phase; avoid a 75 Hz display drifting into a forced 30 Hz.
 const unsigned long long base=now*hz/1000;due=((base+1)*1000+hz-1)/hz;if(due<=now)due=now+1;
 live.advance(elapsed);if(live.wetPulse){live.wetPulse=false;if(Model17::board.playSound)bubble.play(now);}
 if(!live.active)due=prevTick=0;presentOne(*c);
}
static unsigned wait(ULONGLONG now,bool ready){
 if(!ready||!ui.published||!Deck::has(widgetMask,Kind::playground))return UINT_MAX;
 if(live.active&&moving())return Visual::timeUntil(now,due);
 return bubble.dev?150u:UINT_MAX;
}
} // namespace PlayView110

namespace RemindUI202 {
using namespace Reminder202;
static HWND banner{};static ATOM bannerClass{};static ULONGLONG until=0,sampleAt=0,appAt=0,canOffer=0,started=0;
static int offered=-1;static bool active=false,material=false,light=false,err=false;static RECT box{};static const wchar_t clsName[]=L"MinDesk.ReminderBanner.202";
static unsigned shownRev=0;static int pressed=-1;
static int entry(float w,float y){if(!(w>0))return -1;const auto f=DeskTrio201::frame(w);y/=f.scale;float H=152.f/f.scale,step=(H-33)/4;
 if(!ui.hc&&f.width>=148&&H<186)return y<40||y>=H-12?-1:int((y-40)*4/(H-52));
 if(y<30||y>=30+4*step)return -1;return int((y-30)/step);}
static void paintCard(Graphics& g,PaintHealth& health,float W,Color fg,Color sub,Color tint,bool draft){
 const auto old=g.Save();const auto f=DeskTrio201::frame(W);g.ScaleTransform(f.scale,f.scale);W=f.width;const float H=152.f/f.scale;
 if(!ui.hc&&W>=148&&H<186){
    const Color warm=Design205::amber(fg.GetR()<140);
    Design205::bell(g,warm);
    Design205::text(g,L"Напоминания",38,23,W-47,W<200?13:15,fg,600);
    const float step=(H-52)/4;
    for(int i=0;i<4;i++){const auto& r=records[i];float y=40+step*(i+.5f);
        const auto name=r.rule.title.empty()?L"Добавить…":r.rule.title;
        auto detail=r.rule.title.empty()?L"":r.snoozeUntil?L"Отложено":r.finished&&!r.pending?L"Выполнено":condition(r.rule);
        if(r.pending)Design205::tile(g,{10,y-step*.47f,W-20,step*.94f},Design205::wash(warm,42),9);
        const bool done=r.finished&&!r.snoozeUntil&&!r.pending;
        if(i&&!r.pending&&!records[i-1].pending)
            Design205::line(g,35,y-step*.5f,W-15,y-step*.5f,Design205::wash(fg,36),.8f);
        Pen circle(r.pending?warm:Design205::wash(sub,180),1.4f);
        g.DrawEllipse(&circle,15.f,y-6,12.f,12.f);
        if(r.pending||done)Design205::dot(g,21,y,3.8f,r.pending?warm:sub);
        if(W<242||detail.empty()){
            Design205::text(g,name,34,y,W-48,13,r.rule.title.empty()||done?sub:fg,r.pending?600:450);
            continue;
        }
        float right=std::min(W*.4f,detail.size()>8?134.f:70.f);
        Design205::text(g,name,36,y,W-58-right,14,r.rule.title.empty()||done?sub:fg,r.pending?600:450);
        Design205::text(g,detail,W-18-right,y,right,12,r.pending?warm:sub,r.pending?600:500,2);
    }
    g.Restore(old);return;
 }
 const float stride=(H-33)/4;Pen line(Color(ui.hc?255:76,sub.GetR(),sub.GetG(),sub.GetB()),.75f);
 Pen stroke(tint,1.35f);stroke.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
 g.DrawArc(&stroke,11.f,11.f,12.f,12.f,190.f,160.f);g.DrawLine(&stroke,11.1f,16.5f,10.6f,19.f);g.DrawLine(&stroke,22.9f,16.5f,23.5f,19.f);
 g.DrawLine(&stroke,10.6f,19.f,23.5f,19.f);g.DrawArc(&stroke,15.2f,19.f,3.8f,3.1f,0.f,180.f);
 label(g,health,L"Напоминания",{28,6,W-37,20},12.5f,fg,true);
 for(int i=0;i<4;i++){const auto& r=records[i];float y=30+stride*i;auto activeRow=r.pending;
 if(activeRow){SolidBrush wash(Color(ui.hc?0:36,tint.GetR(),tint.GetG(),tint.GetB()));g.FillRectangle(&wash,6.f,y+1,W-12,stride-2);Pen p(tint,2.4f);p.SetLineCap(LineCapRound,LineCapRound,DashCapRound);g.DrawLine(&p,9.f,y+5,9.f,y+stride-5);}
 const float cy=y+stride*.5f;Pen ring(activeRow?tint:sub,1.2f);g.DrawEllipse(&ring,14.f,cy-3.1f,6.2f,6.2f);
 if(activeRow||(r.finished&&!r.snoozeUntil)){SolidBrush dot(activeRow?tint:sub);g.FillEllipse(&dot,15.5f,cy-1.6f,3.2f,3.2f);}
 std::wstring name=r.rule.title.empty()?L"Добавить…":r.rule.title;
 if(W>=242.f||stride>=34.f){
 label(g,health,name,{26,y+1,W-34,std::min(stride*.54f,24.f)},std::min(13.5f,stride*.43f),r.rule.title.empty()?sub:fg,true);
 auto detail=r.rule.title.empty()?L"Свободная строка":r.pending?L"Ждёт ответа":r.snoozeUntil?L"Отложено":r.finished?L"Выполнено":condition(r.rule);
 label(g,health,detail,{26,y+std::min(stride*.53f,25.f),W-34,std::min(stride*.43f,17.f)},10,sub);
 }else label(g,health,name,{26,y,W-34,stride},12,r.rule.title.empty()?sub:fg,activeRow);
 if(i!=3)g.DrawLine(&line,26.f,y+stride-1,W-12,y+stride-1);}
 g.Restore(old);(void)draft;
}
static bool finish(int i,bool snooze){if(i<0||i>3||!Deck::has(Model17::board.mask,Kind::reminders))return false;
 auto next=records;if(!dismiss(next[i],WidgetSensors::epoch(),snooze)||!save(next))return false;invalidateContent();return true;}
static void closeBanner(){if(banner)DestroyWindow(banner);banner=nullptr;offered=-1;pressed=-1;until=0;started=0;}
static bool buttonClick(int i,bool later){if(!finish(i,later))return false;if(offered==i)closeBanner();return true;}
static int buttonAt(POINT p,int w,int h){if(w<1||h<1)return -1;float x=float(p.x)/w,y=float(p.y)/h;
 if(y<.655f||y>.922f||x<.045f||x>.955f)return -1;return x<.52f?0:x>.545f?1:-1;}
// No screen capture. DWM's documented transient system backdrop provides desktop glass;
// high contrast/transparency-off are opaque. The DIB carries premultiplied-alpha ink.
static void paintBanner(HWND h,HDC dc,const RECT& rc){
 int W=rc.right,H=rc.bottom;if(W<1||H<1||W>4096||H>1536||offered<0||offered>3)return;
 BITMAPINFO bi{};bi.bmiHeader={sizeof(BITMAPINFOHEADER),W,-H,1,32,BI_RGB};void* bits=nullptr;
 HDC mem=CreateCompatibleDC(dc);HBITMAP bm=CreateDIBSection(dc,&bi,DIB_RGB_COLORS,&bits,nullptr,0);
 if(!mem||!bm||!bits){if(mem)DeleteDC(mem);if(bm)DeleteObject(bm);return;}auto old=SelectObject(mem,bm);GdiFlush();
 std::fill_n((DWORD*)bits,size_t(W)*H,material?0u:light?0xfff0f3f7u:0xff222a33u);
 {Bitmap bmp(W,H,W*4,PixelFormat32bppPARGB,(BYTE*)bits);Graphics g(&bmp);g.SetSmoothingMode(SmoothingModeAntiAlias);g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);
 float ww=360.f,hh=float(H)*360/W;g.ScaleTransform(W/360.f,W/360.f);auto sys=[](int id){auto c=GetSysColor(id);return Color(255,GetRValue(c),GetGValue(c),GetBValue(c));};
 auto ink=ui.hc?sys(COLOR_WINDOWTEXT):light?Color(255,25,32,42):Color(255,249,250,253);
 auto accent=ui.hc?sys(COLOR_HIGHLIGHT):light?Color(255,33,83,145):Color(255,174,211,255);
 SolidBrush bg(ui.hc?sys(COLOR_WINDOW):material?(light?Color(66,247,251,255):Color(66,22,32,46)):(light?Color(255,240,243,247):Color(255,34,42,51)));
 g.FillRectangle(&bg,0.f,0.f,ww,hh);PaintHealth ph;label(g,ph,L"Напоминание",{16,3,ww-32,hh*.24f},11,accent,true);
 label(g,ph,err?L"Не удалось сохранить. Попробуйте ещё.":records[offered].rule.title,{16,hh*.22f,ww-32,hh*.39f},16,ink,true);
 for(int i=0;i<2;++i){RectF b(i?ww*.545f:ww*.045f,hh*.655f,ww*(i?.41f:.475f),hh*.267f);
 GraphicsPath outline;float rad=std::min(10.f,b.Height*.5f),d=2*rad;outline.AddArc(b.X,b.Y,d,d,180.f,90.f);outline.AddArc(b.GetRight()-d,b.Y,d,d,270.f,90.f);
 outline.AddArc(b.GetRight()-d,b.GetBottom()-d,d,d,0.f,90.f);outline.AddArc(b.X,b.GetBottom()-d,d,d,90.f,90.f);outline.CloseFigure();
 SolidBrush wash(ui.hc?sys(i?COLOR_HIGHLIGHT:COLOR_BTNFACE):Color(pressed==i?142:i?110:52,accent.GetR(),accent.GetG(),accent.GetB()));g.FillPath(&wash,&outline);
 label(g,ph,i?L"Готово":L"Через 10 мин",b,12,ui.hc?sys(i?COLOR_HIGHLIGHTTEXT:COLOR_BTNTEXT):ink,i,true);}}
 BitBlt(dc,0,0,W,H,mem,0,0,SRCCOPY);SelectObject(mem,old);DeleteObject(bm);DeleteDC(mem);
}
static LRESULT CALLBACK bannerProc(HWND h,UINT m,WPARAM wp,LPARAM lp){try{
 if(m==WM_ERASEBKGND)return 1;if(m==WM_MOUSEACTIVATE)return MA_NOACTIVATE;
 if(m==WM_PAINT){PAINTSTRUCT ps;auto dc=BeginPaint(h,&ps);RECT r{};GetClientRect(h,&r);paintBanner(h,dc,r);EndPaint(h,&ps);return 0;}
 if(m==WM_LBUTTONDOWN||m==WM_LBUTTONUP){RECT r{};GetClientRect(h,&r);auto z=buttonAt({short(LOWORD(lp)),short(HIWORD(lp))},r.right,r.bottom);
 if(m==WM_LBUTTONDOWN){pressed=z;if(z>=0)SetCapture(h);InvalidateRect(h,nullptr,FALSE);}
 else{int was=pressed;bool own=GetCapture()==h;pressed=-1;if(own)ReleaseCapture();if(own&&z>=0&&was==z&&!buttonClick(offered,z==0)){err=true;InvalidateRect(h,nullptr,FALSE);}}
 return 0;}
 if(m==WM_CAPTURECHANGED||m==WM_CANCELMODE){pressed=-1;InvalidateRect(h,nullptr,FALSE);}
 if(m==WM_CLOSE){closeBanner();return 0;}
 if(m==WM_TIMER&&wp==991&&started){auto age=GetTickCount64()-started;float t=std::min(1.f,float(age)/200.f),remain=(1.f-t)*(1.f-t)*(1.f-t);
 SetWindowPos(h,nullptr,box.left,box.top-int(remain*(box.bottom-box.top)*.15f),0,0,SWP_NOACTIVATE|SWP_NOSIZE|SWP_NOZORDER);
 if(t>=1){KillTimer(h,991);started=0;}return 0;}
 if(m==WM_NCDESTROY){banner=nullptr;pressed=-1;started=0;}
 }catch(...){return DefWindowProcW(h,m,wp,lp);}return DefWindowProcW(h,m,wp,lp);}
static bool registerBanner(){if(bannerClass)return true;WNDCLASSW c{};c.lpfnWndProc=bannerProc;c.hInstance=GetModuleHandleW(nullptr);c.lpszClassName=clsName;c.hCursor=LoadCursorW(nullptr,IDC_ARROW);bannerClass=RegisterClassW(&c);return bannerClass!=0;}
static bool offer(int i,ULONGLONG tick){
 if(i<0||i>=4||banner||!registerBanner())return false;
 auto mon=MonitorFromPoint({0,0},MONITOR_DEFAULTTOPRIMARY);MONITORINFO mi{sizeof(mi)};if(!GetMonitorInfoW(mon,&mi))return false;
 UINT dpi=96,dy=96;GetDpiForMonitor(mon,MDT_EFFECTIVE_DPI,&dpi,&dy);dpi=std::clamp(dpi,72u,480u);
 auto work=mi.rcWork;int w=std::min<int>(work.right-work.left-8,MulDiv(360,dpi,96)),h=MulDiv(108,dpi,96);
 if(w<220||h<50||h+16>work.bottom-work.top)return false;box.left=work.left+(work.right-work.left-w)/2;box.top=work.top+MulDiv(12,dpi,96);box.right=box.left+w;box.bottom=box.top+h;
 light=ui.themeLight;offered=i;err=false;banner=CreateWindowExW(WS_EX_TOOLWINDOW|WS_EX_NOACTIVATE|WS_EX_TOPMOST,clsName,L"Напоминание",WS_POPUP,box.left,box.top,w,h,nullptr,nullptr,GetModuleHandleW(nullptr),nullptr);if(!banner){offered=-1;return false;}
 DWORD round=2,backdrop=3;BOOL dark=!light;DwmSetWindowAttribute(banner,33,&round,sizeof(round));DwmSetWindowAttribute(banner,20,&dark,sizeof(dark));MARGINS margins{-1,-1,-1,-1};
 material=!ui.hc&&!ui.opaque&&SUCCEEDED(DwmSetWindowAttribute(banner,38,&backdrop,sizeof(backdrop)))&&SUCCEEDED(DwmExtendFrameIntoClientArea(banner,&margins));
 BOOL motion=FALSE;SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION,0,&motion,0);if(!ui.hc&&motion){started=tick;SetWindowPos(banner,nullptr,box.left,box.top-h*15/100,0,0,SWP_NOSIZE|SWP_NOZORDER|SWP_NOACTIVATE);if(!SetTimer(banner,991,16,nullptr)){started=0;SetWindowPos(banner,nullptr,box.left,box.top,0,0,SWP_NOSIZE|SWP_NOZORDER|SWP_NOACTIVATE);}}
 auto next=records;next[i].presented=true;if(!save(next)){closeBanner();return false;}
 ShowWindow(banner,SW_SHOWNOACTIVATE);until=tick+10000;shownRev=revision;return true;
}
static bool permit(){QUERY_USER_NOTIFICATION_STATE state{};return SUCCEEDED(SHQueryUserNotificationState(&state))&&state==QUNS_ACCEPTS_NOTIFICATIONS;}
static std::array<int,4> sampleProcesses(){std::array<int,4> v{-1,-1,-1,-1};bool wanted=false;for(auto&r:records)if(!r.rule.title.empty()&&!r.finished&&r.rule.trigger==Trigger::launch)wanted=true;
 if(!wanted)return v;DWORD sid=0;if(!ProcessIdToSessionId(GetCurrentProcessId(),&sid))return v;
 HANDLE snap=CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS,0);if(snap==INVALID_HANDLE_VALUE)return v;PROCESSENTRY32W e{sizeof(e)};bool valid=Process32FirstW(snap,&e)!=FALSE;
 if(valid){v.fill(0);do{for(unsigned i=0;i<4;i++){const auto& r=records[i];if(r.finished||r.rule.title.empty()||r.rule.trigger!=Trigger::launch||_wcsicmp(e.szExeFile,r.rule.exe.c_str()))continue;
 DWORD other=0;if(ProcessIdToSessionId(e.th32ProcessID,&other)){if(other==sid)v[i]=1;}else if(v[i]!=1)v[i]=-1;}}while(Process32NextW(snap,&e));
 if(GetLastError()!=ERROR_NO_MORE_FILES)v.fill(-1);}CloseHandle(snap);return v;}
static void poll(ULONGLONG tick,bool covered,bool desktop){
 if(!Deck::has(Model17::board.mask,Kind::reminders)){if(active){closeBanner();if(ed.window)DestroyWindow(ed.window);active=false;previousApp.fill(-1);sampleAt=appAt=0;}return;}
 if(!active){ensure();if(!writeable)return;active=true;}
 // Defer OS-visible notification while covered, locked, presenting, during quiet time, or when DWM has not published the board.
 if(covered||!desktop){if(banner){int i=offered;closeBanner();if(i>=0&&records[i].pending){auto next=records;next[i].presented=false;save(next);}}}
 if(tick<sampleAt)return;sampleAt=tick+1000;auto next=records;bool changed=false;const auto beforeApp=previousApp;
 SYSTEMTIME t{};GetLocalTime(&t);const auto utc=WidgetSensors::epoch();const auto wx=WidgetSensors::weather();
 std::array<int,4> apps{-1,-1,-1,-1};if(tick>=appAt){appAt=tick+3000;apps=sampleProcesses();}
 for(int i=0;i<4;++i){auto& r=next[i];Signal s{localDay(t),unsigned(t.wHour*60+t.wMinute),utc,processEdge(previousApp[i],apps[i]),-1};
 if(weatherRule(r.rule.trigger))s.weather=weatherSignal(r.rule,utc,wx.stamp,wx.temp,wx.code,wx.first,wx.hourly);changed=step(r,s)||changed;}
 if(changed){if(!save(next)){previousApp=beforeApp;return;}if(!covered)invalidateContent();}
 if(banner&&(offered<0||!records[offered].pending||tick>=until))closeBanner();
 if(covered||!desktop||tick<canOffer)return;
 if(banner){if(!permit()){auto copy=records;int i=offered;closeBanner();if(i>=0&&copy[i].pending){copy[i].presented=false;save(copy);}}else if(shownRev!=revision){shownRev=revision;InvalidateRect(banner,nullptr,FALSE);}return;}
 for(int i=0;i<4;i++)if(records[i].pending&&!records[i].presented){if(!permit()){canOffer=tick+1000;return;}
 if(!offer(i,tick))canOffer=tick+5000;return;}
}
static void stop(){closeBanner();if(ed.window)DestroyWindow(ed.window);if(bannerClass)UnregisterClassW(clsName,GetModuleHandleW(nullptr));bannerClass=0;previousApp.fill(-1);records={};loaded=writeable=active=false;sampleAt=appAt=canOffer=0;}
} // namespace RemindUI202

static Pins19::Runtime pinLive19;
static void draw17(Graphics& g,PaintHealth& h,Kind k,float w,const SYSTEMTIME& time,long long epoch,bool dark,const Model17::Board* draft,bool large){
    Color fg=ui.hc?systemInk(COLOR_WINDOWTEXT):Design205::ink(dark);
    Color sub=ui.hc?fg:Design205::sub(dark);
    Color tint=ui.hc?fg:MetricInk19::bar(!dark);
    auto text=[&](std::wstring const& s,float x,float y,float a,float b,float z,Color c,bool bold=false){label(g,h,s,{x,y,a,b},z,c,bold);};
    auto fill=[&](Color color){SolidBrush b(color);g.FillRectangle(&b,RectF(0,0,w,152));};
    if(k==Kind::reminders){RemindUI202::paintCard(g,h,w,fg,sub,tint,draft!=nullptr);return;}
    if(DeskTrio201::ours(k)){
        using namespace DeskTrio201;
        const auto f=frame(w);const auto gs=g.Save();g.ScaleTransform(f.scale,f.scale);w=f.width;
        const float body=f.extra*.45f,foot=f.extra;
        const auto wash=[&](Color c,BYTE a){return ui.hc?fg:Color(a,c.GetR(),c.GetG(),c.GetB());};
        const auto center=[&](const std::wstring& s,RectF box,float size,Color c,bool bold=false){label(g,h,s,box,size,c,bold,true);};
        const auto key=[&](float x,float a,const std::wstring& s,bool active){
            const bool primary=(k==Kind::tally?x>9:x<=9);
            if(!ui.hc){
                const float left=x<=9?14:w*.5f+4;
                Design205::tile(g,{left,104+foot,w*.5f-18,32},wash(primary?tint:fg,primary&&active?43:23),16);
                Design205::text(g,s,left,120+foot,w*.5f-18,14,active?fg:sub,600,1);
            }else center(s,RectF(x,105.f+foot,a,36.f),13.f,fg,active);
        };
        Pen stroke(tint,1.8f);stroke.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
        const float mid=w*.5f;
        if(ui.hc&&k!=Kind::constellation){
            Pen rule(wash(sub,80),1.f);g.DrawLine(&rule,14.f,101.f+foot,w-14.f,101.f+foot);
            g.DrawLine(&rule,mid,111.f+foot,mid,134.f+foot);
        }
        if(k==Kind::stopwatch){
            g.DrawEllipse(&stroke,17.f,17.f,13.f,13.f);g.DrawLine(&stroke,21.f,14.f,26.f,14.f);
            g.DrawLine(&stroke,23.5f,23.5f,26.5f,20.5f);
            Design205::text(g,L"Секундомер",38,23,w-48,w<200?13:15,fg,600);
            const auto ms=watch.ms(GetTickCount64());const bool hrs=ms>=3600000;
            const bool across=w>=279;
            auto status=watch.running?L"Идёт отсчёт":ms?L"Пауза · "+two(unsigned(ms/10%100))+L" сот.":L"Готов к старту";
            if(across){
                Design205::text(g,clock(ms),15,68+body,w-141,hrs?30:42,fg,550);
                Design205::text(g,watch.used?L"Круг "+std::to_wstring(watch.number):status,w-126,56+body,110,12,sub,500,2);
                if(watch.used)Design205::text(g,clock(watch.laps[0],true),w-126,79+body,110,16,fg,550,2);
            }else{
                Design205::text(g,clock(ms),14,54+body,w-28,hrs?23:33,fg,550);
                text(watch.used?L"Круг "+std::to_wstring(watch.number)+L" · "+clock(watch.laps[0],true):status,14,73+body,w-28,22,11.5f,sub);
            }
            if(foot>65.f&&watch.used>=2)text(L"Предыдущий · "+clock(watch.laps[1],true),14,97+body,w-28,22,10.5f,sub);
            key(8,mid-10,watch.running?L"Пауза":ms?L"Дальше":L"Старт",true);
            key(mid+2,mid-10,watch.running?L"Круг":L"Сброс",watch.running||ms>0);
        }else if(k==Kind::tally){
            Design205::head(g,w,L"Счётчик",Design205::M::chart,fg,tint);
            Design205::text(g,std::to_wstring(tally.n),15,59+body,w-28,42,fg,550);
            const float wide=std::min(w-30.f,208.f),gap=3.f,seg=(wide-gap*9)/10;
            const unsigned residue=tally.n?(tally.n-1)%10+1:0;
            for(unsigned i=0;i<10;i++){const float x=15.f+i*(seg+gap);const bool lit=i<residue;
                Pen p(ui.hc?fg:wash(lit?tint:sub,lit?255:94),3.5f);p.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
                g.DrawLine(&p,x,88.f+body,x+std::max(1.f,seg-3.5f),88.f+body);}
            if(foot>65.f)text(L"Полных десятков: "+std::to_wstring(tally.n/10),14,99+body,w-28,20,10.5f,sub);
            key(8,mid-10,L"−1",tally.n>0);key(mid+2,mid-10,L"+1",tally.n<maxTally);
        }else{
            Design205::text(g,L"Созвездия",16,23,w-61,w<200?13:15,fg,600);
            Design205::text(g,std::to_wstring(nightMap.lit)+L"/5",w-50,23,34,13,sub,550,2);
            const auto& pattern=figures[nightMap.level];
            // Dotted paper motif is deterministic. Filled/outlined nodes plus a halo distinguish
            // progress even with Windows high contrast or no color perception.
            if(!ui.hc){SolidBrush dust(wash(sub,74));constexpr float motes[][2]={{.10f,53},{.17f,99},{.38f,76},{.61f,46},{.78f,100},{.93f,70},{.87f,36},{.52f,88}};
              for(auto& d:motes)g.FillEllipse(&dust,d[0]*w,d[1]+body,1.6f,1.6f);}
            Pen thread(ui.hc?fg:tint,1.8f);thread.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
            for(unsigned i=1;i<nightMap.lit;i++){auto a=nightMap.node(w,i-1),b=nightMap.node(w,i);g.DrawLine(&thread,a.x,a.y+body,b.x,b.y+body);}
            for(unsigned i=0;i<5;i++){auto p=nightMap.node(w,i);p.y+=body;const bool on=i<nightMap.lit,next=i==nightMap.lit;
                if(on){
                    if(!ui.hc)for(float rad:{11.f,8.f,6.f})Design205::dot(g,p.x,p.y,rad,wash(tint,30));
                    Design205::dot(g,p.x,p.y,4,tint);
                    if(!ui.hc)Design205::dot(g,p.x,p.y,1.45f,Color(0xffffffffu));}
                else{Pen ring(next?fg:sub,next?1.7f:1.f);g.DrawEllipse(&ring,p.x-2.f,p.y-2.f,4.f,4.f);
                    if(next)g.DrawEllipse(&ring,p.x-7.f,p.y-7.f,14.f,14.f);}
            }
            if(w>=258){
                Design205::text(g,pattern.name,16,127+foot,w*.45f,13,fg,600);
                Design205::text(g,nightMap.lit==5?L"Следующий рисунок  ›":L"Нажмите на кольцо",w*.46f+7,127+foot,w*.54f-23,12,sub,450,2);
            }else if(nightMap.lit==5){text(pattern.name,14,108+foot,w-28,18,12.f,fg,true);text(L"Следующий рисунок  ›",14,127+foot,w-28,17,11.f,sub);}
            else{text(pattern.name,14,107+foot,w-28,19,12.f,fg,true);text(L"Нажмите на кольцо",14,127+foot,w-28,17,11.f,sub);}
        }
        g.Restore(gs);return;
    }
    if(k==Kind::quietInbox){
        // Native Center only; deliberately no count, content, permission prompt, or capture in rendering.
        const bool wide=w>=200.f;
        if(!ui.hc&&w>=267){
            Design205::head(g,w,L"Тихие входящие",Design205::M::inbox,fg,tint);
            Design205::line(g,16,85,w-16,85,Design205::wash(fg,38));
            Design205::text(g,L"Центр уведомлений",16,60,w-122,14,fg,500);
            Design205::text(g,L"Win + N",w-104,60,56,12,sub,500,2);
            Design205::text(g,L"Параметры уведомлений",16,108,w-58,14,fg,500);
            for(float y:{60.f,108.f})WidgetIcons201::draw(g,WidgetIcons201::Mark::chevron,w-31,y-7,14,sub);
            return;
        }
        text(L"Тихие входящие",13,9,w-25,20,12.5f,fg,true);
        WidgetIcons201::draw(g,WidgetIcons201::Mark::inbox,14.f,wide?44.f:33.f,32.f,WidgetIcons201::tint(tint,fg));
        text(wide?L"Центр уведомлений":L"Центр Windows",wide?54.f:13.f,wide?40.f:65.f,wide?w-67:w-26,32,wide?18.f:15.f,fg,true);
        text(L"Открыть · Win+N",wide?55.f:14.f,wide?72.f:92.f,wide?w-68:w-27,19,11.5f,sub);
        Pen divider(ui.hc?fg:Color(79,sub.GetR(),sub.GetG(),sub.GetB()),1.f);g.DrawLine(&divider,13.f,115.f,w-13.f,115.f);
        text(L"Параметры",14,119,w-39,24,12.f,fg,true);
        WidgetIcons201::draw(g,WidgetIcons201::Mark::chevron,w-24,125,12,fg);
        return;
    }
    if(k==Kind::playground){
        if(draft){Play110::World still;PlayView110::draw(g,still,w,int(draft->playTheme),ui.hc,draft->playCounts,draft->playColors);}
        else PlayView110::draw(g,PlayView110::live,w,int(Model17::board.playTheme),ui.hc,Model17::board.playCounts,Model17::board.playColors);
        return;
    }
    if(k==Kind::pins){
        Pins19::Data temp;
        const Pins19::Set* set=nullptr;
        if(draft){Pins19::decode(draft->pinSettings19,temp);set=&temp.group[temp.active];}
        else {pinLive19.sync(Model17::board.pinSettings19);set=&pinLive19.data.group[pinLive19.showing];}
        const bool horizontal=w>=266&&flowHeight201<195;
        if(horizontal){
            Design205::text(g,L"Булавки",16,22,93,15,fg,600);
            Design205::text(g,set->name,111,22,w-147,13,sub,500,2);
        }else text(set->name,13,6,w-40,25,14.5f,fg,true);
        Pen change(sub,1.4f);change.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
        g.DrawLine(&change,w-23.f,15.f,w-20.f,18.f);g.DrawLine(&change,w-20.f,18.f,w-17.f,15.f);
        const auto now=GetTickCount64();
        constexpr BYTE colors[][3]={{246,90,81},{82,142,239},{53,184,158},{252,184,64}};
        for(int i=0;i<4;i++){auto r=Pins19::cell(w,i,flowHeight201);const auto& p=set->pin[i];bool on=!p.url.empty();
            const auto pose=!draft&&!ui.hc?pinLive19.offset(i,now):0.f;
            const float cx=r.x+r.w*.5f,cy=r.y+(horizontal?40.f:15.f)+pose;
            const auto state=g.Save();
            g.TranslateTransform(cx,cy);g.RotateTransform(horizontal?29.f:-24.f+float(i%2)*6.f);
            const float z=std::min(horizontal?2.16f:1.f,(r.w-2)/18.f);g.ScaleTransform(z,z);
            const auto pinInk=[&](BYTE v,BYTE neutral){return on?v:BYTE((unsigned(v)+2u*neutral)/3u);};
            const Color accent=ui.hc?fg:Color(255,pinInk(colors[i][0],154),pinInk(colors[i][1],157),pinInk(colors[i][2],166));
            auto shade=[&](float v,int target){auto channel=[&](BYTE b){return BYTE(b+(target-int(b))*v);};return Color(255,channel(accent.GetR()),channel(accent.GetG()),channel(accent.GetB()));};
            // A turned enamel thumbtack. A separate cap, shoulder, stem, flange
            // and tapered steel point leave a readable silhouette on busy glass.
            if(!ui.hc){SolidBrush shadow(Color(41,25,30,40));g.FillEllipse(&shadow,-3.1f,8.35f,8.3f,1.9f);}
            PointF ferrule[]={{-1.10f,1.55f},{1.35f,1.55f},{.16f,10.45f}};
            SolidBrush steel(ui.hc?fg:Color(255,111,127,144));g.FillPolygon(&steel,ferrule,3);
            if(!ui.hc){PointF silver[]={{-.88f,1.62f},{.23f,1.62f},{.16f,9.7f}};
                SolidBrush glint(Color(255,224,233,238));g.FillPolygon(&glint,silver,3);}
            GraphicsPath spool;spool.StartFigure();spool.AddLine(-3.78f,-6.8f,-2.62f,-2.43f);
            spool.AddBezier(-2.62f,-2.43f,-2.26f,-1.34f,-4.75f,-.41f,-5.7f,1.47f);
            spool.AddBezier(-5.7f,1.47f,-6.7f,4.76f,6.43f,4.76f,5.86f,1.55f);
            spool.AddBezier(5.86f,1.55f,5.51f,.11f,2.63f,-1.25f,2.93f,-2.4f);
            spool.AddLine(2.93f,-2.4f,3.98f,-6.8f);spool.CloseFigure();
            if(ui.hc){SolidBrush b(fg);g.FillPath(&b,&spool);g.FillEllipse(&b,-5.25f,-9.6f,10.5f,4.4f);}
            else {
                LinearGradientBrush enamel(PointF(-5.85f,-1.35f),PointF(5.95f,-.25f),shade(.32f,255),shade(.43f,0));
                g.FillPath(&enamel,&spool);
                Pen bottom(shade(.48f,0),.68f);g.DrawArc(&bottom,-5.77f,.1f,11.58f,3.67f,9.f,160.f);
                SolidBrush shoulder(shade(.28f,0));g.FillEllipse(&shoulder,-5.35f,-8.6f,10.7f,4.12f);
                LinearGradientBrush face(PointF(-3.9f,-9.4f),PointF(3.65f,-5.23f),shade(.54f,255),shade(.06f,255));
                g.FillEllipse(&face,-5.35f,-9.8f,10.7f,4.14f);
                Pen rim(shade(.73f,255),.59f);g.DrawArc(&rim,-4.75f,-9.37f,9.55f,3.12f,204.f,91.f);
            }
            g.Restore(state);
            if(horizontal)Design205::text(g,Pins19::display(p),r.x+1,121+pose*.2f,r.w-2,13,on?fg:sub,500,1,32,true);
            else label(g,h,Pins19::display(p),{r.x+1,r.y+25+pose*.2f,r.w-2,18},on?11.8f:10.8f,on?fg:sub,on,true);
        }
        return;
    }


    if(Deck::isPano201(k)){
        using namespace Panorama180;const int slot=Deck::panoIndex201(k);auto& instance=players[slot];
        const auto settings=instance.settings;auto& haveLocal=instance.haveLocal;auto& localSeconds=instance.localSeconds;
        if(!ui.hc){
            if(!draft&&!haveLocal){localSeconds=seconds(time);haveLocal=true;}
            if(paint(g,RectF(0,0,w,152),settings,large,draft!=nullptr,draft?seconds(time):localSeconds,draft?11000:instance.playback.phaseMs,slot))return;
        }
        fill(ui.hc?systemInk(COLOR_WINDOW):Color(255,24,41,53));
        text(names[settings.scene],12,60,w-24,32,14,ui.hc?fg:Color(255,250,253,255),true);return;
    }
    if(k==Kind::notes){
        if(!ui.hc&&w>=148){
            Design205::head(g,w,L"Заметка",Design205::M::note,fg,Design205::amber(dark));
            const auto& note=Model17::note;
            if(note.empty()){Design205::text(g,L"Написать…",16,74,w-32,19,sub);return;}
            auto br=note.find_first_of(L"\n\r");
            const bool title=br>0&&br<=(w<220?12u:26u);
            if(title)Design205::text(g,note.substr(0,br),16,54,w-32,w<220?15.f:18.f,fg,600);
            size_t start=title?note.find_first_not_of(L"\r\n",br):0;
            if(start!=note.npos){
                float top=title?67:42;
                const float room=flowHeight201-top-12;
                auto body=note.substr(start,520);
                Design205::text(g,body,16,top+room*.5f,w-32,14,fg,450,0,room,true,true);
            }
            return;
        }
        auto accent=ui.hc?fg:dark?Color(255,133,91,16):Color(255,255,218,122);
        WidgetIcons201::draw(g,WidgetIcons201::Mark::note,13,13,17,accent);
        text(L"Заметка",34,9,w-46,25,13,fg,true);
        const auto& n=Model17::note;
        if(n.empty())text(L"Написать…",14,43,w-28,42,w>=205?23.f:19.f,fg);
        else{auto preview=n.substr(0,large?512u:256u);StringFormat fmt;fmt.SetTrimming(StringTrimmingEllipsisCharacter);
          fmt.SetFormatFlags(StringFormatFlagsLineLimit);
          RectF box(14.f,large?33.f:42.f,w-28,large?flowHeight201-66.f:76.f);
          float point=CardAppearance18::text(w>=205?(large?13.f:17.f):(large?11.f:15.f),24.f);
          CardAppearance18::DeviceLabel19 physical(g,box,point);
          SolidBrush b(CardAppearance18::lineInk202(physical.active,fg,box,point,preview.size(),0,true));
          Color actual;b.GetColor(&actual);if(!CardAppearance18::smooth204(g,physical.active,preview,box,point,actual,FontStyleRegular,fmt))for(const auto* family:CardAppearance18::families()){
          Font f(family,point,FontStyleRegular,UnitPixel);if(f.GetLastStatus()!=Ok)continue;
          if(g.DrawString(preview.c_str(),-1,&f,box,&fmt,&b)==Ok)break;
          (void)g.GetLastStatus();}}
        text(L"Открыть заметку",14,flowHeight201-33.f,w-28,22,10.5f,sub);return;
    }
    if(k==Kind::timer){
        const auto& t=Model17::timer;auto left=t.left(epoch?epoch:WidgetSensors::epoch());
        const Color timerColor=ui.hc||MetricInk19::tone?tint:Design205::amber(dark);
        Design205::head(g,w,L"Таймер",Design205::M::hourglass,fg,timerColor);
        const auto digits=Model17::clockText(left);
        Design205::text(g,digits,10,71+(flowHeight201-152)*.4f,w-20,
            std::min(w>=235?52.f:40.f,(w-20)/(.57f*std::max(1.f,float(digits.size())))),fg,550,1);
        if(t.duration){const auto& board=draft?*draft:Model17::board;int rows=Model17::shape(board.widths[unsigned(Model17::slot202(board,k))]).rows;
            MetricShapes19::liveEdge202(g,w,flowHeight201,Visual::radius*flowHeight201/(152.f*rows),std::clamp(float(left)/t.duration,0.f,1.f),fg,timerColor,ui.hc);}
        using M=WidgetIcons201::Mark;
        const auto command=t.end?(left?L"Пауза":L"Ещё раз"):left==t.duration?L"Старт":L"Продолжить";
        const float button=std::min(w-24.f,std::max(96.f,49.f+wcslen(command)*8.8f));
        if(!ui.hc)Design205::tile(g,{(w-button)*.5f,flowHeight201-47,button,32},Design205::wash(timerColor,37),16);
        const float x=std::max(14.f,w*.5f-12-wcslen(command)*4.15f);
        WidgetIcons201::draw(g,t.end?(left?M::pause:M::replay):M::play,x,flowHeight201-39,15,timerColor);
        Design205::text(g,command,x+19,flowHeight201-31,w-x-25,13.5f,fg,600);return;
    }
    if(Model17::custom(k)){
        const auto& r=(draft?*draft:Model17::board).recipes[unsigned(k)-unsigned(Kind::custom1)];
        if(!ui.hc){
            auto caption=[](int n)->std::wstring{
                switch(n){case 0:return L"Память";case 1:return L"Диск";case 4:return L"Раскладка";
                case 5:return L"Местное время";case 7:return L"Клавиатура";default:return Model17::sourceName(n);}
            };
            auto reading=[&](int n)->std::wstring{
                if(n==6){auto value=blockValue18(n);return value<0?L"—":degrees(value);}
                return Design205::compact(cardText(Model17::sources[n],time).value);
            };
            if(!large&&w>=148&&w<212){
                const auto first=reading(r.a);
                Design205::text(g,r.name,16,23,w-32,14,fg,600);
                Design205::text(g,first,15,62,w-28,first.size()>5?26:37,fg,550);
                Design205::text(g,caption(r.a),16,92,w-32,12,sub);
                Design205::line(g,16,108,w-16,108,Design205::wash(fg,38));
                Design205::text(g,caption(r.b),16,126,w-84,12,sub);
                Design205::text(g,reading(r.b),w-66,126,50,13,fg,600,2);
                return;
            }
            if(large&&w>=218&&r.chart>=0){
                const auto st=g.Save();const float scale=152.f/316.f,W=w/scale;
                g.ScaleTransform(scale,scale);
                const int slots[]{r.a,r.b,r.c},n=r.c>=0?3:2;
                Design205::text(g,r.name,20,29,W-154,19,fg,600);
                Design205::text(g,L"2 мин 30 с",W-120,29,100,13,sub,500,2);
                const float col=(W-32)/n;
                for(int i=0;i<n;++i){
                    const float x=20+col*i;
                    if(i)Design205::line(g,x-13,63,x-13,122,Design205::wash(fg,36));
                    Design205::text(g,caption(slots[i]),x,68,col-18,13,sub,500);
                    Design205::text(g,reading(slots[i]),x-1,105,col-16,36,fg,550);
                }
                Design205::line(g,20,144,W-20,144,Design205::wash(fg,36));
                Design205::text(g,caption(r.chart),20,166,W-40,13,fg,550);
                const auto& series=trails18[unsigned(r.chart)];
                float span=W-83;
                for(int i=0;i<=2;++i){float y=273-i*40.5f;
                    Design205::line(g,20,y,W-63,y,Design205::wash(fg,33),.75f);
                    Design205::text(g,std::to_wstring(i*(r.chart==6?60:50))+(r.chart==6?L"°":L"%"),W-62,y,42,11,sub,500,2);}
                PointF last{};bool connected=false;
                for(unsigned i=0;i<series.count;i++){
                    const int value=series.at(i);if(value<0)continue;
                    float ratio=std::clamp(value/(r.chart==6?120.f:100.f),0.f,1.f);
                    PointF pt(20+span*(i+Trail18::limit-series.count)/(Trail18::limit-1),273-81*ratio);
                    if(i&&series.at(i-1)>=0){
                        PointF poly[]={last,pt,{pt.X,273},{last.X,273}};
                        LinearGradientBrush fill(PointF(0,191),PointF(0,274),Design205::wash(tint,116),Design205::wash(tint,5));
                        g.FillPolygon(&fill,poly,4);Design205::line(g,last.X,last.Y,pt.X,pt.Y,tint,2.15f);connected=true;
                    }
                    if(i+1==series.count)Design205::dot(g,pt.X,pt.Y,4.2f,tint);
                    last=pt;
                }
                if(!connected)Design205::text(g,L"Сбор истории…",20,228,span,13,sub,500,1);
                Design205::text(g,L"−2 мин 30 с",20,292,130,11,sub);
                Design205::text(g,L"Сейчас",W-163,292,100,11,sub,450,2);
                g.Restore(st);return;
            }
        }
        text(r.name,14,9,w-28,27,13,fg,true);
        const bool panoramic=large&&w>=220, showChart=panoramic&&r.chart>=0;
        const int shown=large&&r.c>=0?3:2;
        const int slots[]{r.a,r.b,r.c};
        auto metric=[&](int source,RectF box,bool small,bool across){
            const auto card=cardText(Model17::sources[source],time);
            const int v=blockValue18(source);
            const auto name=std::wstring(Model17::sourceName(source));
            const auto value=source==6?(v<0?std::wstring(L"—"):degrees(v)):card.value;
            if(!ui.hc&&across&&!small){
                Design205::text(g,name,box.X,box.Y+6,box.Width,12,sub,500);
                Design205::text(g,Design205::compact(value),box.X,box.Y+34,box.Width,29,fg,550);
                if(source>=0&&source<=3&&v>=0&&v<=100)
                    Design205::bar(g,box.X,box.GetBottom(),box.Width,v,fg,tint);
                return;
            }
            text(name,box.X,box.Y,box.Width,15,small?9.f:10.4f,sub);
            const float size=small?17.f:(value.size()>5?20.f:26.f);
            text(value,box.X,box.Y+14,box.Width,box.Height-14,size,fg,true);
            if(across&&!small&&source>=0&&source<=3&&v>=0&&v<=100)
                MetricShapes19::draw(g,RectF(box.X,box.GetBottom()-4.f,box.Width,3.8f),v,fg,tint,ui.hc);
        };
        if(panoramic||(!large&&w>=220)){
            const float gutter=12.f,col=(w-28.f-gutter*(shown-1))/shown;
            for(int i=0;i<shown;i++)metric(slots[i],{14+i*(col+gutter),showChart?35.f:51.f,col,showChart?39.f:61.f},showChart,true);
        }else if(shown==3){
            for(int i=0;i<shown;i++){
                const float y=38.f+i*34.f;const auto c=cardText(Model17::sources[slots[i]],time);const int n=blockValue18(slots[i]);
                text(Model17::sourceName(slots[i]),14,y,70,30,9.5f,sub);
                text(slots[i]==6?(n<0?std::wstring(L"—"):degrees(n)):c.value,84,y,w-96,30,17,fg,true);
            }
        }else{
            for(int i=0;i<2;++i)metric(slots[i],{14.f,37.f+i*49.f,w-28,44},false,false);
        }
        if(showChart){
            const auto& series=trails18[unsigned(r.chart)];
            const float x=14.f,y=98.f,dx=w-28.f,dy=40.f;
            const auto name=std::wstring(Model17::sourceName(r.chart))+L" · 2,5 мин";
            text(name,x,76,dx,17,9.8f,sub,true);
            Pen axis(ui.hc?sub:Color(80,sub.GetR(),sub.GetG(),sub.GetB()),.75f),line(tint,1.65f);
            g.DrawLine(&axis,x,y+dy,x+dx,y+dy);g.DrawLine(&axis,x,y+dy*.48f,x+dx,y+dy*.48f);
            line.SetLineCap(LineCapRound,LineCapRound,DashCapRound);
            auto scaled=[&](int v){return std::clamp(r.chart==6?(v-25.f)/95.f:v*.01f,0.f,1.f);};
            bool segment=false;PointF prev;
            for(unsigned i=0;i<series.count;i++){
                const int v=series.at(i);
                if(v<0)continue;
                PointF p(x+dx*(i+Trail18::limit-series.count)/(Trail18::limit-1),y+dy*(1-scaled(v)));
                if(i&&series.at(i-1)>=0){g.DrawLine(&line,prev,p);segment=true;}
                prev=p;
            }
            if(!segment)text(L"Сбор истории…",x,y+8,dx,20,10.5f,sub);
        }
        return;
    }
#ifdef MDW17_FILES
    if(k==Kind::downloads||k==Kind::shelf||k==Kind::photo){
      const auto& board=draft?*draft:Model17::board;
      const int rows=Model17::shape(board.widths[unsigned(Model17::slot202(board,k))]).rows;
      Files17::draw(g,k==Kind::downloads?Files17::Kind::Downloads:k==Kind::shelf?Files17::Kind::Shelf:Files17::Kind::Picture,
        RectF(0,0,w,flowHeight201),k==Kind::downloads?recent17.items():shelf17,photo17,dark,px17,py17,k==Kind::downloads?recent17.message():nullptr,ui.hc,Visual::radius*152.f/(164*rows-12));
      if(k==Kind::photo&&photoError17){SolidBrush b(Color(232,36,39,45));g.FillRectangle(&b,RectF(8,108,w-16,34));
        label(g,h,L"Фото недоступно",{13,108,w-26,32},11,Color(255,255,255,255),true,true);}
      return;}
#endif
#ifdef MDW17_DELIGHT
    if(Deck::isGradient19(k)||k==Kind::event||k==Kind::tasks||k==Kind::daylight){
      auto face=Deck::isGradient19(k)?LocalDelight17::Face::gradient:k==Kind::event?LocalDelight17::Face::event:k==Kind::tasks?LocalDelight17::Face::tasks:LocalDelight17::Face::daylight;
      LocalDelight17::draw(g,face,RectF(0,0,w,k==Kind::tasks?flowHeight201:152.f),time,epoch,fg,sub,ui.hc,Deck::gradientIndex19(k));return;}
#endif
#ifdef MDW17_CONTEXT
    if(k==Kind::codex||k==Kind::guardian||k==Kind::media){
      Context17::paint(k==Kind::codex?Context17::Codex:k==Kind::guardian?Context17::Guardian:Context17::Media,g,RectF(0,0,w,flowHeight201),fg,sub,tint,ui.hc,draft!=nullptr);return;}
#endif
    text(Deck::name(k),14,11,w-28,26,13,fg,true);text(L"Нет данных",14,56,w-28,40,17,sub);
}
// Studio renders vector ink at the enlarged destination first, then copies the finished pixels 1:1.
static void stageBlit204(Graphics& g,RectF area,Bitmap& bmp,int w,int h){
    if(w<1||h<1)return;auto st=g.Save();g.SetPixelOffsetMode(PixelOffsetModeHalf);
    const int left=int(lroundf(area.X)),top=int(lroundf(area.Y));
    if(int(lroundf(area.Width))==w&&int(lroundf(area.Height))==h){
        g.SetInterpolationMode(InterpolationModeNearestNeighbor);
        g.DrawImage(&bmp,Rect(left,top,w,h),0,0,w,h,UnitPixel);
    }else{
        g.SetInterpolationMode(InterpolationModeHighQualityBilinear);ImageAttributes border;border.SetWrapMode(WrapModeTileFlipXY);
        g.DrawImage(&bmp,area,0.f,0.f,float(w),float(h),UnitPixel,&border);
    }
    g.Restore(st);
}
static void preview17(Graphics& g,RectF area,const Model17::Board& b,Kind k,float radius,float zoom=1.f){
    if(area.Width<=1||area.Height<=1||!Model17::valid(k))return;
    if(zoom>1.f){area.Inflate(area.Width*(zoom-1.f)*.5f,area.Height*(zoom-1.f)*.5f);zoom=1.f;}
    const int pw=std::clamp(int(std::lround(area.Width)),1,1600),ph=std::clamp(int(std::lround(area.Height)),1,1400);
    if(size_t(pw)*ph>1800000)return;
    std::vector<unsigned> layer(size_t(pw)*ph);
    Bitmap bmp(pw,ph,pw*4,PixelFormat32bppPARGB,(BYTE*)layer.data());if(bmp.GetLastStatus()!=Ok)return;
    const auto finish=surface18(k,b);const float sc=float(ph)/152.f,w=pw/sc;
    bool dark=false;const bool large=Model17::shape(b.widths[unsigned(Model17::slot202(b,k))]).rows>1;
    {Graphics face(&bmp);face.SetPageUnit(UnitPixel);face.SetSmoothingMode(SmoothingModeAntiAlias);
    face.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);face.ScaleTransform(sc,sc);
    const CardAppearance18::Scope type(b,k,ui.hc);
    if(ui.hc||finish){dark=finish>1?finish==2:light71;
        SolidBrush flat(ui.hc?systemInk(COLOR_WINDOW):finish>1?stylePlate18(finish):dark?Color(255,233,238,245):Color(255,63,69,77));
        face.FillRectangle(&flat,RectF(-1,-1,w+2,154));}
    else mattePlate16(face,k,w,large);
    SYSTEMTIME t;GetLocalTime(&t);PaintHealth h;
    ink201(face,h,k,w,t,WidgetSensors::epoch(),dark,false,large,&b);
    face.Flush(FlushIntentionSync);}
    const float r=std::min({radius*sc,pw*.5f,ph*.5f});const int edge=int(std::ceil(r));
    for(int y=0;y<ph;y++)if(std::min(y,ph-1-y)<edge)for(int x=0;x<std::min(edge,(pw+1)/2);x++){
        auto a=CardPixels161::coverage(x,y,pw,ph,r);auto* row=layer.data()+size_t(y)*pw;
        row[x]=maskPARGB172(row[x],a);if(x!=pw-1-x)row[pw-1-x]=maskPARGB172(row[pw-1-x],a);}
    stageBlit204(g,area,bmp,pw,ph);
}

static HWND personal17=nullptr,edit17=nullptr,status17=nullptr;
static ATOM personalAtom17=0,hitAtom17=0;
static constexpr wchar_t personalName17[]=L"MinDesk17.Personal",hitName17[]=L"MinDesk17.Action";
static Kind editing17=Kind::notes;
static bool dirtyNote17=false,starting17=false;
static void refresh17(){invalidateContent();}
static HWND add17(HWND h,const wchar_t* cls,const wchar_t* text,int id,DWORD style,int x,int y,int w,int ht){
    auto scale=[&](int n){return MulDiv(n,int(GetDpiForWindow(h)),96);};
    auto c=CreateWindowExW(!wcscmp(cls,L"EDIT")?WS_EX_CLIENTEDGE:0,cls,text,WS_CHILD|WS_VISIBLE|style,scale(x),scale(y),scale(w),scale(ht),h,(HMENU)(INT_PTR)id,GetModuleHandleW(nullptr),nullptr);
    if(c)SendMessageW(c,WM_SETFONT,(WPARAM)GetStockObject(DEFAULT_GUI_FONT),TRUE);return c;
}
static bool flush17(){
    if(!dirtyNote17||!edit17||editing17!=Kind::notes)return true;
    wchar_t v[2049]{};GetWindowTextW(edit17,v,2049);
    const bool ok=Wh_SetStringValue(L"Studio17.Note",v);
    if(ok){Model17::note=v;dirtyNote17=false;refresh17();}
    if(status17)SetWindowTextW(status17,ok?L"Сохранено на этом устройстве":L"Не удалось сохранить. Оставьте окно открытым.");
    return ok;
}
static bool timerChange17(int action,unsigned duration=0){
    auto was=Model17::timer;auto& t=Model17::timer;
    if(action==1)t.toggle(WidgetSensors::epoch());else if(action==2)t.reset();else if(action==3&&duration>=1&&duration<=86400){t.duration=duration;t.reset();}else return false;
    if(!Model17::storeTimer()){t=was;return false;}refresh17();return true;
}
static constexpr unsigned timerPresets19[]{5,15,25,50};
static HFONT timerFace19{},timerHead19{};static HBRUSH timerPaper19{},timerField19{};
static bool timerDark19{},timerHC19{};
static COLORREF timerTone19(int n){
    if(timerHC19)return GetSysColor(n==0||n==2?COLOR_WINDOW:n==3?COLOR_HIGHLIGHT:n==4?COLOR_HIGHLIGHTTEXT:COLOR_WINDOWTEXT);
    switch(n){
        case 0:return timerDark19?RGB(32,34,38):RGB(248,249,251);
        case 1:return timerDark19?RGB(246,247,249):RGB(28,30,34);
        case 2:return timerDark19?RGB(55,58,64):RGB(231,233,238);
        case 3:{
            auto dwm=GetModuleHandleW(L"dwmapi.dll");
            auto read=dwm?reinterpret_cast<HRESULT(WINAPI*)(DWORD*,BOOL*)>(GetProcAddress(dwm,"DwmGetColorizationColor")):nullptr;
            DWORD c=0;BOOL opaque=FALSE;if(read&&SUCCEEDED(read(&c,&opaque)))return RGB((c>>16)&255,(c>>8)&255,c&255);
            return GetSysColor(COLOR_HIGHLIGHT);}
        default:return timerDark19?RGB(190,194,203):RGB(76,80,89);
    }
}
static COLORREF timerOn19(COLORREF c){
    if(timerHC19)return GetSysColor(COLOR_HIGHLIGHTTEXT);
    const auto l=[](unsigned x){auto v=x/255.;return v<=.04045?v/12.92:std::pow((v+.055)/1.055,2.4);};
    return .2126*l(GetRValue(c))+.7152*l(GetGValue(c))+.0722*l(GetBValue(c))>.179?RGB(0,0,0):RGB(255,255,255);
}
static unsigned inputMinutes19(std::wstring_view s){
    unsigned n=0;if(s.empty()||s.size()>4)return 0;
    for(auto c:s){if(c<L'0'||c>L'9')return 0;n=10*n+unsigned(c-L'0');}
    return n>=1&&n<=1440?n:0;
}
static void timerUIRelease19(){
    for(auto f:{timerFace19,timerHead19})if(f)DeleteObject(f);timerFace19=timerHead19=nullptr;
    for(auto b:{timerPaper19,timerField19})if(b)DeleteObject(b);timerPaper19=timerField19=nullptr;
}
static void timerUITheme19(HWND h){
    HIGHCONTRASTW hc{sizeof(hc)};timerHC19=SystemParametersInfoW(SPI_GETHIGHCONTRAST,sizeof(hc),&hc,0)&&(hc.dwFlags&HCF_HIGHCONTRASTON);
    timerDark19=!themeLight()&&!timerHC19;
    auto oldPaper=timerPaper19,oldField=timerField19;
    timerPaper19=CreateSolidBrush(timerTone19(0));timerField19=CreateSolidBrush(timerTone19(2));
    if(oldPaper)DeleteObject(oldPaper);if(oldField)DeleteObject(oldField);
    if(auto dwm=GetModuleHandleW(L"dwmapi.dll"))if(auto set=reinterpret_cast<HRESULT(WINAPI*)(HWND,DWORD,LPCVOID,DWORD)>(GetProcAddress(dwm,"DwmSetWindowAttribute"))){
        BOOL dark=timerDark19;int round=2;set(h,20,&dark,sizeof(dark));set(h,33,&round,sizeof(round));}
}
static bool timerDraw19(const DRAWITEMSTRUCT& d){
    if(d.CtlType!=ODT_BUTTON)return false;wchar_t label[64]{},value[16]{};
    GetWindowTextW(d.hwndItem,label,int(std::size(label)));if(edit17)GetWindowTextW(edit17,value,16);
    const bool preset=d.CtlID>=110&&d.CtlID<114;
    const bool active=!(d.itemState&ODS_DISABLED)&&(d.CtlID==102||(preset&&inputMinutes19(value)==timerPresets19[d.CtlID-110]));
    const bool down=(d.itemState&ODS_SELECTED)!=0;
    const COLORREF bg=timerTone19(active?3:2),fg=active?timerOn19(bg):timerTone19(1);
    auto dc=d.hDC;const auto state=SaveDC(dc);
    RECT r=d.rcItem;FillRect(dc,&r,timerPaper19?timerPaper19:GetSysColorBrush(COLOR_WINDOW));
    int q=std::max(1,MulDiv(1,GetDpiForWindow(d.hwndItem),96));
    if(down)InflateRect(&r,-q,-q);
    {Graphics gg(dc);gg.SetSmoothingMode(SmoothingModeAntiAlias);
    auto cc=[](COLORREF c){return Color(255,GetRValue(c),GetGValue(c),GetBValue(c));};
    GraphicsPath box;AddRoundRect(box,float(r.left)+.5f,float(r.top)+.5f,float(r.right-r.left)-1,float(r.bottom-r.top)-1,8.f*q);
    SolidBrush br(cc(bg));gg.FillPath(&br,&box);if(timerHC19){Pen pen(cc(timerTone19(1)),1.f*q);gg.DrawPath(&pen,&box);}gg.Flush(FlushIntentionSync);}
    SetBkMode(dc,TRANSPARENT);SetTextColor(dc,fg);SelectObject(dc,timerFace19?timerFace19:(HFONT)GetStockObject(DEFAULT_GUI_FONT));
    DrawTextW(dc,label,-1,&r,DT_CENTER|DT_VCENTER|DT_SINGLELINE|DT_NOPREFIX|DT_END_ELLIPSIS);
    if(d.itemState&ODS_FOCUS){InflateRect(&r,-3*q,-3*q);DrawFocusRect(dc,&r);}RestoreDC(dc,state);return true;
}
static LRESULT CALLBACK personalProc17(HWND h,UINT m,WPARAM wp,LPARAM lp){
    if(editing17==Kind::timer){
      if(m==WM_ERASEBKGND&&timerPaper19){RECT r{};GetClientRect(h,&r);FillRect((HDC)wp,&r,timerPaper19);return 1;}
      if(m==WM_CTLCOLORSTATIC||m==WM_CTLCOLOREDIT){
        auto dc=(HDC)wp;const bool field=m==WM_CTLCOLOREDIT;SetTextColor(dc,timerTone19(field||GetDlgCtrlID((HWND)lp)==105?1:5));
        SetBkColor(dc,timerTone19(field?2:0));return (LRESULT)(field?timerField19:timerPaper19);}
      if(m==WM_DRAWITEM&&lp&&timerDraw19(*(const DRAWITEMSTRUCT*)lp))return TRUE;
      if(m==WM_THEMECHANGED||m==WM_SETTINGCHANGE||m==WM_SYSCOLORCHANGE){
        timerUITheme19(h);RedrawWindow(h,nullptr,nullptr,RDW_INVALIDATE|RDW_ERASE|RDW_ALLCHILDREN);}
      if(m==WM_COMMAND&&LOWORD(wp)>=110&&LOWORD(wp)<114&&HIWORD(wp)==BN_CLICKED){
        auto mins=timerPresets19[LOWORD(wp)-110];SetWindowTextW(edit17,std::to_wstring(mins).c_str());return 0;}
      if(m==WM_COMMAND&&LOWORD(wp)==101&&HIWORD(wp)==EN_CHANGE&&!starting17){
        for(int i=110;i<114;i++)InvalidateRect(GetDlgItem(h,i),nullptr,FALSE);
        wchar_t value[16]{};GetWindowTextW(edit17,value,16);EnableWindow(GetDlgItem(h,102),inputMinutes19(value)!=0);
        SetWindowTextW(status17,inputMinutes19(value)?L"Новая длительность сбросит текущий отсчёт.":L"Укажите целое число от 1 до 1440 минут.");return 0;}
    }
    if(m==WM_COMMAND){
      if(LOWORD(wp)==101&&HIWORD(wp)==EN_CHANGE&&editing17==Kind::notes&&!starting17){
        dirtyNote17=true;SetWindowTextW(status17,L"Сохраняю…");SetTimer(h,1,350,nullptr);return 0;}
      if(LOWORD(wp)==102){
        if(editing17==Kind::timer){wchar_t text[20]{};GetWindowTextW(edit17,text,20);unsigned mins=inputMinutes19(text);
          if(!mins){SetWindowTextW(status17,L"Укажите целое число от 1 до 1440 минут.");return 0;}
          if(mins*60!=Model17::timer.duration&&!timerChange17(3,mins*60)){SetWindowTextW(status17,L"Не удалось сохранить. Таймер не изменён.");return 0;}}
        if(flush17())DestroyWindow(h);return 0;}
      if(LOWORD(wp)==103){DestroyWindow(h);return 0;}
    }
    if(m==WM_TIMER&&wp==1){KillTimer(h,1);flush17();return 0;}
    if(m==WM_CLOSE){if(flush17())DestroyWindow(h);return 0;}
    if(m==WM_NCDESTROY){if(editing17==Kind::timer)timerUIRelease19();personal17=nullptr;edit17=status17=nullptr;dirtyNote17=false;}
    return DefWindowProcW(h,m,wp,lp);
}
static void openPersonal17(HWND owner,Kind k){
    if(personal17){if(editing17==k){SetForegroundWindow(personal17);SetFocus(edit17);return;}
      if(!flush17())return;DestroyWindow(personal17);}
    if(!personalAtom17){WNDCLASSW c{};c.hInstance=GetModuleHandleW(nullptr);c.lpfnWndProc=personalProc17;c.lpszClassName=personalName17;c.hCursor=LoadCursorW(nullptr,IDC_ARROW);c.hbrBackground=(HBRUSH)(COLOR_WINDOW+1);personalAtom17=RegisterClassW(&c);}
    if(!personalAtom17)return;
    editing17=k;const bool note=k==Kind::notes;
    POINT pt;GetCursorPos(&pt);MONITORINFO mi{sizeof(mi)};if(!GetMonitorInfoW(MonitorFromPoint(pt,MONITOR_DEFAULTTOPRIMARY),&mi))return;
    UINT dpi=96,dy=96;GetDpiForMonitor(MonitorFromPoint(pt,MONITOR_DEFAULTTOPRIMARY),MDT_EFFECTIVE_DPI,&dpi,&dy);
    int w=MulDiv(note?350:374,dpi,96),h=MulDiv(note?285:262,dpi,96);RECT rect{0,0,w,h};DWORD style=WS_OVERLAPPED|WS_CAPTION|WS_SYSMENU;AdjustWindowRectExForDpi(&rect,style,FALSE,WS_EX_DLGMODALFRAME,dpi);
    w=rect.right-rect.left;h=rect.bottom-rect.top;
    starting17=true;personal17=CreateWindowExW(WS_EX_DLGMODALFRAME,personalName17,note?L"Моя заметка":L"Длительность таймера",style,
       mi.rcWork.left+std::max<int>(0,(mi.rcWork.right-mi.rcWork.left-w)/2),mi.rcWork.top+std::max<int>(0,(mi.rcWork.bottom-mi.rcWork.top-h)/2),w,h,owner,nullptr,GetModuleHandleW(nullptr),nullptr);
    if(!personal17){starting17=false;return;}
    if(!note){
        timerUITheme19(personal17);
        auto font=[&](int size,int weight){return CreateFontW(-MulDiv(size,dpi,96),0,0,0,weight,FALSE,FALSE,FALSE,DEFAULT_CHARSET,OUT_DEFAULT_PRECIS,
          CLIP_DEFAULT_PRECIS,CLEARTYPE_QUALITY,DEFAULT_PITCH|FF_DONTCARE,L"Segoe UI");};
        timerFace19=font(14,FW_NORMAL);timerHead19=font(22,FW_SEMIBOLD);
        auto add=[&](const wchar_t* c,const wchar_t* text,int id,DWORD style,int x,int y,int wi,int he,HFONT f=nullptr){
            HWND z=add17(personal17,c,text,id,style,x,y,wi,he);
            if(z&&(f||timerFace19))SendMessageW(z,WM_SETFONT,(WPARAM)(f?f:timerFace19),TRUE);return z;};
        add(L"STATIC",L"Длительность",105,SS_LEFT,18,13,340,32,timerHead19);
        add(L"STATIC",L"Быстрый выбор",107,SS_LEFT,19,53,336,20);
        for(unsigned i=0;i<4;i++){auto caption=std::to_wstring(timerPresets19[i])+L" мин";
          add(L"BUTTON",caption.c_str(),110+i,WS_TABSTOP|BS_OWNERDRAW,18+int(i)*86,78,80,34);}
        add(L"STATIC",L"Своя длительность, минут",108,SS_LEFT,19,127,336,21);
        edit17=add(L"EDIT",std::to_wstring(std::clamp((Model17::timer.duration+59)/60,1u,1440u)).c_str(),101,WS_TABSTOP|ES_NUMBER|ES_AUTOHSCROLL,19,153,95,29);
        if(edit17)SendMessageW(edit17,EM_SETLIMITTEXT,4,0);
        status17=add(L"STATIC",L"Новая длительность сбросит текущий отсчёт.",106,SS_LEFT,19,188,336,22);
        add(L"BUTTON",L"Отмена",103,WS_TABSTOP|BS_OWNERDRAW,146,219,92,32);
        add(L"BUTTON",L"Сохранить",102,WS_TABSTOP|BS_OWNERDRAW,246,219,109,32);
        starting17=false;ShowWindow(personal17,SW_SHOWNORMAL);SetForegroundWindow(personal17);
        if(edit17){SetFocus(edit17);SendMessageW(edit17,EM_SETSEL,0,-1);}return;
    }
    add17(personal17,L"STATIC",note?L"Личная заметка":L"Минуты · 1–1440",105,0,14,12,322,22);
    edit17=add17(personal17,L"EDIT",note?Model17::note.c_str():std::to_wstring(std::max(1u,Model17::timer.duration/60)).c_str(),101,
        WS_TABSTOP|(note?(ES_MULTILINE|ES_AUTOVSCROLL|WS_VSCROLL|ES_WANTRETURN):ES_NUMBER),14,40,322,note?158:28);
    if(edit17)SendMessageW(edit17,EM_SETLIMITTEXT,note?2048:4,0);
    status17=add17(personal17,L"STATIC",note?L"Только на этом устройстве · автосохранение":L"Новая длительность сбросит текущий отсчёт.",106,0,14,note?202:74,322,25);
    add17(personal17,L"BUTTON",note?L"Готово":L"Сохранить",102,WS_TABSTOP|BS_DEFPUSHBUTTON,224,note?242:114,112,29);
    if(!note)add17(personal17,L"BUTTON",L"Отмена",103,WS_TABSTOP,129,114,82,29);
    starting17=false;ShowWindow(personal17,SW_SHOWNORMAL);SetForegroundWindow(personal17);SetFocus(edit17);
}
static bool personalDialog17(MSG& msg){
    if(!personal17||!(msg.hwnd==personal17||IsChild(personal17,msg.hwnd)))return false;
    if(msg.message==WM_KEYDOWN&&msg.wParam==VK_ESCAPE){SendMessageW(personal17,WM_CLOSE,0,0);return true;}
    if(editing17==Kind::timer&&msg.message==WM_KEYDOWN&&msg.wParam==VK_RETURN&&msg.hwnd==edit17){
        SendMessageW(personal17,WM_COMMAND,MAKEWPARAM(102,BN_CLICKED),0);return true;}
    return IsDialogMessageW(personal17,&msg)!=FALSE;
}
static constexpr unsigned alignMenu203=8119;
static bool ownHit17(HWND h);
static unsigned popup17(HWND owner,const std::vector<std::pair<unsigned,std::wstring>>& entries){
    HMENU m=CreatePopupMenu();if(!m)return 0;for(auto& it:entries)AppendMenuW(m,it.first?MF_STRING:MF_SEPARATOR,it.first,it.second.c_str());
    if(ownHit17(owner)&&galleryEnabled){
        AppendMenuW(m,MF_SEPARATOR,0,nullptr);AppendMenuW(m,MF_STRING,alignMenu203,L"Выровнять виджеты…");}
    POINT at;GetCursorPos(&at);auto result=TrackPopupMenuEx(m,TPM_RETURNCMD|TPM_RIGHTBUTTON|TPM_NONOTIFY,at.x,at.y,owner,nullptr);DestroyMenu(m);
    if(result==alignMenu203){if(galleryEnabled&&ownHit17(owner))Studio17::openAlign203();return 0;}return result;
}
#ifdef MDW17_FILES
static bool saveShelf17(Files17::FileSet next){
    std::wstring s;for(const auto& item:next){s+=std::to_wstring(item.size())+L":"+item;}
    if(!Wh_SetStringValue(L"Studio17.Shelf",s.c_str()))return false;shelf17=std::move(next);refresh17();return true;
}
static void relinkShelf201(HWND owner,int i,std::wstring expected){
    if(i<0||i>3||expected.empty()||shelf17[i]!=expected)return;
    bool rejected=false;const auto choice=Files17::chooseFile(owner,false,&rejected);
    if(choice.empty()){if(rejected)MessageBoxW(owner,L"Нужен обычный файл на локальном диске. Ссылка не изменена.",L"Полка файлов",MB_OK|MB_ICONINFORMATION);return;}
    // Modal file picker may dispatch shell/settings events. Re-check the slot, duplicate and target, then commit exactly one reference.
    if(shelf17[i]!=expected||!Files17::local(choice)){MessageBoxW(owner,L"Файл или ссылка изменились. Повторите выбор.",L"Полка файлов",MB_OK|MB_ICONINFORMATION);return;}
    for(int j=0;j<4;++j)if(j!=i&&!shelf17[j].empty()&&CompareStringOrdinal(shelf17[j].c_str(),-1,choice.c_str(),-1,TRUE)==CSTR_EQUAL){
        MessageBoxW(owner,L"Этот файл уже есть на полке.",L"Полка файлов",MB_OK|MB_ICONINFORMATION);return;}
    auto next=shelf17;next[i]=choice;if(next!=shelf17&&!saveShelf17(std::move(next)))
        MessageBoxW(owner,L"Не удалось сохранить ссылку. Прежняя ссылка оставлена.",L"Полка файлов",MB_OK|MB_ICONINFORMATION);
}
static void showFile201(HWND owner,bool shelf,int i,const Files17::FileSet& items){
    if(i<0||i>3||items[i].empty())return;
    const auto expected=items[i];const auto state=Files17::reveal201(expected);using F=Files17::FileState201;
    if(state==F::ready)return;
    // Desktop hit surfaces are tiny nonactivating child windows, never dialog parents.
    if(owner&&(GetWindowLongPtrW(owner,GWL_STYLE)&WS_CHILD))owner=nullptr;
    const wchar_t* reason=state==F::missing?L"Файл не найден по сохранённому пути.":state==F::folderChanged?L"По этому пути больше нет обычного файла.":
       state==F::denied?L"Не удалось прочитать путь к файлу.":state==F::blocked?L"Поддерживаются только обычные файлы на локальном диске.":L"Проводник не смог выделить файл.";
    if(!shelf||state==F::shellError){MessageBoxW(owner,reason,shelf?L"Полка файлов":L"Загрузки",MB_OK|MB_ICONINFORMATION);return;}
    auto question=std::wstring(reason)+L"\n\nУказать новый файл для этой ссылки?";
    if(MessageBoxW(owner,question.c_str(),L"Полка файлов",MB_YESNO|MB_DEFBUTTON2|MB_ICONQUESTION)==IDYES)relinkShelf201(owner,i,expected);
}
static bool choosePhoto17(HWND owner){
    auto path=Files17::chooseFile(owner,true);if(path.empty())return false;
    if(!photoWarm17.request(path))return false;
    saveChosen17=true;photoReady17=true;photoError17=false;refresh17();return true;
}
static void loadFiles17(){
    if(filesLoaded17)return;filesLoaded17=true;
    std::wstring saved=Model17::read(L"Studio17.Shelf",4096);std::wstring_view v=saved;Files17::FileSet next{};
    bool good=true;for(auto& item:next){unsigned n=0;if(!Model17::number(v,n)||n>259||v.size()<n){good=false;break;}item=v.substr(0,n);if(!item.empty()&&!Files17::lexical(item)){good=false;break;}v.remove_prefix(n);}if(good&&v.empty())shelf17=std::move(next);
    photoPath17=Model17::read(L"Studio17.Photo",260);int crop=Wh_GetIntValue(L"Studio17.Crop",4);if(crop<0||crop>8)crop=4;
    px17=float(crop%3)*.5f;py17=float(crop/3)*.5f;
}
#endif
static void trioCommand201(HWND owner,Kind k,int act){
    const auto result=DeskTrio201::perform(k,act,GetTickCount64());
    if(result==DeskTrio201::Result::changed)refresh17();
    else if(result==DeskTrio201::Result::couldNotSave)MessageBoxW(owner,L"Не удалось сохранить изменение. Значение осталось прежним.",Deck::name(k),MB_OK|MB_ICONINFORMATION);
}
static void trioMenu201(HWND owner,Kind k){
    using namespace DeskTrio201;std::vector<std::pair<unsigned,std::wstring>> rows;
    if(k==Kind::stopwatch){rows.emplace_back(10,watch.running?L"Пауза":L"Старт / продолжить");
       if(watch.running)rows.emplace_back(11,L"Отметить круг");
       else if(watch.ms(GetTickCount64())||watch.used)rows.emplace_back(17,L"Сбросить секундомер");
       if(watch.used){rows.emplace_back(0,L"");for(unsigned i=0;i<watch.used;i++)
          rows.emplace_back(100+i,L"Круг "+std::to_wstring(watch.number-i)+L": "+clock(watch.laps[i],true));}
    }else if(k==Kind::tally){if(tally.n<maxTally)rows.emplace_back(11,L"Прибавить один");if(tally.n){rows.emplace_back(10,L"Вычесть один");rows.emplace_back(17,L"Обнулить счётчик…");}}
    else{if(nightMap.lit<5)rows.emplace_back(10+nightMap.lit,L"Соединить следующую звезду");else rows.emplace_back(16,L"Следующий рисунок");
         if(nightMap.lit)rows.emplace_back(17,L"Начать этот рисунок заново");}
    auto c=popup17(owner,rows);if(c<10||c>17)return;
    if(c==17&&k==Kind::tally&&MessageBoxW(owner,L"Обнулить счётчик?",L"Счётчик",MB_YESNO|MB_DEFBUTTON2|MB_ICONQUESTION)!=IDYES)return;
    trioCommand201(owner,k,int(c-10));
}

static void reminderRowMenu202(HWND owner,int i){
    using namespace Reminder202;ensure();if(i<0||i>3||!writeable)return;
    std::vector<std::pair<unsigned,std::wstring>> choices;
    if(records[i].pending){choices.emplace_back(1,L"Готово");choices.emplace_back(2,L"Через 10 мин");}
    choices.emplace_back(3,L"Настроить строку…");auto choice=popup17(owner,choices);
    if(choice==3)edit(nullptr,i,refresh17);else if((choice==1||choice==2)&&!RemindUI202::buttonClick(i,choice==2))MessageBoxW(owner,L"Не удалось сохранить изменение.",L"Напоминания",MB_OK|MB_ICONINFORMATION);
}
static void reminderMenu202(HWND owner){
    using namespace Reminder202;ensure();if(!writeable){MessageBoxW(owner,L"Запись напоминаний повреждена или недоступна. Данные не перезаписывались.",L"Напоминания",MB_OK|MB_ICONINFORMATION);return;}
    std::vector<std::pair<unsigned,std::wstring>> choices;for(unsigned i=0;i<4;i++){const auto& r=records[i];choices.emplace_back(i+1,std::to_wstring(i+1)+L". "+(r.rule.title.empty()?L"Добавить…":r.rule.title)+(r.pending?L" •":L""));}
    auto q=popup17(owner,choices);if(q>=1&&q<=4){if(records[q-1].pending)reminderRowMenu202(owner,int(q-1));else edit(nullptr,int(q-1),refresh17);}
}
static void configure17(HWND owner,Kind k){
    if(k==Kind::reminders&&Deck::has(Model17::board.mask,k)){reminderMenu202(owner);return;}
    if(Deck::isPano201(k)){Panorama180::configure(owner,Deck::panoIndex201(k));return;}
    if(!Deck::has(Model17::board.mask,k))return; // editors can configure an enabled rear face
    if(DeskTrio201::ours(k)){trioMenu201(owner,k);return;}
    if(k==Kind::notes){openPersonal17(owner,k);return;}
    if(k==Kind::timer){
      auto c=popup17(owner,{{1,L"Старт / пауза"},{2,L"Сбросить"},{3,L"Длительность…"}});
      if(c==3)openPersonal17(owner,k);else if(c==1||c==2)timerChange17(c);return;}
#ifdef MDW17_FILES
    if(k==Kind::shelf||k==Kind::downloads){loadFiles17();const auto items=k==Kind::shelf?shelf17:recent17.items();
      std::vector<std::pair<unsigned,std::wstring>> e;for(int i=0;i<4;i++)if(!items[i].empty())e.emplace_back(10+i,L"Показать: "+Files17::name(items[i]));
      if(k==Kind::shelf){if(e.size()<4)e.emplace_back(1,L"Добавить ссылку на файл…");for(int i=0;i<4;i++)if(!items[i].empty()){e.emplace_back(30+i,L"Указать другой файл: "+Files17::name(items[i]));e.emplace_back(20+i,L"Снять с полки: "+Files17::name(items[i]));}}
      if(e.empty()){MessageBoxW(owner,recent17.message(),L"Загрузки",MB_OK);return;}
      auto c=popup17(owner,e);
      if(c>=10&&c<14){showFile201(owner,k==Kind::shelf,c-10,items);}
      else if(k==Kind::shelf&&c>=30&&c<34){relinkShelf201(owner,c-30,items[c-30]);}
      else if(k==Kind::shelf){auto next=shelf17;if(c==1){auto p=Files17::chooseFile(owner,false);if(!p.empty()&&Files17::pin(next,p))saveShelf17(std::move(next));}
        else if(c>=20&&c<24&&Files17::unpin(next,c-20))saveShelf17(std::move(next));}return;}
    if(k==Kind::photo){loadFiles17();if(photoPath17.empty()){choosePhoto17(owner);return;}
      auto c=popup17(owner,{{1,L"Выбрать фотографию…"},{2,L"Кадр по центру"},{3,L"Сдвинуть влево"},{4,L"Сдвинуть вправо"},{5,L"Сдвинуть вверх"},{6,L"Сдвинуть вниз"},{7,L"Убрать фотографию с карточки"}});
      if(c==1)choosePhoto17(owner);else if(c>=2&&c<=6){int x=std::lround(px17*2),y=std::lround(py17*2);
        if(c==2){x=y=1;}if(c==3)x--;if(c==4)x++;if(c==5)y--;if(c==6)y++;int n=std::clamp(x,0,2)+3*std::clamp(y,0,2);
        if(Wh_SetIntValue(L"Studio17.Crop",n)){px17=float(n%3)*.5f;py17=float(n/3)*.5f;refresh17();}}
      else if(c==7&&Wh_SetStringValue(L"Studio17.Photo",L"")){photoWarm17.cancel();saveChosen17=false;photoError17=false;photo17.clear();photoPath17.clear();refresh17();}return;}
#endif
#ifdef MDW17_DELIGHT
    if(k==Kind::tasks||k==Kind::event||Deck::isGradient19(k)||k==Kind::daylight){
      LocalDelight17::configure(owner,k==Kind::tasks?LocalDelight17::Face::tasks:k==Kind::event?LocalDelight17::Face::event:Deck::isGradient19(k)?LocalDelight17::Face::gradient:LocalDelight17::Face::daylight,false,Deck::gradientIndex19(k));return;}
#endif
#ifdef MDW17_CONTEXT
    if(k==Kind::codex){Context17::openQuota(owner);return;}if(k==Kind::media){Context17::mediaActivate();return;}
#endif
}
// Only a directly activated live tile routes here. The documented system shortcut
// avoids reading another app's notification data or depending on undocumented shell interfaces.
namespace QuietInboxNext {
enum class Choice { none, center, settings };
static Choice row(float width,float x,float y){
    if(!(width>0&&x>=0&&x<width&&y>=0&&y<152))return Choice::none;
    return y>=(!ui.hc&&width>=267?85.f:115.f)?Choice::settings:Choice::center;
}
static bool liveDesktop(HWND h){
    if(!h||!ui.published||!Deck::has(widgetMask,Kind::quietInbox)||!sameDesktop151(ui.h,ui.binding)||
       GetParent(h)!=ui.binding.host||!IsWindowVisible(h))return false;
    return true;
}
static bool foregroundDesktop(){
    HWND fg=GetForegroundWindow();if(!fg)return false;
    HWND root=GetAncestor(fg,GA_ROOT);
    return root && (root==GetAncestor(ui.binding.host,GA_ROOT)||root==GetShellWindow());
}
static bool requestCenter(HWND h){
    if(!liveDesktop(h)||!foregroundDesktop())return false;
    // Do not mix the shortcut with held modifiers, a held N, or a changing foreground window.
    for(int key:{VK_LWIN,VK_RWIN,VK_SHIFT,VK_MENU,VK_CONTROL,int('N')})if(GetAsyncKeyState(key)&0x8000)return false;
    INPUT in[4]{};const WORD keys[]={VK_LWIN,'N','N',VK_LWIN};
    for(int i=0;i<4;i++){in[i].type=INPUT_KEYBOARD;in[i].ki.wVk=keys[i];in[i].ki.dwFlags=i<2?0:KEYEVENTF_KEYUP;}
    if(!foregroundDesktop())return false;
    UINT n=SendInput(4,in,sizeof(INPUT));
    // A partial insertion is not success; release only keys we pressed and did not release.
    if(n==1||n==3)SendInput(1,in+3,sizeof(INPUT));
    else if(n==2)SendInput(2,in+2,sizeof(INPUT));
    return n==4;
}
static void open(HWND h,Choice c){
    if(!liveDesktop(h)||c==Choice::none)return;
    if(c==Choice::center){
        if(!requestCenter(h))MessageBoxW(h,L"Нажмите Win+N, чтобы открыть системный центр уведомлений.",L"Тихие входящие",MB_OK|MB_ICONINFORMATION);
    }else if(c==Choice::settings){
        // Fixed documented target, never a setting toggle or a user-controlled command.
        SHELLEXECUTEINFOW se{sizeof(se)};se.fMask=SEE_MASK_FLAG_NO_UI;se.hwnd=h;se.lpVerb=L"open";se.lpFile=L"ms-settings:notifications";se.nShow=SW_SHOWNORMAL;
        if(!ShellExecuteExW(&se))MessageBoxW(h,L"Откройте Параметры Windows → Система → Уведомления.",L"Тихие входящие",MB_OK|MB_ICONINFORMATION);
    }
}
static void menu(HWND h){
    auto n=popup17(h,{{1,L"Открыть центр уведомлений · Win+N"},{2,L"Параметры уведомлений…"}});
    if(n==1||n==2)open(h,n==1?Choice::center:Choice::settings);
}
} // namespace QuietInboxNext

static void pressPin19(HWND h,int i){
    pinLive19.sync(Model17::board.pinSettings19);
    if(i==4){pinLive19.select(1-pinLive19.showing);refresh17();return;}
    if(i<0||i>3)return;auto& p=pinLive19.data.group[pinLive19.showing].pin[i];
    if(p.url.empty()){MessageBoxW(h,L"Добавьте адрес в Студии: Ctrl+Alt+W → Булавки → Изменить ссылки.",L"Свободная булавка",MB_OK|MB_ICONINFORMATION);return;}
    pinLive19.press(i,GetTickCount64(),ui.sweep&&!ui.hc&&clockPartial172());
    // Launch immediately: animation never holds up navigation.
    if(!PinsWin19::openEdge(p.url))MessageBoxW(h,L"Не удалось открыть ссылку в Microsoft Edge. Проверьте, установлен ли Edge для всех пользователей. Другой браузер не запускался.",L"Булавки",MB_OK|MB_ICONINFORMATION);
}
static void pinMenu19(HWND h){
    pinLive19.sync(Model17::board.pinSettings19);
    auto me=CreatePopupMenu();if(!me)return;
    for(unsigned i=0;i<2;++i){auto s=pinLive19.data.group[i].name;std::wstring esc;for(auto c:s){if(c==L'&')esc+=L'&';esc+=c;}
        AppendMenuW(me,MF_STRING|(i==pinLive19.showing?MF_CHECKED:0),20+i,esc.c_str());}
    AppendMenuW(me,MF_SEPARATOR,0,nullptr);
    auto& set=pinLive19.data.group[pinLive19.showing];
    for(unsigned i=0;i<4;i++){const auto& p=set.pin[i];std::wstring s=L"&"+std::to_wstring(i+1)+L". ";
        for(auto c:Pins19::display(p)){if(c==L'&')s+=L'&';s+=c;}
        AppendMenuW(me,MF_STRING|(p.url.empty()?MF_GRAYED:0),10+i,s.c_str());}
    RECT r{};GetWindowRect(h,&r);POINT at{};GetCursorPos(&at);if(!PtInRect(&r,at))at={(r.left+r.right)/2,(r.top+r.bottom)/2};
    const auto selected=TrackPopupMenuEx(me,TPM_RETURNCMD|TPM_RIGHTBUTTON|TPM_NONOTIFY,at.x,at.y,h,nullptr);
    DestroyMenu(me);
    if(selected>=20&&selected<22){pinLive19.select(selected-20);refresh17();}
    else if(selected>=10&&selected<14)pressPin19(h,int(selected-10));
}


static constexpr bool interactive17(Kind k){return k==Kind::reminders||DeskTrio201::ours(k)||k==Kind::calendar||k==Kind::quietInbox||k==Kind::playground||k==Kind::pins||Deck::isPano201(k)||k==Kind::notes||k==Kind::timer||Deck::isGradient19(k)||k==Kind::event||k==Kind::tasks||k==Kind::downloads||k==Kind::shelf||k==Kind::photo||k==Kind::media;}
static void action17(HWND h,Kind k,float x,float y,float width,bool menu){
    if(!Deck::has(widgetMask,k))return;
    if(k==Kind::calendar){SYSTEMTIME t{};GetLocalTime(&t);const int d=calendarHit201(t,width,x,y);
        if(menu||d>0)DateEditor201::open(nullptr,Dates201::key(t.wYear,t.wMonth,d>0?d:t.wDay),refresh17);return;}
    if(DeskTrio201::ours(k)){if(menu)trioMenu201(h,k);else trioCommand201(h,k,DeskTrio201::hit(k,width,x,y,DeskTrio201::nightMap));return;}
    if(k==Kind::reminders){using namespace Reminder202;ensure();int i=RemindUI202::entry(width,y);if(menu||i<0||!writeable)reminderMenu202(h);else if(records[i].pending)reminderRowMenu202(h,i);else edit(nullptr,i,refresh17);return;}
    if(k==Kind::quietInbox){if(menu)QuietInboxNext::menu(h);else QuietInboxNext::open(h,QuietInboxNext::row(width,x,y));return;}
    if(k==Kind::pins){if(menu)pinMenu19(h);else pressPin19(h,Pins19::hit(width,x,y,flowHeight201));return;}
    if(!menu&&Deck::isPano201(k)){
        auto& v=Panorama180::players[Deck::panoIndex201(k)];
        if(v.settings.scene==Panorama180::pondScene&&!ui.hc){
            const bool move=ui.sweep&&clockPartial172();v.touch.drop(x/std::max(1.f,width),y/152.f,v.playback.phaseMs,move);
            v.changed=true;return;
        }
    }
    if(menu||Deck::isPano201(k)){configure17(h,k);return;}
    if(k==Kind::notes){openPersonal17(nullptr,k);return;}
    if(k==Kind::timer){timerChange17(1);return;}
#ifdef MDW17_FILES
    if(k==Kind::downloads||k==Kind::shelf){auto f=k==Kind::shelf?Files17::Kind::Shelf:Files17::Kind::Downloads;int i=Files17::hit(f,RectF(0,0,width,flowHeight201),PointF(x,y));
      const auto& items=k==Kind::shelf?shelf17:recent17.items();if(i>=0&&i<4&&!items[i].empty()){showFile201(h,k==Kind::shelf,i,items);}
      else if(k==Kind::shelf)configure17(h,k);return;}
    if(k==Kind::photo){configure17(h,k);return;}
#endif
#ifdef MDW17_DELIGHT
    if(k==Kind::tasks){using namespace LocalDelight17;auto d=taskData202;auto a=Tasks202::grid(d,width,flowHeight201,taskPage202,!ui.hc);
      int i=Tasks202::hit(d,a,x,y);
      if(i==Tasks202::footer){taskPage202=(a.page+1)%a.pages;refresh17();return;}
      if(i==Tasks202::none||i==Tasks202::finished)return;
      if(i==Tasks202::noText||d.title[i].empty()){configure17(h,k);return;}
      const auto now=GetTickCount64();if(d.focus&&taskPop202&&now-taskPop202<160)return;
      d.checks^=1u<<i;if(saveTasks202(d)){taskPop202=d.focus&&ui.sweep&&!ui.hc?now:0;refresh17();}
      return;}
    if(Deck::isGradient19(k)){if(LocalDelight17::activate(LocalDelight17::Face::gradient,152*x/width,y,GetTickCount64(),ui.sweep&&!ui.hc,Deck::gradientIndex19(k)))refresh17();return;}
    if(k==Kind::event){configure17(h,k);return;}
#endif
#ifdef MDW17_CONTEXT
    if(k==Kind::media)Context17::mediaClick(RectF(0,0,width,flowHeight201),x,y);
#endif
}
struct Hit17{HWND h{};RECT r{};};
static std::array<Hit17,Deck::count> hits17;
static ULONGLONG hitDue17=0;
struct Press17{ HWND h{};POINT at{};int row=-1;std::wstring path;};static Press17 pressed17;
static bool ownHit17(HWND h){return h&&named(h,hitName17)&&GetWindowThreadProcessId(h,nullptr)==GetCurrentThreadId();}
struct Swipe202 {
    HWND h{};Kind k=Kind::count;POINT start{};UINT dpi=96;int width=0;bool locked=false,vertical=false,exclusive=false;
};static Swipe202 swipe202;
static int swipeDirection202(int dx,int dy,int width,UINT dpi){
    // Client pixels, scaled for per-monitor DPI; wide faces don't demand a screen-length drag.
    const int minimum=std::max(16,MulDiv(27,int(dpi),96));
    const int threshold=std::clamp(width/8,minimum,std::max(minimum,MulDiv(58,int(dpi),96)));
    return std::abs(dx)>=threshold&&std::abs(dx)*2>=std::abs(dy)*3?(dx<0?1:-1):0;
}
static bool pageKey202(Kind k){const auto& b=Model17::board;return
    b.stack202.enabled(b.mask)&&b.stack202.index(k)>=0&&Deck::has(widgetMask,k);}
static bool flip202(HWND h,Kind k,int direction){
    auto& b=Model17::board;if(!pageKey202(k)||!ui.published||!sameDesktop151(ui.h,ui.binding)||
       GetParent(h)!=ui.binding.host||hits17[unsigned(k)].h!=h)return false;
    auto next=b.stack202.next(b.mask,k,direction);if(next==k)return false;
    // Page turns are navigation, not board edits: no new persistent snapshot or undo conflict.
    transientPage202=next;widgetMask=visibleMask202(b,next);
    clearHit17();resetHover163();invalidate();
    return true;
}
static bool inputStack202(HWND h,UINT m,WPARAM w,LPARAM l){
    if(swipe202.h==h&&(m==WM_CANCELMODE||m==WM_CAPTURECHANGED||m==WM_NCDESTROY||m==WM_KILLFOCUS||(m==WM_SHOWWINDOW&&!w))){swipe202={};return false;}
    if(m!=WM_LBUTTONDOWN&&m!=WM_MOUSEMOVE&&m!=WM_LBUTTONUP&&m!=WM_MBUTTONUP&&m!=WM_KEYUP&&m!=WM_GETDLGCODE)return false;
    const auto k=Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)));if(!Model17::valid(k)||!pageKey202(k)||
        !ui.published||GetParent(h)!=ui.binding.host||hits17[unsigned(k)].h!=h||!sameDesktop151(ui.h,ui.binding))return false;
    if(m==WM_GETDLGCODE)return false;
    if(m==WM_MBUTTONUP)return flip202(h,k,1);
    if(m==WM_KEYUP&&GetFocus()==h&&(w==VK_LEFT||w==VK_RIGHT))return flip202(h,k,w==VK_RIGHT?1:-1);
    if(m==WM_LBUTTONDOWN){
        RECT r{};GetClientRect(h,&r);const POINT pt={short(LOWORD(l)),short(HIWORD(l))};UINT dpi=GetDpiForWindow(h);if(!dpi)dpi=96;
        const int grip=std::min<int>((r.bottom-r.top)/3,MulDiv(24,int(dpi),96));
        // Physics owns free drags in its play area. A swipe from its header or
        // footer (or Alt+drag anywhere) instead turns the page.
        const bool special=k==Kind::playground;
        if(special&&pt.y>=grip&&pt.y<r.bottom-grip&&!(GetKeyState(VK_MENU)&0x8000))return false;
        swipe202={h,k,pt,dpi,int(r.right),false,false,special};SetCapture(h);
        if(GetCapture()!=h){swipe202={};return false;}
        return special;
    }
    if(swipe202.h!=h)return false;
    if(GetCapture()!=h){swipe202={};return false;}
    if(m==WM_MOUSEMOVE||m==WM_LBUTTONUP){
        const int dx=short(LOWORD(l))-swipe202.start.x,dy=short(HIWORD(l))-swipe202.start.y;
        if(!swipe202.locked&&std::abs(dy)>std::max(10,MulDiv(18,int(swipe202.dpi),96))&&std::abs(dy)>std::abs(dx)*3/2)swipe202.vertical=true;
        const int dir=!swipe202.vertical?swipeDirection202(dx,dy,swipe202.width,swipe202.dpi):0;
        if(dir)swipe202.locked=true;
        if(m==WM_MOUSEMOVE)return swipe202.exclusive||swipe202.locked;
        const bool consume=swipe202.exclusive||swipe202.locked||swipe202.vertical;
        swipe202={};
        if(consume){pressed17={};if(GetCapture()==h)ReleaseCapture();if(dir)flip202(h,k,dir);return true;}
    }
    return false;
}
static LRESULT CALLBACK hitProc17(HWND h,UINT m,WPARAM w,LPARAM l){
    if(m==WM_RBUTTONUP&&(w&MK_SHIFT)&&galleryEnabled&&ownHit17(h)){
        const auto k=Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)));
        if(Model17::valid(k)&&Deck::has(widgetMask,k)&&ui.published&&hits17[unsigned(k)].h==h&&GetParent(h)==ui.binding.host&&sameDesktop151(ui.h,ui.binding)){
            Studio17::openAlign203();return 0;
        }
    }
    if(inputStack202(h,m,w,l))return 0;
    if(m==WM_GETDLGCODE&&pageKey202(Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)))))return DLGC_WANTARROWS|DLGC_WANTCHARS;
    if(m==WM_MOUSEACTIVATE)return MA_NOACTIVATE;
    if(m==WM_ERASEBKGND)return 1;
    if(m==WM_PAINT){PAINTSTRUCT ps;auto dc=BeginPaint(h,&ps);FillRect(dc,&ps.rcPaint,(HBRUSH)GetStockObject(BLACK_BRUSH));EndPaint(h,&ps);return 0;}
    if(m==WM_NCHITTEST)return HTCLIENT;
    if(m==WM_CAPTURECHANGED||m==WM_CANCELMODE||m==WM_NCDESTROY){if(pressed17.h==h)pressed17={};}
    if(Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)))==Kind::reminders){
      if(m==WM_GETDLGCODE)return DLGC_WANTCHARS;
      if((m==WM_CONTEXTMENU&&l==-1)||(m==WM_KEYUP&&GetFocus()==h&&(w==VK_RETURN||w==VK_APPS))){
        if(Deck::has(widgetMask,Kind::reminders)&&ui.published&&sameDesktop151(ui.h,ui.binding)&&hits17[unsigned(Kind::reminders)].h==h)reminderMenu202(h);
        return 0;}}
    if(Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)))==Kind::quietInbox){
        if(m==WM_GETDLGCODE)return DLGC_WANTCHARS;
        if((m==WM_CONTEXTMENU&&l==-1)||(m==WM_KEYUP&&GetFocus()==h&&(w==VK_RETURN||w==VK_APPS))){
            if(hits17[unsigned(Kind::quietInbox)].h==h&&QuietInboxNext::liveDesktop(h)){
                if(m==WM_KEYUP&&w==VK_RETURN)QuietInboxNext::open(h,QuietInboxNext::Choice::center);else QuietInboxNext::menu(h);
            }
            return 0;
        }
    }
    if(m==WM_MOUSEMOVE||m==WM_MOUSELEAVE||m==WM_NCDESTROY||(m==WM_SHOWWINDOW&&!w)){
        const auto k=Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)));
        if(Deck::isPano201(k)&&hits17[unsigned(k)].h==h){
            auto& v=Panorama180::players[Deck::panoIndex201(k)];
            if(m!=WM_MOUSEMOVE)v.touch.leave();
            else if((v.settings.scene==Panorama180::glowScene||(v.settings.scene==5&&v.settings.lamp))&&
                     ui.sweep&&!ui.hc&&ui.published&&Deck::has(widgetMask,k)&&GetParent(h)==ui.binding.host&&clockPartial172()){
                RECT rr{};POINT pt{short(LOWORD(l)),short(HIWORD(l))};
                if(GetClientRect(h,&rr)&&rr.right>0&&rr.bottom>0&&PtInRect(&rr,pt)){
                    if(!v.touch.inside){TRACKMOUSEEVENT tr{sizeof(tr),TME_LEAVE,h,0};if(!TrackMouseEvent(&tr))return 0;}
                    const auto mapped=sourcePoint204(k,float(pt.x),float(pt.y));v.touch.hover(mapped.X/rr.right,mapped.Y/rr.bottom);
                }else v.touch.leave();
            }
        }
    }
    if(PlayView110::hand==h&&(m==WM_CAPTURECHANGED||m==WM_CANCELMODE||m==WM_NCDESTROY||
            m==WM_KILLFOCUS||(m==WM_SHOWWINDOW&&!w))){PlayView110::cancel();}
    if((m==WM_LBUTTONDOWN||m==WM_MOUSEMOVE||m==WM_LBUTTONUP||m==WM_RBUTTONUP)&&
        Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)))==Kind::playground){
        if(!Deck::has(widgetMask,Kind::playground)||!ui.published||
           GetParent(h)!=ui.binding.host||hits17[unsigned(Kind::playground)].h!=h||!sameDesktop151(ui.h,ui.binding)){
           if(PlayView110::hand==h)PlayView110::cancel();return 0;}
        if(m==WM_RBUTTONUP){
            if(popup17(h,{{1,L"Расставить фигурки заново"}})==1){
                PlayView110::cancel();PlayView110::live=Play110::World{};PlayView110::inputPaint();}
            return 0;
        }
        if(m==WM_MOUSEMOVE&&PlayView110::hand!=h)return 0;
        return PlayView110::input(h,m,l);
    }
    if(DeskTrio201::ours(Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA))))){
        if(m==WM_GETDLGCODE)return DLGC_WANTCHARS;
        if((m==WM_CONTEXTMENU&&l==-1)||(m==WM_KEYUP&&GetFocus()==h&&(w==VK_RETURN||w==VK_APPS))){
            const auto k=Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)));
            if(Deck::has(widgetMask,k)&&ui.published&&sameDesktop151(ui.h,ui.binding)&&GetParent(h)==ui.binding.host&&hits17[unsigned(k)].h==h)trioMenu201(h,k);
            return 0;
        }
    }
    if(m==WM_GETDLGCODE&&Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)))==Kind::pins)return DLGC_WANTCHARS;
    if((m==WM_CONTEXTMENU&&l==-1)||(m==WM_KEYUP&&GetFocus()==h&&(w==VK_APPS||w==VK_RETURN||(w>='1'&&w<='4')))){
      const auto k=Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)));
      if(k==Kind::pins&&Deck::has(widgetMask,k)&&ui.published&&sameDesktop151(ui.h,ui.binding)&&GetParent(h)==ui.binding.host&&hits17[unsigned(k)].h==h){
        if(m==WM_KEYUP&&w>='1'&&w<='4')pressPin19(h,int(w-'1'));else pinMenu19(h);return 0;}
    }
    if(m==WM_LBUTTONDOWN||m==WM_LBUTTONUP||m==WM_RBUTTONUP||m==WM_DROPFILES){
      auto k=Kind(unsigned(GetWindowLongPtrW(h,GWLP_USERDATA)));bool valid=Model17::valid(k)&&Deck::has(widgetMask,k)&&ui.published&&sameDesktop151(ui.h,ui.binding)&&GetParent(h)==ui.binding.host&&hits17[unsigned(k)].h==h;
      if(m==WM_DROPFILES){
#ifdef MDW17_FILES
        if(valid&&k==Kind::shelf){auto next=shelf17;if(Files17::pinDrop(next,(HDROP)w)>0)saveShelf17(std::move(next));}
        DragFinish((HDROP)w);
#endif
        return 0;
      }
      if(!valid)return 0;
      RECT r{};GetClientRect(h,&r);if(r.bottom<=0)return 0;
      POINT pt{short(LOWORD(l)),short(HIWORD(l))};
      const auto v201=placeInk202(k,float(r.right),float(r.bottom));FaceHeight201 fh(v201.height);
      const auto mapped=sourcePoint204(k,float(pt.x),float(pt.y));float x=mapped.X/v201.scale,y=(mapped.Y-v201.top)/v201.scale,width=v201.width;
      if((m==WM_LBUTTONDOWN||m==WM_LBUTTONUP)&&(y<0||y>=v201.height)){
          if(m==WM_LBUTTONUP){pressed17={};if(GetCapture()==h)ReleaseCapture();}return 0;
      }
      int row=-1;std::wstring path;
#ifdef MDW17_FILES
      if(k==Kind::downloads||k==Kind::shelf){row=Files17::hit(k==Kind::shelf?Files17::Kind::Shelf:Files17::Kind::Downloads,RectF(0,0,width,flowHeight201),PointF(x,y));
        if(row>=0&&row<4)path=(k==Kind::shelf?shelf17:recent17.items())[row];}
#endif
      if(k==Kind::calendar){SYSTEMTIME t{};GetLocalTime(&t);row=calendarHit201(t,width,x,y);path=std::to_wstring(t.wYear*100+t.wMonth);}
      if(DeskTrio201::ours(k)){row=DeskTrio201::hit(k,width,x,y,DeskTrio201::nightMap);if(k==Kind::constellation)path=std::to_wstring(DeskTrio201::nightMap.packed());}
      if(k==Kind::tasks){using namespace LocalDelight17;row=Tasks202::hit(taskData202,Tasks202::grid(taskData202,width,flowHeight201,taskPage202,!ui.hc),x,y);path=std::to_wstring(taskGeneration202);}
      if(k==Kind::reminders){row=RemindUI202::entry(width,y);path=std::to_wstring(Reminder202::revision);}
      if(k==Kind::quietInbox)row=int(QuietInboxNext::row(width,x,y)); // guard seam-crossing press/release
      if(k==Kind::pins){pinLive19.sync(Model17::board.pinSettings19);row=Pins19::hit(width,x,y,flowHeight201);
        // Bind a tap to its original target even if a different collection/config was applied during the press.
        path=std::to_wstring(pinLive19.showing)+L"|"+Model17::board.pinSettings19;}
      if(m==WM_LBUTTONDOWN){pressed17={h,pt,row,path};SetCapture(h);return 0;}
      if(m==WM_LBUTTONUP){const bool ok=pressed17.h==h&&GetCapture()==h&&pressed17.row==row&&pressed17.path==path&&PtInRect(&r,pt)
          &&std::abs(pt.x-pressed17.at.x)<=GetSystemMetrics(SM_CXDRAG)&&std::abs(pt.y-pressed17.at.y)<=GetSystemMetrics(SM_CYDRAG);
        pressed17={};if(GetCapture()==h)ReleaseCapture();if(!ok)return 0;}
      action17(h,k,x,y,width,m==WM_RBUTTONUP);return 0;
    }
    return DefWindowProcW(h,m,w,l);
}
static void clearHit17(){for(auto& item:hits17){if(ownHit17(item.h))DestroyWindow(item.h);item={};}hitDue17=0;}
static void syncHit17(){
    auto now=GetTickCount64();
    if(now<hitDue17)return;hitDue17=now+500;
    static constexpr Deck::Mask activeHitMask=Deck::bit(Kind::reminders)|Deck::bit(Kind::stopwatch)|Deck::bit(Kind::tally)|Deck::bit(Kind::constellation)|Deck::bit(Kind::calendar)|Deck::bit(Kind::quietInbox)|Deck::bit(Kind::playground)|Deck::bit(Kind::pins)|Deck::bit(Kind::panorama)|Deck::bit(Kind::panorama2)|Deck::bit(Kind::panorama3)|Deck::bit(Kind::notes)|Deck::bit(Kind::timer)|Deck::bit(Kind::gradient)|Deck::bit(Kind::gradient2)|Deck::bit(Kind::gradient3)|Deck::bit(Kind::event)|Deck::bit(Kind::tasks)|Deck::bit(Kind::downloads)|Deck::bit(Kind::shelf)|Deck::bit(Kind::photo)|Deck::bit(Kind::media);
    if(!(widgetMask&(activeHitMask|Model17::board.stack202.members()))){if(std::any_of(hits17.begin(),hits17.end(),[](const Hit17& h){return h.h!=nullptr;}))clearHit17();return;}
    if(!ui.published||!sameDesktop151(ui.h,ui.binding)){clearHit17();return;}
    if(!hitAtom17){WNDCLASSW c{};c.hInstance=GetModuleHandleW(nullptr);c.lpfnWndProc=hitProc17;c.lpszClassName=hitName17;c.hCursor=LoadCursorW(nullptr,IDC_HAND);hitAtom17=RegisterClassW(&c);}
    if(!hitAtom17)return;DPI context(ui.binding.host);
    Deck::Mask used=0;bool front=GetWindow(ui.binding.host,GW_CHILD)==ui.h;
    for(int i=0;i<ui.l.count;i++){
        const auto& s=ui.l.slots[i];if(!interactive17(s.kind)&&!pageKey202(s.kind))continue;
        used|=Deck::bit(s.kind);auto& hit=hits17[unsigned(s.kind)];
        RECT pos{ui.position.x+s.x,ui.position.y+s.y,ui.position.x+s.x+s.w,ui.position.y+s.y+s.h};
        bool valid=ownHit17(hit.h)&&GetParent(hit.h)==ui.binding.host;
        if(!valid){if(ownHit17(hit.h))DestroyWindow(hit.h);
          hit={};hit.h=CreateWindowExW(WS_EX_LAYERED|WS_EX_NOACTIVATE|WS_EX_TOOLWINDOW,hitName17,Deck::name(s.kind),WS_CHILD|((DeskTrio201::ours(s.kind)||s.kind==Kind::pins||s.kind==Kind::quietInbox||s.kind==Kind::reminders||pageKey202(s.kind))?WS_TABSTOP:0),
                  0,0,1,1,ui.binding.host,nullptr,GetModuleHandleW(nullptr),nullptr);
          if(!hit.h)continue;SetWindowLongPtrW(hit.h,GWLP_USERDATA,unsigned(s.kind));
          if(!SetLayeredWindowAttributes(hit.h,0,1,LWA_ALPHA)){DestroyWindow(hit.h);hit={};continue;}
#ifdef MDW17_FILES
          if(s.kind==Kind::shelf)DragAcceptFiles(hit.h,TRUE);
#endif
        }
        if(!valid||!EqualRect(&hit.r,&pos)||front){
          // A real rounded input region tied to the exact visible resting tile. No poll of button or keyboard state.
          auto d=std::max(2,int(std::lround(2*Visual::radius*ui.l.tile/152.f)));
          if(!valid||!EqualRect(&hit.r,&pos)){auto region=CreateRoundRectRgn(0,0,s.w+1,s.h+1,d,d);
             if(region&&s.kind==Kind::media&&!pageKey202(s.kind)){
#ifdef MDW17_CONTEXT
               auto q=Model17::facePlace201(s.kind,float(s.w),float(s.h));float sc=q.scale;auto b=Context17::mediaButton(RectF(0,0,q.width,q.height));auto button=CreateEllipticRgn(int(b.X*sc),int(b.Y*sc),int(b.GetRight()*sc)+1,int(b.GetBottom()*sc)+1);
               if(button){CombineRgn(region,region,button,RGN_AND);DeleteObject(button);}else{DeleteObject(region);region=nullptr;}
#endif
             }else if(region&&s.kind==Kind::downloads&&!pageKey202(s.kind)){
#ifdef MDW17_FILES
               auto q=Model17::facePlace201(s.kind,float(s.w),float(s.h));float sc=q.scale;HRGN bands=CreateRectRgn(0,0,0,0);
               if(bands){for(int j=0;j<4;j++){auto b=Files17::Art::row(RectF(0,0,q.width,q.height),j);auto part=CreateRectRgn(int(b.X*sc),int(b.Y*sc),int(b.GetRight()*sc),int(b.GetBottom()*sc));if(part){CombineRgn(bands,bands,part,RGN_OR);DeleteObject(part);}}CombineRgn(region,region,bands,RGN_AND);DeleteObject(bands);}else{DeleteObject(region);region=nullptr;}
#endif
             }
             if(!region||!SetWindowRgn(hit.h,region,FALSE)){if(region)DeleteObject(region);DestroyWindow(hit.h);hit={};continue;}}
          if(SetWindowPos(hit.h,HWND_TOP,pos.left,pos.top,s.w,s.h,SWP_NOACTIVATE|SWP_SHOWWINDOW|SWP_NOOWNERZORDER)){hit.r=pos;}
        }
    }
    for(unsigned i=0;i<hits17.size();i++)if(!(used&(Deck::Mask{1}<<i))&&hits17[i].h){if(ownHit17(hits17[i].h))DestroyWindow(hits17[i].h);hits17[i]={};}
}
static std::array<bool,3> gradAwake19{};
static std::array<ULONGLONG,3> gradProbe19{};
static HWND gradFore19=nullptr;
static void loadExtras17(){
    DeskTrio201::load();
    Panorama180::load();
#ifdef MDW17_CONTEXT
    Context17::start();
#endif
#ifdef MDW17_DELIGHT
    LocalDelight17::load();
#endif
}
static bool otherDialog17(MSG& msg){
    if(Reminder202::dialog(msg))return true;
    if(DateEditor201::dialog(msg)||PinEditor19::dialog(msg))return true;
    if(Panorama180::dialog(msg))return true;
#ifdef MDW17_DELIGHT
    if(LocalDelight17::dialog(msg))return true;
#endif
    #ifdef MDW17_CONTEXT
    if(Context17::quotaDialog(msg))return true;
#endif
    return personalDialog17(msg);
}
static void reloadExtras17(){
#ifdef MDW17_CONTEXT
    auto p=Wh_GetStringSetting(L"contextCodexSnapshot");if(p){std::wstring s(p,std::min<size_t>(wcslen(p),160));Wh_FreeStringSetting(p);Context17::setQuotaText(s);}
#endif
}
// Animate only this card, on a backend which supports rectangular updates. WindowFromPoint
// inspects window ownership, not surface pixels. Hidden/reduced/full-only paths have no frame timer.
static constexpr std::array panoKinds201{Kind::panorama,Kind::panorama2,Kind::panorama3};
static void stepPano180(ULONGLONG now,bool ready){
    using namespace Panorama180;
    for(int j=0;j<3;j++){
        const Kind k=panoKinds201[j];auto& v=players[j];auto& play=v.playback;
        if(!ready||!ui.published||!Deck::has(widgetMask,k)){
            play.pause();v.touch.clear();v.exposed=false;v.probe=0;v.fore=nullptr;if(!Deck::has(widgetMask,k))v.desktopCanvas.reset();continue;
        }
        if(ui.hc||!ui.sweep||!clockPartial172()){
            play.pause();if(!v.touch.still)v.touch.clear();v.exposed=false;v.probe=0;if(v.changed){v.changed=false;refresh17();}continue;
        }
        if(!v.changed&&now<v.probe&&(!play.awake||now<play.due))continue;
        const Slot* card=nullptr;for(int i=0;i<ui.l.count;i++)if(ui.l.slots[i].kind==k){card=&ui.l.slots[i];break;}
        if(!card){v.changed=false;play.pause();v.touch.clear();v.exposed=false;v.probe=now+800;continue;}
        auto fg=GetForegroundWindow();if(v.changed||fg!=v.fore||now>=v.probe){
            v.fore=fg;v.exposed=clockVisible172(*card);v.probe=now+(v.exposed?180:900);}
        if(!v.exposed){v.changed=false;play.pause();v.touch.clear();continue;}
        const auto p=v.settings;int interval=p.scene==1?(p.loop?80:20000):33;
        unsigned hz=p.scene==1?0u:(ui.clockRefresh?ui.clockRefresh:60u);
        if(p.scene==pondScene&&v.touch.still){v.touch.clear();v.changed=true;}
        if(p.scene==pondScene&&!v.touch.waves()){play.pause();if(!v.changed)continue;}
        else if(!play.tick(now,true,true,interval,hz)&&!v.changed)continue;
        v.touch.step(play.phaseMs);
        SYSTEMTIME tm{};GetLocalTime(&tm);v.localSeconds=seconds(tm);v.haveLocal=true;v.changed=false;
        if(ui.need||ui.nextContent<=now)continue;
        RECT rect{card->x,card->y,card->x+card->w,card->y+card->h};
        auto old=ui.dirtyKind17;ui.dirtyKind17=k;bool ok=present(tm,WidgetSensors::epoch(),&rect);ui.dirtyKind17=old;
        if(!ok){play.pause();v.exposed=false;v.probe=now+900;}
    }
}
static unsigned panoDelay180(bool ready){
    using namespace Panorama180;
    if(!ready||!ui.published||!ui.sweep||ui.hc||!clockPartial172())return idle;
    const auto n=GetTickCount64();unsigned due=idle;
    for(int j=0;j<3;j++)if(Deck::has(widgetMask,panoKinds201[j])){
        auto& v=players[j];if(v.changed&&v.exposed)return 0;
        due=std::min({due,Visual::timeUntil(n,v.probe),v.playback.wait(n)});}
    return due;
}

static void step17(ULONGLONG now,bool ready){
    PlayView110::tick(now,ready);
    stepPano180(now,ready);
    if(pinLive19.running){
        bool active=ready&&ui.published&&ui.sweep&&!ui.hc&&clockPartial172()&&Deck::has(widgetMask,Kind::pins);
        if(!active||now-pinLive19.since>=160)pinLive19.running=false;
        if(active){for(int i=0;i<ui.l.count;i++)if(ui.l.slots[i].kind==Kind::pins){
            const auto& c=ui.l.slots[i];const RECT r{c.x,c.y,c.x+c.w,c.y+c.h};SYSTEMTIME t;GetLocalTime(&t);
            auto before=ui.dirtyKind17;ui.dirtyKind17=Kind::pins;bool ok=present(t,WidgetSensors::epoch(),&r);ui.dirtyKind17=before;
            if(!ok){pinLive19.running=false;refresh17();}break;}}
    }
#ifdef MDW17_FILES
    recent17.setEnabled(ready&&Deck::has(widgetMask,Kind::downloads));
    if(ready&&Deck::has(widgetMask,Kind::downloads)&&recent17.poll(now))refresh17();
    bool needPhoto=ready&&Deck::has(widgetMask,Kind::photo);
    if(needPhoto||Deck::has(widgetMask,Kind::shelf))loadFiles17();
    if(needPhoto&&!photoReady17){photoReady17=true;saveChosen17=false;if(!photoPath17.empty())photoWarm17.request(photoPath17);}
    if(photoWarm17.busy()){Files17::Photo prepared;std::wstring path;bool ok=false;
       if(photoWarm17.poll(prepared,path,ok)&&Deck::has(widgetMask,Kind::photo)){if(ok&&(!saveChosen17||Wh_SetStringValue(L"Studio17.Photo",path.c_str()))){
          photo17.swap(prepared);photoPath17=path;photoError17=false;
       }else photoError17=true;saveChosen17=false;refresh17();}}
    if(!Deck::has(widgetMask,Kind::photo)&&photoReady17){photoWarm17.cancel();saveChosen17=false;photoError17=false;photo17.clear();photoReady17=false;}
#endif
#ifdef MDW17_DELIGHT
    static uint64_t revision=0;if(revision!=LocalDelight17::revision){revision=LocalDelight17::revision;refresh17();}
    if(LocalDelight17::taskPop202){
      bool onscreen=false;
      if(ready&&ui.published&&ui.sweep&&!ui.hc&&Deck::has(widgetMask,Kind::tasks)){
        for(int i=0;i<ui.l.count;i++)if(ui.l.slots[i].kind==Kind::tasks){auto& c=ui.l.slots[i];onscreen=clockVisible172(c);
          if(onscreen&&!ui.need){SYSTEMTIME tt;GetLocalTime(&tt);const RECT r{c.x,c.y,c.x+c.w,c.y+c.h};
            const auto prior=ui.dirtyKind17;ui.dirtyKind17=Kind::tasks;bool ok=present(tt,WidgetSensors::epoch(),&r);ui.dirtyKind17=prior;if(!ok)refresh17();}break;}}
      if(!onscreen||now-LocalDelight17::taskPop202>=175)LocalDelight17::taskPop202=0;
    }
    // Per-instance probes are cheap and bounded. No full-board per-frame redraw.
    const HWND fg=ready&&ui.published?GetForegroundWindow():nullptr;
    const bool fgChanged=fg!=gradFore19;gradFore19=fg;
    unsigned seen=0;const bool motion=ui.sweep&&!ui.hc&&clockPartial172();
    if(ready&&motion&&ui.published)for(int i=0;i<ui.l.count;i++){
        const auto& c=ui.l.slots[i];if(!Deck::isGradient19(c.kind)||!Deck::has(widgetMask,c.kind))continue;
        int j=LocalDelight17::safeSlot19(Deck::gradientIndex19(c.kind));seen|=1u<<j;
        if(fgChanged||now>=gradProbe19[j]){gradAwake19[j]=clockVisible172(c);gradProbe19[j]=now+(gradAwake19[j]?180:900);}
        if(LocalDelight17::step(now,gradAwake19[j],motion,j,ui.clockRefresh)&&gradAwake19[j]&&!ui.need&&ui.nextContent>now){
            SYSTEMTIME t;GetLocalTime(&t);const RECT r{c.x,c.y,c.x+c.w,c.y+c.h};const auto prev=ui.dirtyKind17;ui.dirtyKind17=c.kind;
            const bool ok=present(t,WidgetSensors::epoch(),&r);ui.dirtyKind17=prev;if(!ok)refresh17();
        }
    }
    for(int j=0;j<3;j++)if(!(seen&(1u<<j))){gradAwake19[j]=false;gradProbe19[j]=0;LocalDelight17::step(now,false,false,j);}
#endif
#ifdef MDW17_CONTEXT
    const Deck::Mask dependency=Model17::dependencyMask(Model17::board);
    unsigned m=ready?((Deck::has(widgetMask,Kind::codex)?1u:0)|(Deck::has(dependency,Kind::guardian)?2u:0)|(Deck::has(widgetMask,Kind::media)?4u:0)):0;
    static unsigned old=UINT_MAX;if(m!=old){Context17::setEnabled(m);old=m;}static uint64_t v=0;auto next=Context17::revision();if(v!=next){v=next;refresh17();}
#endif
    if(ready&&sampleBlocks18(now,Model17::board))refresh17();
}
static unsigned delay17(bool ready){
    unsigned d=std::min(panoDelay180(ready),PlayView110::wait(GetTickCount64(),ready));if(ready&&pinLive19.running)d=std::min(d,16u);
    if(ready&&sampleDue18)d=std::min(d,Visual::timeUntil(GetTickCount64(),sampleDue18));
#ifdef MDW17_FILES
    if(photoWarm17.busy())d=std::min(d,150u);
    if(ready&&Deck::has(widgetMask,Kind::downloads))d=std::min(d,1500u);
#endif
#ifdef MDW17_DELIGHT
    if(ready&&ui.published&&LocalDelight17::taskPop202)d=std::min(d,23u);
    if(ready&&ui.published&&ui.sweep&&!ui.hc&&clockPartial172()){
      const auto now=GetTickCount64();for(int i=0;i<ui.l.count;i++){auto k=ui.l.slots[i].kind;
        if(Deck::isGradient19(k)&&Deck::has(widgetMask,k)){const int j=LocalDelight17::safeSlot19(Deck::gradientIndex19(k));
          d=std::min(d,Visual::timeUntil(now,gradProbe19[j]));d=std::min(d,unsigned(LocalDelight17::delay(now,gradAwake19[j],true,j,ui.clockRefresh)));}}}
#endif
#ifdef MDW17_CONTEXT
    if(ready&&(widgetMask&(Deck::bit(Kind::media)|Deck::bit(Kind::guardian))))d=std::min(d,1500u);
#endif
    return d;
}
static void stop17(){
    RemindUI202::stop();
    PlayView110::cancel();PlayView110::live=Play110::World{};
    DateEditor201::stop();PinEditor19::stop();pinLive19=Pins19::Runtime{};
    Panorama180::stop();
#ifdef MDW17_CONTEXT
    Context17::shutdown();
#endif
#ifdef MDW17_FILES
    recent17.stop();photoWarm17.stop();photo17.clear();filesLoaded17=photoReady17=false;
#endif
#ifdef MDW17_DELIGHT
    LocalDelight17::stop();
#endif
    flush17();if(personal17)DestroyWindow(personal17);clearHit17();auto inst=GetModuleHandleW(nullptr);
    if(personalAtom17){UnregisterClassW(personalName17,inst);personalAtom17=0;}
    if(hitAtom17){UnregisterClassW(hitName17,inst);hitAtom17=0;}
}

} // namespace Desktop143

// Only the explicit shortcut opens a foreground catalog. Desktop cards remain
// mouse/focus-transparent, and no global keyboard hooks are installed.
namespace GalleryModel162 {
using Deck::Kind;
static constexpr std::array own{Kind::clock,Kind::weather,Kind::calendar,Kind::language};
static constexpr std::array glass{Kind::keyboard,Kind::memory,Kind::storage,Kind::volume,Kind::cpu};
static constexpr RECT safeReference{0,0,1920,1040};

enum class Apply {none, save, confirm};
struct Draft {
    Deck::Mask live=0, settings=0, chosen=0;
    bool inherited=false, armed=false;
    void reset(Deck::Mask shown,Deck::Mask primary){
        live=shown&Deck::all;settings=primary&Deck::all;chosen=live;inherited=armed=false;
    }
    void pull(){
        chosen=settings;inherited=true;armed=false;
    }
    void edit(Kind kind,bool on){
        if(!Deck::has(Deck::all,kind))return;
        if(on)chosen|=Deck::bit(kind);else chosen&=~Deck::bit(kind);
        inherited=armed=false;
    }
    void reconcile(Deck::Mask shown,Deck::Mask primary){
        const Deck::Mask in=shown&Deck::all,base=primary&Deck::all;
        if(in==live&&base==settings)return;
        const Deck::Mask changed=live^chosen;
        // Only rebase the local edits; unrelated Windhawk changes must not
        // discard a draft. Unedited rows always reflect the active selection.
        chosen=inherited?base:(in&~changed)|(chosen&changed);
        live=in;settings=base;armed=false;
    }
    bool dirty() const {return inherited||chosen!=live;}
    Apply request(bool explicitEmpty=false){
        if(!dirty())return Apply::none;
        if(!chosen&&live){
            if(explicitEmpty&&armed)return Apply::save;
            armed=true;return Apply::confirm;
        }
        return explicitEmpty?Apply::none:Apply::save;
    }
    void disarm(){armed=false;}
    void committed(){live=chosen;inherited=armed=false;}
};
static constexpr int wideW=726,wideH=430,compactW=466,compactH=391;
struct Box {int x=0,y=0,w=0,h=0;};
struct Plan {
    int w{},h{};bool preview=false;
    Box title,subtitle,left,right,previewTitle,previewBox,previewCaption,status,help,stage,close,apply;
    std::array<Box,Deck::count> rows{};
};
static Plan plan(bool wide){
    Plan p{};p.w=wide?wideW:compactW;p.h=wide?wideH:compactH;p.preview=wide;
    p.title={24,19,p.w-48,34};p.subtitle={24,56,p.w-48,23};
    const int group=wide?224:202,x2=wide?258:240,body=wide?226:190,step=wide?35:30;
    p.left={24,93,group,body};p.right={x2,93,group,body};
    for(size_t i=0;i<own.size();i++)p.rows[size_t(own[i])]={p.left.x+12,130+int(i)*step,p.left.w-24,29};
    for(size_t i=0;i<glass.size();i++)p.rows[size_t(glass[i])]={p.right.x+12,130+int(i)*step,p.right.w-24,29};
    if(wide){
        p.previewTitle={505,100,195,23};p.previewBox={505,133,195,125};p.previewCaption={505,268,195,46};
    }
    p.status={24,p.h-100,p.w-48,22};p.help={24,p.h-76,p.w-48,20};
    p.stage={24,p.h-43,210,31};p.close={p.w-226,p.h-43,91,31};p.apply={p.w-124,p.h-43,100,31};
    return p;
}
} // namespace GalleryModel162


namespace Gallery15 {
using namespace GalleryModel162;
static constexpr wchar_t name[]=L"MinDesktopWidgets.Gallery.15";
static constexpr int hotId=0x5D71,applyId=4101,closeId=4102,stageId=4103,confirmId=4104,first=4200;
static constexpr DWORD style=WS_CAPTION|WS_SYSMENU|WS_CLIPCHILDREN;
static constexpr DWORD ex=WS_EX_DLGMODALFRAME|WS_EX_CONTROLPARENT;
struct Controls {
    HWND h{},title{},subtitle{},left{},right{},previewTitle{},previewCaption{},status{},help{},stage{},close{},apply{},confirm{};
    std::array<HWND,Deck::count> items{};
    HFONT text{},headline{},weight{},buttonText{};
    Plan p{};
    float scale=1.f;
    int x=0,y=0;
};
static Controls ui;
static Draft pending{};
static ATOM cls=0;static bool registered=false;
static HWND keysWindow{};
static const wchar_t* const corners[]={L"справа сверху",L"слева сверху",L"справа снизу",L"слева снизу"};
static const wchar_t* const colNames[]={L"авто",L"одна",L"две",L"три"};

static RECT mapped(Box b){
    return {ui.x+LONG(lroundf(b.x*ui.scale)),ui.y+LONG(lroundf(b.y*ui.scale)),
            ui.x+LONG(lroundf((b.x+b.w)*ui.scale)),ui.y+LONG(lroundf((b.y+b.h)*ui.scale))};
}
static float nativeDpi(HWND h){const auto d=GetDpiForWindow(h);return d?d/96.f:1.f;}
static HWND control(const wchar_t* cls,const wchar_t* text,DWORD type,int id=0){
    return CreateWindowExW(0,cls,text,WS_CHILD|WS_VISIBLE|type,0,0,1,1,ui.h,
        reinterpret_cast<HMENU>(INT_PTR(id)),GetModuleHandleW(nullptr),nullptr);
}
static HFONT font(int unit,int weight){
    return CreateFontW(-std::max(9,int(lroundf(ui.scale*unit))),0,0,0,weight,0,0,0,DEFAULT_CHARSET,
        OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,ANTIALIASED_QUALITY,DEFAULT_PITCH,L"Segoe UI");
}
static void place(HWND h,Box b,HFONT f){
    if(!h)return;
    const auto box=mapped(b);
    MoveWindow(h,box.left,box.top,box.right-box.left,box.bottom-box.top,TRUE);
    SendMessageW(h,WM_SETFONT,reinterpret_cast<WPARAM>(f?f:GetStockObject(DEFAULT_GUI_FONT)),TRUE);
}
static void layOut(){
    if(!ui.h||!ui.status)return;
    RECT rect{};GetClientRect(ui.h,&rect);
    const auto dpi=nativeDpi(ui.h);
    const bool wide=rect.right>=LONG(lroundf(wideW*dpi))-1&&rect.bottom>=LONG(lroundf(wideH*dpi))-1;
    ui.p=plan(wide);
    ui.scale=std::max(.45f,std::min({dpi,rect.right/float(ui.p.w),rect.bottom/float(ui.p.h)}));
    ui.x=int((rect.right-ui.p.w*ui.scale)*.5f);ui.y=int((rect.bottom-ui.p.h*ui.scale)*.5f);
    const auto holdText=ui.text,holdTitle=ui.headline,holdBold=ui.weight,holdButton=ui.buttonText;
    ui.text=font(14,FW_NORMAL);ui.headline=font(27,FW_SEMIBOLD);ui.weight=font(14,FW_SEMIBOLD);ui.buttonText=font(13,FW_NORMAL);
    place(ui.title,ui.p.title,ui.headline);place(ui.subtitle,ui.p.subtitle,ui.text);
    place(ui.left,ui.p.left,ui.weight);place(ui.right,ui.p.right,ui.weight);
    for(unsigned i=0;i<ui.items.size();i++)place(ui.items[i],ui.p.rows[i],ui.text);
    place(ui.previewTitle,ui.p.previewTitle,ui.weight);place(ui.previewCaption,ui.p.previewCaption,ui.text);
    ShowWindow(ui.previewTitle,wide?SW_SHOWNA:SW_HIDE);ShowWindow(ui.previewCaption,wide?SW_SHOWNA:SW_HIDE);
    place(ui.status,ui.p.status,ui.weight);place(ui.help,ui.p.help,ui.text);
    place(ui.stage,ui.p.stage,ui.buttonText);place(ui.close,ui.p.close,ui.text);
    place(ui.apply,ui.p.apply,ui.text);place(ui.confirm,ui.p.apply,ui.text);
    if(holdText)DeleteObject(holdText);if(holdTitle)DeleteObject(holdTitle);if(holdBold)DeleteObject(holdBold);if(holdButton)DeleteObject(holdButton);
}
static void refresh(const wchar_t* message=nullptr,bool sync=true){
    if(!ui.h||!ui.status)return;
    if(sync)for(unsigned i=0;i<ui.items.size();i++)if(ui.items[i])
        SendMessageW(ui.items[i],BM_SETCHECK,(pending.chosen&(Deck::Mask{1}<<i))?BST_CHECKED:BST_UNCHECKED,0);
    wchar_t status[116]{};
    swprintf_s(status,L"На столе: %u   ·   Выбрано: %u из 9%ls",unsigned(std::popcount(pending.live)),
               unsigned(std::popcount(pending.chosen)),pending.dirty()?L"   ·   Не сохранено":L"");
    SetWindowTextW(ui.status,status);
    SetWindowTextW(ui.help,message?message:pending.armed?L"До подтверждения карточки останутся на столе.":
        pending.inherited?L"Выбор загружен. Теперь нажмите «Применить».":
        pending.dirty()?L"Черновик сохранится только после «Применить».":
        L"Пробел меняет выбор, Tab переводит фокус.");
    wchar_t place[72]{};
    swprintf_s(place,L"Угол: %ls\nКолонки: %ls",corners[std::clamp(Desktop143::corner,0,3)],
                colNames[std::clamp(Desktop143::columns,0,3)]);
    SetWindowTextW(ui.previewCaption,place);
    SetWindowTextW(ui.stage,pending.armed?L"Продолжить выбор":L"Взять из настроек Windhawk");
    ShowWindow(ui.apply,pending.armed?SW_HIDE:SW_SHOWNA);
    ShowWindow(ui.confirm,pending.armed?SW_SHOWNA:SW_HIDE);
    EnableWindow(ui.apply,pending.dirty()&&!pending.armed);
    if(ui.p.preview){const auto r=mapped(ui.p.previewBox);InvalidateRect(ui.h,&r,TRUE);}
}
static const wchar_t* rowCaption(Kind k){
    switch(k){
        case Kind::clock:return L"Часы";
        case Kind::weather:return L"Погода";
        case Kind::calendar:return L"Календарь";
        case Kind::language:return L"Язык ввода";
        case Kind::keyboard:return L"Заряд клавиатуры";
        case Kind::memory:return L"Оперативная память";
        case Kind::storage:return L"Диск Windows";
        case Kind::volume:return L"Громкость";
        default:return L"Процессор";
    }
}
static bool populate(){
    ui.title=control(L"STATIC",L"Редактор виджетов",SS_LEFT);
    ui.subtitle=control(L"STATIC",L"Выберите карточки, которые будут видны на рабочем столе.",SS_LEFT);
    ui.left=control(L"BUTTON",L"Свой фон",BS_GROUPBOX);ui.right=control(L"BUTTON",L"Стекло Min Dock",BS_GROUPBOX);
    auto group=[&](auto kinds){
        bool firstRow=true;
        for(auto k:kinds){
            const auto idx=unsigned(k);
            ui.items[idx]=control(L"BUTTON",rowCaption(k),WS_TABSTOP|BS_AUTOCHECKBOX|(firstRow?WS_GROUP:0),
                first+int(idx));
            firstRow=false;
            if(!ui.items[idx])return false;
        }
        return true;
    };
    if(!ui.title||!ui.subtitle||!ui.left||!ui.right||!group(own)||!group(glass))return false;
    ui.previewTitle=control(L"STATIC",L"Раскладка черновика",SS_LEFT);
    ui.previewCaption=control(L"STATIC",L"",SS_LEFT);
    ui.status=control(L"STATIC",L"",SS_LEFT);
    ui.help=control(L"STATIC",L"",SS_LEFT);
    ui.stage=control(L"BUTTON",L"Взять из настроек Windhawk",WS_TABSTOP|WS_GROUP|BS_PUSHBUTTON,stageId);
    ui.close=control(L"BUTTON",L"Закрыть",WS_TABSTOP|BS_PUSHBUTTON,closeId);
    ui.apply=control(L"BUTTON",L"Применить",WS_TABSTOP|BS_DEFPUSHBUTTON,applyId);
    ui.confirm=control(L"BUTTON",L"Убрать все",WS_TABSTOP|BS_PUSHBUTTON,confirmId);
    return ui.previewTitle&&ui.previewCaption&&ui.status&&ui.help&&ui.stage&&ui.close&&ui.apply&&ui.confirm;
}
static void drawPreview(HWND wnd){
    PAINTSTRUCT pp{};HDC dc=BeginPaint(wnd,&pp);
    if(dc&&ui.p.preview){
        const auto bounds=mapped(ui.p.previewBox);
        const auto hc=[](){
            HIGHCONTRASTW h{sizeof(h)};
            return SystemParametersInfoW(SPI_GETHIGHCONTRAST,sizeof(h),&h,0)&&(h.dwFlags&HCF_HIGHCONTRASTON);
        }();
        // This is a diagram, not a crop of the user's screen or wallpaper.
        // Query only logical geometry, and reuse the actual deck's layout.
        MONITORINFO info{sizeof(info)};auto monitor=MonitorFromPoint({0,0},MONITOR_DEFAULTTOPRIMARY);
        UINT dpi=96,dy=96;
        if(!monitor||FAILED(GetDpiForMonitor(monitor,MDT_EFFECTIVE_DPI,&dpi,&dy))||!dpi)dpi=96;
        auto work=safeReference;
        if(monitor&&GetMonitorInfoW(monitor,&info))work=info.rcWork;
        const auto l=Desktop143::layout(work,dpi,pending.chosen,Desktop143::columns,Desktop143::corner);
        const float iw=float(std::max<LONG>(1,work.right-work.left)),ih=float(std::max<LONG>(1,work.bottom-work.top));
        const float scale=std::min((bounds.right-bounds.left-4)/iw,(bounds.bottom-bounds.top-4)/ih);
        const float w=iw*scale,h=ih*scale,x=(bounds.left+bounds.right-w)*.5f,y=(bounds.top+bounds.bottom-h)*.5f;
        const auto cw=Desktop143::systemInk(COLOR_WINDOW),ct=Desktop143::systemInk(COLOR_WINDOWTEXT);
        if(Desktop143::gdipReady&&scale>0){
            Graphics g(dc);g.SetSmoothingMode(SmoothingModeAntiAlias);
            auto box=[&](float l,float t,float w,float h,float r,Color fill,Color edge){
                GraphicsPath path;
                AddRoundRect(path,l,t,w,h,r);
                SolidBrush brush(fill);g.FillPath(&brush,&path);
                if(edge.GetA()){Pen pen(edge,1.f);g.DrawPath(&pen,&path);}
            };
            box(x,y,w,h,4.f,hc?cw:Color(255,235,241,247),hc?ct:Color(255,121,139,158));
            for(int i=0;i<l.count;i++){
                const auto c=l.slots[i];
                auto fill=hc?cw:Color(255,111,147,180),edge=hc?ct:Color(255,85,120,155);
                if(!hc&&!Deck::usesGlass(c.kind)){
                    const auto face=c.kind;
                    fill=face==Kind::clock?Color(255,33,38,47):
                         face==Kind::weather?Color(255,57,79,112):Color(255,253,254,255);
                    edge=Color(255,91,107,124);
                }
                const float lpx=x+(l.box.left-work.left+c.x)*scale,tpx=y+(l.box.top-work.top+c.y)*scale;
                box(lpx,tpx,c.w*scale,c.h*scale,2.1f,fill,edge);
                if(!hc&&c.kind==Kind::calendar){
                    SolidBrush h(Color(255,190,43,59));
                    g.FillRectangle(&h,RectF(lpx+1.f,tpx+2.f,std::max(0.f,c.w*scale-2.f),std::max(1.f,c.h*scale*.20f)));
                }
            }
        }else if(scale>0){
            RECT frame{LONG(x),LONG(y),LONG(x+w),LONG(y+h)};
            FillRect(dc,&frame,GetSysColorBrush(COLOR_WINDOW));FrameRect(dc,&frame,GetSysColorBrush(COLOR_WINDOWTEXT));
            for(int i=0;i<l.count;i++){
                const auto c=l.slots[i];const LONG cx=LONG(x+(l.box.left-work.left+c.x)*scale);
                const LONG cy=LONG(y+(l.box.top-work.top+c.y)*scale);
                RECT tile{cx,cy,cx+std::max<LONG>(1,LONG(c.w*scale)),cy+std::max<LONG>(1,LONG(c.h*scale))};
                FrameRect(dc,&tile,GetSysColorBrush(COLOR_WINDOWTEXT));
            }
        }
        if(!l.count){
            RECT words{LONG(x)+3,LONG(y)+3,LONG(x+w)-3,LONG(y+h)-3};
            auto old=SelectObject(dc,ui.text?reinterpret_cast<HGDIOBJ>(ui.text):GetStockObject(DEFAULT_GUI_FONT));
            SetTextColor(dc,GetSysColor(COLOR_WINDOWTEXT));SetBkMode(dc,TRANSPARENT);
            DrawTextW(dc,pending.chosen?L"Нет места для раскладки":L"Карточки не выбраны",-1,&words,DT_CENTER|DT_VCENTER|DT_SINGLELINE|DT_END_ELLIPSIS|DT_NOPREFIX);
            if(old&&old!=HGDI_ERROR)SelectObject(dc,old);
        }
    }
    EndPaint(wnd,&pp);
}
static bool fit(HWND h,HMONITOR monitor,UINT dpi,const RECT* suggested=nullptr){
    MONITORINFO mi{sizeof(mi)};if(!GetMonitorInfoW(monitor,&mi))return false;
    if(!dpi)dpi=96;
    auto sizing=[&](int w,int ht){
        RECT r{0,0,MulDiv(w,int(dpi),96),MulDiv(ht,int(dpi),96)};
        AdjustWindowRectExForDpi(&r,style,FALSE,ex,dpi);return r;
    };
    const LONG vw=mi.rcWork.right-mi.rcWork.left,vh=mi.rcWork.bottom-mi.rcWork.top;
    if(vw<245||vh<245)return false;
    auto dims=sizing(wideW,wideH);
    if(dims.right-dims.left>vw||dims.bottom-dims.top>vh)dims=sizing(compactW,compactH);
    const LONG w=std::min(vw,dims.right-dims.left),ht=std::min(vh,dims.bottom-dims.top);
    const LONG x=suggested?std::clamp(suggested->left,mi.rcWork.left,mi.rcWork.right-w):mi.rcWork.left+(vw-w)/2;
    const LONG y=suggested?std::clamp(suggested->top,mi.rcWork.top,mi.rcWork.bottom-ht):mi.rcWork.top+(vh-ht)/2;
    return SetWindowPos(h,nullptr,x,y,w,ht,SWP_NOACTIVATE|SWP_NOZORDER)!=FALSE;
}
static void routeApply(bool explicitEmpty=false){
    try{
        const auto result=pending.request(explicitEmpty);
        if(result==Apply::confirm){
            refresh();SetFocus(ui.stage);return;
        }
        if(result!=Apply::save)return;
        if(!Desktop143::galleryApply(pending.chosen,pending.inherited)){
            refresh(L"Не удалось сохранить. Черновик остался в редакторе.");
            return;
        }
        pending.committed();
        refresh(L"Сохранено. Можно закрыть редактор.");SetFocus(ui.close);
    }catch(...){refresh(L"Не удалось обновить карточки.");}
}
static LRESULT CALLBACK proc(HWND h,UINT m,WPARAM w,LPARAM l){
    if(m==DM_GETDEFID){
        const int id=pending.armed?stageId:pending.dirty()?applyId:closeId;
        return MAKELRESULT(id,DC_HASDEFID);
    }
    if(m==DM_SETDEFID)return TRUE;
    if(m==WM_NEXTDLGCTL){
        const HWND target=l?reinterpret_cast<HWND>(w):GetNextDlgTabItem(h,GetFocus(),w!=0);
        if(target&&IsChild(h,target)&&IsWindowEnabled(target)&&IsWindowVisible(target))SetFocus(target);
        return 0;
    }
    if(m==WM_COMMAND&&HIWORD(w)==BN_CLICKED){
        const int id=LOWORD(w);
        if(id==IDCANCEL||id==closeId){DestroyWindow(h);return 0;}
        if(id==stageId){
            if(pending.armed){pending.disarm();refresh();return 0;}
            pending.pull();refresh();return 0;
        }
        if(id==applyId||id==IDOK){routeApply();return 0;}
        if(id==confirmId){routeApply(true);return 0;}
        if(id>=first&&id<first+int(Deck::count)&&ui.items[id-first]){
            pending.edit(Kind(id-first),SendMessageW(ui.items[id-first],BM_GETCHECK,0,0)==BST_CHECKED);
            refresh(nullptr,false);return 0;
        }
    }
    if(m==WM_DPICHANGED&&h==ui.h&&l){
        const auto suggestion=reinterpret_cast<const RECT*>(l);
        fit(h,MonitorFromRect(suggestion,MONITOR_DEFAULTTONEAREST),LOWORD(w),suggestion);
        layOut();refresh();InvalidateRect(h,nullptr,TRUE);return 0;
    }
    if(m==WM_SIZE&&h==ui.h&&w!=SIZE_MINIMIZED){layOut();InvalidateRect(h,nullptr,TRUE);return 0;}
    if(m==WM_PAINT&&h==ui.h){drawPreview(h);return 0;}
    if(m==WM_THEMECHANGED||m==WM_SYSCOLORCHANGE){InvalidateRect(h,nullptr,TRUE);}
    if(m==WM_CTLCOLORSTATIC){
        auto dc=reinterpret_cast<HDC>(w);SetTextColor(dc,GetSysColor(COLOR_WINDOWTEXT));SetBkColor(dc,GetSysColor(COLOR_WINDOW));
        return reinterpret_cast<LRESULT>(GetSysColorBrush(COLOR_WINDOW));
    }
    if(m==WM_NCDESTROY&&h==ui.h){
        for(auto f:{ui.text,ui.headline,ui.weight,ui.buttonText})if(f)DeleteObject(f);
        ui=Controls{};pending={};
    }
    return DefWindowProcW(h,m,w,l);
}
static void open(){
    if(ui.h){if(IsIconic(ui.h))ShowWindow(ui.h,SW_RESTORE);SetForegroundWindow(ui.h);return;}
    const auto inst=GetModuleHandleW(nullptr);
    if(!cls){
        WNDCLASSW c{};c.lpfnWndProc=proc;c.lpszClassName=name;c.hInstance=inst;
        c.hCursor=LoadCursorW(nullptr,IDC_ARROW);c.hbrBackground=reinterpret_cast<HBRUSH>(COLOR_WINDOW+1);
        cls=RegisterClassW(&c);
    }
    if(!cls)return;
    POINT pointer{};GetCursorPos(&pointer);
    const auto monitor=MonitorFromPoint(pointer,MONITOR_DEFAULTTOPRIMARY);
    MONITORINFO mi{sizeof(mi)};if(!GetMonitorInfoW(monitor,&mi))return;
    pending.reset(Model17::board.mask,Desktop143::settingsMask);
    HWND h=CreateWindowExW(ex,name,L"Min Desktop Widgets · Редактор",style,mi.rcWork.left+10,mi.rcWork.top+10,
                        20,20,nullptr,nullptr,inst,nullptr);
    if(!h)return;
    ui.h=h;
    if(!populate()||!fit(h,monitor,GetDpiForWindow(h))){DestroyWindow(h);return;}
    if(!IsWindow(h))return;
    layOut();refresh();
    ShowWindow(h,SW_SHOWNORMAL);SetForegroundWindow(h);SetFocus(ui.items[unsigned(own[0])]);
}
static void configure(HWND h,bool enabled){
    if(registered&&(!enabled||h!=keysWindow)){UnregisterHotKey(keysWindow,hotId);registered=false;keysWindow=nullptr;}
    if(!registered&&enabled&&h){
        registered=RegisterHotKey(h,hotId,MOD_CONTROL|MOD_ALT|MOD_NOREPEAT,'W')!=FALSE;
        if(registered)keysWindow=h;
        else if(Desktop143::diagnostics)Wh_Log(L"MDW 2.0.7 | Ctrl+Alt+W unavailable: %lu",GetLastError());
    }
    if(!enabled&&ui.h)DestroyWindow(ui.h);
    else if(ui.h){pending.reconcile(Model17::board.mask,Desktop143::settingsMask);refresh();}
}
static bool dialog(MSG& msg){
    return ui.h&&(msg.hwnd==ui.h||IsChild(ui.h,msg.hwnd))&&IsDialogMessageW(ui.h,&msg);
}
static void stop(){
    configure(nullptr,false);
    if(cls)UnregisterClassW(name,GetModuleHandleW(nullptr));cls=0;
}
} // namespace Gallery15



// Min Desktop Widgets • Studio 1.7.  Created on demand by the user's Ctrl+Alt+W.
// Board changes live only in this window until Apply. Card actions are explicitly separate.
namespace Studio17 {
using Deck::Kind; using Model17::Board;
enum Id { listId=7010,filterId,addId,checkId,upId,downId,widthId,finishId,titleId,aId,bId,
    contentId,lightId,resetId,applyId,cancelId,statusId,stageId,detailsId,appearanceId,fontId,textSizeId,hoverId,boardScaleId,
    usePresetId,savePresetId,clearPresetId,resetStyleId,presetId,undoId,cId,chartId,canvasModeId,addGradient19Id,metricTone19Id,textInk204Id,searchId207,nextSearchId207 };
static constexpr wchar_t mainCls[]=L"MinDesktopWidgets.Studio17", stageCls[]=L"MinDesktopWidgets.StudioStage17";
static constexpr DWORD st=WS_OVERLAPPEDWINDOW|WS_CLIPCHILDREN, ex=WS_EX_CONTROLPARENT;
static ATOM mainAtom=0,stageAtom=0;
struct Ui {
    HWND h{}, list{}, stage{},status{},intro{},headline{},leftLabel{},viewLabel{},rightLabel{},summary{},hint{},sizeLabel{},finishLabel{},nameLabel{},aLabel{},bLabel{},contentHint{};
    HWND canvasMode{},gradientPlus{},metricToneLabel{},metricTone{},textInkLabel{},textInk{};bool fullMap19=false;POINT drop19{},grab19{};
    HWND search207{},searchStatus207{},nextSearch207{};
    HWND filter{},add{},check{},up{},down{},width{},finish{},title{},a{},b{},content{},light{},reset{},apply{},cancel{};
    HWND details{},styleTab{},fontLabel{},font{},textLabel{},textScale{},hoverLabel{},hover{},boardLabel{},boardScale{},
      presetLabel{},preset{},usePreset{},savePreset{},clearPreset{},resetStyle{},undoBtn{},cLabel{},c{},chartLabel{},chart{};
    std::vector<std::wstring> faces;
    bool appearance=false,typing=false;unsigned backdrop=0;int presetSlot=0;
    struct AlignStamp204 { bool pending=false;RECT work{};UINT dpi=0;int mode=0,corner=0;
        Deck::Mask anchors=0;decltype(Board::anchors19) points{};unsigned recipe=0; } align203;
    std::vector<std::pair<Board,AlignStamp204>> undo;
    Desktop143::Hover163::Motion previewHover{};ULONGLONG previewAt=0;bool previewHot=false,previewTrack=false;

    HFONT normal{},bold{},large{}; HBRUSH pane{};
    Board base{},draft{}; Kind sel=Kind::weather; bool dark=false,busy=false,activeOnly=false,conflict=false,hc=false;
    int rows=0; std::array<Kind,Model17::N> map{};
    HWND listDrag{}; Kind from=Kind::count; POINT dragPt{}; bool dragging=false,resizing=false;
    Kind over=Kind::count; int sizeStart=1;
    float q=1; int ox=0,oy=0;
};
static Ui u;
// Studio's window follows the Windows *app* theme; u.dark belongs only to its preview.
static bool darkStudio181=false;
static COLORREF accentStudio181=RGB(0,120,212);
static double luma181(COLORREF c){
    auto lin=[](BYTE n){double v=n/255.;return v<=.04045?v/12.92:std::pow((v+.055)/1.055,2.4);};
    return .2126*lin(GetRValue(c))+.7152*lin(GetGValue(c))+.0722*lin(GetBValue(c));
}
static COLORREF ink181(COLORREF c){return luma181(c)>.1791288?RGB(0,0,0):RGB(255,255,255);}
static COLORREF mix181(COLORREF a,COLORREF b,int amount){
    auto v=[&](int x,int y){return (x*(100-amount)+y*amount+50)/100;};
    return RGB(v(GetRValue(a),GetRValue(b)),v(GetGValue(a),GetGValue(b)),v(GetBValue(a),GetBValue(b)));
}
static COLORREF fg(){return u.hc?GetSysColor(COLOR_WINDOWTEXT):darkStudio181?RGB(239,239,243):RGB(32,32,36);}
static COLORREF muted(){return u.hc?GetSysColor(COLOR_WINDOWTEXT):darkStudio181?RGB(182,182,193):RGB(89,89,101);}
static COLORREF bg(){return u.hc?GetSysColor(COLOR_WINDOW):darkStudio181?RGB(30,30,33):RGB(248,248,250);}
static COLORREF plate181(){return u.hc?bg():darkStudio181?RGB(47,47,51):RGB(255,255,255);}
static COLORREF line181(){return u.hc?fg():darkStudio181?RGB(70,70,76):RGB(211,211,217);}
static COLORREF accent(){return u.hc?GetSysColor(COLOR_HIGHLIGHT):accentStudio181;}
static COLORREF selection181(){return u.hc?GetSysColor(COLOR_HIGHLIGHT):mix181(bg(),accent(),darkStudio181?26:15);}
static Color color(COLORREF c){return Color(255,GetRValue(c),GetGValue(c),GetBValue(c));}
static bool highContrast(){HIGHCONTRASTW h{sizeof(h)};return SystemParametersInfoW(SPI_GETHIGHCONTRAST,sizeof(h),&h,0)&&(h.dwFlags&HCF_HIGHCONTRASTON);}
static void syncTheme(){
    u.hc=highContrast();darkStudio181=!Desktop143::themeLight();accentStudio181=GetSysColor(COLOR_HIGHLIGHT);
    if(!u.hc){
      // Public UISettings contract. No private ordinals, no process-wide changes to Explorer.
      using namespace ABI::Windows::UI::ViewManagement;
      constexpr wchar_t name[]=L"Windows.UI.ViewManagement.UISettings";
      const auto ro=RoInitialize(RO_INIT_SINGLETHREADED);
      if(SUCCEEDED(ro)||ro==RPC_E_CHANGED_MODE){
        {HSTRING_HEADER header{};HSTRING key=nullptr;Microsoft::WRL::ComPtr<IInspectable> obj;
        Microsoft::WRL::ComPtr<IUISettings3> uiSettings;
        if(SUCCEEDED(WindowsCreateStringReference(name,UINT32(std::size(name)-1),&header,&key))&&
          SUCCEEDED(RoActivateInstance(key,obj.GetAddressOf()))&&obj.Get()&&SUCCEEDED(obj.As(&uiSettings))&&uiSettings.Get()){
          ABI::Windows::UI::Color c{};
          if(SUCCEEDED(uiSettings->GetColorValue(UIColorType_Accent,&c)))accentStudio181=RGB(c.R,c.G,c.B);
          if(SUCCEEDED(uiSettings->GetColorValue(UIColorType_Background,&c)))darkStudio181=luma181(RGB(c.R,c.G,c.B))<.32;
        }}
        if(SUCCEEDED(ro))RoUninitialize();
      }
    }
    if(u.h){
      // These documented DWM attributes are per HWND. Maximized windows and HC retain OS framing.
      HMODULE dll=LoadLibraryExW(L"dwmapi.dll",nullptr,LOAD_LIBRARY_SEARCH_SYSTEM32);
      if(dll){
        using Setter=HRESULT(WINAPI*)(HWND,DWORD,LPCVOID,DWORD);
        if(auto set=reinterpret_cast<Setter>(GetProcAddress(dll,"DwmSetWindowAttribute"))){
          BOOL dark=!u.hc&&darkStudio181;DWORD corner=u.hc?0u:2u;
          set(u.h,20,&dark,sizeof(dark));set(u.h,33,&corner,sizeof(corner));
        }FreeLibrary(dll);
      }
    }
    if(u.pane)DeleteObject(u.pane);u.pane=CreateSolidBrush(bg());
}
static int recipeIdx(Kind k){return int(k)-int(Kind::custom1);}
static std::wstring caption(Kind k){
    if(Model17::custom(k)){
       auto t=u.draft.recipes[recipeIdx(k)].name;return t.empty()?L"Без названия":t;
    }
    return Deck::name(k);
}
static const wchar_t* category(Kind k){
    if(Model17::custom(k))return L"Конструктор · блоки";
    switch(k){
      case Kind::stopwatch:return L"Время и день";case Kind::constellation:return L"Настроение";case Kind::tally:return L"Личное";
      case Kind::clock:case Kind::calendar:case Kind::event:case Kind::timer:case Kind::daylight:return L"Время и день";
      case Kind::playground:case Kind::weather:case Kind::panorama2:case Kind::panorama3:case Kind::panorama:case Kind::gradient:case Kind::gradient2:case Kind::gradient3:case Kind::photo:return L"Настроение";
      case Kind::downloads:case Kind::shelf:return L"Файлы";
      case Kind::reminders:case Kind::quietInbox:case Kind::pins:case Kind::notes:case Kind::tasks:return L"Личное";
      case Kind::media:return L"Медиа";
      default:return L"Система";
    }
}
static const wchar_t* description(Kind k){
    switch(k){
    case Kind::reminders:return L"Четыре личных условия: время, открытие приложения или погода. Баннеры не всплывают поверх игры.";
    case Kind::stopwatch:return L"Секундомер этой сессии. Отмечайте круги; три последних сохраняются до сброса или перезапуска.";
    case Kind::tally:return L"Считайте повторы или готовые задачи. Значение сохраняется локально.";
    case Kind::constellation:return L"Соединяйте подсвеченные звёзды. Шесть авторских рисунков; можно продолжить с того же места.";
    case Kind::playground:return L"До трёх фигур каждого вида. На пляже песок гасит бросок, в космосе нет тяжести. Правый клик — расставить заново.";
    case Kind::notes:return L"Короткая заметка всегда под рукой.";
    case Kind::timer:return L"Отсчёт времени на рабочем столе.";
    case Kind::panorama2:case Kind::panorama3:case Kind::panorama:return L"Четырнадцать пейзажей: светлячки летят к курсору, а от касания воды расходятся круги.";
    case Kind::gradient:case Kind::gradient2:case Kind::gradient3:return L"Собственный рисунок, профиль и скорость у каждого экземпляра.";
    case Kind::downloads:return L"Четыре последних файла из загрузок.";
    case Kind::quietInbox:return L"Системный центр и параметры уведомлений Windows. Без чтения и хранения сообщений.";
    case Kind::pins:return L"Два набора по четыре ссылки для Microsoft Edge.";
    case Kind::shelf:return L"Своя полка для четырёх выбранных файлов.";
    case Kind::photo:return L"Любимое изображение в отдельной рамке.";
    case Kind::weather:return L"Сцена меняется вместе с погодой.";
    case Kind::daylight:return L"Восход, закат и длина дня.";
    case Kind::event:return L"Сколько осталось до важной даты.";
    case Kind::tasks:return L"Небольшой список дел рядом с рабочим столом.";
    case Kind::clock:return L"Классический, штриховой, квадратный или цифровой циферблат.";
    case Kind::keyboard:return L"Остаток заряда клавиатуры.";
    case Kind::calendar:return L"Текущий месяц, красные выходные и важные даты с подписью.";
    case Kind::language:return L"Активная раскладка крупным шрифтом.";
    case Kind::memory:return L"Занятая оперативная память.";
    case Kind::storage:return L"Свободное место на системном диске.";
    case Kind::volume:return L"Громкость текущего устройства вывода.";
    case Kind::cpu:return L"Общая загрузка процессора.";
    case Kind::codex:return L"Лимиты Codex, если источник доступен.";
    case Kind::guardian:return L"Показания Radeon Guardian, если он доступен.";
    case Kind::media:return L"Текущий трек, если плеер передаёт данные.";
    default:return L"Настройте показатели. История появляется в размере 3 × 2.";
    }
}
static bool actionable(Kind k){
    return k==Kind::reminders||Desktop143::DeskTrio201::ours(k)||k==Kind::calendar||k==Kind::playground||k==Kind::pins||k==Kind::clock||Deck::isPano201(k)||k==Kind::notes||k==Kind::timer||Deck::isGradient19(k)||k==Kind::downloads||k==Kind::shelf||
           k==Kind::photo||k==Kind::event||k==Kind::tasks||k==Kind::media||k==Kind::codex;
}
static bool has(Kind k){return Deck::has(u.draft.mask,k);}
static bool good(const Board& d){
    if(!Model17::validBoard(d))return false;
    for(const auto& r:d.recipes)if(r.name.find_first_not_of(L" \t\r\n")==r.name.npos)return false;
    return true;
}
static HWND child(const wchar_t* cl,const wchar_t* label,DWORD style,int id=0,DWORD extra=0){
    return CreateWindowExW(extra,cl,label,WS_CHILD|WS_VISIBLE|style,0,0,10,10,u.h,
      (HMENU)(INT_PTR)id,GetModuleHandleW(nullptr),nullptr);
}

static void rounded(GraphicsPath&,RectF,float);
static LRESULT CALLBACK control181(HWND h,UINT m,WPARAM w,LPARAM l,UINT_PTR kind,DWORD_PTR hot){
    if(m==WM_NCDESTROY){RemoveWindowSubclass(h,control181,kind);return DefSubclassProc(h,m,w,l);}
    if(!u.h||u.hc)return DefSubclassProc(h,m,w,l);
    if(m==WM_MOUSEMOVE&&!hot){
       TRACKMOUSEEVENT t{sizeof(t),TME_LEAVE,h,0};
       if(TrackMouseEvent(&t)){SetWindowSubclass(h,control181,kind,1);InvalidateRect(h,nullptr,FALSE);}
    }else if(m==WM_MOUSELEAVE&&hot){SetWindowSubclass(h,control181,kind,0);InvalidateRect(h,nullptr,FALSE);}
    if(m!=WM_PAINT&&m!=WM_PRINTCLIENT){
      auto result=DefSubclassProc(h,m,w,l);
      if(m==WM_ENABLE||m==WM_SETFOCUS||m==WM_KILLFOCUS||m==WM_SETTEXT||m==WM_UPDATEUISTATE||
         m==BM_SETCHECK||m==BM_SETSTATE||m==CB_SETCURSEL||m==CB_SHOWDROPDOWN)InvalidateRect(h,nullptr,FALSE);
      return result;
    }
    PAINTSTRUCT pp{};HDC dc=m==WM_PRINTCLIENT?reinterpret_cast<HDC>(w):BeginPaint(h,&pp);
    RECT r{};GetClientRect(h,&r);
    if(dc&&r.right>2&&r.bottom>2){
      auto saved=SaveDC(dc);if(saved){
        const bool combo=kind==2,check=h==u.check,isApply=h==u.apply,enabled=IsWindowEnabled(h);
        const bool pressed=!combo&&(SendMessageW(h,BM_GETSTATE,0,0)&BST_PUSHED);
        const bool focused=GetFocus()==h&&!(SendMessageW(h,WM_QUERYUISTATE,0,0)&UISF_HIDEFOCUS);
        const bool activeTab=(u.appearance?h==u.styleTab:h==u.details);
        auto face=isApply&&enabled?accent():activeTab?selection181():plate181();
        face=!enabled?mix181(bg(),plate181(),48):pressed?mix181(face,fg(),13):hot?mix181(face,fg(),6):face;
        const auto text=!enabled?muted():isApply?ink181(face):fg();
        FillRect(dc,&r,u.pane?u.pane:GetSysColorBrush(COLOR_WINDOW));
        float q=std::max(.45f,u.q);
        {Graphics g(dc);g.SetPageUnit(UnitPixel);g.SetSmoothingMode(SmoothingModeAntiAlias);
        RectF fillRect(.6f,.6f,r.right-1.2f,r.bottom-1.2f);
        if(check){float dim=std::min(17.f*q,(r.bottom-2.f));fillRect=RectF(1.5f*q,(r.bottom-dim)*.5f,dim,dim);}
        GraphicsPath p;rounded(p,fillRect,check?4*q:8*q);bool on=check&&SendMessageW(h,BM_GETCHECK,0,0)==BST_CHECKED;
        SolidBrush fill(color(on?fg():face));g.FillPath(&fill,&p);
        Pen border(color(focused?fg():(activeTab?accent():isApply&&enabled?face:line181())),focused?1.8f:1.f);
        g.DrawPath(&border,&p);
        if(on){Pen pen(color(bg()),std::max(1.4f,1.8f*q));pen.SetLineJoin(LineJoinRound);float x=fillRect.X,y=fillRect.Y,d=fillRect.Width;
          PointF v[]={{x+.21f*d,y+.52f*d},{x+.43f*d,y+.72f*d},{x+.80f*d,y+.30f*d}};g.DrawLines(&pen,v,3);}
        if(combo){Pen pen(color(enabled?muted():line181()),std::max(1.2f,1.35f*q));float x=r.right-15*q,y=r.bottom*.5f;
          PointF v[]={{x-3.5f*q,y-1.5f*q},{x,y+1.9f*q},{x+3.5f*q,y-1.5f*q}};g.DrawLines(&pen,v,3);}
        }
        wchar_t word[256]{};GetWindowTextW(h,word,int(std::size(word)));
        auto font=reinterpret_cast<HFONT>(SendMessageW(h,WM_GETFONT,0,0));if(font)SelectObject(dc,font);
        SetBkMode(dc,TRANSPARENT);SetTextColor(dc,text);RECT t=r;
        if(combo){t.left+=int(10*q);t.right-=int(26*q);}else if(check)t.left+=int(26*q);else InflateRect(&t,-2,0);
        DrawTextW(dc,word,-1,&t,DT_SINGLELINE|DT_VCENTER|DT_NOPREFIX|DT_END_ELLIPSIS|(check||combo?DT_LEFT:DT_CENTER));
        RestoreDC(dc,saved);
      }
    }
    if(m==WM_PAINT)EndPaint(h,&pp);return 0;
}

static HWND lab(const wchar_t* s){return child(L"STATIC",s,SS_LEFT|SS_NOPREFIX|SS_CENTERIMAGE);}
static HWND btn(const wchar_t* s,int id,DWORD style=BS_PUSHBUTTON){
    auto h=child(L"BUTTON",s,style|WS_TABSTOP,id);if(h)SetWindowSubclass(h,control181,1,0);return h;
}
static HWND combo(int id){auto h=child(L"COMBOBOX",L"",CBS_DROPDOWNLIST|CBS_OWNERDRAWFIXED|WS_TABSTOP|WS_VSCROLL|CBS_HASSTRINGS,id);if(h)SetWindowSubclass(h,control181,2,0);return h;}
static void put(HWND c,const wchar_t* s){SendMessageW(c,CB_ADDSTRING,0,(LPARAM)s);}
static void show(HWND c,bool on){ShowWindow(c,on?SW_SHOWNA:SW_HIDE);}
static int CALLBACK faceList18(const LOGFONTW* f,const TEXTMETRICW*,DWORD type,LPARAM ctx){
    auto& out=*reinterpret_cast<std::vector<std::wstring>*>(ctx);
    if(out.size()>=512)return 0;
    std::wstring name(f->lfFaceName,wcsnlen(f->lfFaceName,LF_FACESIZE));
    if((type&(TRUETYPE_FONTTYPE|DEVICE_FONTTYPE))&&name.size()&&name[0]!=L'@'&&Model17::validText(name,31)&&
       std::none_of(out.begin(),out.end(),[&](auto& old){return _wcsicmp(old.c_str(),name.c_str())==0;}))out.push_back(std::move(name));
    return 1;
}
static void fillFaces18(){
    LOGFONTW query{};query.lfCharSet=DEFAULT_CHARSET;
    if(HDC dc=GetDC(u.h)){
        // A named probe before the bounded enumeration keeps installed Inter selectable even on large font collections.
        // Never install fonts, never overwrite a stored family. Find only exact known Windows family names.
        LOGFONTW specific=query;wcscpy_s(specific.lfFaceName,LF_FACESIZE,L"Inter");
        EnumFontFamiliesExW(dc,&specific,faceList18,reinterpret_cast<LPARAM>(&u.faces),0);
        EnumFontFamiliesExW(dc,&query,faceList18,reinterpret_cast<LPARAM>(&u.faces),0);ReleaseDC(u.h,dc);}
    std::sort(u.faces.begin(),u.faces.end(),[](auto& a,auto& b){return _wcsicmp(a.c_str(),b.c_str())<0;});
    put(u.font,L"Авто · Inter");for(auto& f:u.faces)put(u.font,f.c_str());
}
static int fontRow18(const std::wstring& face){
    if(face.empty())return 0;
    auto it=std::find(u.faces.begin(),u.faces.end(),face);
    if(it!=u.faces.end())return int(it-u.faces.begin())+1;
    put(u.font,face.c_str());u.faces.push_back(face);return int(u.faces.size());
}
static void saveUndo18(){
    if(!u.undo.empty()&&u.undo.back().first==u.draft)return;
    if(u.undo.size()>=24)u.undo.erase(u.undo.begin());
    u.undo.emplace_back(u.draft,u.align203);
}
static constexpr int sceneQuick0=7870,sceneQuick1=7871,sceneManage=7872,stackManage=7873,alignId203=7874;
static void loadScenes202();
static void sceneButtons202();
static bool fillControls(){
    if(!btn(L"Выровнять…",alignId203)||!btn(L"Учёба",sceneQuick0)||!btn(L"Вечер",sceneQuick1)||!btn(L"Сцены…",sceneManage)||!btn(L"Стопка…",stackManage))return false;
    loadScenes202();sceneButtons202();
    u.headline=lab(L"Студия виджетов");u.intro=lab(L"Выберите карточку и настройте её. Чтобы изменить раскладку рабочего стола, нажмите «Применить».");
    u.leftLabel=lab(L"Каталог");u.filter=combo(filterId);put(u.filter,L"Все карточки");put(u.filter,L"Только на столе");SendMessageW(u.filter,CB_SETCURSEL,0,0);
    u.search207=child(L"EDIT",L"",ES_AUTOHSCROLL|WS_TABSTOP,searchId207,WS_EX_CLIENTEDGE);
    u.nextSearch207=btn(L"Далее",nextSearchId207);u.searchStatus207=lab(L"");if(!u.search207||!u.searchStatus207||!u.nextSearch207)return false;
    SendMessageW(u.search207,EM_SETLIMITTEXT,64,0);
    SendMessageW(u.search207,EM_SETCUEBANNER,TRUE,(LPARAM)L"Найти · Ctrl+F");
    u.list=child(L"LISTBOX",L"Карточки в порядке размещения",LBS_NOTIFY|LBS_OWNERDRAWFIXED|LBS_HASSTRINGS|LBS_NOINTEGRALHEIGHT|WS_TABSTOP|WS_VSCROLL,listId);
    u.add=btn(L"+  Своя карточка",addId);
    u.viewLabel=lab(L"Предпросмотр · нажмите на часть карточки");u.light=combo(lightId);
    for(auto s:{L"Светлый фон",L"Тёмный фон",L"Обои рабочего стола"})put(u.light,s);
    SendMessageW(u.light,CB_SETCURSEL,0,0);
    u.canvasMode=btn(L"Разместить на столе",canvasModeId);u.gradientPlus=btn(L"+ Ещё градиент",addGradient19Id);if(!u.canvasMode||!u.gradientPlus)return false;
    u.stage=child(stageCls,L"Макет рабочего стола. Перетаскивайте карточки или используйте стрелки",WS_TABSTOP,stageId);
    u.rightLabel=lab(L"");u.summary=lab(L"");u.check=btn(L"Показать на столе",checkId,BS_AUTOCHECKBOX);
    u.up=btn(L"↑  Раньше",upId);u.down=btn(L"↓  Позже",downId);
    u.sizeLabel=lab(L"Размер");u.width=combo(widthId);
    for(auto s:{L"Квадрат · 1 × 1",L"Широкий · 2 × 1",L"Панорама · 3 × 1",L"Большой · 2 × 2",L"Прямоугольник · 3 × 2",L"Альбом · 4 × 3",L"Портрет · 3 × 4",L"Панель · 4 × 4",L"Колонна · 2 × 5",L"Лента · 5 × 2"})put(u.width,s);
    u.finishLabel=lab(L"Материал");u.finish=combo(finishId);
    for(auto s:{L"Исходный",L"Стекло дока",L"Светлый",L"Графит"})put(u.finish,s);
    u.details=btn(L"Карточка",detailsId);u.styleTab=btn(L"Стиль",appearanceId);
    u.fontLabel=lab(L"Шрифт");u.font=combo(fontId);if(!u.font)return false;fillFaces18();
    u.textLabel=lab(L"Масштаб текста");u.textScale=combo(textSizeId);
    for(unsigned n=85;n<=125;n+=5)put(u.textScale,(std::to_wstring(n)+L" %").c_str());
    u.hoverLabel=lab(L"Наведение");u.hover=combo(hoverId);
    for(auto s:{L"Как в системе",L"Без реакции",L"Едва заметно",L"Выразительно"})put(u.hover,s);
    u.boardLabel=lab(L"Масштаб сетки");u.boardScale=combo(boardScaleId);
    for(unsigned n=70;n<=130;n+=5)put(u.boardScale,(std::to_wstring(n)+L" %").c_str());
    u.textInkLabel=lab(L"Цвет текста");u.textInk=combo(textInk204Id);
    if(!u.textInk||!u.textInkLabel)return false;put(u.textInk,L"Авто");put(u.textInk,L"Свой цвет…");
    u.metricToneLabel=lab(L"Цвет шкал");u.metricTone=combo(metricTone19Id);
    if(!u.metricTone||!u.metricToneLabel)return false;
    for(auto c:{L"Синий",L"Индиго",L"Сирень",L"Мята",L"Янтарь",L"Графит",L"Из Windhawk",L"Свой цвет…"})put(u.metricTone,c);
    u.presetLabel=lab(L"Сохранённый стиль");u.preset=combo(presetId);
    u.usePreset=btn(L"Применить к этой",usePresetId);u.savePreset=btn(L"Запомнить стиль",savePresetId);
    u.clearPreset=btn(L"Очистить слот",clearPresetId);u.resetStyle=btn(L"Сбросить стиль карточки",resetStyleId);
    u.undoBtn=btn(L"↶ Отменить",undoId);
    u.nameLabel=lab(L"Название");u.title=child(L"EDIT",L"",ES_AUTOHSCROLL|WS_TABSTOP,titleId,WS_EX_CLIENTEDGE);SendMessageW(u.title,EM_SETLIMITTEXT,40,0);
    u.aLabel=lab(L"Первый показатель");u.a=combo(aId);
    u.bLabel=lab(L"Второй показатель");u.b=combo(bId);
    u.cLabel=lab(L"Третий · крупные карты");u.c=combo(cId);
    u.chartLabel=lab(L"График · от 3 × 2");u.chart=combo(chartId);
    put(u.c,L"Нет");put(u.chart,L"Без графика");
    for(int i=0;i<int(Model17::sources.size());++i){
      auto name=Model17::sourceName(i);put(u.a,name);put(u.b,name);put(u.c,name);
      if(Model17::numeric(i)){auto no=SendMessageW(u.chart,CB_ADDSTRING,0,reinterpret_cast<LPARAM>(name));
        if(no>=0)SendMessageW(u.chart,CB_SETITEMDATA,no,i);}
    }
    SendMessageW(u.chart,CB_SETITEMDATA,0,static_cast<LPARAM>(-1));
    u.content=btn(L"Действия на столе…",contentId);u.contentHint=lab(L"");
    u.hint=lab(L"Порядок: перетащите строку или Alt + ↑ / ↓. Размер: список или угол карточки.");
    u.status=child(L"STATIC",L"",SS_LEFT|SS_NOPREFIX|SS_CENTERIMAGE,statusId);
    u.reset=btn(L"Из Windhawk",resetId);u.cancel=btn(L"Отмена",cancelId);u.apply=btn(L"Применить",applyId,BS_DEFPUSHBUTTON);
    for(auto h:{u.headline,u.intro,u.leftLabel,u.filter,u.list,u.add,u.viewLabel,u.light,u.stage,u.rightLabel,u.summary,u.check,u.up,u.down,u.sizeLabel,u.width,u.finishLabel,u.finish,u.nameLabel,u.title,u.aLabel,u.a,u.bLabel,u.b,u.cLabel,u.c,u.chartLabel,u.chart,u.content,u.contentHint,u.hint,u.status,u.reset,u.cancel,u.apply,u.details,u.styleTab,u.fontLabel,u.font,u.textLabel,u.textScale,u.hoverLabel,u.hover,u.boardLabel,u.boardScale,u.presetLabel,u.preset,u.usePreset,u.savePreset,u.clearPreset,u.resetStyle,u.undoBtn})if(!h)return false;
    return true;
}
static int px(float x){return int(lroundf(x*u.q));}
static void place(HWND h,int x,int y,int w,int ht,HFONT font=nullptr,bool drop=false){
    if(!h)return;MoveWindow(h,u.ox+px(float(x)),u.oy+px(float(y)),px(float(w)),px(float(ht+(drop?150:0))),TRUE);
    SendMessageW(h,WM_SETFONT,(WPARAM)(font?font:u.normal),TRUE);
    if(drop){SendMessageW(h,CB_SETITEMHEIGHT,0,std::max(14,px(25)));SendMessageW(h,CB_SETITEMHEIGHT,-1,std::max(14,px(24)));}
}
static HFONT makeFont(int sz,int weight){
    return CreateFontW(-std::max(9,px(float(sz))),0,0,0,weight,FALSE,FALSE,FALSE,DEFAULT_CHARSET,OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,CLEARTYPE_QUALITY,DEFAULT_PITCH,L"Segoe UI");
}
static void layout(){
    if(!u.h||!u.cancel)return;RECT r{};GetClientRect(u.h,&r);
    const auto dpi=GetDpiForWindow(u.h);float q=std::min({(dpi?dpi:96)/96.f,r.right/928.f,r.bottom/672.f});
    q=std::max(.20f,q);if(!u.normal||fabsf(q-u.q)>.002f){
      u.q=q;auto a=u.normal,b=u.bold,c=u.large;u.normal=makeFont(15,FW_NORMAL);u.bold=makeFont(14,FW_SEMIBOLD);u.large=makeFont(27,FW_SEMIBOLD);
      // All child fonts replaced below before retiring the previous set.
      u.ox=std::max(0,int((r.right-928*q)/2));u.oy=std::max(0,int((r.bottom-672*q)/2));
      for(auto h=GetWindow(u.h,GW_CHILD);h;h=GetWindow(h,GW_HWNDNEXT))SendMessageW(h,WM_SETFONT,(WPARAM)u.normal,FALSE);
      for(auto f:{a,b,c})if(f)DeleteObject(f);
    }else{u.ox=std::max(0,int((r.right-928*q)/2));u.oy=std::max(0,int((r.bottom-672*q)/2));}
    place(u.headline,24,14,268,40,u.large);place(GetDlgItem(u.h,alignId203),302,18,120,31);
    place(GetDlgItem(u.h,sceneQuick0),430,18,126,31);place(GetDlgItem(u.h,sceneQuick1),562,18,126,31);
    place(GetDlgItem(u.h,sceneManage),696,18,99,31);place(GetDlgItem(u.h,stackManage),801,18,103,31);place(u.intro,25,53,820,24);
    place(u.leftLabel,24,92,228,20,u.bold);place(u.filter,24,117,231,28,nullptr,true);
    place(u.search207,24,153,164,29);place(u.nextSearch207,194,153,61,29);place(u.searchStatus207,24,184,231,22);
    place(u.list,24,209,231,344);SendMessageW(u.list,LB_SETITEMHEIGHT,0,std::max(18,px(42)));
    place(u.add,24,562,231,37);place(u.viewLabel,278,92,265,20,u.bold);place(u.canvasMode,548,85,155,30);place(u.light,715,85,189,30,nullptr,true);
    place(u.stage,277,116,627,211);place(u.rightLabel,278,338,620,28,u.bold);place(u.summary,278,370,625,22);
    place(u.check,278,399,188,30);place(u.up,471,397,91,32);place(u.down,568,397,91,32);
    place(u.details,672,397,105,32);place(u.styleTab,783,397,121,32);
    place(u.sizeLabel,278,439,190,19,u.bold);place(u.width,278,462,190,30,nullptr,true);
    place(u.nameLabel,484,439,420,19,u.bold);place(u.title,484,462,420,30);
    place(u.aLabel,278,502,190,19,u.bold);place(u.a,278,525,190,30,nullptr,true);
    place(u.bLabel,491,502,191,19,u.bold);place(u.b,491,525,191,30,nullptr,true);
    place(u.cLabel,704,502,200,19,u.bold);place(u.c,704,525,200,30,nullptr,true);
    place(u.chartLabel,278,571,125,24,u.bold);place(u.chart,416,568,203,30,nullptr,true);
    place(u.content,484,460,201,32);place(u.gradientPlus,706,460,197,32);place(u.contentHint,278,510,626,30);
    place(u.fontLabel,278,439,160,20,u.bold);place(u.font,278,460,174,30,nullptr,true);
    place(u.textLabel,463,439,134,20,u.bold);place(u.textScale,463,460,127,30,nullptr,true);
    place(u.finishLabel,604,439,139,20,u.bold);place(u.finish,604,460,137,30,nullptr,true);
    place(u.hoverLabel,753,439,151,20,u.bold);place(u.hover,753,460,151,30,nullptr,true);
    place(u.boardLabel,278,505,129,20,u.bold);place(u.boardScale,278,528,112,30,nullptr,true);
    place(u.presetLabel,405,505,165,20,u.bold);place(u.preset,405,528,165,30,nullptr,true);
    place(u.usePreset,583,528,155,30);place(u.savePreset,751,528,153,30);
    place(u.metricToneLabel,278,556,119,20,u.bold);place(u.metricTone,278,578,117,30,nullptr,true);
    place(u.textInkLabel,405,556,135,20,u.bold);place(u.textInk,405,578,150,30,nullptr,true);
    place(u.clearPreset,568,578,155,30);place(u.resetStyle,734,578,170,30);
    place(u.hint,277,570,627,29);place(u.status,24,624,390,32);place(u.undoBtn,419,621,111,38);
    place(u.reset,544,621,111,38);place(u.cancel,664,621,105,38);place(u.apply,779,621,125,38,u.bold);
    InvalidateRect(u.h,nullptr,FALSE);InvalidateRect(u.stage,nullptr,FALSE);
}
static int ix(Kind k){for(int i=0;i<u.rows;++i)if(u.map[i]==k)return i;return -1;}
static void rowList(){
    auto top=SendMessageW(u.list,LB_GETTOPINDEX,0,0);SendMessageW(u.list,WM_SETREDRAW,FALSE,0);
    SendMessageW(u.list,LB_RESETCONTENT,0,0);u.rows=0;
    for(auto k:u.draft.order){if(u.activeOnly&&!has(k))continue;
      std::wstring word=caption(k)+(has(k)?L", на столе":L", в библиотеке");
      auto index=SendMessageW(u.list,LB_ADDSTRING,0,(LPARAM)word.c_str());
      if(index==LB_ERR||index==LB_ERRSPACE)continue;u.map[u.rows++]=k;
    }
    if(ix(u.sel)<0&&u.rows)u.sel=u.map[0];SendMessageW(u.list,LB_SETTOPINDEX,std::max<LRESULT>(0,std::min<LRESULT>(top,u.rows-1)),0);
    SendMessageW(u.list,LB_SETCURSEL,ix(u.sel),0);SendMessageW(u.list,WM_SETREDRAW,TRUE,0);InvalidateRect(u.list,nullptr,TRUE);
}
static std::wstring stat(){
    if(u.conflict)return L"Настройки изменились извне. Откройте редактор заново.";
    if(!good(u.draft))return L"Укажите название и разные показатели.";
    std::wstring s=std::to_wstring(std::popcount(u.draft.mask))+L" на столе";
    s+=u.base==u.draft?L"   ·   Сохранено":L"   ·   Не сохранено";return s;
}
// Navigation is deliberately separate from draft state. Non-matching cards
// remain in the list, so dragging and Alt+arrows always use the visible order.
static bool contains207(const std::wstring& word,const std::wstring& needle){
    if(needle.empty()||needle.size()>word.size())return false;
    const auto norm=[](wchar_t c){return c==L'ё'||c==L'Ё'?L'Е':c;};
    for(size_t i=0;i+needle.size()<=word.size();++i){
        size_t j=0;
        for(;j<needle.size();++j){const wchar_t a=norm(word[i+j]),b=norm(needle[j]);
            if(a!=b&&CompareStringOrdinal(&a,1,&b,1,TRUE)!=CSTR_EQUAL)break;}
        if(j==needle.size())return true;
    }
    return false;
}
struct Search207 {int total=0,index=-1,position=0;};
template<class Hit> static Search207 scan207(int rows,int current,int step,Hit hit){
    Search207 r;int first=-1,last=-1,after=-1,before=-1;
    for(int i=0;i<rows;++i)if(hit(i)){
        if(first<0)first=i;last=i;++r.total;
        if(i==current){r.index=i;r.position=r.total;}
        if(i<current)before=i;else if(i>current&&after<0)after=i;
    }
    if(!step&&r.index>=0)return r;
    r.index=step<0?(before>=0?before:last):step>0?(after>=0?after:first):first;
    r.position=0;for(int i=0;i<=r.index;++i)if(hit(i))++r.position;
    return r;
}
static Search207 query207(int step,bool choose){
    wchar_t buffer[65]{};if(u.search207)GetWindowTextW(u.search207,buffer,65);
    std::wstring needle(buffer);const auto a=needle.find_first_not_of(L" \t"),z=needle.find_last_not_of(L" \t");
    if(a==needle.npos){EnableWindow(u.nextSearch207,FALSE);SetWindowTextW(u.searchStatus207,L"По названию или категории");return {};}
    needle=needle.substr(a,z-a+1);
    const int cur=ix(u.sel);const auto r=scan207(u.rows,cur,step,[&](int i){
       auto k=u.map[i];return contains207(caption(k),needle)||contains207(category(k),needle);});
    if(choose&&r.index>=0){u.sel=u.map[r.index];u.typing=false;SendMessageW(u.list,LB_SETCURSEL,r.index,0);}
    const auto status=!r.total?(u.activeOnly?L"Нет среди карточек на столе":L"Совпадений нет"):
        ((choose||cur==r.index)?std::to_wstring(r.position)+L" из "+std::to_wstring(r.total):
          L"Найдено: "+std::to_wstring(r.total))+(r.total>1?L"  ·  Enter →":L"");
    EnableWindow(u.nextSearch207,r.total>1||(r.total==1&&cur!=r.index&&!choose));SetWindowTextW(u.searchStatus207,status.c_str());return r;
}
static void refresh(bool controls=true,bool rows=true,const wchar_t* msg=nullptr){
    if(!u.status)return;u.busy=true;
    EnableWindow(GetDlgItem(u.h,alignId203),!u.conflict&&u.draft.mask!=0);
    sceneButtons202();EnableWindow(GetDlgItem(u.h,sceneManage),!u.conflict);EnableWindow(GetDlgItem(u.h,stackManage),!u.conflict);
    if(rows)rowList();query207(0,false);
    const bool present=u.rows&&ix(u.sel)>=0,custom=present&&Model17::custom(u.sel);
    auto k=u.sel;auto n=ix(k);
    std::wstring header=present?(caption(k)+L"   /   "+category(k)):L"Нет карточек";
    SetWindowTextW(u.rightLabel,header.c_str());SetWindowTextW(u.summary,present?description(k):L"Выберите «Все карточки», чтобы добавить виджет.");
    for(auto h:{u.nameLabel,u.title,u.aLabel,u.a,u.bLabel,u.b,u.cLabel,u.c,u.chartLabel,u.chart})show(h,custom&&!u.appearance);
    for(auto h:{u.sizeLabel,u.width})show(h,!u.appearance);
    for(auto h:{u.fontLabel,u.font,u.textLabel,u.textScale,u.finishLabel,u.finish,u.hoverLabel,u.hover,
          u.textInk,u.textInkLabel,u.metricTone,u.metricToneLabel,u.boardLabel,u.boardScale,u.presetLabel,u.preset,u.usePreset,u.savePreset,u.clearPreset,u.resetStyle})show(h,u.appearance);
    ShowWindow(u.hint,!custom&&!u.appearance?SW_SHOWNA:SW_HIDE);
    SetWindowTextW(u.details,u.hc&&!u.appearance?L"● Карточка":L"Карточка");
    SetWindowTextW(u.styleTab,u.hc&&u.appearance?L"● Стиль":L"Стиль");
    EnableWindow(u.undoBtn,!u.conflict&&!u.undo.empty());
    show(u.content,!u.appearance&&!custom&&present&&actionable(k));show(u.contentHint,!u.appearance&&!custom&&present);
    SetWindowTextW(u.content,k==Kind::pins?L"Изменить ссылки…":L"Действия на столе…");
    SetWindowTextW(u.contentHint,k==Kind::pins?L"Булавки сохраняются только после «Применить». Предпросмотр не открывает сайты.":actionable(k)?(Deck::has(u.base.mask,k)?L"Действия с содержимым выполняются сразу, отдельно от макета.":L"Для действий с содержимым добавьте карточку и примените макет."):L"Материал этой карточки задан её оформлением.");
    show(u.gradientPlus,present&&!u.appearance&&(Deck::isGradient19(k)||Deck::isPano201(k)));
    SetWindowTextW(u.gradientPlus,Deck::isPano201(k)?L"+ Ещё панорама":L"+ Ещё градиент");
    EnableWindow(u.gradientPlus,!u.conflict&&(Deck::isPano201(k)?!has(Kind::panorama)||!has(Kind::panorama2)||!has(Kind::panorama3):!has(Kind::gradient)||!has(Kind::gradient2)||!has(Kind::gradient3)));
    for(auto h:{u.check,u.width,u.sizeLabel})EnableWindow(h,present);
    EnableWindow(u.content,present&&(k==Kind::clock||k==Kind::pins||Deck::has(u.base.mask,k))&&!u.conflict);
    SetWindowTextW(u.content,k==Kind::pins?L"Изменить ссылки…":k==Kind::clock?L"Выбрать циферблат…":k==Kind::timer?L"Длительность таймера…":L"Настроить содержимое…");
    if(Desktop143::DeskTrio201::ours(k))SetWindowTextW(u.contentHint,k==Kind::stopwatch?L"На столе: старт, пауза и круги. Круги этой сессии доступны в меню.":k==Kind::tally?L"Нажимайте −1 или +1. Сброс доступен в меню.":L"На столе: нажмите на звезду в кольце и соедините весь рисунок.");
    if(k==Kind::reminders){SetWindowTextW(u.content,L"Настроить напоминания…");SetWindowTextW(u.contentHint,L"Выберите строку. Условие и повтор задаются отдельно; сохранение локальное.");}
    if(k==Kind::quietInbox)SetWindowTextW(u.contentHint,L"На столе: нажмите на центр или параметры. Win+N открывает центр вручную.");
    if(k==Kind::playground){EnableWindow(u.content,present&&!u.conflict);SetWindowTextW(u.content,L"Фигуры и окружение…");
        SetWindowTextW(u.contentHint,L"Окружение, число фигур и их цвета. На стол изменения попадут после «Применить».");}
    if(k==Kind::calendar){EnableWindow(u.content,present&&!u.conflict);SetWindowTextW(u.content,L"Важные даты…");SetWindowTextW(u.contentHint,L"Выберите дату и подпись. Это личное содержимое: сохранение сразу, отдельно от макета.");}
    if(k==Kind::clock)SetWindowTextW(u.contentHint,L"Выберите циферблат и нажмите «Применить».");
    EnableWindow(u.up,n>0);EnableWindow(u.down,n>=0&&n+1<u.rows);EnableWindow(u.apply,!u.conflict&&good(u.draft)&&!(u.base==u.draft));
    if(present){SendMessageW(u.check,BM_SETCHECK,has(k)?BST_CHECKED:BST_UNCHECKED,0);SendMessageW(u.width,CB_SETCURSEL,u.draft.widths[unsigned(Model17::slot202(u.draft,k))]-1,0);}
    if(custom){auto& r=u.draft.recipes[recipeIdx(k)];
      const auto fmt=Model17::shape(u.draft.widths[unsigned(Model17::slot202(u.draft,k))]);
      if(!u.appearance)SetWindowTextW(u.summary,fmt.rows>=2&&(164*fmt.cols-12)*152>=(164*fmt.rows-12)*220?L"График собирается после применения, из реальных показаний.":L"Два основных блока здесь. Выберите 3 × 2 или более широкий формат для истории.");
      if(controls)SetWindowTextW(u.title,r.name.c_str());
      SendMessageW(u.a,CB_SETCURSEL,r.a,0);SendMessageW(u.b,CB_SETCURSEL,r.b,0);SendMessageW(u.c,CB_SETCURSEL,r.c+1,0);
      int row=0;for(int i=1,n=int(SendMessageW(u.chart,CB_GETCOUNT,0,0));i<n;++i)
          if(SendMessageW(u.chart,CB_GETITEMDATA,i,0)==r.chart){row=i;break;}
      SendMessageW(u.chart,CB_SETCURSEL,row,0);
    }
    if(u.appearance){
      for(auto h:{u.font,u.textScale,u.hover,u.textInk,u.savePreset,u.resetStyle})EnableWindow(h,present);
      EnableWindow(u.finish,present&&Deck::usesGlass(k));
      auto& slot=u.draft.presets[unsigned(u.presetSlot)];
      EnableWindow(u.usePreset,present&&slot.used);EnableWindow(u.clearPreset,slot.used);
      if(present){const auto& a=u.draft.styles[unsigned(k)];SendMessageW(u.textInk,CB_SETCURSEL,a.ink204?1:0,0);SendMessageW(u.font,CB_SETCURSEL,fontRow18(a.family),0);
        SendMessageW(u.textScale,CB_SETCURSEL,(a.text-85)/5,0);
        SendMessageW(u.finish,CB_SETCURSEL,a.surface,0);SendMessageW(u.hover,CB_SETCURSEL,a.hover,0);}
      EnableWindow(u.metricTone,!u.conflict);SendMessageW(u.metricTone,CB_SETCURSEL,Model17::customTone201(u.draft.metricTone19)?7:u.draft.metricTone19,0);
      SendMessageW(u.boardScale,CB_SETCURSEL,(u.draft.boardScale-70)/5,0);
      SendMessageW(u.preset,CB_RESETCONTENT,0,0);
      for(unsigned i=0;i<u.draft.presets.size();++i){
        auto word=L"Стиль "+std::to_wstring(i+1)+(u.draft.presets[i].used?L" · сохранён":L" · пуст");put(u.preset,word.c_str());}
      SendMessageW(u.preset,CB_SETCURSEL,u.presetSlot,0);
    }
    SetWindowTextW(u.sizeLabel,u.draft.stack202.enabled(u.draft.mask)&&u.draft.stack202.index(k)>=0&&has(k)?L"Размер всей стопки":L"Размер");
    auto s=stat();SetWindowTextW(u.status,msg?msg:s.c_str());InvalidateRect(u.stage,nullptr,FALSE);u.busy=false;
}
static void undo18(){
    if(u.conflict||u.undo.empty())return;
    u.draft=std::move(u.undo.back().first);u.align203=u.undo.back().second;u.undo.pop_back();u.typing=false;
    refresh(true,true,L"Последнее изменение черновика отменено.");
}
struct MapCell {Kind k=Kind::count;RectF r{};};
struct Scene {RECT work19{};UINT dpi19=96;int grid19=24,pad19=8;float z19=0;RectF screen19{};RectF main{},card{},grip{},map{};std::array<MapCell,Model17::N> cells{};int n=0;float cellFraction=1.f;bool compactFallback=false;};
static Scene scene(int w,int h){
    Scene s{};if(w<5||h<5)return s;float q=u.q,panW=w*.654f,gap=8*q;
    s.main=RectF(0,0,panW,h-.5f);s.map=RectF(panW+gap,0,w-panW-gap,h-.5f);
    if(u.fullMap19){s.main=RectF(0,0,0,0);s.map=RectF(.5f,.5f,w-1.f,h-1.f);}
    const auto shape=Model17::shape(Model17::valid(u.sel)?u.draft.widths[unsigned(Model17::slot202(u.draft,u.sel))]:1);
    const float gw=shape.cols+(shape.cols-1)*(12.f/152.f),gh=shape.rows+(shape.rows-1)*(12.f/152.f);
    const float cell=std::max(1.f,std::min({(s.main.Width-40*q)/gw,(s.main.Height-36*q)/gh,135*q}));
    s.cellFraction=1.f/gh;
    s.card=RectF((s.main.Width-cell*gw)/2,(s.main.Height-cell*gh)/2,cell*gw,cell*gh);
    s.grip=RectF(s.card.GetRight()-20*q,s.card.GetBottom()-20*q,20*q,20*q);
    if(u.fullMap19){s.card={};s.grip={};}
    RECT work{};MONITORINFO mi{sizeof(mi)};
    const auto primary=MonitorFromPoint({0,0},MONITOR_DEFAULTTOPRIMARY);
    if(GetMonitorInfoW(primary,&mi))work=mi.rcWork;
    else work={0,0,1280,800};
    UINT deskDpi=96,dy=96;
    if(FAILED(GetDpiForMonitor(primary,MDT_EFFECTIVE_DPI,&deskDpi,&dy))||!deskDpi)deskDpi=96;
    auto real=Desktop143::layout17(work,deskDpi,u.draft.mask,Desktop143::columns,Desktop143::corner,u.draft);
    s.compactFallback=real.compactFallback;
    const int aw=work.right-work.left,ah=work.bottom-work.top;s.work19=work;s.dpi19=deskDpi;s.grid19=Desktop143::gridPitch19(real);s.pad19=std::max(3,real.gap/2+2);
    if(aw>0&&ah>0){
      const float frameW=s.map.Width-18*q,frameH=s.map.Height-39*q,z=std::min(frameW/aw,frameH/ah);
      if(z>0){s.z19=z;const float xx=s.map.X+(s.map.Width-aw*z)*.5f,yy=s.map.Y+25*q+(frameH-ah*z)*.5f;
        s.screen19=RectF(xx,yy,aw*z,ah*z);
        for(int i=0;i<real.count;++i){const auto& t=real.slots[i];s.cells[s.n++]={t.kind,RectF(xx+(real.box.left-work.left+t.x)*z,yy+(real.box.top-work.top+t.y)*z,t.w*z,t.h*z)};}}
    }
    return s;
}
static void rounded(GraphicsPath& path,RectF a,float r){
    r=std::max(0.f,std::min({r,a.Width*.5f,a.Height*.5f}));if(r<.5f){path.AddRectangle(a);return;}
    float d=r*2;path.AddArc(a.X,a.Y,d,d,180,90);path.AddArc(a.GetRight()-d,a.Y,d,d,270,90);
    path.AddArc(a.GetRight()-d,a.GetBottom()-d,d,d,0,90);path.AddArc(a.X,a.GetBottom()-d,d,d,90,90);path.CloseFigure();
}
static void labelOn(Graphics& g,const wchar_t* t,RectF r,float sz,Color c,bool centered=false){
    Font f(L"Segoe UI",sz,FontStyleRegular,UnitPixel);StringFormat fmt;fmt.SetAlignment(centered?StringAlignmentCenter:StringAlignmentNear);
    fmt.SetLineAlignment(StringAlignmentCenter);fmt.SetFormatFlags(StringFormatFlagsNoWrap);fmt.SetTrimming(StringTrimmingEllipsisCharacter);
    SolidBrush brush(c);g.DrawString(t,-1,&f,r,&fmt,&brush);
}
// Read the verified current local wallpaper only, at thumbnail resolution.
struct PreviewBackdrop18 {
    static constexpr int limit=640;
    unsigned ticket=0;
    int width=0,height=0;std::vector<unsigned> pixels;
    std::atomic<bool> done{false};std::thread thread;
    ~PreviewBackdrop18(){if(thread.joinable())thread.join();}
    void run(){
      struct Done{std::atomic<bool>& flag;~Done(){flag.store(true,std::memory_order_release);}} doneOnExit{done};
      try{
        SetThreadPriority(GetCurrentThread(),THREAD_PRIORITY_BELOW_NORMAL);
        SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
        const HRESULT co=CoInitializeEx(nullptr,COINIT_MULTITHREADED);if(FAILED(co))return;
        struct End{~End(){CoUninitialize();}} end;
        const auto mon=MonitorFromPoint({0,0},MONITOR_DEFAULTTOPRIMARY);
        MONITORINFO m{sizeof(m)};if(!GetMonitorInfoW(mon,&m)||Desktop143::dynamicBehind(m.rcWork))return;
        Desktop143::Scene s;s.mon=m.rcMonitor;
        s.virt={GetSystemMetrics(SM_XVIRTUALSCREEN),GetSystemMetrics(SM_YVIRTUALSCREEN),0,0};
        s.virt.right=s.virt.left+GetSystemMetrics(SM_CXVIRTUALSCREEN);
        s.virt.bottom=s.virt.top+GetSystemMetrics(SM_CYVIRTUALSCREEN);
        const auto w=s.mon.right-s.mon.left,h=s.mon.bottom-s.mon.top;
        if(w<=0||h<=0)return;
        // An explicitly configured fallback texture is not "current wallpaper".
        Desktop143::Wallpaper bg;
        if(!bg.init(s)||!bg.image)return;
        Liquid80::Snapshot texture;const float z=std::min(1.f,float(limit)/std::max(w,h));
        texture.w=std::max(1,int(w*z));texture.h=std::max(1,int(h*z));
        if(!bg.crop(s,s.mon,texture)||texture.pixels.size()!=size_t(texture.w)*texture.h)return;
        width=texture.w;height=texture.h;pixels=std::move(texture.pixels);
      }catch(...){}
    }
};
static std::unique_ptr<PreviewBackdrop18> previewWork18;
static unsigned previewTicket18=1;
static int previewStatus18=0,previewW18=0,previewH18=0; // 0 pending, 1 loaded, 2 unavailable
static std::vector<unsigned> previewPixels18;
static void resetPreviewSource18(){
    ++previewTicket18;previewPixels18.clear();previewStatus18=previewW18=previewH18=0;
}
static void pollPreviewSource18(){
    if(previewWork18&&previewWork18->done.load(std::memory_order_acquire)){
        auto done=std::move(previewWork18);
        if(done->ticket==previewTicket18&&u.backdrop==2){
            previewW18=done->width;previewH18=done->height;
            previewPixels18=std::move(done->pixels);previewStatus18=previewPixels18.empty()?2:1;
        }
    }
    if(u.backdrop!=2||u.hc||previewStatus18||previewWork18)return;
    try{
      auto job=std::make_unique<PreviewBackdrop18>();job->ticket=previewTicket18;
      auto ptr=job.get();job->thread=std::thread([ptr]{ptr->run();});previewWork18=std::move(job);
    }catch(...){previewStatus18=2;}
}
// Optical preview reads the verified thumbnail or built-in day/night scenes, never screen pixels.
// Cache the optical pass by geometry, theme and renderer. Content changes reuse it.
struct Sample17 {
    int w=0,h=0,x=0,y=0,cw=0,ch=0;
    unsigned lensRevision=0;bool night=false,ink=false,light=false,hardware=false,tried=false,triedWarp=false;
    std::vector<unsigned> wall,plate; float cellFraction=0.f;unsigned backdropVersion=0;
    std::unique_ptr<Liquid80::Pipeline> pipe;
};
// A cold compile can take hundreds of milliseconds. Only compile code here.
// No HWND, image or draft survives closing the Studio in this worker.
static std::thread warmup;
static Sample17 sample17;
static bool bakeSample(const Scene& s,bool wantsGlass){
    int w=std::max(1,int(ceilf(s.main.Width))),h=std::max(1,int(ceilf(s.main.Height)));
    const int cw=std::clamp(int(lroundf(s.card.Width)),1,w),ch=std::clamp(int(lroundf(s.card.Height)),1,h);
    const int x=std::clamp(int(lroundf(s.card.X)),0,w-cw),y=std::clamp(int(lroundf(s.card.Y)),0,h-ch);
    if(w>2048||h>1200||size_t(w)*h>2097152)return false;
    pollPreviewSource18();
    const unsigned backdropV=u.backdrop==2&&!u.hc?previewTicket18*4+unsigned(previewStatus18):0u;
    auto& a=sample17;bool bgChanged=a.w!=w||a.h!=h||a.night!=u.dark||
        a.backdropVersion!=backdropV||a.wall.size()!=size_t(w)*h;
    if(bgChanged){
      a.wall.resize(size_t(w)*h);a.plate.clear();a.w=w;a.h=h;a.night=u.dark;a.backdropVersion=backdropV;
      bool usePhoto=backdropV&&previewStatus18==1&&previewW18>0&&previewH18>0&&
          previewPixels18.size()==size_t(previewW18)*previewH18;
      if(usePhoto){
        Bitmap dst(w,h,w*4,PixelFormat32bppRGB,reinterpret_cast<BYTE*>(a.wall.data()));
        Bitmap photo(previewW18,previewH18,previewW18*4,PixelFormat32bppRGB,reinterpret_cast<BYTE*>(previewPixels18.data()));
        Graphics g(&dst);const float z=std::max(float(w)/previewW18,float(h)/previewH18);
        const float sw=w/z,sh=h/z;
        ImageAttributes attrs;attrs.SetWrapMode(WrapModeTileFlipXY);
        g.SetInterpolationMode(InterpolationModeHighQualityBilinear);g.SetPixelOffsetMode(PixelOffsetModeHalf);
        usePhoto=dst.GetLastStatus()==Ok&&photo.GetLastStatus()==Ok&&g.DrawImage(&photo,RectF(0,0,float(w),float(h)),
            (previewW18-sw)*.5f,(previewH18-sh)*.5f,sw,sh,UnitPixel,&attrs)==Ok;
        g.Flush(FlushIntentionSync);
        if(usePhoto)for(auto& p:a.wall)p|=0xff000000u;
      }
      if(!usePhoto){
      const unsigned sky0=u.dark?0x152636:0xd9e9ee,sky1=u.dark?0x657077:0xf0dfcb;
      const unsigned mtn0=u.dark?0x50696e:0xa7beb8,mtn1=u.dark?0x233d49:0x729ba3;
      auto mix=[](unsigned l,unsigned r,float t){unsigned p=0;for(int sh:{0,8,16}){
        float v=float((l>>sh)&255),v2=float((r>>sh)&255);p|=unsigned(std::clamp(int(v+(v2-v)*t+.5f),0,255))<<sh;}return p;};
      std::vector<float> ridge(w),shore(w),light(w);
      for(int i=0;i<w;i++){float u=(i+.5f)/w;ridge[i]=.57f-.17f*sinf(u*7.f-.34f)-.09f*u;
        shore[i]=.82f-.14f*sinf(u*5.7f+.2f)-.29f*u;light[i]=.35f*u;}
      for(int j=0;j<h;j++){float v=(j+.5f)/h;for(int i=0;i<w;i++){
        unsigned c=mix(sky0,sky1,std::clamp(.17f+light[i]+v*.48f,0.f,1.f));
        c=mix(c,mtn0,std::clamp((v-ridge[i])*h*.83f+.5f,0.f,1.f));
        c=mix(c,mtn1,std::clamp((v-shore[i])*h*.73f+.5f,0.f,1.f));a.wall[size_t(j)*w+i]=0xff000000u|c;
      }}
      }
    }
    if(!wantsGlass)return true;
    if(!a.tried&&!Liquid80::Pipeline::compiled.load()&&!warmup.joinable()){
        try{warmup=std::thread([]{try{Liquid80::Pipeline::shaders(shader80);}catch(...){}});}
        catch(...){a.tried=true;}
    }
    if(!a.tried&&Liquid80::Pipeline::compiled.load()){
        if(warmup.joinable())warmup.join();
        a.tried=true;
        auto pipe=std::make_unique<Liquid80::Pipeline>();
        if(pipe->init(shader80))a.pipe=std::move(pipe);
        else{a.triedWarp=true;auto warp=std::make_unique<Liquid80::Pipeline>();
             if(warp->init(shader80,true))a.pipe=std::move(warp);}
    }
    const bool light=Desktop143::light71;
    if(!bgChanged&&a.lensRevision==Desktop143::Preset19::revision&&a.light==light&&a.hardware==bool(a.pipe)&&a.x==x&&a.y==y&&a.cw==cw&&a.ch==ch&&a.cellFraction==s.cellFraction&&a.plate.size()==size_t(cw)*ch)return true;
    auto lens=Desktop143::pureLens(ch*s.cellFraction/152.f,light);
    std::vector<unsigned> plate;
    if(a.pipe){
        Liquid80::Snapshot f;f.w=w;f.h=h;f.insetX=x;f.insetY=y;f.bodyW=cw;f.bodyH=ch;
        f.lens=lens;f.lens.x=x+cw*.5f;f.lens.y=y+ch*.5f;f.lens.halfW=cw*.5f;f.lens.halfH=ch*.5f;
        f.lens.captureWidth=float(w);f.lens.captureHeight=float(h);f.pixels=a.wall;
        bool rendered=f.renderPass(*a.pipe,Desktop143::Preset19::current.d2d);
        if(!rendered&&!a.triedWarp){
            a.triedWarp=true;
            auto warp=std::make_unique<Liquid80::Pipeline>();
            if(warp->init(shader80,true)&&f.renderPass(*warp,Desktop143::Preset19::current.d2d)){a.pipe=std::move(warp);rendered=true;}
        }
        if(rendered&&f.crop())plate=std::move(f.pixels);
        else a.pipe.reset();
    }
    if(!a.pipe)plate=Desktop143::softwareGlass(a.wall,w,h,x,y,cw,ch,lens);
    if(plate.size()!=size_t(cw)*ch)return false;
    a.lensRevision=Desktop143::Preset19::revision;a.hardware=bool(a.pipe);a.light=light;
    a.x=x;a.y=y;a.cw=cw;a.ch=ch;a.cellFraction=s.cellFraction;a.ink=CardPixels161::darkPalette(plate,cw,ch);a.plate=std::move(plate);return true;
}
static void drawStageCard(Graphics& g,const Scene& s,bool baked,float zoom){
    if(!baked){Desktop143::preview17(g,s.card,u.draft,u.sel,Visual::radius*s.cellFraction,zoom);return;}
    auto& t=sample17;RectF dst(float(t.x),float(t.y),float(t.cw),float(t.ch));
    int W=t.cw,H=t.ch;std::vector<unsigned> plate;const unsigned* glass=t.plate.data();
    if(zoom>1.f){
      dst.Inflate(dst.Width*(zoom-1.f)*.5f,dst.Height*(zoom-1.f)*.5f);
      W=std::max(1,int(lroundf(dst.Width)));H=std::max(1,int(lroundf(dst.Height)));
      plate.resize(size_t(W)*H);for(int y=0;y<H;y++)for(int x=0;x<W;x++)
        plate[size_t(y)*W+x]=Desktop143::Hover163::sample(glass,t.cw,t.cw,t.ch,(x+.5f)*t.cw/W-.5f,(y+.5f)*t.ch/H-.5f);
      glass=plate.data();dst.X=roundf(dst.X);dst.Y=roundf(dst.Y);dst.Width=float(W);dst.Height=float(H);}
    std::vector<unsigned> ink(size_t(W)*H);
    Bitmap bmp(W,H,W*4,PixelFormat32bppPARGB,(BYTE*)ink.data());
    const float sc=dst.Height/152.f,w=dst.Width/sc;
    {
        Graphics face(&bmp);face.SetPageUnit(UnitPixel);face.ScaleTransform(sc,sc);
        face.SetSmoothingMode(SmoothingModeAntiAlias);face.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);
        const CardAppearance18::Scope type(u.draft,u.sel,u.hc);
        const CardAppearance18::InkRead202 read(u.hc?nullptr:glass,W,H,0,0,u.sel);
        Desktop143::PaintHealth health;SYSTEMTIME now{};GetLocalTime(&now);const bool large=s.cellFraction<1.f;
        Desktop143::ink201(face,health,u.sel,w,now,WidgetSensors::epoch(),t.ink,false,large,&u.draft);
    }
    for(size_t i=0;i<ink.size();++i){
        ink[i]=CardPixels161::overGlass(ink[i],glass[i]);
    }
    Desktop143::stageBlit204(g,dst,bmp,W,H);
}

static float previewZoom204(const Scene& s){
    float zoom=1.f;
      const float gain=Model17::hoverGain(u.draft.styles[unsigned(u.sel)].hover);
      if(u.previewHover.level>0.f&&gain>0.f){
        const Desktop143::Slot tile{u.sel,0,0,int(lroundf(s.card.Width)),int(lroundf(s.card.Height))};
        const int gap=std::max(1,int(s.card.Height*s.cellFraction*(12.f/152.f)));
        zoom+=Desktop143::Hover163::expansion(tile,gap,u.previewHover.ease(),gain);
      }
    return zoom;
}
static void stageDraw(Graphics& g,int w,int h){
    g.Clear(color(bg()));g.SetPageUnit(UnitPixel);g.SetSmoothingMode(SmoothingModeAntiAlias);g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);
    auto s=scene(w,h);if(s.map.Width<1)return;
    if(!u.fullMap19){
    GraphicsPath outline;rounded(outline,s.main,17*u.q);
    auto save=g.Save();g.SetClip(&outline);
    pollPreviewSource18();
    if(u.backdrop==2&&!u.hc){
      SetWindowTextW(u.viewLabel,previewStatus18==1?L"Предпросмотр · текущие обои":previewStatus18==2?
           L"Обои недоступны · тестовый фон":L"Предпросмотр · ищем локальные обои…");
    }else SetWindowTextW(u.viewLabel,L"Предпросмотр · нажмите на часть карточки");
    bool selectedCard=u.rows&&ix(u.sel)>=0;
    bool wantGlass=selectedCard&&!u.hc&&Desktop143::frosted&&!Desktop143::ui.opaque&&Desktop143::glassContent(u.sel,u.draft);
    bool baked=bakeSample(s,wantGlass);
    if(baked){auto& a=sample17;Bitmap b(a.w,a.h,a.w*4,PixelFormat32bppPARGB,(BYTE*)a.wall.data());g.DrawImage(&b,Rect(0,0,a.w,a.h),0,0,a.w,a.h,UnitPixel);}
    else {SolidBrush br(u.dark?Color(255,25,48,62):Color(255,193,215,214));g.FillRectangle(&br,s.main);}
    if(u.rows&&ix(u.sel)>=0){
      const float zoom=previewZoom204(s);
      drawStageCard(g,s,baked&&wantGlass,zoom);
      if(!u.hc){
        RectF tag(8*u.q,s.main.GetBottom()-17*u.q,s.main.Width-16*u.q,14*u.q);
        GraphicsPath pill;rounded(pill,tag,5*u.q);SolidBrush body(Color(178,24,34,40));g.FillPath(&body,&pill);
        labelOn(g,u.sel==Kind::calendar||u.sel==Kind::pins||Deck::isGradient19(u.sel)||Deck::isPano201(u.sel)?L"Нажмите, чтобы открыть редактор":
          Model17::custom(u.sel)?L"Нажмите показатель, чтобы заменить его":
          (Deck::usesGlass(u.sel)?L"Верх — шрифт   ·   Середина — масштаб   ·   Низ — материал":L"Верх — шрифт   ·   Середина — масштаб   ·   Низ — наведение"),tag,10*u.q,Color(255,242,249,249),true);
      }
      Pen grip(u.dark?Color(220,233,246,242):Color(205,54,78,88),1.4f*u.q);
      float brx=s.grip.GetRight()-7*u.q,bry=s.grip.GetBottom()-7*u.q;
      for(int i=0;i<2;++i)g.DrawLine(&grip,brx-(4+i*4)*u.q,bry,brx,bry-(4+i*4)*u.q);
    }else labelOn(g,L"Нет выбранной карточки",s.main,14*u.q,Color(255,70,89,101),true);
    g.Restore(save);
    }else SetWindowTextW(u.viewLabel,L"Рабочий стол · привязка к сетке");
    GraphicsPath mapPath;rounded(mapPath,s.map,17*u.q);SolidBrush panel(color(plate181()));g.FillPath(&panel,&mapPath);
    Pen outlinePen(color(line181()),1.f);g.DrawPath(&outlinePen,&mapPath);
    labelOn(g,s.compactFallback?L"Компактно · мало места":L"Раскладка",RectF(s.map.X+10*u.q,3*u.q,s.map.Width-20*u.q,23*u.q),12*u.q,color(muted()),true);
    if(s.z19>0){Pen frame(color(muted()),1.f);g.DrawRectangle(&frame,s.screen19);
      if(u.fullMap19){const float px=std::max(.01f,s.grid19*s.z19),step=px*std::max(1,int(ceil(3.f/px)));SolidBrush dot(Color(72,134,139,145));
        for(float y=s.screen19.Y+s.pad19*s.z19;y<s.screen19.GetBottom();y+=step)for(float x=s.screen19.X+s.pad19*s.z19;x<s.screen19.GetRight();x+=step)g.FillRectangle(&dot,int(lround(x)),int(lround(y)),1,1);}}
    if(!s.n)labelOn(g,u.draft.mask?L"Нет места":L"Стол пуст",s.map,14*u.q,color(fg()),true);
    for(int i=0;i<s.n;i++){
      auto& c=s.cells[i];bool selected=c.k==u.sel,dest=c.k==u.over&&u.dragging;
      GraphicsPath p;rounded(p,c.r,std::min(5*u.q,c.r.Height*.16f));SolidBrush b(selected?color(accent()):color(u.hc?bg():mix181(plate181(),fg(),darkStudio181?15:9)));
      g.FillPath(&b,&p);Pen edge(dest?Color(255,193,96,26):selected?color(accent()):color(muted()),dest?2.5f*u.q:1.f);g.DrawPath(&edge,&p);
      if(c.r.Width>27*u.q&&c.r.Height>16*u.q){
        std::wstring word=c.k==Kind::memory?L"Память":c.k==Kind::storage?L"Диск":caption(c.k);
        if(c.r.Width<49*u.q&&word.size()>2)word.resize(2);
        labelOn(g,word.c_str(),RectF(c.r.X+2,c.r.Y,c.r.Width-4,c.r.Height),std::min(11.5f*u.q,c.r.Height*.5f),selected?color(u.hc?GetSysColor(COLOR_HIGHLIGHTTEXT):ink181(accent())):color(fg()),true);
      }
    }
    if(u.dragging&&!u.resizing&&u.listDrag==u.stage&&s.z19>0&&s.screen19.Contains(float(u.drop19.x),float(u.drop19.y))){
      auto ghost=u.draft;int x=int(lround((u.drop19.x-u.grab19.x-s.screen19.X)/s.z19)),y=int(lround((u.drop19.y-u.grab19.y-s.screen19.Y)/s.z19));
      if(Desktop143::moveOnGrid19(s.work19,s.dpi19,Desktop143::columns,Desktop143::corner,ghost,u.from,x,y)){
        auto layout=Desktop143::layout17(s.work19,s.dpi19,ghost.mask,Desktop143::columns,Desktop143::corner,ghost);
        for(int i=0;i<layout.count;i++)if(layout.slots[i].kind==u.from){auto& c=layout.slots[i];
          RectF rc(s.screen19.X+(layout.box.left-s.work19.left+c.x)*s.z19,s.screen19.Y+(layout.box.top-s.work19.top+c.y)*s.z19,c.w*s.z19,c.h*s.z19);
          GraphicsPath path;rounded(path,rc,std::min(5*u.q,rc.Height*.16f));Pen edge(color(accent()),std::max(1.5f,2*u.q));
          edge.SetDashStyle(DashStyleDash);g.DrawPath(&edge,&path);break;}
      }
    }
}
static bool placeOnMap19(const Scene& s,Kind k,int x,int y,bool commit){
    if(u.conflict||!Model17::valid(k)||!has(k)||!s.z19)return false;
    auto trial=u.draft;
    if(!Desktop143::moveOnGrid19(s.work19,s.dpi19,Desktop143::columns,Desktop143::corner,trial,k,x,y))return false;
    if(commit&&trial!=u.draft){saveUndo18();u.draft=std::move(trial);refresh(false,false,L"Положение в черновике. Примените, чтобы перенести на стол.");}
    return true;
}
static bool dropOnMap19(const Scene& s,Kind k,POINT p,bool commit){
    if(s.z19<=0||!s.screen19.Contains(float(p.x),float(p.y)))return false;
    return placeOnMap19(s,k,int(lround((p.x-u.grab19.x-s.screen19.X)/s.z19)),int(lround((p.y-u.grab19.y-s.screen19.Y)/s.z19)),commit);
}
static Kind hitCell(const Scene& s,POINT p){for(int i=0;i<s.n;i++)if(s.cells[i].r.Contains(float(p.x),float(p.y)))return s.cells[i].k;return Kind::count;}
static void pinsEdited19(HWND h,const std::wstring& before,const std::wstring& next){
    if(h!=u.h||u.conflict||before!=u.draft.pinSettings19||!Pins19::valid(next)){
        if(u.h)refresh(false,false,L"Черновик изменился. Откройте настройки булавок ещё раз.");return;}
    if(next!=before){saveUndo18();u.draft.pinSettings19=next;refresh(false,false,L"Булавки в черновике. Нажмите «Применить».");}
}
static void editPins19(){if(u.h&&!u.conflict)PinEditor19::edit(u.h,u.draft.pinSettings19,pinsEdited19,!u.hc&&GetRValue(bg())<128);}
static bool part18(const Scene& s,POINT p,bool invoke){
    if(ix(u.sel)<0)return false;const auto zoom=previewZoom204(s);
    const float xx=(p.x-(s.card.X+s.card.Width*.5f))/zoom+s.card.Width*.5f;
    const float yy=(p.y-(s.card.Y+s.card.Height*.5f))/zoom+s.card.Height*.5f;
    if(xx<0||yy<0||xx>=s.card.Width||yy>=s.card.Height)return false;
    if(!invoke)return true;
    if(u.sel==Kind::playground){if(!u.conflict)SendMessageW(u.h,WM_COMMAND,MAKEWPARAM(contentId,BN_CLICKED),0);return true;}
    if(u.sel==Kind::calendar){if(!u.conflict){SYSTEMTIME t{};GetLocalTime(&t);float z=s.card.Height/152.f;
        const int d=z>0?Desktop143::calendarHit201(t,s.card.Width/z,xx/z,yy/z):0;
        DateEditor201::open(u.h,Dates201::key(t.wYear,t.wMonth,d>0?d:t.wDay),Desktop143::refresh17);}return true;}
    if(u.sel==Kind::pins){editPins19();return true;}
    const float y=yy/s.card.Height,x=xx/s.card.Width;
    if(Deck::isGradient19(u.sel)||Deck::isPano201(u.sel)){
      if(u.conflict)return true;
      if(!Deck::has(u.base.mask,u.sel)){
        u.appearance=false;refresh(false,false,L"Сначала добавьте карточку на стол и нажмите «Применить».");
        SetFocus(u.check);return true;
      }
#ifdef MDW17_DELIGHT
      if(Deck::isGradient19(u.sel))LocalDelight17::configure(u.h,LocalDelight17::Face::gradient,false,Deck::gradientIndex19(u.sel));
      else
#endif
        Desktop143::configure17(u.h,u.sel);
      if(u.stage)InvalidateRect(u.stage,nullptr,FALSE);return true;
    }
    HWND dst=nullptr;
    if(Model17::custom(u.sel)){
      u.appearance=false;const auto& r=u.draft.recipes[recipeIdx(u.sel)];
      const bool wide=s.card.Width/s.card.Height>1.45f,large=s.cellFraction<1.f;
      const bool thirds=large&&r.c>=0;
      if(y<.22f)dst=u.title;
      else if(wide&&large&&r.chart>=0&&y>=.50f)dst=u.chart;
      else if(wide)dst=thirds?(x<1.f/3?u.a:x<2.f/3?u.b:u.c):(x<.5f?u.a:u.b);
      else if(thirds)dst=y<.46f?u.a:y<.69f?u.b:u.c;
      else dst=y<.54f?u.a:u.b;
    }else{
      u.appearance=true;dst=y<.46f?u.font:y<.73f?u.textScale:Deck::usesGlass(u.sel)?u.finish:u.hover;
    }
    refresh(false,false);
    if(dst&&IsWindowEnabled(dst)){
      SetFocus(dst);
      if(dst==u.title)SendMessageW(dst,EM_SETSEL,0,-1);
      else SendMessageW(dst,CB_SHOWDROPDOWN,TRUE,0);
    }
    return true;
}
static bool previewMotion18(){BOOL enabled=FALSE;return !u.hc&&Desktop143::hoverZoom&&
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION,0,&enabled,0)&&enabled&&
    Model17::valid(u.sel)&&Model17::hoverGain(u.draft.styles[unsigned(u.sel)].hover)>0.f;}
static void previewHot18(bool over){
    over=over&&previewMotion18();
    if(over==u.previewHot)return;u.previewHot=over;u.previewAt=GetTickCount64();
    SetTimer(u.h,2,18,nullptr);
}
static void reorder(Kind from,Kind to){
    if(!Model17::valid(from)||!Model17::valid(to)||from==to)return;saveUndo18();Model17::shift(u.draft,from,to);u.sel=from;refresh();
}
static void shift(int d){int i=ix(u.sel);if(i>=0&&i+d>=0&&i+d<u.rows)reorder(u.sel,u.map[i+d]);}
static void clearDrag(){
    u.listDrag=nullptr;u.from=u.over=Kind::count;u.dragging=false;u.resizing=false;
    if(u.stage)InvalidateRect(u.stage,nullptr,FALSE);if(u.list)InvalidateRect(u.list,nullptr,FALSE);
}
static bool pastDragThreshold(POINT p){int x=std::max(3,px(4)),y=std::max(3,px(4));return std::abs(p.x-u.dragPt.x)>=x||std::abs(p.y-u.dragPt.y)>=y;}
static POINT coords(LPARAM l){return {short(LOWORD(l)),short(HIWORD(l))};}
static WNDPROC oldList{};
static int listAt(HWND h,LPARAM p){auto ix=SendMessageW(h,LB_ITEMFROMPOINT,0,p);return HIWORD(ix)?-1:int(LOWORD(ix));}
static LRESULT CALLBACK listProc(HWND h,UINT m,WPARAM w,LPARAM l){
    if(m==WM_LBUTTONDOWN){int i=listAt(h,l);if(i>=0&&i<u.rows){auto from=u.map[i];auto r=CallWindowProcW(oldList,h,m,w,l);u.listDrag=h;u.from=from;u.dragPt=coords(l);u.dragging=false;SetCapture(h);return r;}}
    if(m==WM_MOUSEMOVE&&u.listDrag==h&&GetCapture()==h&&u.from!=Kind::count){
      if(!u.dragging&&!pastDragThreshold(coords(l)))return 0;
      u.dragging=true;int i=listAt(h,l);
      if(i>=0&&i<u.rows){u.over=u.map[i];InvalidateRect(h,nullptr,FALSE);}else u.over=Kind::count;
      return 0;
    }
    if(m==WM_LBUTTONUP&&u.listDrag==h){
      auto from=u.from;int i=listAt(h,l);Kind to=i>=0&&i<u.rows?u.map[i]:Kind::count;bool drag=u.dragging;
      auto r=CallWindowProcW(oldList,h,m,w,l);if(GetCapture()==h)ReleaseCapture();clearDrag();
      if(drag){if(Model17::valid(to))reorder(from,to);else {u.sel=from;refresh();}}return r;
    }
    if((m==WM_CANCELMODE||m==WM_CAPTURECHANGED)&&u.listDrag==h)clearDrag();
    return CallWindowProcW(oldList,h,m,w,l);
}
static LRESULT CALLBACK canvasProc(HWND h,UINT m,WPARAM w,LPARAM l){
    if(m==WM_ERASEBKGND)return 1;
    if(m==WM_PAINT){
      PAINTSTRUCT pp{};HDC dc=BeginPaint(h,&pp);RECT r{};GetClientRect(h,&r);
      if(r.right>0&&r.bottom>0){
        auto mem=CreateCompatibleDC(dc);auto bmp=mem?CreateCompatibleBitmap(dc,r.right,r.bottom):nullptr;auto old=bmp?SelectObject(mem,bmp):nullptr;
        { Graphics g(old?mem:dc);try{stageDraw(g,r.right,r.bottom);}catch(...){g.Clear(color(bg()));} }
        if(old){BitBlt(dc,0,0,r.right,r.bottom,mem,0,0,SRCCOPY);SelectObject(mem,old);}
        if(bmp)DeleteObject(bmp);if(mem)DeleteDC(mem);
      }EndPaint(h,&pp);return 0;
    }
    if(m==WM_LBUTTONDOWN){
      auto p=coords(l);RECT r{};GetClientRect(h,&r);auto s=scene(r.right,r.bottom);Kind target=hitCell(s,p);
      if(ix(u.sel)>=0&&s.grip.Contains(float(p.x),float(p.y))){u.from=Model17::slot202(u.draft,u.sel);u.sizeStart=u.draft.widths[unsigned(u.from)];u.resizing=true;}
      else if(Model17::valid(target)){u.sel=target;u.from=target;SetFocus(h);u.drop19=p;
        for(int i=0;i<s.n;++i)if(s.cells[i].k==target)u.grab19={LONG(lround(p.x-s.cells[i].r.X)),LONG(lround(p.y-s.cells[i].r.Y))};refresh();}
      else if(part18(s,p,true))return 0;
      else return 0;
      u.dragPt=p;u.listDrag=h;SetCapture(h);return 0;
    }
    if(m==WM_MOUSEMOVE&&u.listDrag==h&&GetCapture()==h){
      auto p=coords(l);if(!u.dragging&&!pastDragThreshold(p))return 0;
      if(!u.dragging&&u.resizing)saveUndo18();u.dragging=true;
      if(u.resizing){
        const auto shape=Model17::shape(u.sizeStart);
        const float step=std::max(13.f,48*u.q);
        const int cols=shape.cols+int(lround((p.x-u.dragPt.x)/step));
        const int rows=shape.rows+int(lround((p.y-u.dragPt.y)/step));
        const auto code=static_cast<unsigned char>(Model17::sizeCode(cols,rows));
        if(u.draft.widths[unsigned(u.from)]!=code){u.draft.widths[unsigned(u.from)]=code;u.draft.exactWidths|=Deck::bit(u.from);refresh(false,false);}
      }else{RECT r{};GetClientRect(h,&r);u.over=hitCell(scene(r.right,r.bottom),p);u.drop19=p;InvalidateRect(h,nullptr,FALSE);}
      return 0;
    }
    if(m==WM_MOUSEMOVE&&u.listDrag!=h){
      RECT r{};GetClientRect(h,&r);auto s=scene(r.right,r.bottom);auto p=coords(l);
      if(!u.previewTrack){TRACKMOUSEEVENT t{sizeof(t),TME_LEAVE,h,0};u.previewTrack=TrackMouseEvent(&t)!=FALSE;}
      previewHot18(part18(s,p,false));return 0;
    }
    if(m==WM_MOUSELEAVE){u.previewTrack=false;previewHot18(false);return 0;}
    if(m==WM_LBUTTONUP&&u.listDrag==h){
      RECT r{};GetClientRect(h,&r);auto f=u.from;auto s=scene(r.right,r.bottom);bool move=u.dragging&&!u.resizing;
      if(move&&!dropOnMap19(s,f,coords(l),true))refresh(false,false,L"Свободной позиции здесь нет. Другие карточки остались на месте.");
      if(GetCapture()==h)ReleaseCapture();clearDrag();return 0;
    }
    if((m==WM_CAPTURECHANGED||m==WM_CANCELMODE)&&u.listDrag==h)clearDrag();
    if(m==WM_SETCURSOR){
      RECT r{};GetClientRect(h,&r);POINT p{};GetCursorPos(&p);ScreenToClient(h,&p);auto s=scene(r.right,r.bottom);
      if(u.resizing||s.grip.Contains(float(p.x),float(p.y))){SetCursor(LoadCursorW(nullptr,IDC_SIZENWSE));return TRUE;}
      if(Model17::valid(hitCell(s,p))||part18(s,p,false)){SetCursor(LoadCursorW(nullptr,IDC_HAND));return TRUE;}
    }
    return DefWindowProcW(h,m,w,l);
}
static void listDraw(DRAWITEMSTRUCT& d){
    if(d.itemID==UINT(-1)||int(d.itemID)>=u.rows)return;
    Kind k=u.map[d.itemID];const bool selected=d.itemState&ODS_SELECTED,focused=d.itemState&ODS_FOCUS;
    auto base=selected?selection181():bg();
    auto fontColor=selected?(u.hc?GetSysColor(COLOR_HIGHLIGHTTEXT):ink181(base)):fg();
    auto brush=CreateSolidBrush(base);FillRect(d.hDC,&d.rcItem,brush);DeleteObject(brush);
    SetBkMode(d.hDC,TRANSPARENT);SetTextColor(d.hDC,fontColor);
    auto a=SelectObject(d.hDC,u.normal?reinterpret_cast<HGDIOBJ>(u.normal):GetStockObject(DEFAULT_GUI_FONT));
    RECT r=d.rcItem;r.left+=px(24);r.right-=px(5);RECT tt=r;tt.bottom=tt.top+(r.bottom-r.top)*57/100;
    DrawTextW(d.hDC,caption(k).c_str(),-1,&tt,DT_BOTTOM|DT_SINGLELINE|DT_END_ELLIPSIS|DT_NOPREFIX);
    SelectObject(d.hDC,u.bold?reinterpret_cast<HGDIOBJ>(u.bold):GetStockObject(DEFAULT_GUI_FONT));tt=r;tt.top+=(r.bottom-r.top)*57/100;
    SetTextColor(d.hDC,selected?fontColor:muted());DrawTextW(d.hDC,category(k),-1,&tt,DT_TOP|DT_SINGLELINE|DT_END_ELLIPSIS|DT_NOPREFIX);
    SelectObject(d.hDC,a);
    int x=d.rcItem.left+px(11),y=(d.rcItem.top+d.rcItem.bottom)/2,rad=std::max(2,px(3));
    auto p=CreatePen(PS_SOLID,1,selected?fontColor:has(k)?fg():muted());auto op=SelectObject(d.hDC,p);
    auto dot=CreateSolidBrush(has(k)?(selected?fontColor:fg()):base);auto ob=SelectObject(d.hDC,dot);Ellipse(d.hDC,x-rad,y-rad,x+rad+1,y+rad+1);
    SelectObject(d.hDC,op);SelectObject(d.hDC,ob);DeleteObject(p);DeleteObject(dot);
    if(u.dragging&&u.over==k){auto line=CreateSolidBrush(accent());auto q=d.rcItem;q.bottom=q.top+std::max(2,px(2));FillRect(d.hDC,&q,line);DeleteObject(line);}
    if(selected&&!u.hc){
        RECT mark=d.rcItem;mark.right=mark.left+std::max(2,px(3));
        auto b=CreateSolidBrush(accent());FillRect(d.hDC,&mark,b);DeleteObject(b);
    }
    if(focused){
        RECT focus=d.rcItem;InflateRect(&focus,-2,-2);
        if(u.hc)DrawFocusRect(d.hDC,&focus);
        else {auto b=CreateSolidBrush(accent());FrameRect(d.hDC,&focus,b);DeleteObject(b);}
    }
}
static void comboDraw181(const DRAWITEMSTRUCT& d){
    if(!d.hDC||!d.hwndItem)return;
    const bool selected=d.itemState&ODS_SELECTED,disabled=d.itemState&ODS_DISABLED;
    const auto fill=selected?selection181():u.hc?GetSysColor(COLOR_WINDOW):plate181();
    auto brush=CreateSolidBrush(fill);if(brush){FillRect(d.hDC,&d.rcItem,brush);DeleteObject(brush);}
    if(d.itemID==UINT(-1))return;
    wchar_t t[256]{};auto n=SendMessageW(d.hwndItem,CB_GETLBTEXTLEN,d.itemID,0);
    if(n==CB_ERR||n>=int(std::size(t)))return;
    if(SendMessageW(d.hwndItem,CB_GETLBTEXT,d.itemID,reinterpret_cast<LPARAM>(t))==CB_ERR)return;
    auto save=SaveDC(d.hDC);if(!save)return;auto font=reinterpret_cast<HFONT>(SendMessageW(d.hwndItem,WM_GETFONT,0,0));
    if(font)SelectObject(d.hDC,font);SetBkMode(d.hDC,TRANSPARENT);
    SetTextColor(d.hDC,disabled?(u.hc?GetSysColor(COLOR_GRAYTEXT):muted()):selected?(u.hc?GetSysColor(COLOR_HIGHLIGHTTEXT):ink181(fill)):fg());
    auto r=d.rcItem;r.left+=std::max(2,px(8));r.right-=std::max(1,px(4));
    DrawTextW(d.hDC,t,-1,&r,DT_SINGLELINE|DT_VCENTER|DT_NOPREFIX|DT_END_ELLIPSIS);
    if(d.itemState&ODS_FOCUS&&!(d.itemState&ODS_NOFOCUSRECT))DrawFocusRect(d.hDC,&d.rcItem);RestoreDC(d.hDC,save);
}
static bool displayForAlign203(RECT&,UINT&);
static void apply(){
    if(u.base!=Model17::board){u.conflict=true;refresh();return;}
    if(u.conflict||!good(u.draft)||u.base==u.draft)return;
    if(u.align203.pending&&u.draft.anchored19==u.align203.anchors&&u.draft.anchors19==u.align203.points){
        RECT work{};UINT dpi=0;
        if(!displayForAlign203(work,dpi)||!EqualRect(&work,&u.align203.work)||dpi!=u.align203.dpi||
           Desktop143::columns!=u.align203.mode||Desktop143::corner!=u.align203.corner){
            refresh(false,false,L"Рабочая область изменилась. Нажмите «Выровнять…» ещё раз, чтобы сверить новый макет.");return;}
    }
    if(!u.draft.mask&&u.base.mask&&MessageBoxW(u.h,L"Убрать все карточки со стола? Их можно вернуть в Мастерской.",L"Пустой рабочий стол",MB_YESNO|MB_DEFBUTTON2|MB_ICONQUESTION)!=IDYES)return;
    if(!Desktop143::commit17(u.draft)){refresh(false,false,L"Не удалось сохранить. Черновик остался в Мастерской.");return;}
    u.align203.pending=false;u.base=u.draft;u.undo.clear();u.conflict=false;refresh(true,true,L"Готово. Раскладка сохранена и применена.");SetFocus(u.cancel);
}
static constexpr const wchar_t* sceneKeys202[]={L"Studio202.Scene.0",L"Studio202.Scene.1"};
static constexpr const wchar_t* initialNames202[]={L"Учёба",L"Вечер"};
static std::array<Model17::Scene202,2> savedScenes202{};
static std::array<bool,2> damagedScenes202{};
struct SceneName202{std::wstring title;bool replace=false;};
static INT_PTR CALLBACK sceneDialog202(HWND h,UINT m,WPARAM w,LPARAM l){
    auto p=reinterpret_cast<SceneName202*>(GetWindowLongPtrW(h,DWLP_USER));
    if(m==WM_INITDIALOG){p=reinterpret_cast<SceneName202*>(l);SetWindowLongPtrW(h,DWLP_USER,l);SetDlgItemTextW(h,22,p->title.c_str());
        SendDlgItemMessageW(h,22,EM_SETLIMITTEXT,24,0);if(p->replace)SetDlgItemTextW(h,23,L"Прежняя раскладка в этом слоте будет заменена.");return TRUE;}
    if(m==WM_CLOSE||(m==WM_COMMAND&&LOWORD(w)==IDCANCEL)){EndDialog(h,IDCANCEL);return TRUE;}
    if(m==WM_COMMAND&&LOWORD(w)==IDOK&&p){wchar_t name[26]{};GetDlgItemTextW(h,22,name,26);
        if(!Model17::sceneTitle202(name)){SetDlgItemTextW(h,23,L"Введите 1–24 знака без & и пробелов по краям.");return TRUE;}
        p->title=name;EndDialog(h,IDOK);return TRUE;}return FALSE;
}
static bool nameScene202(HWND owner,SceneName202& val){
    using PinEditor19::dw;using PinEditor19::field;std::vector<WORD>b;
    dw(b,WS_POPUP|WS_CAPTION|WS_SYSMENU|DS_MODALFRAME|DS_SETFONT|DS_CENTER);dw(b,0);
    b.insert(b.end(),{5,0,0,237,86,0,0});field(b,L"Сохранить раскладку");b.push_back(9);field(b,L"Segoe UI");
    auto ctl=[&](WORD c,const wchar_t* t,int id,int x,int y,int width,int height,DWORD st=0,DWORD ex=0){
      if(b.size()%2)b.push_back(0);dw(b,WS_CHILD|WS_VISIBLE|st);dw(b,ex);for(int i:{x,y,width,height,id})b.push_back(WORD(i));
      b.push_back(0xffff);b.push_back(c);field(b,t);b.push_back(0);};
    ctl(0x82,L"Название сцены",65535,9,7,210,11,SS_NOPREFIX);ctl(0x81,L"",22,9,20,219,16,WS_TABSTOP|ES_AUTOHSCROLL,WS_EX_CLIENTEDGE);
    ctl(0x82,L"Сохранится только раскладка, не содержимое карточек.",23,9,40,219,16,SS_NOPREFIX);
    ctl(0x80,L"Отмена",IDCANCEL,83,62,69,16,WS_TABSTOP|BS_DEFPUSHBUTTON);
    ctl(0x80,L"Сохранить",IDOK,158,62,70,16,WS_TABSTOP);
    return DialogBoxIndirectParamW(GetModuleHandleW(nullptr),(DLGTEMPLATE*)b.data(),owner,sceneDialog202,(LPARAM)&val)==IDOK;
}
static void loadScenes202(){
    for(int i=0;i<2;++i){auto raw=Model17::read(sceneKeys202[i],Model17::sceneCap202+1);
        savedScenes202[i]={};damagedScenes202[i]=!raw.empty()&&!Model17::decodeScene202(raw,savedScenes202[i]);}
}
static void sceneButtons202(){
    for(int i=0;i<2;i++){auto h=GetDlgItem(u.h,sceneQuick0+i);auto& s=savedScenes202[i];
        SetWindowTextW(h,s.title.empty()?initialNames202[i]:s.title.c_str());
        EnableWindow(h,!u.conflict&&!s.title.empty());
    }
}
static void restoreScene202(int i,bool quick){
    if(i<0||i>1||savedScenes202[i].title.empty()||u.conflict||u.base!=Model17::board)return;
    const auto& sc=savedScenes202[i];auto b=u.draft;Model17::projectScene202(b,sc);if(!good(b))return;
    if(quick&&u.draft==u.base&&b.mask){ // explicitly chosen saved scene; never discard a dirty draft.
        if(b!=u.base&&!Desktop143::commit17(b)){refresh(false,false,L"Не удалось сохранить переключение. Раскладка не изменена.");return;}
        u.draft=u.base=b;u.align203.pending=false;u.undo.clear();refresh(true,true,L"Сцена на рабочем столе.");return;
    }
    if(b!=u.draft){saveUndo18();u.draft=std::move(b);}refresh(true,true,L"Сцена загружена в черновик. Для смены раскладки нажмите «Применить».");
}
static HMENU sub202(HMENU menu,const wchar_t* title){auto sub=CreatePopupMenu();
    if(sub&&!AppendMenuW(menu,MF_POPUP,reinterpret_cast<UINT_PTR>(sub),title)){DestroyMenu(sub);sub=nullptr;}return sub;}
static unsigned menu202(HWND button,HMENU me){RECT r{};GetWindowRect(button,&r);return TrackPopupMenuEx(me,TPM_RETURNCMD|TPM_RIGHTBUTTON|TPM_NONOTIFY,r.left,r.bottom,u.h,nullptr);}
static void sceneMenu202(){
    if(u.conflict)return;auto me=CreatePopupMenu();if(!me)return;const HWND owner=u.h;const auto before=u.draft;
    for(int i=0;i<2;++i){const auto& sc=savedScenes202[i];const auto* name=sc.title.empty()?initialNames202[i]:sc.title.c_str();
        auto sub=sub202(me,name);if(!sub)continue;AppendMenuW(sub,MF_STRING|(sc.title.empty()?MF_GRAYED:0),10+i,L"В черновик");
        AppendMenuW(sub,MF_STRING,20+i,damagedScenes202[i]?L"Заменить повреждённую копию…":L"Сохранить текущий черновик…");}
    auto n=menu202(GetDlgItem(owner,sceneManage),me);DestroyMenu(me);if(!n||owner!=u.h||u.conflict||u.draft!=before)return;
    if(n==10||n==11){restoreScene202(int(n-10),false);return;}
    if((n!=20&&n!=21)||!good(u.draft))return;
    auto i=int(n-20);const auto& prev=savedScenes202[i];SceneName202 title{prev.title.empty()?initialNames202[i]:prev.title,!prev.title.empty()||damagedScenes202[i]};
    if(!nameScene202(owner,title)||owner!=u.h||u.conflict||u.draft!=before)return;
    auto sc=Model17::captureScene202(u.draft,std::move(title.title));auto raw=Model17::encodeScene202(sc);
    if(raw.empty()||!Wh_SetStringValue(sceneKeys202[i],raw.c_str())){refresh(false,false,L"Сцену не удалось сохранить. Раскладка не изменена.");return;}
    savedScenes202[i]=std::move(sc);damagedScenes202[i]=false;sceneButtons202();refresh(false,false,L"Сцена сохранена. Рабочий стол не изменён.");
}
static void stackMenu202(){
    if(u.conflict||!Model17::valid(u.sel))return;auto me=CreatePopupMenu();if(!me)return;
    auto before=u.draft;auto owner=u.h;const auto sel=u.sel;auto st=before.stack202;
    const auto member=st.index(sel);
    if(!st.size()){
        if(!has(sel)){DestroyMenu(me);refresh(false,false,L"Сначала отметьте первую карточку для показа на столе.");return;}
        auto sub=sub202(me,L"Создать с выбранной карточкой");
        if(sub)for(auto k:before.order)if(k!=sel&&has(k))AppendMenuW(sub,MF_STRING,100+unsigned(k),Deck::name(k));
    }else{
        if(st.size()<3){auto sub=sub202(me,L"Добавить третью карточку");if(sub)for(auto k:before.order)if(has(k)&&st.index(k)<0)AppendMenuW(sub,MF_STRING,100+unsigned(k),Deck::name(k));}
        auto sub=sub202(me,L"Первая видимая страница");if(sub)for(int j=0;j<st.size();j++)
            AppendMenuW(sub,MF_STRING|(unsigned(j)==st.top?MF_CHECKED:0)|(!has(st.at(j))?MF_GRAYED:0),210+j,Deck::name(st.at(j)));
        if(member>=0&&st.size()==3)AppendMenuW(me,MF_STRING,300,L"Вынуть выбранную карточку");
        AppendMenuW(me,MF_STRING,301,L"Разложить отдельно");
    }
    AppendMenuW(me,MF_SEPARATOR,0,nullptr);AppendMenuW(me,MF_STRING|MF_GRAYED,0,L"На столе: свайп или средняя кнопка");
    auto pick=menu202(GetDlgItem(owner,stackManage),me);DestroyMenu(me);if(!pick||owner!=u.h||u.conflict||u.draft!=before||u.sel!=sel)return;
    if(pick>=100&&pick<100+Model17::N){auto k=Kind(pick-100);if(!Model17::valid(k)||!has(k)||st.index(k)>=0)return;
      if(!st.size()){if(k==sel||!has(sel))return;st.pages={unsigned(sel)+1,unsigned(k)+1,0};}
      else if(st.size()==2)st.pages[2]=unsigned(k)+1;else return;
    }else if(pick>=210&&pick<210+unsigned(st.size()))st.top=pick-210;
    else if(pick==300&&member>=0&&st.size()==3){auto active=st.at(st.top);for(int j=member;j<2;j++)st.pages[j]=st.pages[j+1];st.pages[2]=0;
      st.top=0;const int keep=st.index(active);if(keep>=0)st.top=unsigned(keep);}
    else if(pick==301)st={};else return;
    if(!st.good()||st==u.draft.stack202)return;
    saveUndo18();u.draft.stack202=st;refresh(true,true,L"Стопка изменена в черновике. Нажмите «Применить».");
}
static bool displayForAlign203(RECT& work,UINT& dpi){
    auto primary=MonitorFromPoint({0,0},MONITOR_DEFAULTTOPRIMARY);MONITORINFO mi{sizeof(mi)};UINT dy=0;
    if(!primary||!GetMonitorInfoW(primary,&mi)||FAILED(GetDpiForMonitor(primary,MDT_EFFECTIVE_DPI,&dpi,&dy))||!dpi)return false;
    work=mi.rcWork;return true;
}
static void previewAlign203(Desktop143::Align203::Preset204 preset){
    if(!u.h||u.busy||u.listDrag)return;
    if(u.conflict||u.base!=Model17::board){u.conflict=true;refresh();return;}
    RECT work{};UINT dpi=0;
    if(!displayForAlign203(work,dpi)){refresh(false,false,L"Размер рабочего стола недоступен. Раскладка не изменена.");return;}
    auto next=u.draft;using R=Desktop143::Align203::Result;
    auto res=Desktop143::Align203::arrange(work,dpi,Desktop143::columns,Desktop143::corner,next,preset);
    if(res==R::empty||res==R::noFit){refresh(false,false,res==R::empty?L"На столе ещё нет карточек.":L"Не удалось выровнять без изменения размеров. Ваша раскладка сохранена.");return;}
    if(res==R::changed){saveUndo18();u.draft=std::move(next);}
    u.align203={true,work,dpi,Desktop143::columns,Desktop143::corner,u.draft.anchored19,u.draft.anchors19,unsigned(preset)};
    u.fullMap19=true;SetWindowTextW(u.canvasMode,L"К предпросмотру");SetWindowTextW(u.stage,L"Предпросмотр выравнивания на рабочем столе");
    const std::wstring note=std::wstring(Desktop143::Align203::recipes204[unsigned(preset)].name)+(res==R::changed?L": предпросмотр. «Применить» сохранит, Ctrl+Z вернёт прежние позиции.":L": карточки уже на своих местах.");
    refresh(false,false,note.c_str());
    SetFocus(u.stage);
}
static void addCustom(){
    Kind k=Kind::count;for(auto id:{Kind::custom1,Kind::custom2,Kind::custom3})if(!has(id)){k=id;break;}
    if(k==Kind::count){u.sel=Kind::custom1;refresh(true,true,L"Три свои карточки уже на столе. Можно изменить любую из них.");SetFocus(u.title);return;}
    saveUndo18();u.appearance=false;u.draft.mask|=Deck::bit(k);u.sel=k;refresh();SetFocus(u.title);SendMessageW(u.title,EM_SETSEL,0,-1);
}
static void command(int id,int change){
    if(u.busy||!u.cancel)return;
    if(id==alignId203){
        if(u.conflict||!u.draft.mask)return;const auto before=u.draft;const HWND owner=u.h;auto me=CreatePopupMenu();if(!me)return;
        using namespace Desktop143::Align203;for(unsigned i=0;i<std::size(recipes204);++i){
            if(i==1||i==4||i==7)AppendMenuW(me,MF_SEPARATOR,0,nullptr);const bool current=u.align203.pending&&u.draft.anchored19==u.align203.anchors&&u.draft.anchors19==u.align203.points&&u.align203.recipe==i;
            AppendMenuW(me,MF_STRING|(current?MF_CHECKED:0),i+1,recipes204[i].menu);}
        const auto id204=menu202(GetDlgItem(owner,alignId203),me);DestroyMenu(me);
        if(id204>=1&&id204<=std::size(recipes204)&&u.h==owner&&u.draft==before&&!u.conflict)previewAlign203(Preset204(id204-1));return;}
    if(id==sceneManage){sceneMenu202();return;}
    if(id==stackManage){stackMenu202();return;}
    if(id==sceneQuick0||id==sceneQuick1){restoreScene202(id-sceneQuick0,true);return;}
    if(id==IDCANCEL||id==cancelId){DestroyWindow(u.h);return;}
    if(id==applyId||id==IDOK){apply();return;}
    if(id==nextSearchId207){if(query207(1,true).index>=0)refresh(true,false);SetFocus(u.search207);return;}
    if(id==searchId207&&change==EN_CHANGE){if(query207(0,true).index>=0)refresh(true,false);return;}
    if(id==filterId&&change==CBN_SELCHANGE){u.activeOnly=SendMessageW(u.filter,CB_GETCURSEL,0,0)==1;refresh();return;}
    if(id==listId&&(change==LBN_SELCHANGE||change==LBN_DBLCLK)){
      int i=(int)SendMessageW(u.list,LB_GETCURSEL,0,0);if(i<0||i>=u.rows)return;
      u.sel=u.map[i];if(change==LBN_DBLCLK){saveUndo18();u.draft.mask^=Deck::bit(u.sel);refresh();}else refresh(true,false);return;
    }
    if(id==resetId){
      if(u.conflict){u.align203.pending=false;u.undo.clear();u.draft=Model17::board;}else saveUndo18();
      auto fresh=Model17::defaults(Desktop143::settingsMask);
      u.draft.stack202={};u.draft.mask=fresh.mask;u.draft.order=fresh.order;u.draft.widths=fresh.widths;u.draft.exactWidths=0;u.draft.anchored19=0;u.draft.anchors19={};
      u.base=Model17::board;u.conflict=false;refresh(true,true,L"Порядок и размеры Windhawk загружены в черновик.");return;
    }
    if(id==addId){addCustom();return;}
    if(id==lightId&&change==CBN_SELCHANGE){
      const auto pick=SendMessageW(u.light,CB_GETCURSEL,0,0);
      if(pick>=0&&pick<=2){resetPreviewSource18();u.backdrop=unsigned(pick);u.dark=pick==1;InvalidateRect(u.stage,nullptr,FALSE);}return;}
    if(id==addGradient19Id&&!u.conflict&&Deck::isPano201(u.sel)){
       for(auto id:{Kind::panorama,Kind::panorama2,Kind::panorama3})if(!has(id)){saveUndo18();u.draft.mask|=Deck::bit(id);u.sel=id;refresh(true,true,L"Панорама добавлена. Примените макет, затем выберите сцену.");break;}return;}
    if(id==addGradient19Id&&!u.conflict&&Deck::isGradient19(u.sel)){
       for(auto id:{Kind::gradient,Kind::gradient2,Kind::gradient3})if(!has(id)){saveUndo18();u.draft.mask|=Deck::bit(id);u.sel=id;refresh(true,true,L"Экземпляр добавлен. Примените макет, затем настройте его рисунок.");break;}return;}
    if(id==metricTone19Id&&(change==CBN_SELENDOK||change==CBN_SELCHANGE)&&!u.conflict){
       const int n=int(SendMessageW(u.metricTone,CB_GETCURSEL,0,0));if(n<0||n>7)return;
       unsigned choice=unsigned(n);
       if(n==7){
           // CBN_SELENDOK also fires when selecting the same item to revisit the palette.
           if(change!=CBN_SELENDOK)return;
           static COLORREF swatches[16]={RGB(57,127,232),RGB(103,99,219),RGB(0,139,131),RGB(200,120,21)};
           const auto before=u.draft.metricTone19;const auto initial=before<6?MetricInk19::choices[before]:before==6?MetricInk19::custom.load():(before&0xffffffu);
           const HWND owner=u.h;CHOOSECOLORW cc{sizeof(cc)};cc.hwndOwner=owner;cc.lpCustColors=swatches;
           cc.rgbResult=RGB((initial>>16)&255,(initial>>8)&255,initial&255);cc.Flags=CC_RGBINIT|CC_FULLOPEN|CC_SOLIDCOLOR;
           auto ok=ChooseColorW(&cc);if(!u.h||u.h!=owner||u.conflict)return;
           if(!ok||u.draft.metricTone19!=before){refresh(false,false);return;}
           choice=0x1000000u|(unsigned(GetRValue(cc.rgbResult))<<16)|(unsigned(GetGValue(cc.rgbResult))<<8)|GetBValue(cc.rgbResult);
       }
       if(u.draft.metricTone19!=choice){saveUndo18();u.draft.metricTone19=choice;refresh(false,false,n==6?L"Используется цвет шкал из Windhawk.":L"Цвет индикаторов изменён в черновике. Нажмите «Применить».");}return;}
    if(id==canvasModeId){u.fullMap19=!u.fullMap19;
       SetWindowTextW(u.canvasMode,u.fullMap19?L"К предпросмотру":L"Разместить на столе");
       SetWindowTextW(u.stage,u.fullMap19?L"Весь рабочий стол. Выберите карточку в списке, затем стрелками перемещайте её на схеме":L"Образец карточки и схема стола");
       refresh(false,false,u.fullMap19?L"Перетащите карточку. Стрелки сдвигают её на один шаг.":nullptr);SetFocus(u.stage);return;}
    if(id==detailsId||id==appearanceId){u.appearance=id==appearanceId;refresh(false,false);return;}
    if(id==undoId){undo18();return;}
    if(id==boardScaleId&&change==CBN_SELCHANGE){
      auto row=SendMessageW(u.boardScale,CB_GETCURSEL,0,0);
      if(row>=0&&row<=12&&u.draft.boardScale!=70+unsigned(row)*5){saveUndo18();u.draft.boardScale=70+unsigned(row)*5;refresh(false,false);}return;}
    if(id==presetId&&change==CBN_SELCHANGE){auto i=SendMessageW(u.preset,CB_GETCURSEL,0,0);if(i>=0&&i<3){u.presetSlot=int(i);refresh(false,false);}return;}
    if(ix(u.sel)<0)return;
    if(id==checkId){saveUndo18();if(SendMessageW(u.check,BM_GETCHECK,0,0)==BST_CHECKED)u.draft.mask|=Deck::bit(u.sel);else u.draft.mask&=~Deck::bit(u.sel);refresh();return;}
    if(id==upId||id==downId){shift(id==upId?-1:1);return;}
    if(id==widthId&&change==CBN_SELCHANGE){const Kind sizeKey=Model17::slot202(u.draft,u.sel);auto i=SendMessageW(u.width,CB_GETCURSEL,0,0);if(i>=0&&i<Model17::formatCount&&
      (u.draft.widths[unsigned(sizeKey)]!=i+1||!Deck::has(u.draft.exactWidths,sizeKey))){
        saveUndo18();u.draft.widths[unsigned(sizeKey)]=static_cast<unsigned char>(i+1);u.draft.exactWidths|=Deck::bit(sizeKey);}refresh(false,false);return;}
    auto& style=u.draft.styles[unsigned(u.sel)];auto& slot=u.draft.presets[unsigned(u.presetSlot)];
    if(id==textInk204Id&&change==CBN_SELENDOK&&!u.conflict){
      const int row=int(SendMessageW(u.textInk,CB_GETCURSEL,0,0));if(row<0||row>1)return;
      const auto orig=style.ink204;unsigned next=0;
      if(row){
        const auto selected=u.sel;const HWND owner=u.h;static COLORREF samples[16]={RGB(81,133,229),RGB(172,127,201)};
        const auto init=orig?orig&0xffffffu:0x5676adu;CHOOSECOLORW cc{sizeof(cc)};cc.hwndOwner=owner;cc.lpCustColors=samples;
        cc.rgbResult=RGB((init>>16)&255,(init>>8)&255,init&255);cc.Flags=CC_RGBINIT|CC_FULLOPEN|CC_SOLIDCOLOR;
        const bool ok=ChooseColorW(&cc)!=FALSE;if(!IsWindow(owner)||u.h!=owner)return;
        if(!ok||selected!=u.sel||u.conflict||u.draft.styles[unsigned(selected)].ink204!=orig){refresh(false,false);return;}
        next=0x1000000u|(unsigned(GetRValue(cc.rgbResult))<<16)|(unsigned(GetGValue(cc.rgbResult))<<8)|GetBValue(cc.rgbResult);
      }
      if(next!=orig){saveUndo18();style.ink204=next;}
      refresh(false,false,next?L"Оттенок текста выбран. Яркость подстраивается для чтения.":L"Восстановлен автоматический цвет текста.");return;
    }
    if(id==savePresetId){
      auto reusable=style;
      // Preserve the actual finish when an older custom recipe inherits its paper or graphite surface.
      if(!reusable.surface)reusable.surface=Desktop143::surface18(u.sel,u.draft);
      if(!slot.used||slot.style!=reusable){saveUndo18();slot={true,std::move(reusable)};refresh(false,false,L"Стиль запомнен в черновике.");}return;
    }
    if(id==usePresetId){if(slot.used&&slot.style!=style){saveUndo18();style=slot.style;refresh(false,false,L"Стиль применён к выбранной карточке в черновике.");}return;}
    if(id==clearPresetId){if(slot.used){saveUndo18();slot={};refresh(false,false);}return;}
    if(id==resetStyleId){if(style!=Model17::Appearance{}){saveUndo18();style={};refresh(false,false);}return;}
    if(change==CBN_SELCHANGE&&(id==fontId||id==textSizeId||id==finishId||id==hoverId)){
      auto next=style;auto selection=SendMessageW(id==fontId?u.font:id==textSizeId?u.textScale:id==hoverId?u.hover:u.finish,CB_GETCURSEL,0,0);
      if(id==fontId&&selection>=0&&size_t(selection)<=u.faces.size())next.family=selection?u.faces[size_t(selection-1)]:std::wstring{};
      else if(id==textSizeId&&selection>=0&&selection<=8)next.text=85+unsigned(selection)*5;
      else if(id==finishId&&Deck::usesGlass(u.sel)&&selection>=0&&selection<=3)next.surface=unsigned(selection);
      else if(id==hoverId&&selection>=0&&selection<=3)next.hover=unsigned(selection);
      if(next!=style&&Model17::validStyle(next)){saveUndo18();style=std::move(next);refresh(false,false);}return;
    }
    if(id==contentId&&u.sel==Kind::playground&&!u.conflict){
        HMENU me=CreatePopupMenu();if(!me)return;
        const HWND owner=u.h;const auto before=u.draft;
        auto submenu=[&](const wchar_t* title){auto sub=CreatePopupMenu();if(sub&&!AppendMenuW(me,MF_POPUP,reinterpret_cast<UINT_PTR>(sub),title)){DestroyMenu(sub);sub=nullptr;}return sub;};
        if(auto env=submenu(L"Окружение"))for(unsigned j=0;j<std::size(Desktop143::PlayView110::envs);j++)
            AppendMenuW(env,MF_STRING|(before.playTheme==j?MF_CHECKED:0),j+1,Desktop143::PlayView110::envs[j]);
        constexpr const wchar_t* typeNames[]={L"Кружки",L"Треугольники",L"Квадраты"};
        for(unsigned t=0;t<3;++t)if(auto m=submenu(typeNames[t])){
            for(unsigned n=0;n<=3;++n)AppendMenuW(m,MF_STRING|(before.playCounts[t]==n?MF_CHECKED:0)|(!n&&!before.playCounts[(t+1)%3]&&!before.playCounts[(t+2)%3]?MF_GRAYED:0),10+t*4+n,std::to_wstring(n).c_str());
            AppendMenuW(m,MF_SEPARATOR,0,nullptr);AppendMenuW(m,MF_STRING,30+t,L"Выбрать цвет…");}
        AppendMenuW(me,MF_SEPARATOR,0,nullptr);AppendMenuW(me,MF_STRING|(before.playSound?MF_CHECKED:0),40,L"Звук всплеска в воде");
        RECT r{};GetWindowRect(u.content,&r);const unsigned pick=TrackPopupMenuEx(me,TPM_RETURNCMD|TPM_NONOTIFY|TPM_RIGHTBUTTON,r.left,r.bottom,owner,nullptr);
        DestroyMenu(me);if(!pick||!IsWindow(owner)||u.h!=owner||u.sel!=Kind::playground||u.conflict||u.draft!=before)return;
        auto next=before;
        if(pick>=1&&pick<=5)next.playTheme=pick-1;
        else if(pick>=10&&pick<22){next.playCounts[(pick-10)/4]=(pick-10)%4;if(next.playCounts==std::array<unsigned,3>{})return;}
        else if(pick>=30&&pick<33){auto t=pick-30,old=next.playColors[t];
            static std::array<COLORREF,16> customColors{};CHOOSECOLORW dlg{};dlg.lStructSize=sizeof(dlg);dlg.hwndOwner=owner;
            dlg.rgbResult=RGB((old>>16)&255,(old>>8)&255,old&255);dlg.lpCustColors=customColors.data();dlg.Flags=CC_RGBINIT|CC_FULLOPEN;
            if(!ChooseColorW(&dlg)||!IsWindow(owner)||u.h!=owner||u.sel!=Kind::playground||u.conflict||u.draft!=before)return;
            next.playColors[t]=(unsigned(GetRValue(dlg.rgbResult))<<16)|(unsigned(GetGValue(dlg.rgbResult))<<8)|GetBValue(dlg.rgbResult);}
        else if(pick==40)next.playSound=!next.playSound;else return;
        if(next!=before){saveUndo18();u.draft=std::move(next);refresh(false,false,L"Параметры «Переката» изменены в черновике.");}return;
    }
    if(id==contentId&&u.sel==Kind::clock&&!u.conflict){
        HMENU menu=CreatePopupMenu();if(!menu)return;
        for(unsigned i=0;i<std::size(Desktop143::clockFaces19);i++)AppendMenuW(menu,MF_STRING|(u.draft.clockFace19==i?MF_CHECKED:0),i+1,Desktop143::clockFaces19[i]);
        RECT anchor{};GetWindowRect(u.content,&anchor);
        unsigned choice=TrackPopupMenuEx(menu,TPM_RETURNCMD|TPM_NONOTIFY|TPM_RIGHTBUTTON,anchor.left,anchor.bottom,u.h,nullptr);
        DestroyMenu(menu);if(choice>=1&&choice<=std::size(Desktop143::clockFaces19)&&choice-1!=u.draft.clockFace19){
            saveUndo18();u.draft.clockFace19=choice-1;refresh(false,false,L"Циферблат изменён в предпросмотре.");}
        return;
    }
    if(id==contentId&&u.sel==Kind::timer&&Deck::has(u.base.mask,u.sel)&&!u.conflict){
        Desktop143::openPersonal17(u.h,Kind::timer);return;
    }
    if(id==contentId&&u.sel==Kind::calendar&&!u.conflict){DateEditor201::open(u.h,0,Desktop143::refresh17);return;}
    if(id==contentId&&u.sel==Kind::pins){editPins19();return;}
    if(id==contentId&&actionable(u.sel)&&Deck::has(u.base.mask,u.sel)&&!u.conflict){Desktop143::configure17(u.h,u.sel);if(u.h)InvalidateRect(u.stage,nullptr,FALSE);return;}
    if(!Model17::custom(u.sel))return;auto& r=u.draft.recipes[recipeIdx(u.sel)];
    if(id==titleId&&(change==EN_SETFOCUS||change==EN_KILLFOCUS)){u.typing=false;return;}
    if(id==titleId&&change==EN_CHANGE){
      wchar_t text[41]{};GetWindowTextW(u.title,text,41);
      if(r.name!=text){if(!u.typing)saveUndo18();u.typing=true;r.name=text;refresh(false);}
      return;
    }
    if(change==CBN_SELCHANGE&&(id==aId||id==bId||id==cId||id==chartId)){
      auto next=r;auto ctrl=id==aId?u.a:id==bId?u.b:id==cId?u.c:u.chart;
      auto row=int(SendMessageW(ctrl,CB_GETCURSEL,0,0));if(row<0)return;
      if(id==chartId){auto n=int(SendMessageW(ctrl,CB_GETITEMDATA,row,0));if(n<0||Model17::numeric(n))next.chart=n;}
      else if(id==cId){
        const int n=row-1;
        if(n<0||n!=next.a&&n!=next.b)next.c=n;
      }else if(row<int(Model17::sources.size())){
        int& chosen=id==aId?next.a:next.b;int& other=id==aId?next.b:next.a;
        if(other==row)other=chosen;else if(next.c==row)next.c=chosen;chosen=row;
      }
      if(next!=r){saveUndo18();r=std::move(next);refresh(false,false);}
      else refresh(false,false,L"Каждый блок должен показывать свой показатель.");
    }
}
static void fit(HWND h,HMONITOR mon,UINT dpi,const RECT* suggested=nullptr){
    MONITORINFO mi{sizeof(mi)};if(!GetMonitorInfoW(mon,&mi))return;if(!dpi)dpi=96;
    RECT s{0,0,MulDiv(928,dpi,96),MulDiv(672,dpi,96)};AdjustWindowRectExForDpi(&s,st,FALSE,ex,dpi);
    auto& a=mi.rcWork;LONG w=std::min(s.right-s.left,a.right-a.left),ht=std::min(s.bottom-s.top,a.bottom-a.top);
    LONG x=suggested?std::clamp(suggested->left,a.left,a.right-w):a.left+(a.right-a.left-w)/2;
    LONG y=suggested?std::clamp(suggested->top,a.top,a.bottom-ht):a.top+(a.bottom-a.top-ht)/2;
    SetWindowPos(h,nullptr,x,y,w,ht,SWP_NOZORDER|SWP_NOACTIVATE);
}
static LRESULT CALLBACK mainProc(HWND h,UINT m,WPARAM w,LPARAM l){
  try{
    if(m==WM_NCCREATE)u.h=h;
    switch(m){
    case DM_GETDEFID:return MAKELONG(u.apply&&IsWindowEnabled(u.apply)?applyId:cancelId,DC_HASDEFID);
    case DM_SETDEFID:return TRUE;
    case WM_NEXTDLGCTL:{
      HWND t=l?(HWND)w:GetNextDlgTabItem(h,GetFocus(),w!=0);if(t&&IsChild(h,t)&&IsWindowEnabled(t)&&IsWindowVisible(t))SetFocus(t);return 0;}
    case WM_GETMINMAXINFO:{
      auto it=(MINMAXINFO*)l;UINT dpi=GetDpiForWindow(h);MONITORINFO mi{sizeof(mi)};
      LONG wmin=MulDiv(668,dpi?dpi:96,96),hmin=MulDiv(510,dpi?dpi:96,96);
      if(GetMonitorInfoW(MonitorFromWindow(h,MONITOR_DEFAULTTOPRIMARY),&mi)){wmin=std::min(wmin,mi.rcWork.right-mi.rcWork.left);hmin=std::min(hmin,mi.rcWork.bottom-mi.rcWork.top);}
      it->ptMinTrackSize={wmin,hmin};return 0;}
    case WM_DPICHANGED:if(l){auto r=(const RECT*)l;fit(h,MonitorFromRect(r,MONITOR_DEFAULTTONEAREST),LOWORD(w),r);layout();}return 0;
    case WM_SIZE:if(w!=SIZE_MINIMIZED)layout();return 0;
    case WM_DRAWITEM:if(l){auto& d=*reinterpret_cast<DRAWITEMSTRUCT*>(l);
        if(d.CtlType==ODT_COMBOBOX){comboDraw181(d);return TRUE;}if(w==listId){listDraw(d);return TRUE;}}break;
    case WM_MEASUREITEM:if(l){auto& d=*reinterpret_cast<MEASUREITEMSTRUCT*>(l);
        if(d.CtlType==ODT_COMBOBOX){d.itemHeight=std::max(14,px(25));return TRUE;}
        if(w==listId){d.itemHeight=std::max(18,px(42));return TRUE;}}break;
    case WM_COMMAND:command(LOWORD(w),HIWORD(w));return 0;
    case WM_TIMER:
      if(w==1&&u.stage&&IsWindowVisible(h)&&!IsIconic(h))InvalidateRect(u.stage,nullptr,FALSE);
      if(w==2){
        const auto now=GetTickCount64();if(!previewMotion18()||IsIconic(h)){u.previewHot=false;u.previewHover={};}
        else u.previewHover.step(u.previewHot,unsigned(std::min<ULONGLONG>(now-u.previewAt,48)));
        u.previewAt=now;if(u.stage)InvalidateRect(u.stage,nullptr,FALSE);
        if(!u.previewHover.moving(u.previewHot))KillTimer(h,2);
      }return 0;
    case WM_CTLCOLORSTATIC:case WM_CTLCOLORBTN:case WM_CTLCOLORLISTBOX:case WM_CTLCOLOREDIT:{
      auto dc=(HDC)w;auto handle=(HWND)l;
      SetTextColor(dc,handle==u.searchStatus207||handle==u.hint||handle==u.summary||handle==u.contentHint||handle==u.intro?muted():fg());SetBkColor(dc,bg());
      return (LRESULT)(u.pane?u.pane:GetSysColorBrush(COLOR_WINDOW));}
    case 0x0320: /* WM_DWMCOLORIZATIONCOLORCHANGED */ case WM_SETTINGCHANGE:case WM_THEMECHANGED:case WM_SYSCOLORCHANGE:
      if(m==WM_SETTINGCHANGE&&w==SPI_SETDESKWALLPAPER&&u.backdrop==2)resetPreviewSource18();
      syncTheme();RedrawWindow(h,nullptr,nullptr,RDW_INVALIDATE|RDW_ALLCHILDREN);return 0;
    case WM_ERASEBKGND:return TRUE;
    case WM_PAINT:{
      PAINTSTRUCT pp{};HDC dc=BeginPaint(h,&pp);RECT client{};GetClientRect(h,&client);FillRect(dc,&client,u.pane?u.pane:GetSysColorBrush(COLOR_WINDOW));
      auto b=CreateSolidBrush(line181());
      if(b){auto rule=[&](int x1,int y1,int x2,int y2){RECT v={u.ox+px(float(x1)),u.oy+px(float(y1)),
             u.ox+px(float(x2)),u.oy+px(float(y2))};if(x1==x2)++v.right;if(y1==y2)++v.bottom;FillRect(dc,&v,b);};
        rule(24,609,904,609);rule(265,91,265,598);rule(278,332,904,332);DeleteObject(b);}
      EndPaint(h,&pp);return 0;}
    case WM_CLOSE:DestroyWindow(h);return 0;
    case WM_NCDESTROY:
      KillTimer(h,1);KillTimer(h,2);if(u.pane)DeleteObject(u.pane);for(auto f:{u.normal,u.bold,u.large})if(f)DeleteObject(f);
      resetPreviewSource18();u=Ui{};sample17=Sample17{};oldList=nullptr;break;
    }
    return DefWindowProcW(h,m,w,l);
  }catch(...){if(u.status)SetWindowTextW(u.status,L"Операцию не удалось завершить.");return 0;}
}
static bool classes(){
    auto inst=GetModuleHandleW(nullptr);WNDCLASSW c{};c.hInstance=inst;c.hCursor=LoadCursorW(nullptr,IDC_ARROW);
    if(!stageAtom){c.lpszClassName=stageCls;c.lpfnWndProc=canvasProc;stageAtom=RegisterClassW(&c);}
    if(!mainAtom){c.lpszClassName=mainCls;c.lpfnWndProc=mainProc;mainAtom=RegisterClassW(&c);}
    return stageAtom&&mainAtom;
}
static void open(){
    if(u.h){if(IsIconic(u.h))ShowWindow(u.h,SW_RESTORE);SetForegroundWindow(u.h);return;}
    if(!classes())return;u.base=u.draft=Model17::board;
    if(!Model17::validBoard(u.draft))return;
    auto first=std::find_if(u.draft.order.begin(),u.draft.order.end(),[](Kind k){return has(k);});
    if(first!=u.draft.order.end())u.sel=*first;
    syncTheme();POINT p{};GetCursorPos(&p);auto mon=MonitorFromPoint(p,MONITOR_DEFAULTTOPRIMARY);MONITORINFO mi{sizeof(mi)};if(!GetMonitorInfoW(mon,&mi))return;
    auto h=CreateWindowExW(ex,mainCls,L"Студия · Min Desktop Widgets",st,mi.rcWork.left+8,mi.rcWork.top+8,100,100,nullptr,nullptr,GetModuleHandleW(nullptr),nullptr);
    if(!h){if(u.pane)DeleteObject(u.pane);u=Ui{};return;}
    syncTheme();if(!fillControls()){DestroyWindow(h);return;}
    SetLastError(0);auto old=SetWindowLongPtrW(u.list,GWLP_WNDPROC,(LONG_PTR)listProc);if(!old){DestroyWindow(h);return;}oldList=(WNDPROC)old;
    fit(h,mon,GetDpiForWindow(h));layout();refresh();SetTimer(h,1,1000,nullptr);
    ShowWindow(h,SW_SHOWNORMAL);SetForegroundWindow(h);SetFocus(u.list);
}
static void openAlign203(){
    if(!Desktop143::galleryEnabled)return;
    open();if(u.h&&u.cancel)SendMessageW(u.h,WM_COMMAND,MAKEWPARAM(alignId203,BN_CLICKED),0);
}
static void reconcile(){
    if(!u.h||u.base==Model17::board)return;
    if(u.draft==u.base){u.draft=u.base=Model17::board;u.align203.pending=false;u.undo.clear();u.conflict=false;}else u.conflict=true;
    refresh();
}
static bool dialog(MSG& msg){
    if(!u.h||!(msg.hwnd==u.h||IsChild(u.h,msg.hwnd)))return false;
    bool listFocus=msg.hwnd==u.list;
    if(msg.message==WM_KEYDOWN&&msg.wParam=='F'&&(GetKeyState(VK_CONTROL)&0x8000)&&!(GetKeyState(VK_MENU)&0x8000)){
      SetFocus(u.search207);SendMessageW(u.search207,EM_SETSEL,0,-1);return true;}
    if(msg.hwnd==u.search207&&msg.message==WM_KEYDOWN){
      if(msg.wParam==VK_RETURN){if(query207((GetKeyState(VK_SHIFT)&0x8000)?-1:1,true).index>=0)refresh(true,false);return true;}
      if(msg.wParam==VK_ESCAPE){if(GetWindowTextLengthW(u.search207))SetWindowTextW(u.search207,L"");else SetFocus(u.list);return true;}
      if(msg.wParam=='Z'&&(GetKeyState(VK_CONTROL)&0x8000))return false;
    }
    if(msg.hwnd==u.stage&&u.fullMap19&&msg.message==WM_KEYDOWN&&msg.wParam>=VK_LEFT&&msg.wParam<=VK_DOWN&&Model17::valid(u.sel)&&has(u.sel)){
      RECT client{};GetClientRect(u.stage,&client);const auto s=scene(client.right,client.bottom);
      const auto real=Desktop143::layout17(s.work19,s.dpi19,u.draft.mask,Desktop143::columns,Desktop143::corner,u.draft);
      const int step=Desktop143::gridPitch19(real);
      for(int i=0;i<real.count;++i)if(real.slots[i].kind==u.sel){const auto& c=real.slots[i];
         const int x=real.box.left-s.work19.left+c.x+(msg.wParam==VK_LEFT?-step:msg.wParam==VK_RIGHT?step:0);
         const int y=real.box.top-s.work19.top+c.y+(msg.wParam==VK_UP?-step:msg.wParam==VK_DOWN?step:0);
         placeOnMap19(s,u.sel,x,y,true);break;}
      return true;}
    if(listFocus&&msg.message==WM_SYSKEYDOWN&&(msg.wParam==VK_UP||msg.wParam==VK_DOWN)&&(GetKeyState(VK_MENU)&0x8000)){
      shift(msg.wParam==VK_UP?-1:1);return true;}
    if(listFocus&&msg.message==WM_KEYDOWN&&msg.wParam==VK_SPACE){if(ix(u.sel)>=0){saveUndo18();u.draft.mask^=Deck::bit(u.sel);refresh();}return true;}
    if(msg.message==WM_KEYDOWN&&msg.wParam=='Z'&&(GetKeyState(VK_CONTROL)&0x8000)&&msg.hwnd!=u.title){undo18();return true;}
    if(msg.message==WM_KEYDOWN&&msg.wParam==VK_ESCAPE){
      for(auto c:{u.width,u.filter,u.finish,u.a,u.b,u.c,u.chart,u.light,u.font,u.textScale,u.hover,u.textInk,u.boardScale,u.preset})if(c&&SendMessageW(c,CB_GETDROPPEDSTATE,0,0))return false;
      if(u.listDrag){if(GetCapture())ReleaseCapture();clearDrag();return true;}DestroyWindow(u.h);return true;
    }
    return IsDialogMessageW(u.h,&msg)!=FALSE;
}
static void stop(){
    if(u.h)DestroyWindow(u.h);
    if(warmup.joinable())warmup.join();
    previewWork18.reset();resetPreviewSource18();
    auto inst=GetModuleHandleW(nullptr);if(mainAtom)UnregisterClassW(mainCls,inst);if(stageAtom)UnregisterClassW(stageCls,inst);
    mainAtom=stageAtom=0;
}
} // namespace Studio17

// Rendering pause only. No titles, process command lines, application content,
// pixels, paths, input events, focus changes or global keyboard/mouse hooks.
namespace GameIdle201 {
struct Sample {
 RECT monitor{},work{},frame{},client{};
 bool valid=false,visible=false,iconic=false,cloaked=false,excluded=false,framed=false;
};
static bool rect(const RECT& r){return r.right>r.left&&r.bottom>r.top;}
static bool covers(const RECT& r,const RECT& m){
 // DWM and client sizes both use physical screen coordinates on the PMv2 worker.
 // Require all four edges: a neighbor, partial cover, or snapped window is not a game.
 return rect(r)&&rect(m)&&r.left<=m.left&&r.top<=m.top&&r.right>=m.right&&r.bottom>=m.bottom;
}
static bool asleep(const Sample& q){
 if(!q.valid||!q.visible||q.iconic||q.cloaked||q.excluded||!rect(q.work)||!covers(q.frame,q.monitor)||!covers(q.client,q.monitor))return false;
 // In a taskbar-replacement/autohide setup work can equal rcMonitor. A regular
 // decorated maximized app is still not an exclusive/borderless presentation.
 return !q.framed;
}
struct Clock {
 ULONGLONG next=0;bool paused=false;bool dirty=true;
 void invalidate(){dirty=true;}
 enum Change{stay,enter,leave};
 Change sample(ULONGLONG n,bool value){
    auto old=paused;paused=value;dirty=false;next=n+(paused?550u:320u);
    return old==paused?stay:paused?enter:leave;
 }
 bool due(ULONGLONG n)const{return dirty||n>=next;}
 DWORD until(ULONGLONG n)const{return dirty||n>=next?1:DWORD(std::min<ULONGLONG>(550,next-n));}
};
static Clock fc;
static bool shellOrOwn(HWND h){
 if(!h||h==GetDesktopWindow()||h==GetShellWindow()||h==Desktop143::ui.h||h==Desktop143::ui.binding.host||
    GetWindowThreadProcessId(h,nullptr)==GetCurrentThreadId())return true;
 wchar_t name[96]{};if(!GetClassNameW(h,name,96))return true;
 for(auto ignore:{L"Progman",L"WorkerW",L"Shell_TrayWnd",L"Shell_SecondaryTrayWnd",L"XamlExplorerHostIslandWindow"})
   if(!wcscmp(ignore,name))return true;
 return false;
}
static bool inspect(){
 HWND fg=GetForegroundWindow();if(!fg)return false;
 HWND h=GetAncestor(fg,GA_ROOT);if(!h||shellOrOwn(h)||!IsWindowVisible(h)||IsIconic(h))return false;
 const auto style=GetWindowLongPtrW(h,GWL_STYLE),ex=GetWindowLongPtrW(h,GWL_EXSTYLE);
 if((style&WS_CHILD)||(ex&(WS_EX_TRANSPARENT|WS_EX_TOOLWINDOW|WS_EX_NOACTIVATE)))return false;
 if(ex&WS_EX_LAYERED){COLORREF key{};BYTE alpha{};DWORD flags{};
   if(!GetLayeredWindowAttributes(h,&key,&alpha,&flags)||(flags&LWA_COLORKEY)||!(flags&LWA_ALPHA)||alpha!=255)return false;}
 // No fallbacks to guessed rectangles on transient DWM or permission failures.
 DWORD cloaked=0;Sample q;RECT local{};
 if(FAILED(DwmGetWindowAttribute(h,DWMWA_CLOAKED,&cloaked,sizeof(cloaked)))||cloaked||
    FAILED(DwmGetWindowAttribute(h,DWMWA_EXTENDED_FRAME_BOUNDS,&q.frame,sizeof(q.frame)))||
    !GetClientRect(h,&local))return false;
 POINT upper{local.left,local.top},lower{local.right,local.bottom};
 if(!ClientToScreen(h,&upper)||!ClientToScreen(h,&lower))return false;
 // Target the same monitor as Desktop143::geometry, not the current foreground
 // monitor. A game on a second monitor must not stop a visible primary board.
 HMONITOR display=MonitorFromPoint({0,0},MONITOR_DEFAULTTOPRIMARY);
 MONITORINFO mi{sizeof(mi)};if(!display||!GetMonitorInfoW(display,&mi))return false;
 q.monitor=mi.rcMonitor;q.work=mi.rcWork;q.client={upper.x,upper.y,lower.x,lower.y};
 q.visible=true;q.valid=(fg==GetForegroundWindow());q.framed=(style&WS_CAPTION)==WS_CAPTION;
 // A borderless widget/overlay with a custom cut-out does not cover the desk.
 RECT region{};if(GetWindowRgnBox(h,&region)==COMPLEXREGION)return false;
 return asleep(q);
}
static void CALLBACK signal(HWINEVENTHOOK,DWORD,HWND,LONG,LONG,DWORD,DWORD){
 // WINEVENT_OUTOFCONTEXT: delivery is marshalled onto the registering thread's
 // message pump. Never access the foreign window or suspend from callback.
 fc.invalidate();
}
struct Listener {
 HWINEVENTHOOK hook=SetWinEventHook(EVENT_SYSTEM_FOREGROUND,EVENT_SYSTEM_FOREGROUND,nullptr,signal,0,0,WINEVENT_OUTOFCONTEXT);
 ~Listener(){if(hook)UnhookWinEvent(hook);}
};
static bool check(ULONGLONG now){
 if(!fc.due(now))return fc.paused;
 const auto c=fc.sample(now,Desktop143::widgetMask&&inspect());
 if(c==Clock::enter){
   // Invalidate a cold bake only when in-flight. The existing job honors the
   // generation between decode/tile/dispatch stages; already submitted work can finish.
   auto& ui=Desktop143::ui;if(ui.batch&&!ui.batch->done.load(std::memory_order_acquire)){
     ++Desktop143::generation;ui.bake=true;ui.bakeDue=0;
   }
   Desktop143::step17(now,false);Desktop143::clearHit17();Desktop143::resetClock172();Desktop143::resetHover163();
   if(Desktop143::diagnostics)Wh_Log(L"MDW 2.0.7 | foreground fullscreen on board monitor; renderer paused");
 }else if(c==Clock::leave){
   auto& ui=Desktop143::ui;ui.nextProbe=0;ui.nextContent=0;ui.need=true;
   Desktop143::resetClock172();Desktop143::resetHover163();
   if(Desktop143::diagnostics)Wh_Log(L"MDW 2.0.7 | fullscreen left; renderer resumed");
 }
 return fc.paused;
}
}

static HANDLE thread144{},stop144{},settingsWake144{};
static std::atomic<HWND> modalWake17{nullptr};
static constexpr UINT endMenus17=WM_APP+0x46a;
static BOOL CALLBACK dismiss17(HWND h,LPARAM){
    // Only dialogs belonging to this mod's private UI thread. Never touch other Explorer or app windows.
    if(GetWindowThreadProcessId(h,nullptr)!=GetCurrentThreadId())return TRUE;
    wchar_t cls[48]{};GetClassNameW(h,cls,48);if(!wcscmp(cls,L"#32770")||!wcscmp(cls,L"#32768"))PostMessageW(h,WM_CLOSE,0,0);
    return TRUE;
}
static SRWLOCK settingsWakeGuard144=SRWLOCK_INIT;
static std::atomic<bool> reload144{false};
static UINT recreated144=0;
static constexpr wchar_t events144[]=L"MinDesktopWidgets.Events";
static LRESULT CALLBACK eventsProc144(HWND h,UINT m,WPARAM w,LPARAM l){
    if(m==WM_DISPLAYCHANGE||m==WM_DPICHANGED||m==WM_DWMCOMPOSITIONCHANGED||m==WM_SETTINGCHANGE||m==WM_POWERBROADCAST)GameIdle201::fc.invalidate();
    if(m==endMenus17){EndMenu();EnumThreadWindows(GetCurrentThreadId(),dismiss17,0);return 0;}
    if(m==WM_HOTKEY && w==Gallery15::hotId && Gallery15::registered && h==Gallery15::keysWindow){
        Studio17::open();return 0;
    }
    // Actual compositor/Explorer resets can retry the preferred native
    // renderer. No speculative timed HWND swapping on a successful frame.
    if(m==WM_DWMCOMPOSITIONCHANGED||(recreated144&&m==recreated144))
        Desktop143::ui.nativeRetry=true;
    if(m==WM_TIMECHANGE)Desktop143::invalidateContent();
    else if((recreated144 && m==recreated144) || m==WM_THEMECHANGED || m==WM_SYSCOLORCHANGE ||
            m==WM_DISPLAYCHANGE || m==WM_DPICHANGED || m==WM_DWMCOMPOSITIONCHANGED ||
            (m==WM_SETTINGCHANGE&&w==SPI_SETDESKWALLPAPER))Desktop143::invalidate();
    else if(m==WM_SETTINGCHANGE || m==WM_POWERBROADCAST){Desktop143::reprobe();Desktop143::invalidateContent();}
    return DefWindowProcW(h,m,w,l);
}
static DWORD WINAPI runWidgets144(void*){
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    const HRESULT ownerCom=CoInitializeEx(nullptr,COINIT_APARTMENTTHREADED);
    GdiplusStartupInput settings;ULONG_PTR gdip=0;
    Desktop143::gdipReady=GdiplusStartup(&gdip,&settings,nullptr)==Ok;
    const auto inst=GetModuleHandleW(nullptr);HWND events=nullptr;ATOM eventClass=0;
    // Private one-shot timer; no timeBeginPeriod or real-time priority changes.
    constexpr DWORD highResolutionTimer172=0x2; // CREATE_WAITABLE_TIMER_HIGH_RESOLUTION
    const HANDLE clockTimer=CreateWaitableTimerExW(nullptr,nullptr,highResolutionTimer172,TIMER_MODIFY_STATE|SYNCHRONIZE);
    try{
        recreated144=RegisterWindowMessageW(L"TaskbarCreated");
        WNDCLASSW cls{};cls.hInstance=inst;cls.lpfnWndProc=eventsProc144;cls.lpszClassName=events144;
        eventClass=RegisterClassW(&cls);
        // Hidden message receiver only; never shown and never owns the cards.
        if(eventClass)events=CreateWindowExW(WS_EX_TOOLWINDOW,events144,L"",WS_OVERLAPPED,
                                             0,0,0,0,nullptr,nullptr,inst,nullptr);
        {
            modalWake17.store(events);Model17::loadPersonal();Desktop143::loadExtras17();Desktop143::reloadExtras17();Desktop143::loadSettings();WidgetSensors::load(Model17::dependencyMask(Model17::board));
            Gallery15::configure(events,Desktop143::galleryEnabled);
            if(!events && Desktop143::diagnostics)Wh_Log(L"MDW 2.0.7 | no broadcast window; polling shell");
            GameIdle201::Listener foreground201;
            while(WaitForSingleObject(stop144,0)!=WAIT_OBJECT_0){
                MSG msg;
                for(int i=0;i<32&&PeekMessageW(&msg,nullptr,0,0,PM_REMOVE);i++){
                    if(!Desktop143::otherDialog17(msg)&&!Studio17::dialog(msg)&&!Gallery15::dialog(msg)){TranslateMessage(&msg);DispatchMessageW(&msg);}
                }
                if(reload144.exchange(false)){
                    Desktop143::reloadExtras17();const bool old=Desktop143::forceCompat;
                    Desktop143::loadSettings();WidgetSensors::load(Model17::dependencyMask(Model17::board));
                    Gallery15::configure(events,Desktop143::galleryEnabled);if(Desktop143::galleryEnabled)Studio17::reconcile();else Studio17::stop();
                    if(old!=Desktop143::forceCompat)Desktop143::release();
                    Desktop143::invalidate();
                }
                const ULONGLONG now=GetTickCount64();
                const bool gameCovered202=GameIdle201::check(now);
                Desktop143::RemindUI202::poll(now,gameCovered202,Desktop143::ui.published);
                if(gameCovered202){
                  if(clockTimer&&Desktop143::ui.clockTimerArmed)CancelWaitableTimer(clockTimer);
                  Desktop143::ui.clockTimerArmed=false;
                  // No tick, no presents, no geometry, no animation and no visual producer polling. Local reminder conditions may still be sampled.
                  // The worker still pumps its own messages and responds to settings or stop.
                  HANDLE idleWake[]{stop144,settingsWake144};
                  MsgWaitForMultipleObjectsEx(2,idleWake,GameIdle201::fc.until(now),QS_ALLINPUT,MWMO_INPUTAVAILABLE);
                  continue;
                }
                const bool wasReady=Desktop143::ui.published && Desktop143::widgetMask;
                Desktop143::step17(now,wasReady);auto ws=WidgetSensors::revision, ex=Extra::revision;
                WidgetSensors::poll(now,wasReady);Extra::poll(now,wasReady);
                if(ws!=WidgetSensors::revision||ex!=Extra::revision)Desktop143::ui.nextContent=0;
                const bool ready=Desktop143::tick(now);
                if(ready&&!wasReady){WidgetSensors::poll(now,true);Extra::poll(now,true);}
                HANDLE wake[]{stop144,settingsWake144,clockTimer};
                DWORD count=2,delay=std::min(Desktop143::delay17(ready),Desktop143::workerDelay(GetTickCount64(),ready));
                if(Desktop143::widgetMask)delay=std::min(delay,GameIdle201::fc.until(GetTickCount64()));
                const auto deadline=Desktop143::ui.nextClock;
                if(deadline!=Desktop143::ClockSteady172::time_point{}){
                    const auto remain=deadline-Desktop143::ClockSteady172::now();
                    using Units100ns=std::chrono::duration<LONGLONG,std::ratio<1,10000000>>;
                    LARGE_INTEGER due{};
                    due.QuadPart=-std::max<LONGLONG>(1,std::chrono::ceil<Units100ns>(remain).count());
                    if(clockTimer&&SetWaitableTimer(clockTimer,&due,0,nullptr,nullptr,FALSE))count=3;
                    else delay=std::min(delay,DWORD(std::max<LONGLONG>(1,std::chrono::ceil<std::chrono::milliseconds>(remain).count())));
                }else if(clockTimer)CancelWaitableTimer(clockTimer);
                Desktop143::ui.clockTimerArmed=count==3;
                MsgWaitForMultipleObjectsEx(count,wake,delay,QS_ALLINPUT,MWMO_INPUTAVAILABLE);
            }
        }
    }catch(...){if(Desktop143::diagnostics)Wh_Log(L"MDW 2.0.7 | worker stopped after an unexpected error");}
    if(clockTimer)CloseHandle(clockTimer);
    Studio17::stop();Desktop143::stop17();Gallery15::stop();Desktop143::stop();WidgetSensors::stop();Extra::stop();
    modalWake17.store(nullptr);if(events)DestroyWindow(events);
    CardAppearance18::type205={};
    if(eventClass)UnregisterClassW(events144,inst);
    if(Desktop143::gdipReady)GdiplusShutdown(gdip);Desktop143::gdipReady=false;
    if(SUCCEEDED(ownerCom))CoUninitialize();
    return 0;
}
BOOL Wh_ModInit(){
    WidgetSensors::stopping.store(false,std::memory_order_relaxed);
    stop144=CreateEventW(nullptr,TRUE,FALSE,nullptr);
    if(!stop144)return FALSE;
    settingsWake144=CreateEventW(nullptr,FALSE,FALSE,nullptr);
    if(!settingsWake144){CloseHandle(stop144);stop144=nullptr;return FALSE;}
    thread144=CreateThread(nullptr,0,runWidgets144,nullptr,0,nullptr);
    if(!thread144){CloseHandle(settingsWake144);settingsWake144=nullptr;CloseHandle(stop144);stop144=nullptr;return FALSE;}
    return TRUE;
}
void Wh_ModSettingsChanged(){
    reload144.store(true,std::memory_order_release);
    AcquireSRWLockShared(&settingsWakeGuard144);
    if(settingsWake144)SetEvent(settingsWake144);
    ReleaseSRWLockShared(&settingsWakeGuard144);
}
void Wh_ModUninit(){
    WidgetSensors::stopping.store(true,std::memory_order_relaxed);
    if(thread144){
        SetEvent(stop144);auto wake=modalWake17.load();if(wake&&GetWindowThreadProcessId(wake,nullptr)==GetThreadId(thread144))PostMessageW(wake,endMenus17,0,0);
        // Same-process cross-thread desktop parenting can synchronously message
        // the shell. Let sent (not posted/input) messages finish if unloading on
        // its UI thread, and never unload the DLL while our worker is alive.
        while(MsgWaitForMultipleObjectsEx(1,&thread144,INFINITE,QS_SENDMESSAGE,MWMO_INPUTAVAILABLE)==WAIT_OBJECT_0+1){
            MSG sent{};PeekMessageW(&sent,nullptr,0,0,PM_NOREMOVE|PM_QS_SENDMESSAGE);
        }
        WaitForSingleObject(thread144,INFINITE);CloseHandle(thread144);thread144=nullptr;
    }
    AcquireSRWLockExclusive(&settingsWakeGuard144);
    if(settingsWake144){CloseHandle(settingsWake144);settingsWake144=nullptr;}
    ReleaseSRWLockExclusive(&settingsWakeGuard144);
    if(stop144){CloseHandle(stop144);stop144=nullptr;}
}
