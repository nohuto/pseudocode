/*
 * XREFs of ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801D2DB2
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1801D2F70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetNameFromIDList @ 0x1802B9CA0 (SHGetNameFromIDList.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSFolderViewCB::OnFSNotify(CFSFolderViewCB *this, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  const WCHAR *v8; // rax
  PCWSTR pszFirst; // [rsp+30h] [rbp-20h] BYREF
  PWSTR ppszName; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 == 64 )
  {
    ppszName = 0LL;
    pszFirst = 0LL;
    v6 = (__int64 *)*((_QWORD *)this + 11);
    v7 = *v6;
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, PCWSTR *))(v7 + 112))(v6, 0LL, 1LL, &pszFirst) >= 0 )
    {
      if ( ppszName )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(ppszName);
      ppszName = 0LL;
      if ( SHGetNameFromIDList(*a3, SIGDN_FILESYSPATH, &ppszName) >= 0 )
      {
        v8 = StrStrIW(pszFirst, ppszName);
        if ( v8 == pszFirst )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                      *((_QWORD *)this + 6),
                      &GUID_0002df05_0000_0000_c000_000000000046,
                      &v12) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 256LL))(v12);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszFirst);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszName);
  }
  return 0LL;
}
