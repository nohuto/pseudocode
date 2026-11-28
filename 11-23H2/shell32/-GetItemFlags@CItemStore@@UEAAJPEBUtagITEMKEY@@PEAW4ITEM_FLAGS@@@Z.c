/*
 * XREFs of ?GetItemFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAW4ITEM_FLAGS@@@Z @ 0x180490990
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetItemFlags(CItemStore *this, const struct tagITEMKEY *a2, enum ITEM_FLAGS *a3)
{
  unsigned int v3; // ebx
  _DWORD *ItemPtr; // rax

  v3 = 0;
  *(_DWORD *)a3 = 0;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[4] & 1) != 0 && ItemPtr[16] == *((_DWORD *)a2 + 1) )
    *(_DWORD *)a3 = ItemPtr[4];
  else
    v3 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v3;
}
