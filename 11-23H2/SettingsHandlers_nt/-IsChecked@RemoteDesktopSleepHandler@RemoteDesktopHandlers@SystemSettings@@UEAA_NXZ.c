/*
 * XREFs of ?IsChecked@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x1802062A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSleepSet@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x1802067F0 (-IsSleepSet@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z.c)
 */

bool __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::IsChecked(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this)
{
  int IsSleepSet; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v4; // [rsp+38h] [rbp+10h] BYREF

  IsSleepSet = SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::IsSleepSet(this, &v4);
  if ( IsSleepSet < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x105,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)IsSleepSet);
  return !v4;
}
