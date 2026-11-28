/*
 * XREFs of PciDeviceWaitWakeCancel @ 0x1C001CE40
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008990 (PciBus_PowerReference.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C000D554 (PciDeviceSupportsNativeExpressPme.c)
 *     PciBus_DisarmForWake @ 0x1C0017B1C (PciBus_DisarmForWake.c)
 *     ExpressUpdateWakeControl @ 0x1C001CC8C (ExpressUpdateWakeControl.c)
 *     PciDisablePme @ 0x1C001D4B8 (PciDisablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C001D8D8 (PciStallBetweenPmcsrWrites.c)
 *     WPP_RECORDER_SF_Dqq @ 0x1C001E2C0 (WPP_RECORDER_SF_Dqq.c)
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, int a3, int a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_Dqq(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 864LL), (_DWORD)a2, a3, a4);
  }
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1392));
  *(_QWORD *)(v4 + 1136) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1392), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1144), 3, 2) == 2 )
  {
    PciBus_PowerReference(*(_QWORD *)(v4 + 144), 7, v7);
    PciDisablePme(v4);
    if ( _bittest64((const signed __int64 *)(v4 + 1432), 0x33u) )
      PciStallBetweenPmcsrWrites(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1144), 0);
    if ( PciDeviceSupportsNativeExpressPme(v4) )
      ExpressUpdateWakeControl(v4, 0);
    v8 = *(_QWORD *)(v4 + 144);
    if ( *(_QWORD *)(v8 + 144) )
      PciBus_DisarmForWake(v8);
    PciBus_PowerDereference(*(volatile signed __int32 **)(v4 + 144), 7);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}
