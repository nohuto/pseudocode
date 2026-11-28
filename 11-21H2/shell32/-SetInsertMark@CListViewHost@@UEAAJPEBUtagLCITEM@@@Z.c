/*
 * XREFs of ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1804ADB10
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x180061F48 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1804B07FC (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetInsertMark(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+24h] [rbp-1Ch]
  int v12; // [rsp+2Ch] [rbp-14h]

  v3 = -2147467259;
  if ( !a2 )
  {
    v8 = *((_QWORD *)this + 103);
    v11 = 0xFFFFFFFF00000000uLL;
    v12 = 0;
    v10 = 16;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 944LL))(v8, &v10);
  }
  if ( !*(_QWORD *)a2 )
  {
    v4 = *((_QWORD *)this + 103);
    v11 = 1LL;
    v10 = 16;
    v12 = 0;
    v5 = IListView_GetItemCount(v4) - 1;
LABEL_4:
    v6 = *((_QWORD *)this + 103);
    HIDWORD(v11) = v5;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 944LL))(v6, &v10);
  }
  v5 = CListViewHost::_LCItemToItemIndex((CListViewHost *)((char *)this - 72), a2);
  if ( v5 != -1 )
  {
    v10 = 16;
    v11 = 0LL;
    v12 = 0;
    goto LABEL_4;
  }
  return v3;
}
