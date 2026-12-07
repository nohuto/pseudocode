/*
 * XREFs of PciDiagUnregisterDeviceBlocker
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDiagRebuildSleepstudyTreeWorker
 * Callees:
 *     SleepstudyHelperDestroyBlocker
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
  {
    SleepstudyHelperDestroyBlocker(v4);
  }
}
