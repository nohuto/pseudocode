/*
 * XREFs of DispatchFdoSetPower @ 0x1C0004D80
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C0002BF0 (DisableIdleTimer.c)
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     CancelFdoIdleIrp @ 0x1C0005500 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C00065E0 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0006750 (WPP_RECORDER_SF_qq.c)
 */

NTSTATUS __fastcall DispatchFdoSetPower(char *Context, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  unsigned int Options; // ecx
  unsigned int LowPart; // edx
  _IO_STACK_LOCATION *v8; // rax
  __int64 v9; // rbp
  NTSTATUS v10; // eax
  int v11; // edx
  _IO_STACK_LOCATION *v12; // rax
  KIRQL v14; // al
  unsigned int v15; // edx
  KSPIN_LOCK *v16; // rcx
  __int64 v17; // rdx
  _IO_STACK_LOCATION *v18; // rax
  __int64 v19; // rbp
  NTSTATUS v20; // eax
  int v21; // edx
  _IO_STACK_LOCATION *v22; // rax

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( LowPart == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(LowPart) = 4;
          WPP_RECORDER_SF_qq(
            *((_QWORD *)Context + 171),
            LowPart,
            3,
            49,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
            (char)Context,
            (char)Irp);
        }
      }
      else
      {
        switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
        {
          case 2u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(LowPart) = 4;
              WPP_RECORDER_SF_qq(
                *((_QWORD *)Context + 171),
                LowPart,
                3,
                50,
                (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                *((_QWORD *)Context + 4),
                (char)Irp);
            }
            PoSetPowerState(
              *((PDEVICE_OBJECT *)Context + 4),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *((_DWORD *)Context + 1) = 2;
            *((_DWORD *)Context + 144) = 1;
            break;
          case 3u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(LowPart) = 4;
              WPP_RECORDER_SF_qq(
                *((_QWORD *)Context + 171),
                LowPart,
                3,
                51,
                (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                *((_QWORD *)Context + 4),
                (char)Irp);
            }
            PoSetPowerState(
              *((PDEVICE_OBJECT *)Context + 4),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *((_DWORD *)Context + 1) = 3;
            *((_DWORD *)Context + 144) = 1;
            break;
          case 4u:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(LowPart) = 4;
              WPP_RECORDER_SF_qq(
                *((_QWORD *)Context + 171),
                LowPart,
                3,
                52,
                (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                *((_QWORD *)Context + 4),
                (char)Irp);
            }
            PoSetPowerState(
              *((PDEVICE_OBJECT *)Context + 4),
              CurrentStackLocation->Parameters.Power.Type,
              CurrentStackLocation->Parameters.Power.State);
            *((_DWORD *)Context + 1) = 4;
            *((_DWORD *)Context + 144) = 1;
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qqL(*((_QWORD *)Context + 171), LowPart, a3, 53);
            *((_DWORD *)Context + 1) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            *((_DWORD *)Context + 144) = 1;
            break;
        }
      }
      v8 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v8[-1].MajorFunction = *(_OWORD *)&v8->MajorFunction;
      *(_OWORD *)&v8[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v8->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v8[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v8->Parameters.SetQuota + 6);
      v8[-1].FileObject = v8->FileObject;
      v8[-1].Control = 0;
      v9 = *((_QWORD *)Context + 171);
      v10 = IoSetCompletionRoutineEx(
              *((PDEVICE_OBJECT *)Context + 4),
              Irp,
              (PIO_COMPLETION_ROUTINE)CompletionFdoDeviceSetPower,
              Context,
              1u,
              1u,
              1u);
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 3;
          WPP_RECORDER_SF_d(v9, v11, 1, 57, (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids, v10);
        }
        v12 = Irp->Tail.Overlay.CurrentStackLocation;
        v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))CompletionFdoDeviceSetPower;
        v12[-1].Context = Context;
        v12[-1].Control = -32;
      }
      return PoCallDriver(*((PDEVICE_OBJECT *)Context + 5), Irp);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*((_QWORD *)Context + 171), (_DWORD)Irp, a3, 48);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
      v15 = *((_DWORD *)Context + 307);
      if ( (v15 & 4) != 0 )
      {
        v15 = v15 & 0xFFFFFFFA | 1;
        *((_DWORD *)Context + 307) = v15;
      }
      v16 = (KSPIN_LOCK *)(Context + 344);
      if ( (v15 & 1) != 0 )
      {
        KeReleaseSpinLock(v16, v14);
      }
      else
      {
        *((_DWORD *)Context + 307) = v15 | 1;
        KeReleaseSpinLock(v16, v14);
        DisableIdleTimer((__int64)Context);
      }
      LOBYTE(v17) = 1;
      CancelFdoIdleIrp(Context, v17);
    }
    *((_DWORD *)Context + 2) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v18 = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v18[-1].MajorFunction = *(_OWORD *)&v18->MajorFunction;
    *(_OWORD *)&v18[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v18->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v18[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v18->Parameters.SetQuota + 6);
    v18[-1].FileObject = v18->FileObject;
    v18[-1].Control = 0;
    v19 = *((_QWORD *)Context + 171);
    v20 = IoSetCompletionRoutineEx(
            *((PDEVICE_OBJECT *)Context + 4),
            Irp,
            (PIO_COMPLETION_ROUTINE)CompletionFdoSystemSetPower,
            Context,
            1u,
            1u,
            1u);
    if ( v20 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = 3;
        WPP_RECORDER_SF_d(v19, v21, 1, 57, (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids, v20);
      }
      v22 = Irp->Tail.Overlay.CurrentStackLocation;
      v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))CompletionFdoSystemSetPower;
      v22[-1].Context = Context;
      v22[-1].Control = -32;
    }
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*((PDEVICE_OBJECT *)Context + 5), Irp);
    return 259;
  }
}
