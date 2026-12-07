/*
 * XREFs of GreUnlockRegion
 * Callers:
 *     <none>
 * Callees:
 *     HmgUnlock
 */

__int64 __fastcall GreUnlockRegion(struct HOBJ__ *a1)
{
  return HmgUnlock(a1);
}
