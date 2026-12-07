/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z
 * Callers:
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z
 *     ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemWithParent
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_GetItemFromPidl(IShellFolder **this, const ITEMIDLIST *a2, struct IItem **a3)
{
  HRESULT v5; // ebx
  IShellFolder *v6; // rcx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 352) )
  {
    ppvItem = 0LL;
    v5 = SHCreateItemWithParent(0LL, this[75], a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, struct IItem **))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             0LL,
             &unk_180775258,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvItem);
  }
  else
  {
    v6 = this[160];
    if ( v6 )
    {
      ppvItem = 0LL;
      v5 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))v6->lpVtbl->QueryInterface)(
             v6,
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &ppvItem);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, struct IItem **))(*(_QWORD *)ppvItem + 104LL))(
               ppvItem,
               a2,
               a3);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
