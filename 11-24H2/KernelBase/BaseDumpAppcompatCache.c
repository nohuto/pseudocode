/*
 * XREFs of BaseDumpAppcompatCache @ 0x18012C5C0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180127658 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

char BaseDumpAppcompatCache()
{
  char result; // al

  result = IsBaseDumpAppcompatCacheWorkerPresent();
  if ( result )
    return BaseDumpAppcompatCacheWorker();
  return result;
}
