/*
 * XREFs of ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180214288
 * Callers:
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800A9160 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800A91F4 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800ABC44 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800ABEA8 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180215BA4 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     PathResolve @ 0x180285D40 (PathResolve.c)
 */

__int64 __fastcall CShellExecute::QualifyFileIfNeeded(__int64 a1)
{
  unsigned int v2; // edi
  const WCHAR *v3; // rbp
  UINT v4; // r15d
  const WCHAR *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  const WCHAR *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  DWORD pcchOut; // [rsp+20h] [rbp-12A8h] BYREF
  __int128 v13; // [rsp+28h] [rbp-12A0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-1288h] BYREF
  WCHAR pszOut[2088]; // [rsp+250h] [rbp-1078h] BYREF

  v2 = 0;
  if ( (unsigned int)CShellExecute::TryRemapFileToRegisteredProgram((CShellExecute *)a1) )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  v3 = &pszStart;
  v4 = 19;
  v5 = &pszStart;
  if ( *(_QWORD *)(a1 + 240) )
    v5 = *(const WCHAR **)(a1 + 240);
  v13 = 0LL;
  if ( (unsigned int)PathIsAbsolute(v5) )
  {
    v4 = 23;
    if ( *(_QWORD *)(a1 + 240) )
      v3 = *(const WCHAR **)(a1 + 240);
    *(_QWORD *)&v13 = v3;
  }
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, *(char **)(a1 + 248)) < 0 )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  if ( PathResolve(pszPath, (PZPCWSTR)((unsigned __int64)&v13 & -(__int64)((_QWORD)v13 != 0LL)), v4) )
  {
    if ( (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                (void **)(a1 + 248),
                (char *)pszPath,
                v6,
                v7) < 0 )
      return v2;
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  }
  v8 = *(const WCHAR **)(a1 + 248);
  pcchOut = 2084;
  if ( !UrlApplySchemeW(v8, pszOut, &pcchOut, 2u) )
  {
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)(a1 + 248),
      (char *)pszOut,
      v9,
      v10);
    *(_DWORD *)(a1 + 196) = 1;
    *(_DWORD *)(a1 + 192) = 1;
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  }
  *(_DWORD *)(a1 + 168) = 2;
  *(_DWORD *)(a1 + 208) = 1;
  return v2;
}
