/*
 * XREFs of CmpIsRegistryLockContended
 * Callers:
 *     CmpEnumerateLayeredKey
 * Callees:
 *     ExGetExclusiveWaiterCount
 *     ExGetSharedWaiterCount
 */

char CmpIsRegistryLockContended()
{
  char v0; // bl

  v0 = 0;
  if ( ExGetSharedWaiterCount(&CmpRegistryLock) || ExGetExclusiveWaiterCount(&CmpRegistryLock) )
  {
    return 1;
  }
  return v0;
}
