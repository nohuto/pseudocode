/*
 * XREFs of ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180014060 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18007B2C0 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rcx

  if ( (a3 & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 424);
    if ( v6 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) )
      CEdgeUiManager::_HideHint((CEdgeUiManager *)(a1 - 96));
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 180);
    *(_DWORD *)(a1 + 176) = 0;
    *(_DWORD *)(a1 + 172) = 0;
    *(_DWORD *)(a1 + 168) = 0;
    *(_DWORD *)(a1 + 164) = 0;
    CEdgeUiManager::_UnregisterAllDevicesForEdgeInput((CEdgeUiManager *)(a1 - 96));
  }
  return 0LL;
}
