/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B8E3C
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x1800B8674 (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x1804E1970 (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B8ED8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x1800B93FC (--0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        const struct PiiSafeShellitemParsingName *a2,
        const ITEMIDLIST *a3)
{
  HRESULT v5; // eax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(this, a2);
  if ( a3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x23C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v5);
    else
      PiiSafeShellitemParsingNameProperties::PopulateBasicFields(this, (struct IShellItem *)ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return this;
}
