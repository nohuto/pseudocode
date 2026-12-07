/*
 * XREFs of ?GetHWNDForUIObject@CSFToolbar@@MEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CSFToolbar::GetHWNDForUIObject(CSFToolbar *this)
{
  return (HWND)*((_QWORD *)this + 30);
}
