/*
 * XREFs of ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BBDBC
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x1801B7EB0 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x1801B9090 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1801BE066 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F5C7C (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F5E18 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803F7C7C (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803F7CF0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1803F7F90 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803F88B0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803F8BF0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803F9350 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x1803F98E0 (-OnShown@COperationStatusTile@@UEAAJXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803FB95C (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FC4FC (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FC6E8 (-_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAni.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1803FD31C (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18040267C (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1804028CC (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180402A50 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_ProcessAnimationChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180402BF8 (-_ProcessAnimationChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1804053C4 (-_ShowDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180405A60 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_RefreshCore(HWND *a1, int a2)
{
  if ( !a2 )
    SendMessageW(a1[3], 0x410u, 0LL, 0LL);
  RedrawWindow(a1[182], 0LL, 0LL, 0x405u);
  return COperationStatusTileRateChart::_ShowIfNeeded((COperationStatusTileRateChart *)a1);
}
