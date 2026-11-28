/*
 * XREFs of ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180065360
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180046B98 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180087CA0 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall ImmersiveMonitorInfo::ImmersiveMonitorInfo(
        __int64 a1,
        char *a2,
        int a3,
        char a4,
        _OWORD *a5,
        int a6,
        char a7,
        int a8)
{
  __int128 v8; // xmm1
  __int64 v9; // r11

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
  v8 = *a5;
  *(_DWORD *)(a1 + 80) = a6;
  *(_OWORD *)(a1 + 64) = v8;
  *(_DWORD *)(a1 + 84) = a8;
  StringCchCopyW((char *)(a1 + 88), 256LL, a2);
  return v9;
}
