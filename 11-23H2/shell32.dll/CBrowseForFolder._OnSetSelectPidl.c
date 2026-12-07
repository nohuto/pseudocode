/*
 * XREFs of ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

__int64 __fastcall CBrowseForFolder::_OnSetSelectPidl(CBrowseForFolder *this, const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  v3 = TranslateCloneOrDefault(Src, (KNOWNFOLDERID *)&FOLDERID_UsersFiles, (LPITEMIDLIST *)&pidl);
  if ( v3 >= 0 )
  {
    v3 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v3 >= 0 )
    {
      v3 = CBrowseForFolder::_OnPidlNavigation(this, (IUnknown *)ppv, 2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v3;
}
