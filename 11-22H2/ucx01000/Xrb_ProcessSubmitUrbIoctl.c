/*
 * XREFs of Xrb_ProcessSubmitUrbIoctl @ 0x1C00077F0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0006E30 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0007D90 (Urb_USBPORTStyle_ProcessURB.c)
 *     Etw_TransferXrbDispatch @ 0x1C00082F0 (Etw_TransferXrbDispatch.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C0012BA4 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0018D4C (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C0018E7C (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C0019568 (Endpoint_StaticStreamsDisableUrb.c)
 *     LogWppMsgForCloseStaticStreamOnDx @ 0x1C001FE38 (LogWppMsgForCloseStaticStreamOnDx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_ProcessSubmitUrbIoctl(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rdx
  unsigned int v8; // edi
  __int64 *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdi
  _IO_STACK_LOCATION *v13; // rax
  _DEVICE_OBJECT *v14; // rax
  _IO_STACK_LOCATION *v15; // rax
  __int64 v16; // r12
  __int64 v17; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v19; // rax
  int v20; // eax
  __int64 v21; // r8
  _IO_STACK_LOCATION *v22; // rax
  __int64 v23; // rcx
  _DWORD v24[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v25; // [rsp+48h] [rbp-40h]
  _IRP *v26; // [rsp+50h] [rbp-38h]
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  if ( v3 != *(_QWORD *)(a3 + 48) )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
  v6 = *(_QWORD *)(v3 - 56);
  if ( *(_DWORD *)(v3 - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)a2, *(_QWORD *)(a3 + 8), *(_QWORD *)(v6 + 8));
  if ( *(_DWORD *)(v3 - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)a2, *(_QWORD *)(a3 + 8), *(_QWORD *)(v6 + 8));
  *(_DWORD *)(v3 - 68) = -1412628479;
  if ( *(_DWORD *)(v6 + 4) >= 0x602u )
  {
    if ( *(_WORD *)(v3 + 2) == 58 )
    {
LABEL_10:
      if ( *(_BYTE *)(v6 + 140) )
      {
LABEL_11:
        v10 = *(__int64 **)(v3 + 24);
        if ( *((_BYTE *)v10 + 9) )
          *(_DWORD *)(v3 + 32) |= 1u;
        else
          *(_DWORD *)(v3 + 32) &= ~1u;
        *(_DWORD *)(v3 + 64) = KeGetCurrentProcessorNumberEx(0LL);
        if ( *(_WORD *)(v3 + 2) == 56 )
        {
LABEL_14:
          *(_DWORD *)(v3 + 16) &= ~0x20000000u;
          if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v3 + 48) && *(_QWORD *)(v3 + 40) && *(_DWORD *)(v3 + 36) )
            UCX_LockBufferPagesInUrbForDMA(v3);
        }
        else
        {
          switch ( *(_WORD *)(v3 + 2) )
          {
            case '9':
            case ':':
              break;
            default:
              goto LABEL_14;
          }
        }
        *(_DWORD *)(v3 + 4) = 0x40000000;
        Etw_TransferXrbDispatch(a2, v3);
        v11 = *(_QWORD *)(v3 - 40);
        if ( v11 )
        {
          v25 = 0LL;
          v24[0] = 24;
          v24[1] = 3;
          v26 = a2;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
            WdfDriverGlobals,
            v11,
            v24);
          v16 = *v10;
          v17 = *(_QWORD *)(v3 - 40);
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
          *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                     + 6);
          CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
          CurrentStackLocation[-1].Control = 0;
          v19 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                    WdfDriverGlobals,
                                    a1);
          if ( IoSetCompletionRoutineEx(
                 v19,
                 a2,
                 (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
                 (PVOID)v3,
                 1u,
                 1u,
                 1u) < 0 )
          {
            v22 = a2->Tail.Overlay.CurrentStackLocation;
            v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
            v22[-1].Context = (void *)v3;
            v22[-1].Control = -32;
          }
          --a2->CurrentLocation;
          --a2->Tail.Overlay.CurrentStackLocation;
          v27 = 0x100000008LL;
          v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
                  WdfDriverGlobals,
                  v17,
                  v16,
                  &v27);
          v21 = (unsigned int)v20;
          if ( v20 < 0 )
          {
            if ( v20 == -1071644156 )
              v21 = 3221225486LL;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
              WdfDriverGlobals,
              v17,
              v21);
            return 259;
          }
        }
        else
        {
          v12 = *v10;
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v13 = a2->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
          *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v13[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v13->Parameters.SetQuota + 6);
          v13[-1].FileObject = v13->FileObject;
          v13[-1].Control = 0;
          v14 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                    WdfDriverGlobals,
                                    a1);
          if ( IoSetCompletionRoutineEx(
                 v14,
                 a2,
                 (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
                 (PVOID)v3,
                 1u,
                 1u,
                 1u) < 0 )
          {
            v15 = a2->Tail.Overlay.CurrentStackLocation;
            v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
            v15[-1].Context = (void *)v3;
            v15[-1].Control = -32;
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
            WdfDriverGlobals,
            a1,
            a2,
            v12,
            2);
        }
        return 259;
      }
      if ( *(_BYTE *)(v6 + 138) )
        KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
      v8 = -1073741811;
      if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
        *(_DWORD *)(v3 - 68) = -1412628480;
      *(_DWORD *)(v3 + 4) = -2147482880;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741811;
      IofCompleteRequest(a2, 0);
    }
    else
    {
      switch ( *(_WORD *)(v3 + 2) )
      {
        case 9:
        case 0xA:
          goto LABEL_11;
        case 0x35:
          return (unsigned int)Endpoint_StaticStreamsEnableUrb(*(_QWORD *)(v3 + 24) - 16LL, a1, v3 - 80, a2);
        case 0x36:
          v23 = *(_QWORD *)(v3 + 24) - 16LL;
          if ( *(_BYTE *)(*(_QWORD *)(v23 + 64) + 1140LL) )
            return (unsigned int)Endpoint_StaticStreamsDisableUrb(v23, a1, v3 - 80, a2);
          v8 = 0;
          LogWppMsgForCloseStaticStreamOnDx(a2);
          if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
            *(_DWORD *)(v3 - 68) = -1412628480;
          *(_DWORD *)(v3 + 4) = 0;
          a2->IoStatus.Status = 0;
LABEL_42:
          a2->IoStatus.Information = 0LL;
          IofCompleteRequest(a2, 0);
          break;
        case 0x37:
        case 0x38:
          if ( *(_BYTE *)(v6 + 137) )
            goto LABEL_11;
          if ( *(_BYTE *)(v6 + 138) )
            KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
          v8 = -1073741811;
          if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
            *(_DWORD *)(v3 - 68) = -1412628480;
          *(_DWORD *)(v3 + 4) = -2147482880;
          a2->IoStatus.Status = -1073741811;
          goto LABEL_42;
        case 0x39:
          goto LABEL_10;
        case 0x3C:
          return (unsigned int)Endpoint_ProcessResetNotificationRequest(*(_QWORD *)(v3 + 24) - 16LL, v3 - 80, a2);
        case 0x3D:
          return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(*(_QWORD *)(v3 + 24) - 16LL, v3 - 80, a2);
        default:
          return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
      }
    }
  }
  else
  {
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
  }
  return v8;
}
