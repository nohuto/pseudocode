/*
 * XREFs of ?GetUnrealizedItem@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_GUID@@PEAPEAX@Z @ 0x180491620
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetUnrealizedItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // edi
  _QWORD *ItemPtr; // rax
  _QWORD *v10; // r8

  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  v8 = -2147467259;
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  v10 = ItemPtr;
  if ( ItemPtr
    && (ItemPtr[2] & 1) != 0
    && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1)
    && IsEqualGUID(a3, &IID_IChildId) )
  {
    v8 = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v10)(*v10, a3, a4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 6) + 32LL))(
    *((_QWORD *)this + 6),
    **((_QWORD **)this + 6),
    v10);
  return v8;
}
