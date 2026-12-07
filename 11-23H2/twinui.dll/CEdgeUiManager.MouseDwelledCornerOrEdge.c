/*
 * XREFs of ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 */

__int64 __fastcall CEdgeUiManager::MouseDwelledCornerOrEdge(
        CEdgeUiManager *this,
        struct IUnknown *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  char *v3; // rbx
  int v5; // eax

  *a3 = 0LL;
  v3 = (char *)this - 160;
  v5 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2);
  return CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v3, v5, (int *)a3);
}
