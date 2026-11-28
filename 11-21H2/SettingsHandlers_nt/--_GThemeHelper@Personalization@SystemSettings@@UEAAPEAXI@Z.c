/*
 * XREFs of ??_GThemeHelper@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014EDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18014E9D0 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeHelper *__fastcall SystemSettings::Personalization::ThemeHelper::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeHelper *this,
        char a2)
{
  SystemSettings::Personalization::ThemeHelper::~ThemeHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
