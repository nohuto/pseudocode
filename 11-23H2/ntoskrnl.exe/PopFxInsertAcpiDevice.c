/*
 * XREFs of PopFxInsertAcpiDevice
 * Callers:
 *     PopFxAcpiRegisterDevice
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PopFxInsertAcpiDevice(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PopFxDeviceListLock, 0);
  v5 = (_QWORD *)qword_140C3EB98;
  v6 = (_QWORD *)(a3 + 200);
  if ( *(__int64 **)qword_140C3EB98 != &PopFxAcpiDeviceList )
  {
    __fastfail(3u);
  }
  *v6 = &PopFxAcpiDeviceList;
  v6[1] = v5;
  *v5 = v6;
  qword_140C3EB98 = (__int64)v6;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
