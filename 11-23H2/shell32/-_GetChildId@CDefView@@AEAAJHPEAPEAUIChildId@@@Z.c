/*
 * XREFs of ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1801B34E6
 * Callers:
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801B2690 (-Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18036EB30 (-HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x1801B37BE (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetChildId(CDefView *this, int a2, struct IChildId **a3)
{
  int Item; // ebx
  struct IItem *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  Item = CDefView::_GetItem(this, a2, &v6);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IChildId **))(*(_QWORD *)v6 + 72LL))(
             v6,
             &unk_180775330,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return (unsigned int)Item;
}
