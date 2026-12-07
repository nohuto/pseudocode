/*
 * XREFs of ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::Item(CDefView *this, __int64 a2, struct _ITEMID_CHILD **a3)
{
  int ChildId; // ebx
  const ITEMIDLIST *v5; // rax
  struct IChildId *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  ChildId = CDefView::_GetChildId((CDefView *)((char *)this - 8), a2, &v7);
  if ( ChildId >= 0 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v7 + 24LL))(v7);
    ChildId = SHILCloneFirst(v5, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)ChildId;
}
