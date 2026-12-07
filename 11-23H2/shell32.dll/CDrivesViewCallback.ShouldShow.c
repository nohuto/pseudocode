/*
 * XREFs of ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemWithParent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesViewCallback::ShouldShow(
        CDrivesViewCallback *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v7; // ebx
  int ShouldAllowAccessToFolder; // eax
  bool v10; // [rsp+30h] [rbp-49h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-41h] BYREF
  struct _GUID v12; // [rsp+40h] [rbp-39h] BYREF
  WCHAR pszValue[40]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v7 = 0;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoMyComputerIcon) )
  {
    return 1LL;
  }
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct _GUID *))(*(_QWORD *)ppvItem + 112LL))(
           ppvItem,
           &PKEY_NamespaceCLSID,
           &v12) >= 0
      && (SHStringFromGUIDW((__int64)&v12, (__int64)pszValue, 39LL),
          SHRegGetBoolValueFromHKCUHKLM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideMyComputerIcons",
            pszValue,
            0))
      || (int)CKnownFoldersFilter::ShouldShowInstanceFolder((CDrivesViewCallback *)((char *)this + 24), &v12, &v10) >= 0
      && !v10 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
      return 1LL;
    }
  }
  v10 = 0;
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
                                (CDrivesViewCallback *)((char *)this + 40),
                                (struct IShellItem *)ppvItem,
                                0,
                                &v10);
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !v10 )
    {
      v7 = 1;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      376LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  return v7;
}
