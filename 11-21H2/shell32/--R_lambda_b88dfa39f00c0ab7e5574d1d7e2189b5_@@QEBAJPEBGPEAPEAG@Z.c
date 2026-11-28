/*
 * XREFs of ??R_lambda_b88dfa39f00c0ab7e5574d1d7e2189b5_@@QEBAJPEBGPEAPEAG@Z @ 0x18054699C
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x18000F274 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG_N@Z @ 0x18054890C (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA-AV-$unique_any_t@V-$unique_sto.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_b88dfa39f00c0ab7e5574d1d7e2189b5_::operator()(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  const WCHAR *v5; // rax
  HRESULT v6; // ebx
  __int64 v7; // rdx
  HSTRING v9; // rdi
  const WCHAR *StringRawBuffer; // r14
  bool v11; // bl
  PCWSTR v12; // rax
  __int64 v13; // r8
  const WCHAR *v14; // rcx
  __int64 v15; // rdx
  HRESULT v16; // eax
  __int64 v17; // rdx
  HRESULT v18; // eax
  __int64 v19; // rdx
  PWSTR v20; // rdi
  DWORD LastError; // ebx
  PWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  int v23; // [rsp+28h] [rbp-18h] BYREF
  PWSTR ppszPathOut; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  *a3 = 0LL;
  if ( !*a1 )
  {
    v9 = a1[1];
    if ( !v9 )
      return 0LL;
    v23 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
    v6 = IsMrtResourceRedirectionEnabled(StringRawBuffer, &v23);
    if ( v6 < 0 )
    {
      v7 = 272LL;
      goto LABEL_4;
    }
    v11 = v23 == 0;
    v12 = WindowsGetStringRawBuffer(v9, 0LL);
    LOBYTE(v13) = v11;
    ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(&pszPath, v12, v13);
    v14 = pszPath;
    if ( pszPath )
    {
      if ( v23 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( pszPath[v15] );
        v16 = PathCchRemoveFileSpec(pszPath, v15 + 1);
        v6 = v16;
        if ( v16 < 0 )
        {
          v17 = 283LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v16);
          goto LABEL_26;
        }
        ppszPathOut = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&ppszPathOut,
          0LL);
        v18 = PathAllocCombine(pszPath, L"Resources", 1u, &ppszPathOut);
        v6 = v18;
        if ( v18 < 0 )
        {
          v19 = 285LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&ppszPathOut);
LABEL_26:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
          return (unsigned int)v6;
        }
        v20 = pszPath;
        if ( pszPath )
        {
          LastError = GetLastError();
          CoTaskMemFree(v20);
          SetLastError(LastError);
        }
        pszPath = 0LL;
        v18 = PathAllocCombine(ppszPathOut, StringRawBuffer, 1u, &pszPath);
        v6 = v18;
        if ( v18 < 0 )
        {
          v19 = 286LL;
          goto LABEL_17;
        }
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&ppszPathOut);
        v14 = pszPath;
      }
      v16 = PathAllocCombine(v14, a2, 1u, a3);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 289LL;
        goto LABEL_25;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    return 0LL;
  }
  v5 = WindowsGetStringRawBuffer(*a1, 0LL);
  v6 = PathAllocCombine(v5, a2, 1u, a3);
  if ( v6 < 0 )
  {
    v7 = 263LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  return 0LL;
}
