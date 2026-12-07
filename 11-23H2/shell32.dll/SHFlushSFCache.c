/*
 * XREFs of SHFlushSFCache
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SHFlushSFCache()
{
  SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
}
