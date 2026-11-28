/*
 * XREFs of NtOfsCloseAttributeSafe @ 0x1C00E4864
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D910 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttributeSafe(int a1, __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 )
    return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
  return result;
}
