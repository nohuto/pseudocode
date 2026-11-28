/*
 * XREFs of ?IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x180206250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x1802062E0 (-IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z.c)
 */

bool __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::IsChecked(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this)
{
  int IsDiscoverySet; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  IsDiscoverySet = SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::IsDiscoverySet(this, &v4);
  if ( IsDiscoverySet < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)IsDiscoverySet);
  return v4;
}
