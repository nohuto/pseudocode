/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180056CD4
 * Callers:
 *     ?PaintComplete@CDefView@@UEAAXH@Z @ 0x180056960 (-PaintComplete@CDefView@@UEAAXH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180074C84 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x18007777C (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180079EB8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800B7D20 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801B2130 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x18036DDB0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z @ 0x18036E8F0 (-GetObjectCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z @ 0x18036E9A0 (-GetSelectedCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18036EB10 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1803702E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x18037D0C0 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x18037ED00 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IListControl_GetItemCount(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 232LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
