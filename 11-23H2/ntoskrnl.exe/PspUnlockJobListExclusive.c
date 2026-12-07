/*
 * XREFs of PspUnlockJobListExclusive
 * Callers:
 *     NtCreateJobObject
 *     PspJobDelete
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJobListExclusive(__int64 a1)
{
  char v2; // al

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)&PspJobListLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v2 & 2) != 0 && (v2 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspJobListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspJobListLock);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
