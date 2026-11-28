/*
 * XREFs of BaseDumpAppcompatCache @ 0x18012BBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

char BaseDumpAppcompatCache()
{
  char result; // al

  result = sub_1800B2AA8();
  if ( result )
    return BaseDumpAppcompatCacheWorker();
  return result;
}
