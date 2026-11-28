/*
 * XREFs of ?GetHWND@HWNDFloat@@UEAAPEAUHWND__@@XZ @ 0x1800F5C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall HWNDFloat::GetHWND(HWNDFloat *this)
{
  return (HWND)*((_QWORD *)this + 26);
}
