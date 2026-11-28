/*
 * XREFs of ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180014060
 * Callers:
 *     ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ @ 0x180014040 (-TaskbarRaised@CEdgeUiManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015D80 (-DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x180217370 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x180219560 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiManager::_HideHint(CEdgeUiManager *this)
{
  char *v1; // rbx
  __int64 v2; // rcx

  v1 = (char *)this + 520;
  v2 = *((_QWORD *)this + 65);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v1);
  }
}
