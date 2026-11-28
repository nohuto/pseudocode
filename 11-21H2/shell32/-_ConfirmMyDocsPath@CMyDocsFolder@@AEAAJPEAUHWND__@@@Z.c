/*
 * XREFs of ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1803BDFD8
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A4B70 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CMyDocsFolder::_ConfirmMyDocsPath(CMyDocsFolder *this, HWND a2)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  __int64 v5; // rdx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, PWSTR *); // r14
  PWSTR v8; // rsi
  DWORD LastError; // edi
  __int64 v10; // rax
  int v11; // eax
  BOOL IsNetworkPathW; // eax
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpcTitle; // [rsp+50h] [rbp-20h] BYREF
  void *v17; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppszPath = 0LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_Documents, 0x8000u, 0LL, &ppszPath);
  if ( v3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v4 = SHGetKnownFolderItem(
           &FOLDERID_Documents,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v6 = ppv;
      v7 = *(__int64 (__fastcall **)(void *, __int64, PWSTR *))(*(_QWORD *)ppv + 40LL);
      v8 = ppszPath;
      if ( ppszPath )
      {
        LastError = GetLastError();
        CoTaskMemFree(v8);
        SetLastError(LastError);
      }
      ppszPath = 0LL;
      v4 = v7(v6, 2147844096LL, &ppszPath);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v17 = 0LL;
        PathCompactPathExW(0LL, ppszPath, 0x190u, 0);
        lpcTitle = 0LL;
        v10 = *(_QWORD *)ppv;
        lpcTitle = 0LL;
        v11 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(v10 + 40))(ppv, 0LL, &lpcTitle);
        v3 = v11;
        if ( v11 >= 0 )
        {
          IsNetworkPathW = PathIsNetworkPathW(0LL);
          ShellMessageBoxW(g_hinst, a2, (LPCWSTR)(4245LL - IsNetworkPathW), lpcTitle, 0x10u, 0LL, lpcTitle);
          v3 = -2147023673;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFD,
            (int)"shell\\shell32\\mydocsfldr.cpp",
            (const char *)(unsigned int)v11);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpcTitle);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
        goto LABEL_13;
      }
      v5 = 246LL;
    }
    else
    {
      v5 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\mydocsfldr.cpp",
      (const char *)(unsigned int)v4);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
  return v3;
}
