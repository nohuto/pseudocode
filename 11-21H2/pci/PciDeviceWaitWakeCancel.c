/*
 * XREFs of PciDeviceWaitWakeCancel @ 0x1C001C960
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C000D9C4 (PciDeviceSupportsNativeExpressPme.c)
 *     PciBus_DisarmForWake @ 0x1C0018808 (PciBus_DisarmForWake.c)
 *     ExpressUpdateWakeControl @ 0x1C001C7AC (ExpressUpdateWakeControl.c)
 *     PciDisablePme @ 0x1C001CFD8 (PciDisablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C001D368 (PciStallBetweenPmcsrWrites.c)
 *     WPP_RECORDER_SF_Dqq @ 0x1C001D860 (WPP_RECORDER_SF_Dqq.c)
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, int a3, int a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  __int64 v7; // rcx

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
    PciBus_PowerReference(*(_QWORD *)(v4 + 144), 7);
    PciDisablePme(v4);
    if ( _bittest64((const signed __int64 *)(v4 + 1432), 0x33u) )
      PciStallBetweenPmcsrWrites(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1144), 0);
    if ( PciDeviceSupportsNativeExpressPme(v4) )
      ExpressUpdateWakeControl(v4, 0);
    v7 = *(_QWORD *)(v4 + 144);
    if ( *(_QWORD *)(v7 + 144) )
    {
      PciBus_DisarmForWake(v7);
      v7 = *(_QWORD *)(v4 + 144);
    }
    PciBus_PowerDereference((volatile signed __int32 *)v7, 7);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}
