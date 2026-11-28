/*
 * XREFs of ?GetItemFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAW4ITEM_FLAGS@@@Z @ 0x18040C4D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetItemFlags(CItemStore *this, const struct tagITEMKEY *a2, enum ITEM_FLAGS *a3)
{
  unsigned int v3; // ebx
  _DWORD *ItemPtr; // rax
  int v8; // ecx

  v3 = 0;
  *(_DWORD *)a3 = 0;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (v8 = ItemPtr[4], (v8 & 1) != 0) && ItemPtr[16] == *((_DWORD *)a2 + 1) )
    *(_DWORD *)a3 = v8;
  else
    v3 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v3;
}
