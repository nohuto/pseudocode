/*
 * XREFs of ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800A9070
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A90C0 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A9640 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 */

__int64 __fastcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  CDefView *v2; // rdi

  v2 = (CDefView *)((char *)this - 328);
  CDefView::_OnContentsChanged((char *)this - 328, a2 != 0 ? 3 : 1);
  *((_DWORD *)this + 219) = 0;
  CDefView::_SelectDelaySelectedItems(v2, 1);
  return 0LL;
}
