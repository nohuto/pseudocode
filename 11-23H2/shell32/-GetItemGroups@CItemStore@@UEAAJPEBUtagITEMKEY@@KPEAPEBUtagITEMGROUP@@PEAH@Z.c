/*
 * XREFs of ?GetItemGroups@CItemStore@@UEAAJPEBUtagITEMKEY@@KPEAPEBUtagITEMGROUP@@PEAH@Z @ 0x180490A40
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetItemGroups(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        int a3,
        const struct tagITEMGROUP **a4,
        int *a5)
{
  unsigned int v5; // ebx
  _BYTE *ItemPtr; // rax
  _BYTE *v11; // rcx
  _DWORD *v12; // rax

  v5 = 0;
  *a5 = 0;
  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  v11 = ItemPtr;
  if ( ItemPtr
    && (ItemPtr[16] & 1) != 0
    && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1)
    && (v12 = (_DWORD *)*((_QWORD *)ItemPtr + 6)) != 0LL
    && *v12 == a3 )
  {
    *a5 = v12[1];
    *a4 = (const struct tagITEMGROUP *)(*((_QWORD *)v11 + 6) + 8LL);
  }
  else
  {
    v5 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v5;
}
