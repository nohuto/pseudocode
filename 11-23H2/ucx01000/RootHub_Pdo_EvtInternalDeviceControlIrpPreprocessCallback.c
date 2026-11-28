/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0006E30 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0007D90 (Urb_USBPORTStyle_ProcessURB.c)
 *     Etw_TransferXrbDispatch @ 0x1C00082F0 (Etw_TransferXrbDispatch.c)
 *     WPP_RECORDER_SF_dq @ 0x1C00116D8 (WPP_RECORDER_SF_dq.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C0012BA4 (Endpoint_StaticStreamsEnableUrb.c)
 *     WPP_RECORDER_SF_Lq @ 0x1C0013160 (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00176A8 (WPP_RECORDER_SF_qL.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0018D4C (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C0018E7C (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C0019568 (Endpoint_StaticStreamsDisableUrb.c)
 *     LogWppMsgForCloseStaticStreamOnDx @ 0x1C001FE38 (LogWppMsgForCloseStaticStreamOnDx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG_PTR ProviderId; // rbx
  __int64 v7; // rdx
  unsigned int v9; // edi
  __int64 *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdi
  _IO_STACK_LOCATION *v14; // rax
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  _DEVICE_OBJECT *v17; // r14
  __int64 v18; // rax
  int v19; // r8d
  int v20; // r9d
  unsigned int LowPart; // ecx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // r12
  __int64 v26; // rdi
  _IO_STACK_LOCATION *v27; // rax
  _DEVICE_OBJECT *v28; // rax
  int v29; // eax
  __int64 v30; // r8
  _IO_STACK_LOCATION *v31; // rax
  _IO_STACK_LOCATION *v32; // rax
  __int64 (__fastcall *v33)(PDEVICE_OBJECT, PIRP, PVOID); // rdi
  __int64 v34; // rcx
  int v35; // edx
  int v36; // r9d
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  _IO_STACK_LOCATION *v40; // rax
  _IO_STACK_LOCATION *v41; // rax
  unsigned int InvokeOnError; // [rsp+28h] [rbp-60h]
  PIRP InvokeOnCancel; // [rsp+30h] [rbp-58h]
  _DWORD v44[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v45; // [rsp+48h] [rbp-40h]
  PIRP v46; // [rsp+50h] [rbp-38h]
  __int64 v47; // [rsp+98h] [rbp+10h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    InvokeOnCancel = Irp;
    InvokeOnError = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    WPP_RECORDER_SF_Lq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)Irp, a3, 61);
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228227 )
  {
    v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              Context);
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            Context,
            off_1C002A8E8);
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v22 = *(_QWORD *)(v18 + 16);
    v23 = *(_QWORD *)(v18 + 8);
    if ( LowPart == 2232243 )
    {
      if ( *(_QWORD *)(v22 + 88) )
      {
        if ( !*(_DWORD *)(v22 + 1012) )
        {
          Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          *(_QWORD *)(v23 + 360) = Irp;
          StateMachineEngine_EventAdd((_QWORD *)(v22 + 504), 0xEBE40020);
          return 259;
        }
        v9 = -1073741823;
        Irp->IoStatus.Status = -1073741823;
        Irp->IoStatus.Information = 0LL;
        IofCompleteRequest(Irp, 0);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v9;
        v36 = 63;
      }
      else
      {
        v9 = -1073741637;
        Irp->IoStatus.Status = -1073741637;
        Irp->IoStatus.Information = 0LL;
        IofCompleteRequest(Irp, 0);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v9;
        v36 = 62;
      }
      LOBYTE(v35) = 4;
      WPP_RECORDER_SF_dq(
        WPP_GLOBAL_Control->DeviceExtension,
        v35,
        3,
        v36,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        v9,
        v22);
      return v9;
    }
    if ( LowPart <= 0x491007 )
    {
      if ( LowPart == 4788231 )
      {
        v24 = *(_QWORD *)(v22 + 296);
LABEL_39:
        if ( !v24 )
        {
LABEL_40:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qL(WPP_GLOBAL_Control->DeviceExtension, v23, v19, v20);
          v9 = -1073741637;
          goto LABEL_43;
        }
        if ( LowPart != 4788287 )
        {
          v37 = LowPart - 4788235;
          if ( !v37 )
          {
            v40 = Irp->Tail.Overlay.CurrentStackLocation;
            v33 = (__int64 (__fastcall *)(PDEVICE_OBJECT, PIRP, PVOID))RootHub_Pdo_IrpCompletion;
            *(_OWORD *)&v40[-1].MajorFunction = *(_OWORD *)&v40->MajorFunction;
            *(_OWORD *)&v40[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v40->Parameters.NotifyDirectoryEx.CompletionFilter;
            *(_OWORD *)(&v40[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v40->Parameters.SetQuota + 6);
            v40[-1].FileObject = v40->FileObject;
            v40[-1].Control = 0;
            if ( IoSetCompletionRoutineEx(v17, Irp, RootHub_Pdo_IrpCompletion, Context, 1u, 1u, 1u) >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                     WdfDriverGlobals,
                                     Context,
                                     Irp,
                                     v24,
                                     2,
                                     InvokeOnError,
                                     InvokeOnCancel);
            goto LABEL_93;
          }
          v38 = v37 - 12;
          if ( v38 )
          {
            v39 = v38 - 4;
            if ( v39 )
            {
              if ( v39 != 28 )
              {
                ++Irp->CurrentLocation;
                ++Irp->Tail.Overlay.CurrentStackLocation;
                return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                       WdfDriverGlobals,
                                       Context,
                                       Irp,
                                       v24,
                                       2,
                                       InvokeOnError,
                                       InvokeOnCancel);
              }
            }
          }
        }
        v32 = Irp->Tail.Overlay.CurrentStackLocation;
        v33 = RootHub_Pdo_DeviceMgmtIrpCompletion;
        *(_OWORD *)&v32[-1].MajorFunction = *(_OWORD *)&v32->MajorFunction;
        *(_OWORD *)&v32[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v32->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v32[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v32->Parameters.SetQuota + 6);
        v32[-1].FileObject = v32->FileObject;
        v32[-1].Control = 0;
        if ( IoSetCompletionRoutineEx(
               v17,
               Irp,
               (PIO_COMPLETION_ROUTINE)RootHub_Pdo_DeviceMgmtIrpCompletion,
               Context,
               1u,
               1u,
               1u) >= 0 )
          return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                 WdfDriverGlobals,
                                 Context,
                                 Irp,
                                 v24,
                                 2,
                                 InvokeOnError,
                                 InvokeOnCancel);
LABEL_93:
        v41 = Irp->Tail.Overlay.CurrentStackLocation;
        v41[-1].Control = -32;
        v41[-1].Context = Context;
        v41[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v33;
        return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                               WdfDriverGlobals,
                               Context,
                               Irp,
                               v24,
                               2,
                               InvokeOnError,
                               InvokeOnCancel);
      }
      if ( LowPart != 4784131 && LowPart != 4784135 && LowPart != 4784139 )
        goto LABEL_40;
    }
    else if ( LowPart <= 0x491404 )
    {
      if ( LowPart != 4789252 )
      {
        switch ( LowPart )
        {
          case 0x49100Bu:
          case 0x49100Fu:
          case 0x491013u:
          case 0x49104Bu:
          case 0x49104Fu:
            break;
          case 0x491017u:
          case 0x49101Bu:
          case 0x49101Fu:
          case 0x491023u:
          case 0x491027u:
          case 0x49102Bu:
          case 0x49102Fu:
          case 0x491033u:
          case 0x491037u:
          case 0x49103Bu:
          case 0x49103Fu:
          case 0x491057u:
            v24 = *(_QWORD *)(v22 + 304);
            goto LABEL_39;
          case 0x491053u:
            v24 = *(_QWORD *)(v22 + 320);
            goto LABEL_39;
          default:
            goto LABEL_40;
        }
      }
    }
    else if ( LowPart != 4789256 && LowPart != 4789263 )
    {
      goto LABEL_40;
    }
    v24 = *(_QWORD *)(v22 + 328);
    goto LABEL_39;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  if ( (_FILE_OBJECT *)ProviderId != CurrentStackLocation->FileObject )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
  v7 = *(_QWORD *)(ProviderId - 56);
  if ( *(_DWORD *)(ProviderId - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)Irp, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
  if ( *(_DWORD *)(ProviderId - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)Irp, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
  *(_DWORD *)(ProviderId - 68) = -1412628479;
  if ( *(_DWORD *)(v7 + 4) < 0x602u )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
  if ( *(_WORD *)(ProviderId + 2) != 58 )
  {
    switch ( *(_WORD *)(ProviderId + 2) )
    {
      case 9:
      case 0xA:
        goto LABEL_15;
      case 0x35:
        return (unsigned int)Endpoint_StaticStreamsEnableUrb(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               Context,
                               ProviderId - 80,
                               Irp);
      case 0x36:
        v34 = *(_QWORD *)(ProviderId + 24) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v34 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v34, Context, ProviderId - 80, Irp);
        v9 = 0;
        LogWppMsgForCloseStaticStreamOnDx(Irp);
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        *(_DWORD *)(ProviderId + 4) = 0;
        Irp->IoStatus.Status = 0;
        break;
      case 0x37:
      case 0x38:
        if ( *(_BYTE *)(v7 + 137) )
          goto LABEL_15;
        if ( *(_BYTE *)(v7 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v7 + 8));
        goto LABEL_62;
      case 0x39:
        goto LABEL_14;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               Irp);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               Irp);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
    }
    goto LABEL_44;
  }
LABEL_14:
  if ( !*(_BYTE *)(v7 + 140) )
  {
    if ( *(_BYTE *)(v7 + 138) )
      KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v7 + 8));
LABEL_62:
    v9 = -1073741811;
    if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(ProviderId - 68) = -1412628480;
    *(_DWORD *)(ProviderId + 4) = -2147482880;
LABEL_43:
    Irp->IoStatus.Status = v9;
LABEL_44:
    Irp->IoStatus.Information = 0LL;
    IofCompleteRequest(Irp, 0);
    return v9;
  }
LABEL_15:
  v11 = *(__int64 **)(ProviderId + 24);
  if ( *((_BYTE *)v11 + 9) )
    *(_DWORD *)(ProviderId + 32) |= 1u;
  else
    *(_DWORD *)(ProviderId + 32) &= ~1u;
  *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
  if ( *(_WORD *)(ProviderId + 2) == 56 )
  {
LABEL_18:
    *(_DWORD *)(ProviderId + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u
      && !*(_QWORD *)(ProviderId + 48)
      && *(_QWORD *)(ProviderId + 40)
      && *(_DWORD *)(ProviderId + 36) )
    {
      UCX_LockBufferPagesInUrbForDMA(ProviderId);
    }
  }
  else
  {
    switch ( *(_WORD *)(ProviderId + 2) )
    {
      case '9':
      case ':':
        break;
      default:
        goto LABEL_18;
    }
  }
  *(_DWORD *)(ProviderId + 4) = 0x40000000;
  Etw_TransferXrbDispatch(Irp, ProviderId);
  v12 = *(_QWORD *)(ProviderId - 40);
  if ( !v12 )
  {
    v13 = *v11;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v14 = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
    *(_OWORD *)&v14[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v14->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v14[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v14->Parameters.SetQuota + 6);
    v14[-1].FileObject = v14->FileObject;
    v14[-1].Control = 0;
    v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              Context);
    if ( IoSetCompletionRoutineEx(
           v15,
           Irp,
           (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
           (PVOID)ProviderId,
           1u,
           1u,
           1u) < 0 )
    {
      v16 = Irp->Tail.Overlay.CurrentStackLocation;
      v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
      v16[-1].Context = (void *)ProviderId;
      v16[-1].Control = -32;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
      WdfDriverGlobals,
      Context,
      Irp,
      v13,
      2);
    return 259;
  }
  v45 = 0LL;
  v44[0] = 24;
  v44[1] = 3;
  v46 = Irp;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v12,
    v44);
  v25 = *v11;
  v26 = *(_QWORD *)(ProviderId - 40);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v27 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v27[-1].MajorFunction = *(_OWORD *)&v27->MajorFunction;
  *(_OWORD *)&v27[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v27->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v27[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v27->Parameters.SetQuota + 6);
  v27[-1].FileObject = v27->FileObject;
  v27[-1].Control = 0;
  v28 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  if ( IoSetCompletionRoutineEx(
         v28,
         Irp,
         (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
         (PVOID)ProviderId,
         1u,
         1u,
         1u) < 0 )
  {
    v31 = Irp->Tail.Overlay.CurrentStackLocation;
    v31[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
    v31[-1].Context = (void *)ProviderId;
    v31[-1].Control = -32;
  }
  --Irp->CurrentLocation;
  --Irp->Tail.Overlay.CurrentStackLocation;
  v47 = 0x100000008LL;
  v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
          WdfDriverGlobals,
          v26,
          v25,
          &v47);
  v30 = (unsigned int)v29;
  if ( v29 >= 0 )
    return 259;
  if ( v29 == -1071644156 )
    v30 = 3221225486LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    v26,
    v30);
  return 259;
}
