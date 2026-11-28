/*
 * XREFs of ?GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x180227480
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18023AB7C (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::GetItemPosition(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagPOINT *a3)
{
  int Item; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-38h] BYREF

  a3->x = 0;
  a3->y = 0;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 8), a2, (struct tagLCITEM *)v7);
  if ( Item >= 0 )
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, __int64 *, struct tagPOINT *))(**((_QWORD **)this + 154) + 216LL))(
             *((_QWORD *)this + 154),
             v7,
             a3);
    SafeRelease<IItem>(v7);
  }
  return (unsigned int)Item;
}
