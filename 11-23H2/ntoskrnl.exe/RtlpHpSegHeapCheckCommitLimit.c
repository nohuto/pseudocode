/*
 * XREFs of RtlpHpSegHeapCheckCommitLimit
 * Callers:
 *     RtlpHpLargeAlloc
 * Callees:
 *     RtlpHpHeapCheckCommitLimit
 */

__int64 __fastcall RtlpHpSegHeapCheckCommitLimit(__int64 a1, unsigned __int64 *a2)
{
  return RtlpHpHeapCheckCommitLimit(a1, (a2[12] + a2[17]) << 12, (__int64)a2, a2 + 4);
}
