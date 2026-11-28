/*
 * XREFs of CompletionFdoSystemSetPower @ 0x1C0003880
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_LL @ 0x1C0003B80 (WPP_RECORDER_SF_LL.c)
 *     MapSystemStateToDeviceState @ 0x1C0003DD4 (MapSystemStateToDeviceState.c)
 *     UsbcReleaseRemoveLock @ 0x1C00043C0 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1C0004470 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_L @ 0x1C0008970 (WPP_RECORDER_SF_L.c)
 *     AllocateWorker @ 0x1C000CBE0 (AllocateWorker.c)
 */

__int64 __fastcall CompletionFdoSystemSetPower(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PIRP v5; // rbp
  int Status; // ecx
  unsigned int LowPart; // r14d
  unsigned __int64 v8; // rdx
  int v9; // edx
  POWER_STATE v10; // ebx
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  int v14; // ebx
  int v15; // eax
  int v16; // edx
  KIRQL v17; // al
  KIRQL v18; // r14
  LONG StateEvent; // eax
  KSPIN_LOCK *v20; // rcx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = Irp;
  if ( Irp->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  Status = Irp->IoStatus.Status;
  if ( Status >= 0 )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v8 = 0x1C0000000uLL;
    switch ( LowPart )
    {
      case 1u:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_LL(*((_QWORD *)Context + 172), 0xC0000000, (_DWORD)Context, 18);
        v15 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
        if ( v15 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_d(
            *((_QWORD *)Context + 172),
            v16,
            8,
            19,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
            v15);
        }
        v14 = v5->IoStatus.Status;
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
        v18 = v17;
        if ( (*((_DWORD *)Context + 309) & 1) != 0 )
        {
          StateEvent = KeReadStateEvent((PRKEVENT)Context + 13);
          v20 = (KSPIN_LOCK *)(Context + 344);
          if ( StateEvent )
          {
            *((_DWORD *)Context + 309) &= ~1u;
            KeReleaseSpinLock(v20, v18);
            AllocateWorker(Context, IdleTimerEnableWorker, 0LL);
          }
          else
          {
            *((_DWORD *)Context + 309) = *((_DWORD *)Context + 309) & 0xFFFFFFFA | 4;
            KeReleaseSpinLock(v20, v18);
          }
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v17);
        }
        break;
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
        v10.SystemState = MapSystemStateToDeviceState(Context, LowPart);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_LL(*((_QWORD *)Context + 172), v9, v11, 16);
        v12 = FdoSendSetPowerRequest(v10, (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetDx);
        v14 = v12;
        if ( v12 == 259 )
          return 3221225494LL;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_d(
            *((_QWORD *)Context + 172),
            v13,
            8,
            17,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
            v12);
        }
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_L(
            *((_QWORD *)Context + 172),
            v8,
            8,
            20,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
            LowPart);
        }
        goto LABEL_24;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 172),
        (_DWORD)Irp,
        8,
        15,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        Status);
    }
LABEL_24:
    v14 = v5->IoStatus.Status;
  }
  PoStartNextPowerIrp(v5);
  v5->IoStatus.Status = v14;
  IofCompleteRequest(v5, 0);
  UsbcReleaseRemoveLock(Context, v5);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v5, 0x20u);
  return 3221225494LL;
}
