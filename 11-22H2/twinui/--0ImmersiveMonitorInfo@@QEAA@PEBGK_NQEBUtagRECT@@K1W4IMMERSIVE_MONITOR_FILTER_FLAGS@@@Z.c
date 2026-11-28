/*
 * XREFs of ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180058AB4
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x1800574E4 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180058420 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall ImmersiveMonitorInfo::ImmersiveMonitorInfo(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        _OWORD *a5,
        int a6,
        char a7,
        int a8)
{
  __int128 v9; // xmm1

  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 33) = a7;
  *(_BYTE *)(a1 + 32) = 1;
  *(_DWORD *)(a1 + 36) = 3;
  *(_DWORD *)(a1 + 40) = 39;
  *(_BYTE *)(a1 + 44) = a4;
  *(_OWORD *)(a1 + 48) = *a5;
  v9 = *a5;
  *(_DWORD *)(a1 + 80) = a6;
  *(_OWORD *)(a1 + 64) = v9;
  *(_DWORD *)(a1 + 84) = a8;
  StringCchCopyW((unsigned __int16 *)(a1 + 88), 0x100uLL, a2);
  return a1;
}
