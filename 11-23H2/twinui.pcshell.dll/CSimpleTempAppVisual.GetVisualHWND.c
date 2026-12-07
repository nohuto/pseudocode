/*
 * XREFs of ?GetVisualHWND@CSimpleTempAppVisual@@UEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CSimpleTempAppVisual::GetVisualHWND(CSimpleTempAppVisual *this)
{
  return (HWND)*((_QWORD *)this + 5);
}
