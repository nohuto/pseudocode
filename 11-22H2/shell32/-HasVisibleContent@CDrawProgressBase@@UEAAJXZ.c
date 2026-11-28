/*
 * XREFs of ?HasVisibleContent@CDrawProgressBase@@UEAAJXZ @ 0x1801B5FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDrawProgressBase::HasVisibleContent(CDrawProgressBase *this)
{
  return *((_DWORD *)this + 2) != 0;
}
