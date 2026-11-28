/*
 * XREFs of ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x18021B630
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FEB0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::ForwardMessage(CEdgeUiInput *this, UINT a2, WPARAM a3, unsigned __int64 a4)
{
  return CEdgeUiInput::_WndProc((CEdgeUiInput *)((char *)this - 32), a2, a3, a4, 1);
}
