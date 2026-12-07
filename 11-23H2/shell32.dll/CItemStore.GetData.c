/*
 * XREFs of ?GetData@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

__int64 __fastcall CItemStore::GetData(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _GUID *a3,
        void **a4)
{
  _BYTE *ItemPtr; // rax
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  unsigned int v10; // ebx

  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr
    && (ItemPtr[16] & 1) != 0
    && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1)
    && (v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)ItemPtr + 1)) != 0LL )
  {
    v10 = (**v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v10;
}
