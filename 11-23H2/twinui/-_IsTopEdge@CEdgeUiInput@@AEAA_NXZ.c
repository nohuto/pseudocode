/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x18021BA1C
 * Callers:
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180106444 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021BCE4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 34);
  return v1 == 2 || v1 == 8;
}
