/*
 * XREFs of ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x180028AE4
 * Callers:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x180028A64 (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180065BD8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetDropTargetFromUnknown(IUnknown *punk, struct IDropTarget **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HWND, GUID *, struct IDropTarget **); // rdi
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v6 = *(__int64 (__fastcall **)(__int64, HWND, GUID *, struct IDropTarget **))(*(_QWORD *)v9 + 64LL);
      GetWindowFromSite(punk, &phwnd);
      v4 = v6(v5, phwnd, &GUID_00000122_0000_0000_c000_000000000046, a2);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
