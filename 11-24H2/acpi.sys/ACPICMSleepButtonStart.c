/*
 * XREFs of ACPICMSleepButtonStart
 * Callers:
 *     <none>
 * Callees:
 *     ACPICMButtonStart
 */

__int64 __fastcall ACPICMSleepButtonStart(ULONG_PTR a1, __int64 a2)
{
  return ACPICMButtonStart(a1, a2, -2147483646);
}
