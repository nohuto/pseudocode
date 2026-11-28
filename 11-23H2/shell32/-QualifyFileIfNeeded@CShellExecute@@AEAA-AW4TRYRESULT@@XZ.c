/*
 * XREFs of ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18008BAC8
 * Callers:
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18008B810 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     PathResolve @ 0x18004F760 (PathResolve.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004F874 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180076C78 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x18008B924 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18008BA70 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 */

__int64 __fastcall CShellExecute::QualifyFileIfNeeded(__int64 a1)
{
  unsigned int v2; // edi
  const WCHAR *v4; // rbp
  const WCHAR *v5; // rcx
  UINT v6; // r15d
  const WCHAR *v7; // rcx
  DWORD pcchOut; // [rsp+20h] [rbp-12A8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-12A0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-1288h] BYREF
  WCHAR pszOut[2088]; // [rsp+250h] [rbp-1078h] BYREF

  v2 = 2;
  if ( (unsigned int)CShellExecute::TryRemapFileToRegisteredProgram((CShellExecute *)a1) )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1);
  v4 = &pszStart;
  v5 = &pszStart;
  v6 = 19;
  if ( *(_QWORD *)(a1 + 552) )
    v5 = *(const WCHAR **)(a1 + 552);
  v9 = 0LL;
  if ( (unsigned int)PathIsAbsolute(v5) )
  {
    v6 = 23;
    if ( *(_QWORD *)(a1 + 552) )
      v4 = *(const WCHAR **)(a1 + 552);
    *(_QWORD *)&v9 = v4;
  }
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, *(char **)(a1 + 560)) < 0 )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1);
  if ( !PathResolve(pszPath, (PZPCWSTR)((unsigned __int64)&v9 & -(__int64)((_QWORD)v9 != 0LL)), v6) )
  {
    v7 = *(const WCHAR **)(a1 + 560);
    pcchOut = 2084;
    if ( UrlApplySchemeW(v7, pszOut, &pcchOut, 2u) )
    {
      *(_DWORD *)(a1 + 160) = 2;
      v2 = 0;
      *(_DWORD *)(a1 + 200) = 1;
      return v2;
    }
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (_QWORD *)(a1 + 560),
      (__int64)pszOut);
    *(_DWORD *)(a1 + 188) = 1;
    *(_DWORD *)(a1 + 184) = 1;
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1);
  }
  if ( (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
              (_QWORD *)(a1 + 560),
              (__int64)pszPath) < 0 )
    v2 = 0;
  if ( v2 )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1);
  return v2;
}
