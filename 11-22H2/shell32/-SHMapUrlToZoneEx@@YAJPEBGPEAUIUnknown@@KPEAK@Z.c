/*
 * XREFs of ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011E9B4
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18044F7E0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AEE30 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     wcscmp_0 @ 0x180168BA4 (wcscmp_0.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1802E89C0 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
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
    return 2147942487LL;
  if ( !a1 )
  {
    *a4 = -1;
    return 2147942487LL;
  }
  memset_0(v12, 0, 0x1048uLL);
  if ( !PathIsURLW(v5) && (unsigned int)SHExpandEnvironmentStringsW(v5, v12, 2084LL) )
    v5 = (WCHAR *)v12;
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
        *v9 = 92;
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
