/*
 * XREFs of ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1802DC51C
 * Callers:
 *     ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x1802DB510 (-GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1802DB600 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x1802DBFA0 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18005B710 (DPA_EnumCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_FindImmersiveMonitor(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a5 = 0LL;
  v7 = 0LL;
  v8 = a2;
  v9 = a3;
  DPA_EnumCallback(*(HDPA *)(a1 + 232), (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, &v7);
  if ( v7 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v7 + 16))(*(_QWORD *)(v7 + 16), a4, a5);
  else
    return 2147943568LL;
}
