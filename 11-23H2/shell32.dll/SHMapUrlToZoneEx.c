/*
 * XREFs of ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 * Callees:
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     wcscmp_0
 */

__int64 __fastcall SHMapUrlToZoneEx(WCHAR *a1, struct IUnknown *a2, __int64 a3, unsigned int *a4)
{
  WCHAR *v5; // rdi
  struct IUnknown *v6; // rdx
  __int64 result; // rax
  WCHAR v8; // cx
  WCHAR *v9; // rax
  unsigned int v10; // eax
  WCHAR pszFirst[2088]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v5 = a1;
  if ( !a4 )
  {
    return 2147942487LL;
  }
  if ( !a1 )
  {
    *a4 = -1;
    return 2147942487LL;
  }
  memset_0(v12, 0, 0x1048uLL);
  if ( !PathIsURLW(v5) && (unsigned int)SHExpandEnvironmentStringsW((__int64)v5, (__int64)v12, 2084LL) )
  {
    v5 = (WCHAR *)v12;
  }
  result = SHMapUrlToZone(v5, v6, 1u, a4);
  if ( (int)result < 0 )
  {
    memset_0(pszFirst, 0, 0x1048uLL);
    StringCchCopyW((char *)pszFirst, 2084LL, (char *)v5);
    v8 = pszFirst[0];
    v9 = pszFirst;
    while ( v8 )
    {
      if ( v8 == 47 )
      {
        *v9 = 92;
      }
      v8 = *++v9;
    }
    if ( StrStrIW(pszFirst, L"\\??")
      || StrStrIW(pszFirst, L"\\\\?\\GLOBAL")
      || PathIsNetworkPathW(pszFirst)
      || (StrStrIW(pszFirst, L"\\\\") || StrStrIW(pszFirst, L"//"))
      && (!PathStripToRootW(pszFirst)
       || !PathIsRootW(pszFirst)
       || !wcscmp_0(pszFirst, L"\\\\?")
       || !wcscmp_0(pszFirst, L"\\\\.")) )
    {
      v10 = 4;
    }
    else
    {
      v10 = 0;
    }
    *a4 = v10;
    return 0LL;
  }
  return result;
}
