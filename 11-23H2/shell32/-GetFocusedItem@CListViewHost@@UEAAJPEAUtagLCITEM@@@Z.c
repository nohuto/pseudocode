/*
 * XREFs of ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x18055FB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A6390 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetFocusedItem(CListViewHost *this, struct tagLCITEM *a2)
{
  __int64 v3; // rcx
  int Item; // ecx
  unsigned int v7[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = -1;
  v3 = *((_QWORD *)this + 103);
  *(_QWORD *)v7 = -1LL;
  Item = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)v3 + 328LL))(
           v3,
           -1LL,
           1LL,
           v7);
  if ( Item >= 0 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v7[0], (struct IItem **)a2);
    if ( Item >= 0 )
      *((_DWORD *)a2 + 2) = v7[0];
  }
  return (unsigned int)Item;
}
