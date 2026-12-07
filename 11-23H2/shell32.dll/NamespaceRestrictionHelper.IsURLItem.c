/*
 * XREFs of ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall NamespaceRestrictionHelper::IsURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  bool IsURLW; // bl
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsURLW = 0;
  pszPath = 0LL;
  if ( (int)GetIdentityItemName(a2, 0x80028000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsURLW = PathIsURLW(pszPath);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return IsURLW;
}
