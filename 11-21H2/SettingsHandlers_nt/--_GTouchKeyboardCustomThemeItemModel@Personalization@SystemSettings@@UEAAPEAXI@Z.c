/*
 * XREFs of ??_GTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015DBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
