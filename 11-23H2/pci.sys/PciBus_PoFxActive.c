/*
 * XREFs of PciBus_PoFxActive
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting
 *     PciBus_ProcessDeferredPmeEvents
 *     PciBus_SignalWorkerRetireD0Irps
 *     WPP_RECORDER_SF_i
 */

void __fastcall PciBus_PoFxActive(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // di
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 **v7; // rdx
  ULONG RemlockSize; // [rsp+20h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_i(*(PVOID *)(a1 + 872), a2, a3, 0xBu, RemlockSize);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciBus_SignalWorkerRetireD0Irps(a1);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  if ( (*(_DWORD *)(a1 + 728) & 0x10000000) == 0
    && (!(unsigned int)Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting()
     || IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x63507757, File, 1u, 0x20u) >= 0) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10000000uLL);
    v5 = (__int64 *)(a1 + 528);
    v6 = *(_QWORD *)(a1 + 136) + 1216LL;
    v7 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
    if ( *v7 != (__int64 *)v6 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 536) = v7;
    *v5 = v6;
    *v7 = v5;
    *(_QWORD *)(v6 + 8) = v5;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v4);
}
