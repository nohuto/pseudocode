/*
 * XREFs of ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z
 * Callers:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
