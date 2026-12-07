/*
 * XREFs of PciDiagRebuildSleepstudyTreeWorker
 * Callers:
 *     <none>
 * Callees:
 *     PciDiagRegisterDeviceBlocker
 *     PciDiagUnregisterDeviceBlocker
 *     PciNextBusInSegment
 */

__int64 PciDiagRebuildSleepstudyTreeWorker()
{
  _QWORD *i; // rbx
  __int64 j; // rsi
  _IO_REMOVE_LOCK *k; // rdi
  __int64 result; // rax

  do
  {
    _InterlockedExchange(&PcipSleepstudyRebuildWorkerStatus, 0x80000000);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    for ( i = PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
        for ( k = *(_IO_REMOVE_LOCK **)(j + 152);
              k;
              k = (_IO_REMOVE_LOCK *)k[4].Common.RemoveEvent.Header.WaitListHead.Blink )
        {
          if ( IoAcquireRemoveLockEx(k + 5, (PVOID)0x73736570, File, 1u, 0x20u) >= 0 )
          {
            PciDiagUnregisterDeviceBlocker((__int64)k);
            PciDiagRegisterDeviceBlocker((__int64)k);
            IoReleaseRemoveLockEx(k + 5, (PVOID)0x73736570, 0x20u);
          }
        }
        KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      }
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    result = (unsigned int)_InterlockedCompareExchange(&PcipSleepstudyRebuildWorkerStatus, 0, 0x80000000);
  }
  while ( (_DWORD)result != 0x80000000 );
  return result;
}
