/*
 * XREFs of ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::ModeChanged(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 108) )
  {
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 104, 3u);
  }
  return 0LL;
}
