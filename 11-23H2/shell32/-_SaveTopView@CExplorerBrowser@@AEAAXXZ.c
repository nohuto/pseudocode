/*
 * XREFs of ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1801AD778
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1801AD652 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180333614 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x180330E64 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 */

void __fastcall CExplorerBrowser::_SaveTopView(CExplorerBrowser *this)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 149) & 0x10000000) == 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 39), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SaveTopView(
      (struct IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
      (struct IShellItem *)ppv,
      *((const unsigned __int16 **)this + 59));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
