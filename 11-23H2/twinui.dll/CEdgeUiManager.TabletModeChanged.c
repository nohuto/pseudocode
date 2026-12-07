/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::TabletModeChanged(__int64 a1)
{
  __int64 v1; // rbx

  if ( *(_DWORD *)(a1 + 56) )
  {
    v1 = a1 - 176;
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)(a1 - 176));
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 3u);
  }
  return 0LL;
}
