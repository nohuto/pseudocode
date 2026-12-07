/*
 * XREFs of RtlpHpVaMgrCtxAlloc
 * Callers:
 *     RtlpHpAllocVA
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorFind
 *     RtlReleaseSRWLockShared
 */

PVOID __fastcall RtlpHpVaMgrCtxAlloc(_RTL_SRWLOCK *a1, unsigned __int64 *a2, unsigned __int64 a3, _DWORD *a4)
{
  _RTL_SRWLOCK *v8; // rdi
  _RTL_SRWLOCK *v10; // rbx

  if ( *a4 == -1 )
  {
    v10 = a1 + 268;
    RtlAcquireSRWLockShared(a1 + 268);
    v8 = (_RTL_SRWLOCK *)RtlpHpVaMgrCtxAllocatorFind((__int64)a1, (__int64)a4, 0, 0LL);
    RtlReleaseSRWLockShared(v10);
  }
  else
  {
    v8 = &a1[6 * (unsigned int)*a4 + 270];
  }
  return RtlpHpVaMgrAlloc(v8, a2, a3);
}
