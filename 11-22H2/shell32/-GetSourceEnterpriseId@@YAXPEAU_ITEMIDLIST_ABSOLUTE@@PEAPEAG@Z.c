/*
 * XREFs of ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18045A330
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18046A474 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1804794F4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHGetNameFromIDList @ 0x1802B9E40 (SHGetNameFromIDList.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803567C0 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x1804684B4 (-IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GetSourceEnterpriseId(LPCITEMIDLIST pidl, unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rdx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  EdpHelpers *v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v6 = 0LL;
  if ( SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, (PWSTR *)&v6) >= 0 && !EdpHelpers::IsLegacyEfsFile(v6, v4) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      IShellItem_GetEnterpriseId((struct IShellItem *)ppv, a2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
}
