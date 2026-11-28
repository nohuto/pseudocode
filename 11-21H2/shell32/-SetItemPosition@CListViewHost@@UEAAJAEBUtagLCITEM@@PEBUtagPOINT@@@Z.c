/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800D80E0
 * Callers:
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x1804AD0F4 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062724 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800D8174 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetItemPosition(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  unsigned int v5; // r9d
  LONG x; // edx
  LONG y; // r8d
  __int64 v8; // rcx
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v5 != -1 )
  {
    x = a3->x;
    y = a3->y;
    v8 = *((_QWORD *)this + 103);
    *((_DWORD *)this + 200) |= 1u;
    v10[0] = x;
    v10[1] = y;
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v8 + 368LL))(v8, v5, v10);
    CListViewHost::_UpdateArrangeFeedback((CListViewHost *)((char *)this - 72));
  }
  return 0LL;
}
