/*
 * XREFs of MiEmptyWorkingSet
 * Callers:
 *     MmProcessWorkingSetControl
 * Callees:
 *     MiEmptyWorkingSetInitiate
 */

__int64 __fastcall MiEmptyWorkingSet(__int64 a1, char a2)
{
  return MiEmptyWorkingSetInitiate(a1, a2, 0LL, -1LL);
}
