/*
 * XREFs of PciDiagUnregisterDeviceBlocker @ 0x1C0002688
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C006BFF0 (PciDevice_Stop.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C006CAA0 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     SleepstudyHelperDestroyBlocker @ 0x1C002F8C0 (SleepstudyHelperDestroyBlocker.c)
 */

void __fastcall PciDiagUnregisterDeviceBlocker(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rsi

  v1 = (KSPIN_LOCK *)(a1 + 1848);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1848));
  v4 = *(_QWORD *)(a1 + 1864);
  *(_QWORD *)(a1 + 1864) = 0LL;
  KeReleaseSpinLock(v1, v3);
  if ( v4 )
    SleepstudyHelperDestroyBlocker(v4);
}
