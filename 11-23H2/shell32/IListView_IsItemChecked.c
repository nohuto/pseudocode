/*
 * XREFs of IListView_IsItemChecked @ 0x180653918
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1800DBF70 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800DC044 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IListView_IsItemChecked(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  bool v3; // sf
  __int16 v4; // ax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !a1
    || (v3 = (*(int (__fastcall **)(__int64, __int64, __int64, __int64, int *))(*(_QWORD *)a1 + 152LL))(
               a1,
               a2,
               0xFFFFFFFFLL,
               61440LL,
               &v6) < 0,
        v4 = v6,
        v3) )
  {
    v4 = 0;
  }
  LOBYTE(v2) = (v4 & 0xF000) == 0x2000;
  return v2;
}
