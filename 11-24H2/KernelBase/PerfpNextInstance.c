/*
 * XREFs of PerfpNextInstance @ 0x18009971C
 * Callers:
 *     PerfpFindQueryItemInstance @ 0x1800979E8 (PerfpFindQueryItemInstance.c)
 *     PerfpEnumerateInstances @ 0x180099248 (PerfpEnumerateInstances.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x18009979C (PerfpDereferenceInstance.c)
 */

volatile signed __int32 *__fastcall PerfpNextInstance(PRTL_SRWLOCK SRWLock, _RTL_SRWLOCK *a2)
{
  PRTL_SRWLOCK v2; // rdi
  PRTL_SRWLOCK v3; // rbx
  volatile signed __int32 *Ptr; // rbx

  v2 = SRWLock + 1;
  v3 = SRWLock + 1;
  if ( a2 )
    v3 = a2;
  RtlAcquireSRWLockShared(SRWLock);
  Ptr = (volatile signed __int32 *)v3->Ptr;
  if ( Ptr == (volatile signed __int32 *)v2 )
    Ptr = 0LL;
  else
    _InterlockedIncrement(Ptr + 12);
  RtlReleaseSRWLockShared(SRWLock);
  if ( a2 )
    PerfpDereferenceInstance(a2);
  return Ptr;
}
