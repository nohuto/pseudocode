/*
 * XREFs of ??_ETouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA@XZ @ 0x180137C78 (--1TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *__fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::~TouchKeyboard_CustomTheme_PreviewAndPivotItems(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
