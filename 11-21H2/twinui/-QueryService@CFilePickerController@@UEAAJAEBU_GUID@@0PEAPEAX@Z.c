/*
 * XREFs of ?QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180347290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18032B8A0 (-QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePickerController::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 result; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilePickerInternal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilePickerInternal.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilePickerInternal.Data4;
  if ( v6 )
    return CPickerController::QueryService(this, a2, a3, a4);
  result = ((__int64 (__fastcall *)(char *, const struct _GUID *, void **))**(this - 7))((char *)this - 56, a3, a4);
  if ( (int)result < 0 )
    return CPickerController::QueryService(this, a2, a3, a4);
  return result;
}
