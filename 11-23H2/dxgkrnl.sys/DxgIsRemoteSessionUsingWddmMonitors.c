/*
 * XREFs of ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 * Callers:
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     DxgkGetDisplayModeList
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgIsRemoteSessionUsingWddmMonitors(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  __int64 v3; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)Current + 11);
  if ( !v3 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(v3 + 224))(0LL, 0LL, &v5);
  return v5;
}
