/*
 * XREFs of ?GetDestinationsPath@@YAJW4DESTLISTKIND@@PEAGI@Z @ 0x1805C6C58
 * Callers:
 *     ?GetDestListFileName@@YAJPEBGPEAGI@Z @ 0x1805C6AF8 (-GetDestListFileName@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDestinationsPath(__int64 a1, char *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  signed int LastError; // eax
  unsigned __int64 v7; // r9
  PWSTR ppszPath[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  ppszPath[0] = 0LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_Recent, 0x5000u, 0LL, ppszPath);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 19LL;
LABEL_15:
    v7 = (unsigned int)v3;
    goto LABEL_16;
  }
  v3 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath[0], L"AutomaticDestinations");
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 37LL;
    goto LABEL_15;
  }
  if ( !CreateDirectoryW(pszPathOut, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v4 = 0;
    if ( LastError != -2147024713 )
      v4 = LastError;
    if ( v4 == -2147024893 )
      goto LABEL_17;
    if ( v4 < 0 )
    {
      v7 = (unsigned int)v4;
      v5 = 48LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\destlistutils.h",
        (const char *)v7);
LABEL_17:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)ppszPath);
      return (unsigned int)v4;
    }
  }
  v3 = StringCchCopyW(a2, 260LL, (char *)pszPathOut);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 51LL;
    goto LABEL_15;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)ppszPath);
  return 0LL;
}
