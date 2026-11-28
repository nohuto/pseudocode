/*
 * XREFs of ??_ETouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013E3DC
 * Callers:
 *     ??_ETouchKeyboard_ThemeList@Personalization@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18013E2C0 (--_ETouchKeyboard_ThemeList@Personalization@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E134 (--1TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_ThemeList *__fastcall SystemSettings::Personalization::TouchKeyboard_ThemeList::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_ThemeList *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_ThemeList::~TouchKeyboard_ThemeList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
