/*
 * XREFs of ??_EThemeRevertToCustom@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801D6BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D69D0 (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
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
