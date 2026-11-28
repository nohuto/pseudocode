/*
 * XREFs of CompletionFdoDeviceSetPower @ 0x1C00040E0
 * Callers:
 *     <none>
 * Callees:
 *     GetD3ColdLastTransitionStatus @ 0x1C0004290 (GetD3ColdLastTransitionStatus.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall CompletionFdoDeviceSetPower(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PIRP v5; // rbx
  int Status; // ecx
  _DEVICE_OBJECT *v7; // rcx
  char *v8; // rax
  char *v9; // rcx
  char **v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = Irp;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    if ( Context[441] )
      GetD3ColdLastTransitionStatus(Context);
    Status = v5->IoStatus.Status;
    if ( Status < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(Irp) = 2;
        WPP_RECORDER_SF_d(
          *((_QWORD *)Context + 172),
          (_DWORD)Irp,
          3,
          14,
          (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
          Status);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(Irp) = 2;
        WPP_RECORDER_SF_(
          *((_QWORD *)Context + 172),
          (_DWORD)Irp,
          3,
          13,
          (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
      }
      v7 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 4);
      *((_DWORD *)Context + 1) = 1;
      PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
    }
  }
  PoStartNextPowerIrp(v5);
  if ( v5->PendingReturned )
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v8 = (char *)*((_QWORD *)Context + 29);
  if ( v8 != Context + 232 )
  {
    while ( 1 )
    {
      v9 = *(char **)v8;
      if ( *((PIRP *)v8 + 3) == v5 )
        break;
      v8 = *(char **)v8;
      if ( v9 == Context + 232 )
        goto LABEL_15;
    }
    if ( *((char **)v9 + 1) != v8 || (v11 = (char **)*((_QWORD *)v8 + 1), *v11 != v8) )
      __fastfail(3u);
    *v11 = v9;
    *((_QWORD *)v9 + 1) = v11;
    ExFreePoolWithTag(v8 - 8, 0x43627355u);
  }
LABEL_15:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v5, 0x20u);
  return 0LL;
}
