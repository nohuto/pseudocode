/*
 * XREFs of ?TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z @ 0x18021B5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021BCE4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18021C1FC (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 */

__int64 __fastcall CEdgeUiInput::TouchEdgeGripperPressed(CEdgeUiInput *this, __int64 a2, struct tagPOINT a3)
{
  CEdgeUiInput *v4; // rdi

  v4 = (CEdgeUiInput *)((char *)this - 80);
  CEdgeUiInput::_OnMouseDown((CEdgeUiInput *)((char *)this - 80), a3, 1);
  CEdgeUiInput::_OnMouseUp(v4, a3);
  return 0LL;
}
