/*
 * XREFs of ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x18016C95A
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x180389384 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  HRESULT v5; // ebx
  struct IShellFolder *v6; // rax
  struct IShellFolder *v8; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  ppv = 0LL;
  if ( *((_BYTE *)this + 136) )
  {
    v5 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)((char *)this + 120),
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v8);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, struct IShellView **))v8->lpVtbl->CreateViewObject)(
               v8,
               0LL,
               &GUID_000214e3_0000_0000_c000_000000000046,
               a3);
        if ( v5 >= 0 )
        {
          v6 = v8;
          v8 = 0LL;
          *a2 = v6;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
    }
  }
  else
  {
    v5 = -2147467259;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v5;
}
