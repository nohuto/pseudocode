/*
 * XREFs of ?OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x180250890
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002E43C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1802511C0 (-ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonDeinit(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xA1u,
    "OnSingletonDeinit");
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles(this);
  if ( Handles < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      162LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
}
