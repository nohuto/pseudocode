/*
 * XREFs of RtlpHpLargeLockAcquireShared
 * Callers:
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeAllocSize
 * Callees:
 *     RtlpHpAcquireLockShared
 */

KIRQL __fastcall RtlpHpLargeLockAcquireShared(_DWORD *a1, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    return -1;
  }
  else
  {
    return RtlpHpAcquireLockShared(a1 + 16, *a1 & 1);
  }
}
