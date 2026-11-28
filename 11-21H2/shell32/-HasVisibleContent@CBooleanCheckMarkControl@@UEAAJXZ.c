/*
 * XREFs of ?HasVisibleContent@CBooleanCheckMarkControl@@UEAAJXZ @ 0x18035D300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CBooleanCheckMarkControl::HasVisibleContent(CBooleanCheckMarkControl *this)
{
  return *((_DWORD *)this + 3) == 0;
}
