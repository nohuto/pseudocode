/*
 * XREFs of PciBus_RetireChildPowerIrps @ 0x1C0019734
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDevice_RetireD0Irp @ 0x1C0009C5C (PciDevice_RetireD0Irp.c)
 *     PciBusWaitForDataLinkSettle @ 0x1C000E2A8 (PciBusWaitForDataLinkSettle.c)
 *     PciDevice_WakeTriggered @ 0x1C001CDBC (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall PciBus_RetireChildPowerIrps(__int64 a1)
{
  __int64 i; // rbx
  KIRQL v3; // al
  KSPIN_LOCK *v4; // rcx
  __int64 v5; // rdx
  int v6; // r8d
  __int64 v7; // rdx
  KIRQL v8; // al

  PciBusWaitForDataLinkSettle(a1);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 1400));
    v4 = (KSPIN_LOCK *)(i + 1400);
    if ( (*(_DWORD *)(i + 1408) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 1408), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v4, v3);
      PciDevice_RetireD0Irp(i, v5, v6);
    }
    else if ( *(_DWORD *)(i + 1144) == 2 )
    {
      KeReleaseSpinLock(v4, v3);
      LOBYTE(v7) = *(_BYTE *)(a1 + 424);
      PciDevice_WakeTriggered(i, v7, *(unsigned int *)(a1 + 636));
    }
    else
    {
      KeReleaseSpinLock(v4, v3);
      PoFxNotifySurprisePowerOn(*(_QWORD *)(i + 128));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFBFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 576), v8);
  return PciBus_PowerDereference((volatile signed __int32 *)a1, 8);
}
