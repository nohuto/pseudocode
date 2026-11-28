/*
 * XREFs of ?GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ @ 0x180095310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CEdgeUiInput::GetListenerHwnd(CEdgeUiInput *this)
{
  return (HWND)*((_QWORD *)this + 15);
}
