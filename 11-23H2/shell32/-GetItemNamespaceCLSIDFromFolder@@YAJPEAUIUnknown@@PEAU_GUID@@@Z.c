/*
 * XREFs of ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x18036D7DC
 * Callers:
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z @ 0x1803759F0 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIU.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x18057DB68 (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18057FA80 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800AFF2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetItemNamespaceCLSIDFromFolder(struct IUnknown *a1, struct _GUID *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int ItemNamespaceCLSID; // eax
  __int64 v6; // rdx
  LPITEMIDLIST v8; // rcx
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30E,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
      (const char *)(unsigned int)v3);
LABEL_8:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    return v4;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  ItemNamespaceCLSID = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v4 = ItemNamespaceCLSID;
  if ( ItemNamespaceCLSID < 0 )
  {
    v6 = 784LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
      (const char *)(unsigned int)ItemNamespaceCLSID);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_8;
  }
  ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, a2);
  v4 = ItemNamespaceCLSID;
  if ( ItemNamespaceCLSID < 0 )
  {
    v6 = 785LL;
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v8);
  return 0LL;
}
