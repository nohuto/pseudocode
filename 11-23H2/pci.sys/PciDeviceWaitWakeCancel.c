/*
 * XREFs of PciDeviceWaitWakeCancel
 * Callers:
 *     <none>
 * Callees:
 *     ExpressUpdateWakeControl
 *     PciBus_DisarmForWake
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciDeviceSupportsNativeExpressPme
 *     PciDisablePme
 *     PciStallBetweenPmcsrWrites
 *     WPP_RECORDER_SF_Dqq
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 64);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Dqq(*(PVOID *)(*(_QWORD *)(v4 + 144) + 864LL), (__int64)a2, a3, a4, v10);
  }
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1392));
  *(_QWORD *)(v4 + 1136) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1392), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1144), 3, 2) == 2 )
  {
    PciBus_PowerReference(*(_QWORD *)(v4 + 144), 7);
    PciDisablePme(v4, v7, v8);
    if ( _bittest64((const signed __int64 *)(v4 + 1432), 0x33u) )
    {
      PciStallBetweenPmcsrWrites(v4);
    }
    _InterlockedExchange((volatile __int32 *)(v4 + 1144), 0);
    if ( PciDeviceSupportsNativeExpressPme(v4) )
    {
      ExpressUpdateWakeControl(v4, 0);
    }
    v9 = *(_QWORD *)(v4 + 144);
    if ( *(_QWORD *)(v9 + 144) )
    {
      PciBus_DisarmForWake(v9);
    }
    PciBus_PowerDereference(*(_QWORD *)(v4 + 144), 7);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}
