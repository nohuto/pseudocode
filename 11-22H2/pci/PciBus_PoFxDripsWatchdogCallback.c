/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback @ 0x1C0017EF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_I @ 0x1C001A414 (WPP_RECORDER_SF_I.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallback(__int64 a1, int a2, int a3, int a4)
{
  KIRQL v5; // bp

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_I(*(_QWORD *)(a1 + 872), a2, a3, a4);
  }
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x67685744, File, 1u, 0x20u) >= 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    if ( (*(_QWORD *)(a1 + 728) & 0x100000000LL) != 0 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x67685744, 0x20u);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100000000uLL);
      ExInterlockedInsertTailList(
        (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1232LL),
        (PLIST_ENTRY)(a1 + 544),
        (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1480LL), 0, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v5);
  }
}
