/*
 * XREFs of PciBus_CancelWWPassive @ 0x1C00184D8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C0019B0C (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciBus_WakeStateM @ 0x1C001A5E0 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1)
{
  _IRP *v1; // rdi
  KIRQL v3; // al
  _IRP *v4; // rdx

  v1 = 0LL;
  PciBus_WakeStateM(a1, 4LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v4 = *(_IRP **)(a1 + 416);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 416) = 0LL;
    v1 = v4;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v3);
  if ( v1 )
  {
    IoCancelIrp(v1);
  }
  else if ( *(int *)(a1 + 636) < 0 )
  {
    PciBus_WakeStateM(a1, 2LL);
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 872LL),
        4u,
        5u,
        0x18u,
        (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 104), 7);
  }
}
