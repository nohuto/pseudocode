/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0008CC0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0006E30 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_GetSetDescriptorUrbDispatch @ 0x1C0008EF0 (Etw_GetSetDescriptorUrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  char v9; // cl
  unsigned int v10; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v12; // rax
  _IO_STACK_LOCATION *v14; // rax

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 129) = byte_1C002910F[24 * *(unsigned __int16 *)(a3 + 2)];
  v8 = 24LL * *(unsigned __int16 *)(a3 + 2);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32 * byte_1C002910D[v8])) & 0x60;
  v9 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&unk_1C002910C + v8) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  LOBYTE(v8) = v9 & 0xE0 | byte_1C002910D[v8 + 1] & 3;
  *(_BYTE *)(a3 + 128) = v8;
  v10 = *(_DWORD *)(a3 + 32) | 3;
  if ( (v8 & 0x80u) == 0LL )
    v10 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFC | 2;
  *(_DWORD *)(a3 + 32) = v10;
  Etw_GetSetDescriptorUrbDispatch(a2, a3);
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  if ( *(_WORD *)(a3 + 2) == 56 )
  {
LABEL_6:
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
        goto LABEL_6;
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
  v12 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v12, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v14 = a2->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v14[-1].Context = (void *)a3;
    v14[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
