/*
 * XREFs of ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18003E1BC
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18004E4B0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetNameFromIDList @ 0x18003BC30 (SHGetNameFromIDList.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFSFolderViewCB::OnFSNotify(CFSFolderViewCB *this, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  __int64 *v7; // rcx
  __int64 v8; // rax
  void *v9; // rdi
  DWORD LastError; // ebx
  const WCHAR *v11; // rax
  PCWSTR pszFirst; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 == 64 )
  {
    pv = 0LL;
    pszFirst = 0LL;
    v7 = (__int64 *)*((_QWORD *)this + 10);
    v8 = *v7;
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, PCWSTR *))(v8 + 112))(v7, 0LL, 1LL, &pszFirst) >= 0 )
    {
      v9 = pv;
      if ( pv )
      {
        LastError = GetLastError();
        CoTaskMemFree(v9);
        SetLastError(LastError);
      }
      pv = 0LL;
      if ( SHGetNameFromIDList(*a3, SIGDN_FILESYSPATH, (PWSTR *)&pv) >= 0 )
      {
        v11 = StrStrIW(pszFirst, (PCWSTR)pv);
        if ( v11 == pszFirst )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
          if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                      *((_QWORD *)this + 5),
                      &GUID_0002df05_0000_0000_c000_000000000046,
                      &v14) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 256LL))(v14);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszFirst);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  return 0LL;
}
