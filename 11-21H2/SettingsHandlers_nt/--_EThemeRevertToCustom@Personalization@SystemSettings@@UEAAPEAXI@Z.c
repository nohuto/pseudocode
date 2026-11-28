/*
 * XREFs of ??_EThemeRevertToCustom@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180130760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x180130514 (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeRevertToCustom *__fastcall SystemSettings::Personalization::ThemeRevertToCustom::`vector deleting destructor'(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        char a2)
{
  SystemSettings::Personalization::ThemeRevertToCustom::~ThemeRevertToCustom(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
