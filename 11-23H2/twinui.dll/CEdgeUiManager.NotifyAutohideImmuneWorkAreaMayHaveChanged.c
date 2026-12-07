/*
 * XREFs of ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CEdgeUiManager::NotifyAutohideImmuneWorkAreaMayHaveChanged(CEdgeUiManager *this, struct tagRECT *a2)
{
  *(struct tagRECT *)((char *)this + 148) = *a2;
  CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 144, 4u);
  return 0LL;
}
