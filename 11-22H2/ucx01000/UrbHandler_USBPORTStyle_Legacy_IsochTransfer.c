/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C0005C60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x1C0006000 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0006E30 (UCX_LockBufferPagesInUrbForDMA.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_IsochTransfer(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  int v11; // r15d
  __int64 v12; // r14
  __int16 v13; // r12
  __int64 v14; // rax
  __int128 *v15; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v17; // rax
  _IO_STACK_LOCATION *v19; // rax
  __int128 v20; // [rsp+70h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(a3 + 24);
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Information = 0LL;
LABEL_27:
    a2->IoStatus.Status = -1073741811;
    IofCompleteRequest(a2, 0);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v5 + 28);
  if ( v9 > 8 )
  {
    *(_DWORD *)(a3 + 128) = 0;
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Information = 0LL;
    goto LABEL_27;
  }
  v10 = *(_DWORD *)(a3 + 132);
  if ( !v10 || (((_BYTE)v9 * (_BYTE)v10) & 7) != 0 )
  {
    if ( (((_BYTE)v9 * (_BYTE)v10) & 7) != 0 )
      *(_DWORD *)(a3 + 128) = 0;
    goto LABEL_32;
  }
  if ( v10 > *(_DWORD *)(v5 + 24) )
  {
LABEL_32:
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Information = 0LL;
    goto LABEL_27;
  }
  if ( *(_BYTE *)(v5 + 9) )
    *(_DWORD *)(a3 + 32) |= 1u;
  else
    *(_DWORD *)(a3 + 32) &= ~1u;
  v20 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v11 = WPP_MAIN_CB.Queue.ListEntry.Blink
        ? ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v20)
        : -1073741275;
    v12 = *(_QWORD *)(a3 + 8);
    v13 = *(_WORD *)(a3 + 132);
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v12,
            off_1C002A8C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v15 = &v20;
      if ( v11 < 0 )
        LODWORD(v15) = 0;
      McTemplateK0ppppphnNR5_EtwWriteTransfer(
        a3 + 140,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER,
        (_DWORD)v15,
        *(_QWORD *)(*(_QWORD *)(v14 + 24) + 40LL),
        v12,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        v13);
    }
  }
  if ( *(_WORD *)(a3 + 2) == 56 )
  {
LABEL_16:
    *(_DWORD *)(a3 + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
      UCX_LockBufferPagesInUrbForDMA(a3);
  }
  else
  {
    switch ( *(_WORD *)(a3 + 2) )
    {
      case '9':
      case ':':
        break;
      default:
        goto LABEL_16;
    }
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v17, a2, Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v19 = a2->Tail.Overlay.CurrentStackLocation;
    v19[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v19[-1].Context = (void *)a3;
    v19[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
