/*
 * XREFs of ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     WPP_SF_s
 *     WppCleanupUm
 */

void __fastcall CServiceModule::ServiceStopCallback(void *a1)
{
  HANDLE v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  v1 = WaitHandle;
  CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
  CServiceModule::Stop((CServiceModule *)&_Module);
  CServiceModule::Destroy((CServiceModule *)&_Module, v2, v3, v4);
  WppCleanupUm();
  if ( !UnregisterWaitEx(v1, 0LL)
    && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x90u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::ServiceStopCallback");
  }
}
