/*
 * XREFs of ??_GThemeAction_CapAtSix@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180134C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x180134BB8 (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeAction_CapAtSix *__fastcall SystemSettings::Personalization::ThemeAction_CapAtSix::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeAction_CapAtSix *this,
        char a2)
{
  SystemSettings::Personalization::ThemeAction::~ThemeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
