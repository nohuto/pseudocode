/*
 * XREFs of ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1802E04A8
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1802D9700 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerBrowser::_CancelCurrentView(CExplorerBrowser *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v2; // [rsp+40h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &v2) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v2 + 32LL))(v2, 0LL, 23LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v2);
  }
}
