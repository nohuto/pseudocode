/*
 * XREFs of RtlpHpVsContextAllocate
 * Callers:
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpSegReAlloc
 * Callees:
 *     RtlpHpVsContextAllocateInternal
 *     RtlReleaseSRWLockExclusive
 */

_OWORD *__fastcall RtlpHpVsContextAllocate(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  char v4; // bl
  _OWORD *v5; // rdi
  int v7; // [rsp+30h] [rbp-28h] BYREF
  PRTL_SRWLOCK SRWLock[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h]

  v7 = 0;
  v4 = a4;
  *(_OWORD *)SRWLock = 0LL;
  v9 = 0LL;
  v5 = RtlpHpVsContextAllocateInternal(a1, a2, a3, a4, (__int64)SRWLock, &v7);
  if ( v7 && (v4 & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(SRWLock[1]);
  }
  return v5;
}
