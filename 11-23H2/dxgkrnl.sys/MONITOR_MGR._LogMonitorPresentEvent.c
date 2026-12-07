/*
 * XREFs of ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 * Callers:
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 *     MonitorCreatePhysicalMonitor
 *     MonitorCreateSimulatedMonitor
 *     MonitorDestroySimulatedMonitor
 *     MonitorNotifyDeviceNodeReady
 *     MonitorRemovePhysicalMonitor
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_LogMonitorPresentEvent(__int64 a1, int a2, unsigned int a3, int a4, _OWORD *a5)
{
  unsigned int v9; // r8d
  __int64 v10; // rdi
  struct _LUID *v11; // rdx
  __int128 v12; // xmm1
  unsigned __int64 v14; // [rsp+20h] [rbp-71h] BYREF
  _OWORD v15[6]; // [rsp+30h] [rbp-61h] BYREF

  if ( a2 > 1073741826 )
  {
    WdLogSingleEntry0(1LL);
  }
  v9 = *(_DWORD *)(a1 + 176);
  v10 = 3LL * (v9 % 0x14);
  *(_DWORD *)(a1 + 24LL * (v9 % 0x14) + 192) = v9;
  *(_DWORD *)(a1 + 8 * v10 + 184) = a2;
  *(_DWORD *)(a1 + 8 * v10 + 188) = a3;
  *(_DWORD *)(a1 + 8 * v10 + 196) = a4;
  *(_QWORD *)(a1 + 8 * v10 + 200) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  ++*(_DWORD *)(a1 + 176);
  memset(v15, 0, sizeof(v15));
  v15[0] = 0x6000000008uLL;
  DWORD2(v15[2]) = 0;
  *(_QWORD *)&v15[2] = 0LL;
  *((_QWORD *)&v15[1] + 1) = 0LL;
  *(_QWORD *)&v15[3] = __PAIR64__(a3, a2);
  DWORD2(v15[3]) = a4;
  if ( a5 )
  {
    v12 = a5[1];
    v15[4] = *a5;
    v15[5] = v12;
  }
  v14 = 0LL;
  DXGADAPTER::IsAdapterSessionized(*(DXGADAPTER **)(*(_QWORD *)(a1 + 24) + 16LL), v11, 0LL, &v14);
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v15, v14);
}
