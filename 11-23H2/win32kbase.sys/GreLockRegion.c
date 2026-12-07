/*
 * XREFs of GreLockRegion
 * Callers:
 *     <none>
 * Callees:
 *     HmgLockEx
 */

_BOOL8 __fastcall GreLockRegion(struct HOBJ__ *a1)
{
  return HmgLockEx(a1, 4, 0) != 0LL;
}
