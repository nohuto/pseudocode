/*
 * XREFs of Xrb_ProcessURB @ 0x1C0008500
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

__int64 __fastcall Xrb_ProcessURB(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID Context)
{
  _FILE_OBJECT *v5; // rbx
  __int64 v9; // rax
  __int64 *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdi
  _IO_STACK_LOCATION *v13; // rax
  _DEVICE_OBJECT *v14; // rax
  unsigned int v15; // edi
  _IO_STACK_LOCATION *v17; // rax
  __int64 v18; // r12
  __int64 v19; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v21; // rax
  int v22; // eax
  __int64 v23; // r8
  _IO_STACK_LOCATION *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  _DWORD v27[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v28; // [rsp+48h] [rbp-40h]
  _IRP *v29; // [rsp+50h] [rbp-38h]
  __int64 v30; // [rsp+A0h] [rbp+18h] BYREF

  v30 = a3;
  v5 = (_FILE_OBJECT *)Context;
  if ( *((_WORD *)Context + 1) == 58 )
  {
LABEL_2:
    v9 = *(_QWORD *)(a4 + 24);
    if ( *(_BYTE *)(v9 + 140) )
    {
LABEL_3:
      v10 = (__int64 *)*((_QWORD *)Context + 3);
      if ( *((_BYTE *)v10 + 9) )
        *((_DWORD *)Context + 8) |= 1u;
      else
        *((_DWORD *)Context + 8) &= ~1u;
      LODWORD(v5->RelatedFileObject) = KeGetCurrentProcessorNumberEx(0LL);
      if ( v5->Size == 56 )
      {
LABEL_6:
        LODWORD(v5->Vpb) &= ~0x20000000u;
        if ( KeGetCurrentIrql() < 2u && !v5->PrivateCacheMap && v5->SectionObjectPointer && HIDWORD(v5->FsContext2) )
          UCX_LockBufferPagesInUrbForDMA((__int64)v5);
      }
      else
      {
        switch ( v5->Size )
        {
          case '9':
          case ':':
            break;
          default:
            goto LABEL_6;
        }
      }
      *(_DWORD *)(&v5->Size + 1) = 0x40000000;
      Etw_TransferXrbDispatch((__int64)a2, (__int64)v5);
      v11 = *(_QWORD *)(a4 + 40);
      if ( v11 )
      {
        v28 = 0LL;
        v27[0] = 24;
        v27[1] = 3;
        v29 = a2;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
          WdfDriverGlobals,
          v11,
          v27);
        v18 = *v10;
        v19 = *(_QWORD *)(a4 + 40);
        a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                   + 6);
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                  WdfDriverGlobals,
                                  a1);
        if ( IoSetCompletionRoutineEx(v21, a2, (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion, v5, 1u, 1u, 1u) < 0 )
        {
          v24 = a2->Tail.Overlay.CurrentStackLocation;
          v24[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
          v24[-1].Context = v5;
          v24[-1].Control = -32;
        }
        --a2->CurrentLocation;
        --a2->Tail.Overlay.CurrentStackLocation;
        v30 = 0x100000008LL;
        v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
                WdfDriverGlobals,
                v19,
                v18,
                &v30);
        v23 = (unsigned int)v22;
        if ( v22 < 0 )
        {
          if ( v22 == -1071644156 )
            v23 = 3221225486LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
            WdfDriverGlobals,
            v19,
            v23);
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
        if ( IoSetCompletionRoutineEx(v14, a2, (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion, v5, 1u, 1u, 1u) < 0 )
        {
          v17 = a2->Tail.Overlay.CurrentStackLocation;
          v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
          v17[-1].Context = v5;
          v17[-1].Control = -32;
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
    else
    {
      if ( *(_BYTE *)(v9 + 138) )
        KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, a4 + 80, *(_QWORD *)(v9 + 8));
      v15 = -1073741811;
      if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
        *((_DWORD *)Context - 17) = -1412628480;
      *(_DWORD *)(&v5->Size + 1) = -2147482880;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741811;
      IofCompleteRequest(a2, 0);
    }
  }
  else
  {
    switch ( *((_WORD *)Context + 1) )
    {
      case 9:
      case 0xA:
        goto LABEL_3;
      case 0x35:
        return (unsigned int)Endpoint_StaticStreamsEnableUrb(*((_QWORD *)Context + 3) - 16LL, a1, a4, a2);
      case 0x36:
        v26 = *((_QWORD *)Context + 3) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v26 + 64) + 1140LL) )
        {
          v15 = Endpoint_StaticStreamsDisableUrb(v26, a1, a4, a2);
        }
        else
        {
          v15 = 0;
          LogWppMsgForCloseStaticStreamOnDx(a2);
          if ( v5 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
            HIDWORD(v5[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
          *(_DWORD *)(&v5->Size + 1) = 0;
          a2->IoStatus.Status = 0;
          a2->IoStatus.Information = 0LL;
LABEL_34:
          IofCompleteRequest(a2, 0);
        }
        break;
      case 0x37:
      case 0x38:
        v25 = *(_QWORD *)(a4 + 24);
        if ( *(_BYTE *)(v25 + 137) )
          goto LABEL_3;
        if ( *(_BYTE *)(v25 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, a4 + 80, *(_QWORD *)(v25 + 8));
        v15 = -1073741811;
        if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          *((_DWORD *)Context - 17) = -1412628480;
        *(_DWORD *)(&v5->Size + 1) = -2147482880;
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = -1073741811;
        goto LABEL_34;
      case 0x39:
        goto LABEL_2;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest(*((_QWORD *)Context + 3) - 16LL, a4, a2);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(*((_QWORD *)Context + 3) - 16LL, a4, a2);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, (ULONG_PTR)Context);
    }
  }
  return v15;
}
