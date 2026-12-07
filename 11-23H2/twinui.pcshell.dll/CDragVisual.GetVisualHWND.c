/*
 * XREFs of ?GetVisualHWND@CDragVisual@@UEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDragVisual::GetVisualHWND(CDragVisual *this)
{
  return (HWND)*((_QWORD *)this + 15);
}
