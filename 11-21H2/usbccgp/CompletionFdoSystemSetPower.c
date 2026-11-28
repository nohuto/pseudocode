/*
 * XREFs of CompletionFdoSystemSetPower @ 0x1C0003100
 * Callers:
 *     <none>
 * Callees:
 *     MapSystemStateToDeviceState @ 0x1C0002ED4 (MapSystemStateToDeviceState.c)
 *     WPP_RECORDER_SF_LL @ 0x1C00033F0 (WPP_RECORDER_SF_LL.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     AllocateWorker @ 0x1C000C5B0 (AllocateWorker.c)
 */

__int64 __fastcall CompletionFdoSystemSetPower(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PIRP v5; // rbp
  int Status; // ebx
  int LowPart; // r14d
  int v8; // edx
  POWER_STATE v9; // ebx
  int v10; // r8d
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // edx
  KIRQL v15; // r14
  LONG StateEvent; // eax
  KSPIN_LOCK *v17; // rcx
  unsigned int v18; // edx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = Irp;
  if ( Irp->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  Status = Irp->IoStatus.Status;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        (_DWORD)Irp,
        8,
        15,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        Status);
      Status = v5->IoStatus.Status;
    }
    goto LABEL_26;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_LL(*((_QWORD *)Context + 171), (_DWORD)Irp, (_DWORD)Context, 18);
    v13 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
    if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        v14,
        8,
        19,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        v13);
    }
    Status = v5->IoStatus.Status;
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
    if ( (*((_DWORD *)Context + 307) & 1) != 0 )
    {
      StateEvent = KeReadStateEvent((PRKEVENT)Context + 13);
      v17 = (KSPIN_LOCK *)(Context + 344);
      v18 = *((_DWORD *)Context + 307) & 0xFFFFFFFE;
      *((_DWORD *)Context + 307) = v18;
      if ( StateEvent )
      {
        KeReleaseSpinLock(v17, v15);
        AllocateWorker(Context, IdleTimerEnableWorker, 0LL);
LABEL_26:
        PoStartNextPowerIrp(v5);
        v5->IoStatus.Status = Status;
        IofCompleteRequest(v5, 0);
        UsbcReleaseRemoveLock(Context, v5);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v5, 0x20u);
        return 3221225494LL;
      }
      *((_DWORD *)Context + 307) = v18 | 4;
    }
    else
    {
      v17 = (KSPIN_LOCK *)(Context + 344);
    }
    KeReleaseSpinLock(v17, v15);
    goto LABEL_26;
  }
  if ( (unsigned int)(LowPart - 2) > 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        (_DWORD)Irp,
        8,
        20,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        LowPart);
      Status = v5->IoStatus.Status;
    }
    goto LABEL_26;
  }
  v9.SystemState = MapSystemStateToDeviceState((__int64)Context, LowPart);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_LL(*((_QWORD *)Context + 171), v8, v10, 16);
  v11 = FdoSendSetPowerRequest(v9, CallbackFdoDeviceSetDx);
  Status = v11;
  if ( v11 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        v12,
        8,
        17,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        v11);
    }
    goto LABEL_26;
  }
  return 3221225494LL;
}
