/*
 * XREFs of ??_GThemeHelper@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F7914 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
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
