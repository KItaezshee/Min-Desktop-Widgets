# Min Desktop Widgets 2.0.7

Виджеты для рабочего стола Windows 11 и редактор раскладки для Windhawk. Док не требуется. **Ctrl+Alt+W** открывает Студию. В ней можно выбрать карточки, настроить их оформление и расположить на рабочем столе. Изменения макета применяются по кнопке «Применить».

**В этой версии:** при наведении карточка увеличивается из уже отрисованного кадра; её содержимое не строится второй раз с другими значениями времени. В каталоге Студии работает поиск по названию и категории: **Ctrl+F**, **Enter / Shift+Enter** или кнопка «Далее». **Esc** очищает запрос.

## Ручная установка

1. Сохраните свою копию предыдущего исходника. Если мод уже установлен, откройте его редактор в Windhawk; иначе создайте новый локальный мод.
2. Замените текст исходником [min-desktop-widgets.wh.cpp](min-desktop-widgets.wh.cpp), сохраните и скомпилируйте. Не запускайте одновременно две копии виджетов.
3. Включите мод и откройте Студию. Для погоды укажите свой город в настройках. В публичной версии поле пустое: пока город не задан, прогноз не запрашивается.

**Проверка:** исходник собран для Windows x64 в облаке. Проверены обработка наведения и навигация поиска на стенде. Плавность в живом Explorer зависит от системы и требует проверки на реальном рабочем столе.

## English

Desktop widgets and layout studio for Windows 11, distributed as a standalone Windhawk mod. No dock is required. Copy the linked C++ source into a local Windhawk mod, compile, enable it, and press **Ctrl+Alt+W** to open the studio. Back up your previous source first. A search in the catalog does not apply or reorder your layout. Weather is opt-in via a city entered in the mod settings. See [component notices](NOTICE.md).
