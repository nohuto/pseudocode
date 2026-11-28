/*
 * XREFs of PciDiagRebuildSleepstudyTreeWorker @ 0x1C006CAA0
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x1C0002688 (PciDiagUnregisterDeviceBlocker.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C0004928 (PciDiagRegisterDeviceBlocker.c)
 */

__int64 PciDiagRebuildSleepstudyTreeWorker()
{
  _QWORD *i; // rbx
  __int64 j; // rsi
  struct _IO_REMOVE_LOCK *k; // rdi
  __int64 result; // rax

  do
  {
    _InterlockedExchange(&PcipSleepstudyRebuildWorkerStatus, 0x80000000);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    for ( i = PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
        for ( k = *(struct _IO_REMOVE_LOCK **)(j + 152);
              k;
              k = (struct _IO_REMOVE_LOCK *)k[4].Common.RemoveEvent.Header.WaitListHead.Blink )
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
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    result = (unsigned int)_InterlockedCompareExchange(&PcipSleepstudyRebuildWorkerStatus, 0, 0x80000000);
  }
  while ( (_DWORD)result != 0x80000000 );
  return result;
}
