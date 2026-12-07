/*
 * XREFs of RaidUnitUpdateDynamicRegistrySettings
 * Callers:
 *     <none>
 * Callees:
 *     RaUnitAcquireRemoveLock
 *     RaUnitReleaseRemoveLock
 */

LONG __fastcall RaidUnitUpdateDynamicRegistrySettings(__int64 a1)
{
  LONG result; // eax

  result = RaUnitAcquireRemoveLock(a1, 0LL, 0LL);
  if ( result >= 0 )
  {
    return RaUnitReleaseRemoveLock(a1);
  }
  return result;
}
