/*
 * XREFs of ?HasFocusIO@ComponentUIHostedAppFrame@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::HasFocusIO(ComponentUIHostedAppFrame *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 7), (__int64)Focus);
}
