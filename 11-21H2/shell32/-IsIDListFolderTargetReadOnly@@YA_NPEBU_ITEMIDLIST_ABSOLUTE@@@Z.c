/*
 * XREFs of ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180029E28
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180029CA0 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18004D940 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z @ 0x180029ED8 (-IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     SHGetTargetFolderIDList @ 0x180029F4C (SHGetTargetFolderIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsIDListFolderTargetReadOnly(const ITEMIDLIST *a1)
{
  bool Only; // bl
  int v2; // eax
  HRESULT v3; // eax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Only = 0;
  pidl = 0LL;
  v2 = SHGetTargetFolderIDList(a1);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49F,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v2,
      (int)ppv);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    v3 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4A2,
        (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v3,
        (int)ppv);
    else
      Only = IsFolderItemReadOnly((struct IShellItem *)ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  }
  CoTaskMemFree((LPVOID)pidl);
  return Only;
}
