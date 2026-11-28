/*
 * XREFs of ?TryGetVolumeNameWithoutTrailingBackSlash@@YAJPEBGQEAG@Z @ 0x1803C36F8
 * Callers:
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x1803C3510 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall TryGetVolumeNameWithoutTrailingBackSlash(
        char *a1,
        unsigned __int16 *const a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  HRESULT v10; // eax
  PWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = -1LL;
  *a2 = 0;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&a1[2 * v6] );
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a1,
    v6 + 1,
    a4);
  if ( !pszPath )
  {
    v7 = -2147024882;
    v8 = 2040LL;
    v9 = 2147942414LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)v9);
    goto LABEL_14;
  }
  v10 = PathCchAddBackslash(pszPath, v6 + 2);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = (unsigned int)v10;
    v8 = 2041LL;
    goto LABEL_7;
  }
  if ( GetVolumeNameForVolumeMountPointW(pszPath, a2, 0x32u) )
  {
    do
      ++v5;
    while ( a2[v5] );
    if ( v5 && a2[v5 - 1] == 92 )
      a2[v5 - 1] = 0;
  }
  v7 = 0;
LABEL_14:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v7;
}
