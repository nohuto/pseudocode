/*
 * XREFs of PciBus_WaitWakeCompletion @ 0x1C001A410
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001AD4C (WPP_RECORDER_SF_Dd_ea_1C001AD4C.c)
 */

void __fastcall PciBus_WaitWakeCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int v6; // edx
  int Status; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  KIRQL v10; // al
  _IRP *v11; // rcx
  KIRQL v12; // bp
  int v13; // ecx
  KIRQL v14; // bl

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v6 = IoStatus->Status >> 31;
    LOBYTE(v6) = v6 + 4;
    WPP_RECORDER_SF_Dd(*(_QWORD *)(Context + 872), v6, 5, 17);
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
      v8 = *(_QWORD *)(Context + 144);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 936);
        if ( v9 )
        {
          if ( ((*(_DWORD *)v9 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v9 + 1760) )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(Context + 280), BusRelations);
        }
      }
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 560));
  v11 = *(_IRP **)(Context + 416);
  v12 = v10;
  if ( v11 )
  {
    if ( IoStatus->Status >= 0 )
      *(_BYTE *)(Context + 424) = PoGetSystemWake(v11);
    *(_QWORD *)(Context + 416) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 560), v12);
  v13 = IoStatus->Status;
  if ( IoStatus->Status >= 0 )
  {
    v14 = KfRaiseIrql(2u);
    PciBus_PowerReference(Context, 6);
    _InterlockedOr64((volatile signed __int64 *)(Context + 728), 0x20000uLL);
    KeLowerIrql(v14);
    v13 = IoStatus->Status;
  }
  if ( (int)(v13 + 0x80000000) < 0 || v13 == -1073741536 )
  {
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(Context + 136) + 1136LL),
      (PLIST_ENTRY)(Context + 480),
      (PKSPIN_LOCK)(*(_QWORD *)(Context + 136) + 1256LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(Context + 136) + 1312LL), 0, 0);
  }
}
