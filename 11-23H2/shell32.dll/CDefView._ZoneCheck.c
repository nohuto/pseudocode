/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_ZoneCheck(struct IUnknown **this, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  bool v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v9; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  v9 = 0LL;
  if ( (int)CDefView::_GetFileSystemFolderPath((CDefView *)this, &v9, &v8) >= 0 && v8 )
  {
    v6 = CheckSecurityZoneUrl(v9, a3, a2 | 0x200Au, 0LL, this[77]);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  return v6;
}
