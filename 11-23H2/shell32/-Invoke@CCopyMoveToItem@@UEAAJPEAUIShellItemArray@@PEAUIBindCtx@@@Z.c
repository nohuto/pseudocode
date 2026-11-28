/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805DFE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B924 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802BBB0C (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1802BC778 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805E0AA4 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1805E1214 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknown *v6; // rcx
  int v8; // edx
  int v9; // ebx
  void *v10; // rcx
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IDataObject *v14; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v15; // [rsp+48h] [rbp-18h] BYREF

  v6 = (struct IUnknown *)*((_QWORD *)this - 1);
  v8 = 40977;
  if ( !*((_BYTE *)this + 24) )
    v8 = 40978;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v6, v8, (__int64)a3, a2);
  v9 = -2147024809;
  if ( a2 )
  {
    hWnd = 0LL;
    v15 = 0LL;
    if ( (int)IUnknown_QueryCurrentView(
                *((struct IUnknown **)this - 1),
                &GUID_000214e3_0000_0000_c000_000000000046,
                (void **)&v15) >= 0 )
      IUnknown_GetParentWindow(v15, &hWnd);
    pv = 0LL;
    v9 = CCopyMoveToItem::_EnsureDestination(
           (CCopyMoveToItem *)((char *)this - 16),
           hWnd,
           (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))a2->lpVtbl->BindToHandler)(
             a2,
             a3,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v14);
      if ( v9 >= 0 )
        v9 = _PerformCopyMove((LPCITEMIDLIST)pv, hWnd, *((_BYTE *)this + 24), v14, *((struct IUnknown **)this - 1));
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  }
  return (unsigned int)v9;
}
