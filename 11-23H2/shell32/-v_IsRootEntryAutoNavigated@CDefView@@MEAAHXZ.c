/*
 * XREFs of ?v_IsRootEntryAutoNavigated@CDefView@@MEAAHXZ @ 0x180385AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDefView::v_IsRootEntryAutoNavigated(CDefView *this)
{
  return *((_QWORD *)this + 52) != 0LL;
}
