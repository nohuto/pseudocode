/*
 * XREFs of PciBus_WaitWakeCompletion @ 0x1C00197B0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C0008990 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001A128 (WPP_RECORDER_SF_Dd_ea_1C001A128.c)
 */

void __fastcall PciBus_WaitWakeCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  KIRQL v9; // al
  _IRP *v10; // rcx
  KIRQL v11; // bp
  KIRQL v12; // bl
  __int64 v13; // r8

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_Dd(*(_QWORD *)(Context + 872), (IoStatus->Status >> 31) + 4, 5, 17);
  }
  Status = IoStatus->Status;
  if ( IoStatus->Status == -1073741536 )
  {
    *(_DWORD *)(Context + 636) = 0;
  }
  else
  {
    *(_DWORD *)(Context + 636) = Status;
    if ( Status >= 0 )
    {
      v7 = *(_QWORD *)(Context + 144);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 992);
        if ( v8 )
        {
          if ( ((*(_DWORD *)v8 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v8 + 1800) )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(Context + 280), BusRelations);
        }
      }
    }
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 560));
  v10 = *(_IRP **)(Context + 416);
  v11 = v9;
  if ( v10 )
  {
    if ( IoStatus->Status >= 0 )
      *(_BYTE *)(Context + 424) = PoGetSystemWake(v10);
    *(_QWORD *)(Context + 416) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 560), v11);
  if ( IoStatus->Status >= 0 )
  {
    v12 = KfRaiseIrql(2u);
    PciBus_PowerReference(Context, 6, v13);
    _InterlockedOr64((volatile signed __int64 *)(Context + 728), 0x20000uLL);
    KeLowerIrql(v12);
  }
  if ( (int)(IoStatus->Status + 0x80000000) < 0 || IoStatus->Status == -1073741536 )
  {
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(Context + 136) + 1136LL),
      (PLIST_ENTRY)(Context + 480),
      (PKSPIN_LOCK)(*(_QWORD *)(Context + 136) + 1256LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(Context + 136) + 1312LL), 0, 0);
  }
}
