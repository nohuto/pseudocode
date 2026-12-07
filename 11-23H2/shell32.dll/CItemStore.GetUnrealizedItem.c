/*
 * XREFs of ?GetUnrealizedItem@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     IsEqualGUID
 */

__int64 __fastcall CItemStore::GetUnrealizedItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        struct _GUID *a3,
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
    v8 = (**(__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*v10)(*v10, a3, a4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 6) + 32LL))(
    *((_QWORD *)this + 6),
    **((_QWORD **)this + 6),
    v10);
  return v8;
}
