/*
 * XREFs of SidebandDispatchIrp
 * Callers:
 *     UsbAudioIrpDispatcher
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall SidebandDispatchIrp(PDEVICE_OBJECT FunctionalDeviceObject, PIRP Irp)
{
  char v4; // di
  char v5; // dl
  char v6; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PKSDEVICE DeviceForDeviceObject; // rax
  int v9; // ebx
  char v10; // dl
  char *Context; // rbx
  _KMUTANT *v12; // r12
  __int64 v13; // r14
  _IO_REMOVE_LOCK *v14; // r15
  int v15; // eax
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  char v18; // r8
  USHORT v19; // ax
  char v20; // dl
  char v21; // dl
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  int v24; // [rsp+98h] [rbp+10h]

  v24 = 0;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Timeout,
      9u,
      0x13u,
      &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
  }
  if ( Irp->RequestorMode
    || (CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation, (CurrentStackLocation->Flags & 1) != 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeout,
        9u,
        0x14u,
        &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
    }
    v9 = -1073741790;
    goto LABEL_61;
  }
  DeviceForDeviceObject = KsGetDeviceForDeviceObject(FunctionalDeviceObject);
  if ( DeviceForDeviceObject )
  {
    Context = (char *)DeviceForDeviceObject->Context;
    v12 = (_KMUTANT *)(Context + 752);
    KeWaitForSingleObject(Context + 752, Executive, 0, 0, 0LL);
    v13 = *((_QWORD *)Context + 108);
    if ( v13 )
    {
      if ( CurrentStackLocation->MajorFunction == 2 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, PDEVICE_OBJECT, PIRP))(*(_QWORD *)v13 + 72LL))(
               *((_QWORD *)Context + 108),
               FunctionalDeviceObject,
               Irp);
        goto LABEL_24;
      }
      v14 = (_IO_REMOVE_LOCK *)(Context + 720);
      v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 720), 0LL, File, 1u, 0x20u);
      if ( v9 >= 0 )
      {
        if ( CurrentStackLocation->MajorFunction )
        {
          if ( CurrentStackLocation->MajorFunction == 14 )
          {
            v15 = (*(__int64 (__fastcall **)(__int64, PDEVICE_OBJECT, PIRP))(*(_QWORD *)v13 + 88LL))(
                    v13,
                    FunctionalDeviceObject,
                    Irp);
          }
          else
          {
            if ( CurrentStackLocation->MajorFunction != 15 )
            {
              v9 = -1073741811;
LABEL_36:
              IoReleaseRemoveLockEx(v14, 0LL, 0x20u);
              goto LABEL_24;
            }
            v15 = (*(__int64 (__fastcall **)(__int64, PDEVICE_OBJECT, PIRP))(*(_QWORD *)v13 + 96LL))(
                    v13,
                    FunctionalDeviceObject,
                    Irp);
          }
          v24 = 1;
        }
        else
        {
          v15 = (*(__int64 (__fastcall **)(__int64, PDEVICE_OBJECT, PIRP))(*(_QWORD *)v13 + 80LL))(
                  v13,
                  FunctionalDeviceObject,
                  Irp);
        }
        v9 = v15;
        goto LABEL_36;
      }
      v16 = WPP_GLOBAL_Control;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = 22;
LABEL_45:
        WPP_RECORDER_AND_TRACE_SF_d(
          v16->Logger,
          v17,
          v18,
          v16->AutoLogContext,
          (__int64)Timeout,
          9u,
          v19,
          &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
      }
    }
    else
    {
      v9 = -1073741437;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = 23;
        goto LABEL_45;
      }
    }
LABEL_24:
    KeReleaseMutex(v12, 0);
    if ( v24 )
    {
      goto LABEL_62;
    }
    goto LABEL_61;
  }
  v9 = -1073741811;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v10 = 0;
  }
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Timeout,
      9u,
      0x15u,
      &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
  }
LABEL_61:
  Irp->IoStatus.Status = v9;
  IofCompleteRequest(Irp, 0);
LABEL_62:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v21 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Timeout,
      9u,
      0x18u,
      &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
  }
  return (unsigned int)v9;
}
