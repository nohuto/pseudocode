/*
 * XREFs of PciDiagUnregisterDeviceBlocker @ 0x1C000D508
 * Callers:
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C006B730 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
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
    if ( qword_1C003BB98 )
      qword_1C003BB98(v4);
  }
}
