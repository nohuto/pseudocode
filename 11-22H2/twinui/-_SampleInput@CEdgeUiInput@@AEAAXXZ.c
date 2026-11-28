/*
 * XREFs of ?_SampleInput@CEdgeUiInput@@AEAAXXZ @ 0x180106DCC
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FEB0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18010683C (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

void __fastcall CEdgeUiInput::_SampleInput(CEdgeUiInput *this)
{
  char v2; // bl
  tagPOINT Point; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( (GetAsyncKeyState(1) & 1) == 0 && (GetAsyncKeyState(2) & 1) == 0 )
    v2 = (GetAsyncKeyState(4) & 1) != 0;
  if ( GetPhysicalCursorPos(&Point) )
    CEdgeUiInput::_HandleObservedMouseInput(this, v2, Point, 0LL);
}
