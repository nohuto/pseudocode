/*
 * XREFs of ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1800E5360
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800715A0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::ModeChanged(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 108) )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 104, 3u);
  return 0LL;
}
