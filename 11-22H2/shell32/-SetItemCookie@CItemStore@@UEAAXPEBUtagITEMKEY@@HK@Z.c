/*
 * XREFs of ?SetItemCookie@CItemStore@@UEAAXPEBUtagITEMKEY@@HK@Z @ 0x180492F90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CItemStore::SetItemCookie(CItemStore *this, const struct tagITEMKEY *a2, int a3, int a4)
{
  __int64 v5; // rbp
  _DWORD *ItemPtr; // rax

  v5 = a3;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[4] & 1) != 0 && ItemPtr[16] == *((_DWORD *)a2 + 1) )
    ItemPtr[v5 + 8] = a4;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
}
