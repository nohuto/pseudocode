/*
 * XREFs of ?HasFocusIO@CListViewHost@@UEAAJXZ @ 0x1804ABBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::HasFocusIO(CListViewHost *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 92), Focus);
}
