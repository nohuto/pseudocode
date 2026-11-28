/*
 * XREFs of ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802DC858
 * Callers:
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802DC758 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x1802DAE2C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall NamespaceRestrictionHelper::IsURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  bool IsURLW; // bl
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsURLW = 0;
  pszPath = 0LL;
  if ( (int)GetIdentityItemName(a2, 0x80028000, (unsigned __int16 **)&pszPath) >= 0 )
    IsURLW = PathIsURLW(pszPath);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return IsURLW;
}
