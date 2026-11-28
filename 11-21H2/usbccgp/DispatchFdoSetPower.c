/*
 * XREFs of DispatchFdoSetPower @ 0x1C0004910
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C0002BF0 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0006340 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00065A0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 */

NTSTATUS __fastcall DispatchFdoSetPower(char *Context, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned int Options; // ecx
  unsigned int LowPart; // edx
  POWER_STATE_TYPE v8; // edx
  POWER_STATE_TYPE v9; // edx
  POWER_STATE_TYPE Type; // edx
  _IO_STACK_LOCATION *v11; // rax
  __int64 v12; // rsi
  NTSTATUS v13; // eax
  int v14; // edx
  _IO_STACK_LOCATION *v15; // rax
  unsigned int v17; // eax
  KIRQL v18; // al
  unsigned int v19; // edx
  KSPIN_LOCK *v20; // rcx
  __int64 v21; // rdx
  _IO_STACK_LOCATION *v22; // rax
  __int64 v23; // rsi
  NTSTATUS v24; // eax
  int v25; // edx
  _IO_STACK_LOCATION *v26; // rax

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
            Type = DevicePowerState;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(Type) = 4;
              WPP_RECORDER_SF_qq(
                *((_QWORD *)Context + 171),
                Type,
                3,
                50,
                (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                *((_QWORD *)Context + 4),
                (char)Irp);
              Type = CurrentStackLocation->Parameters.Power.Type;
            }
            PoSetPowerState(*((PDEVICE_OBJECT *)Context + 4), Type, CurrentStackLocation->Parameters.Power.State);
            *((_DWORD *)Context + 1) = 2;
            *((_DWORD *)Context + 144) = 1;
            break;
          case 3u:
            v9 = DevicePowerState;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v9) = 4;
              WPP_RECORDER_SF_qq(
                *((_QWORD *)Context + 171),
                v9,
                3,
                51,
                (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                *((_QWORD *)Context + 4),
                (char)Irp);
              v9 = CurrentStackLocation->Parameters.Power.Type;
            }
            PoSetPowerState(*((PDEVICE_OBJECT *)Context + 4), v9, CurrentStackLocation->Parameters.Power.State);
            *((_DWORD *)Context + 1) = 3;
            *((_DWORD *)Context + 144) = 1;
            break;
          case 4u:
            v8 = DevicePowerState;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v8) = 4;
              WPP_RECORDER_SF_qq(
                *((_QWORD *)Context + 171),
                v8,
                3,
                52,
                (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                *((_QWORD *)Context + 4),
                (char)Irp);
              v8 = CurrentStackLocation->Parameters.Power.Type;
            }
            PoSetPowerState(*((PDEVICE_OBJECT *)Context + 4), v8, CurrentStackLocation->Parameters.Power.State);
            *((_DWORD *)Context + 1) = 4;
            *((_DWORD *)Context + 144) = 1;
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qqL(*((_QWORD *)Context + 171), LowPart, a3, 53);
              LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            }
            *((_DWORD *)Context + 1) = LowPart;
            *((_DWORD *)Context + 144) = 1;
            break;
        }
      }
      v11 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
      *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v11[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v11->Parameters.SetQuota + 6);
      v11[-1].FileObject = v11->FileObject;
      v11[-1].Control = 0;
      v12 = *((_QWORD *)Context + 171);
      v13 = IoSetCompletionRoutineEx(
              *((PDEVICE_OBJECT *)Context + 4),
              Irp,
              (PIO_COMPLETION_ROUTINE)CompletionFdoDeviceSetPower,
              Context,
              1u,
              1u,
              1u);
      if ( v13 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 3;
          WPP_RECORDER_SF_d(v12, v14, 1, 57, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids, v13);
        }
        v15 = Irp->Tail.Overlay.CurrentStackLocation;
        v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))CompletionFdoDeviceSetPower;
        v15[-1].Context = Context;
        v15[-1].Control = -32;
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
    v17 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( v17 != 1 )
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
      v19 = *((_DWORD *)Context + 307);
      if ( (v19 & 4) != 0 )
      {
        v19 = v19 & 0xFFFFFFFA | 1;
        *((_DWORD *)Context + 307) = v19;
      }
      v20 = (KSPIN_LOCK *)(Context + 344);
      if ( (v19 & 1) != 0 )
      {
        KeReleaseSpinLock(v20, v18);
      }
      else
      {
        *((_DWORD *)Context + 307) = v19 | 1;
        KeReleaseSpinLock(v20, v18);
        DisableIdleTimer((__int64)Context);
      }
      LOBYTE(v21) = 1;
      CancelFdoIdleIrp(Context, v21);
      v17 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    *((_DWORD *)Context + 2) = v17;
    v22 = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v22[-1].MajorFunction = *(_OWORD *)&v22->MajorFunction;
    *(_OWORD *)&v22[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v22->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v22[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v22->Parameters.SetQuota + 6);
    v22[-1].FileObject = v22->FileObject;
    v22[-1].Control = 0;
    v23 = *((_QWORD *)Context + 171);
    v24 = IoSetCompletionRoutineEx(
            *((PDEVICE_OBJECT *)Context + 4),
            Irp,
            (PIO_COMPLETION_ROUTINE)CompletionFdoSystemSetPower,
            Context,
            1u,
            1u,
            1u);
    if ( v24 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v25) = 3;
        WPP_RECORDER_SF_d(v23, v25, 1, 57, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids, v24);
      }
      v26 = Irp->Tail.Overlay.CurrentStackLocation;
      v26[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))CompletionFdoSystemSetPower;
      v26[-1].Context = Context;
      v26[-1].Control = -32;
    }
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*((PDEVICE_OBJECT *)Context + 5), Irp);
    return 259;
  }
}
