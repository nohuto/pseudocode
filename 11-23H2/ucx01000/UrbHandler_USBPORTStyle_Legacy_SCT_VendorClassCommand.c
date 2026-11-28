/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C00053C0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_ClassVendorUrbDispatch @ 0x1C00055D0 (Etw_ClassVendorUrbDispatch.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0006E30 (UCX_LockBufferPagesInUrbForDMA.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v5; // r10d
  char v8; // r8
  __int64 v10; // rdx
  char v11; // cl
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v13; // rax
  _IO_STACK_LOCATION *v15; // rax

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v5 = *(_DWORD *)(a3 + 32);
  v8 = ((_BYTE)v5 << 7) | *(_BYTE *)(a3 + 128) & 0x7F;
  *(_BYTE *)(a3 + 128) = v8;
  v10 = 24LL * *(unsigned __int16 *)(a3 + 2);
  v11 = v8 ^ (v8 ^ (32 * byte_1C002910D[v10])) & 0x60;
  *(_BYTE *)(a3 + 128) = v11;
  *(_BYTE *)(a3 + 128) = v11 ^ (byte_1C002910D[v10 + 1] ^ v11) & 3;
  *(_DWORD *)(a3 + 32) = v5 | 2;
  Etw_ClassVendorUrbDispatch(a2, a3);
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  if ( *(_WORD *)(a3 + 2) == 56 )
  {
LABEL_4:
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
        goto LABEL_4;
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
  v13 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v13, a2, Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v15[-1].Context = (void *)a3;
    v15[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
