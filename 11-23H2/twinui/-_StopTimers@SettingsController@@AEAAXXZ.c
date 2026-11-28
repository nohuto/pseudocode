/*
 * XREFs of ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1803693F4
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x180367C74 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1803686BC (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x180368E44 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800FFDC8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SettingsController::_StopTimers(SettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  DirectUI::SimpleTimer *v4; // rcx

  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 26);
  if ( v2 )
    DirectUI::SimpleTimer::Stop(v2);
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 27);
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  v4 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 28);
  if ( v4 )
    DirectUI::SimpleTimer::Stop(v4);
}
