/*
 * XREFs of ?_SaveTopView@CExplorerBrowser@@AEAAXXZ
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z
 * Callees:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

void __fastcall CExplorerBrowser::_SaveTopView(CExplorerBrowser *this)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 149) & 0x10000000) == 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 39), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SaveTopView(
      (struct IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
      (IUnknown *)ppv,
      *((const unsigned __int16 **)this + 59));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
