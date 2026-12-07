/*
 * XREFs of ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z
 * Callers:
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetChildId(CDefView *this, __int64 a2, struct IChildId **a3)
{
  int Item; // ebx
  struct IItem *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  Item = CDefView::_GetItem(this, a2, &v6);
  if ( Item >= 0 )
  {
    Item = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IChildId **))(*(_QWORD *)v6 + 72LL))(
             v6,
             &unk_180775330,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return (unsigned int)Item;
}
