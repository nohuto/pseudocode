/*
 * XREFs of ?GetItemCookie@CItemStore@@UEAAKPEBUtagITEMKEY@@H@Z @ 0x180491110
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetItemCookie(CItemStore *this, const struct tagITEMKEY *a2, int a3)
{
  __int64 v4; // rbp
  unsigned int v6; // ebx
  _DWORD *ItemPtr; // rax

  v4 = a3;
  v6 = -1;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[4] & 1) != 0 && ItemPtr[16] == *((_DWORD *)a2 + 1) )
    v6 = ItemPtr[v4 + 8];
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v6;
}
