/*
 * XREFs of ?GetUIName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18033C270
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAppNameFromAppAssociationElement@@YAJPEBGPEAPEAG@Z @ 0x18033B974 (-GetAppNameFromAppAssociationElement@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall CAssocHandler::GetUIName(CAssocHandler *this, unsigned __int16 **a2)
{
  unsigned __int16 **v4; // rbx
  __int64 *v5; // rcx
  __int64 v6; // rax
  HRESULT v7; // eax
  HRESULT v8; // edi
  PWSTR v10; // rax
  PWSTR ppszPathOut; // [rsp+30h] [rbp-20h] BYREF
  LPWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v4 = (unsigned __int16 **)((char *)this + 160);
  if ( !*((_QWORD *)this + 20)
    && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 8) + 24LL))(
         *((_QWORD *)this + 8),
         35061768LL,
         0LL,
         v4) < 0 )
  {
    pszPath = 0LL;
    v5 = (__int64 *)*((_QWORD *)this + 8);
    v6 = *v5;
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, LPWSTR *))(v6 + 24))(v5, 34013184LL, 0LL, &pszPath) >= 0 )
    {
      PathRemoveArgsW(pszPath);
      PathUnquoteSpacesW(pszPath);
      ppszPathOut = 0LL;
      v7 = PathAllocCanonicalize(pszPath, 0x40u, &ppszPathOut);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x62D,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v7);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPathOut);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
        return v8;
      }
      if ( !PathFileExistsW(ppszPathOut) && GetLastError() == 2 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPathOut);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
        return -2147467259;
      }
      GetAppNameFromAppAssociationElement(ppszPathOut, v4);
      if ( !*v4 )
      {
        v10 = ppszPathOut;
        ppszPathOut = 0LL;
        *v4 = v10;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPathOut);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  }
  if ( !*v4 )
    return -2147467259;
  return SHStrDupW(*v4, a2);
}
