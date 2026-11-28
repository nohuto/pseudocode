/*
 * XREFs of ??_GThemeAction_CapAtSix@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017DF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x18017DEE0 (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::ThemeAction_CapAtSix::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::ThemeAction::~ThemeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
