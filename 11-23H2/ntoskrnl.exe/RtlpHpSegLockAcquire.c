/*
 * XREFs of RtlpHpSegLockAcquire
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

KIRQL __fastcall RtlpHpSegLockAcquire(__int64 a1, char a2)
{
  KIRQL result; // al

  result = -1;
  if ( (a2 & 1) == 0 )
  {
    return RtlpHpAcquireLockExclusive((LONG *)(a1 + 64), *(_DWORD *)(a1 + 40) & 1);
  }
  return result;
}
