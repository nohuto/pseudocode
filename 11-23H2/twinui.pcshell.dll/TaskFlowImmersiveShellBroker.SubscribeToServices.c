/*
 * XREFs of ?SubscribeToServices@TaskFlowImmersiveShellBroker@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReinitializeObjects@TaskFlowImmersiveShellBroker@@AEAAJXZ
 */

__int64 __fastcall TaskFlowImmersiveShellBroker::SubscribeToServices(LARGE_INTEGER *this, struct IServiceProvider *a2)
{
  bool v3; // di
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\TaskFlowDataEngine", 0, 0x20019u, &hKey) == 0;
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v3 )
  {
    v4 = TaskFlowImmersiveShellBroker::ReinitializeObjects(this - 10);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        277LL,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        (const char *)(unsigned int)v4);
    }
    this[15].LowPart = 1;
  }
  return 0LL;
}
