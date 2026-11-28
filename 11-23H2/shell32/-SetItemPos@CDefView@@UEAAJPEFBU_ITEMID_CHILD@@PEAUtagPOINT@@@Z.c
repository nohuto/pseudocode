/*
 * XREFs of ?SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x180374CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1DEC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18037CC04 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::SetItemPos(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagPOINT *a3)
{
  int Item; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-38h] BYREF

  Item = CDefView::_FindItem((CDefView *)((char *)this - 24), a2, (struct tagLCITEM *)v7);
  if ( Item >= 0 )
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, __int64 *, struct tagPOINT *))(**((_QWORD **)this + 155) + 208LL))(
             *((_QWORD *)this + 155),
             v7,
             a3);
    SafeRelease<IItem>(v7);
  }
  return (unsigned int)Item;
}
