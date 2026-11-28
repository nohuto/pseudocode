/*
 * XREFs of ?GetUnrealizedItem@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_GUID@@PEAPEAX@Z @ 0x18040C870
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetUnrealizedItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // edi
  _QWORD *ItemPtr; // rax
  __int64 v10; // rcx

  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  v8 = -2147467259;
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IChildId.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IChildId.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IChildId.Data4;
    if ( !v10 )
      v8 = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*ItemPtr)(*ItemPtr, a3, a4);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v8;
}
