/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801B3386
 * Callers:
 *     ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x18036E280 (-GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1803707A0 (-IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18037D424 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18037D4D0 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, struct IItem **))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             0LL,
             &unk_180774FA0,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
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
        v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, struct IItem **))(*(_QWORD *)ppvItem + 104LL))(
               ppvItem,
               a2,
               a3);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
