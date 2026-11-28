/*
 * XREFs of ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x1804E1E08
 * Callers:
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x1804E39A4 (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x1804E5700 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800BB720 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetItemNamespaceCLSIDFromFolder(struct IUnknown *a1, struct _GUID *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT ItemNamespaceCLSID; // eax
  __int64 v6; // rdx
  LPITEMIDLIST v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ItemNamespaceCLSID = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = ItemNamespaceCLSID;
    if ( ItemNamespaceCLSID >= 0 )
    {
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, a2);
      v4 = ItemNamespaceCLSID;
      if ( ItemNamespaceCLSID >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 745LL;
    }
    else
    {
      v6 = 744LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
      (const char *)(unsigned int)ItemNamespaceCLSID);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
    (const char *)(unsigned int)v3);
LABEL_10:
  v7 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v7);
  return v4;
}
