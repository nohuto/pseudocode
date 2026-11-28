/*
 * XREFs of ??_ETouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013E420
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E1EC (--1TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_ThemeListItem *__fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_ThemeListItem *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_ThemeListItem::~TouchKeyboard_ThemeListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
