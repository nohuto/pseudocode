/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_I
 */

void __fastcall PciBus_PoFxDripsWatchdogCallback(
        PVOID Context,
        __int64 PhysicalDeviceObject,
        __int64 UniqueId,
        __int64 a4)
{
  KIRQL v5; // bp
  ULONG RemlockSize; // [rsp+20h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_I(*((PVOID *)Context + 109), PhysicalDeviceObject, UniqueId, a4, RemlockSize);
  }
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, (PVOID)0x67685744, File, 1u, 0x20u) >= 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 73);
    if ( (*((_QWORD *)Context + 91) & 0x100000000LL) != 0 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, (PVOID)0x67685744, 0x20u);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)Context + 91, 0x100000000uLL);
      ExInterlockedInsertTailList(
        (PLIST_ENTRY)(*((_QWORD *)Context + 17) + 1232LL),
        (PLIST_ENTRY)Context + 34,
        (PKSPIN_LOCK)(*((_QWORD *)Context + 17) + 1256LL));
      KeSetEvent((PRKEVENT)(*((_QWORD *)Context + 17) + 1480LL), 0, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 73, v5);
  }
}
