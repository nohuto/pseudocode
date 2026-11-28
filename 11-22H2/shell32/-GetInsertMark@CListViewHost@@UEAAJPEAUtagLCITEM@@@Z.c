/*
 * XREFs of ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1805604B0
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x1800B4828 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1801D1CC6 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetInsertMark(CListViewHost *this, struct tagLCITEM *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  signed int v6; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+28h] [rbp-20h]

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = -1;
  v4 = *((_QWORD *)this + 103);
  v7 = 16;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 936LL))(v4, &v7);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    if ( (v8 & 1) != 0 )
      v6 = v9 + 1;
    if ( v6 < 0 )
    {
      return 2147500037LL;
    }
    else if ( v6 < (int)IListView_GetItemCount(*((_QWORD *)this + 103)) )
    {
      return CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 72), v6, a2);
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
