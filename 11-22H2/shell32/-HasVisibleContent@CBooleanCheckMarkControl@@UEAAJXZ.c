/*
 * XREFs of ?HasVisibleContent@CBooleanCheckMarkControl@@UEAAJXZ @ 0x1803E4220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CBooleanCheckMarkControl::HasVisibleContent(CBooleanCheckMarkControl *this)
{
  return *((_DWORD *)this + 3) == 0;
}
