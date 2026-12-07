/*
 * XREFs of PspUnlockJobListShared
 * Callers:
 *     NtQueryInformationJobObject
 *     PspGetNextJob
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall PspUnlockJobListShared(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspJobListLock);
  }
  LODWORD(v2) = KeAbPostRelease((ULONG_PTR)&PspJobListLock);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v2 = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*v2 != v2 )
    {
      LODWORD(v2) = KiCheckForKernelApcDelivery(v4, v3);
    }
  }
  return (int)v2;
}
