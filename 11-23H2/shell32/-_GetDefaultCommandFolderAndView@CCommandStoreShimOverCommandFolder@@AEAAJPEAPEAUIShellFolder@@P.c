/*
 * XREFs of ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x18040A614
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18040A764 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
        IUnknown **this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  HRESULT v5; // ebx
  struct IShellView *v6; // rax
  struct IShellView *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         this[1],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(void *, struct IShellView **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v8);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))v8->lpVtbl->QueryInterface)(
             v8,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellFolder **))(*(_QWORD *)v9 + 40LL))(
               v9,
               &GUID_000214e6_0000_0000_c000_000000000046,
               a2);
        if ( v5 >= 0 )
        {
          v6 = v8;
          v8 = 0LL;
          *a3 = v6;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
