/*
 * XREFs of ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     SHCreateItemFromIDList
 *     SHGetTargetFolderIDList
 */

// Hidden C++ exception states: #wind=3
char __fastcall IsIDListFolderTargetReadOnly(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  int v1; // eax
  HRESULT v2; // eax
  char Only; // bl
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pidl = 0LL;
  v1 = SHGetTargetFolderIDList(a1, &pidl, 0);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1219LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v1);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v2 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v2 >= 0 )
    {
      Only = IsFolderItemReadOnly((struct IShellItem *)ppv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
      return Only;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1222LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  CoTaskMemFree((LPVOID)pidl);
  return 0;
}
