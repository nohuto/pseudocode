/*
 * XREFs of ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      *((_DWORD *)a2 + 2) = v7[0];
    }
  }
  return (unsigned int)Item;
}
