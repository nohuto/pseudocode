/*
 * XREFs of ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802E8F7C
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802E10D0 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802E8CAC (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z @ 0x1802E9A30 (-_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z.c)
 */

__int64 __fastcall CTryHarderFactory::_AddTryHarderPinnedLibrary(
        CTryHarderFactory *this,
        struct IObjectCollection *a2,
        int a3,
        int *a4)
{
  int v5; // ebx
  int v9; // r15d
  int i; // edi
  const WCHAR *ExtensionW; // rax
  CTryHarderFactory *v12; // rcx
  const WCHAR *v13; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v17[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v18[264]; // [rsp+460h] [rbp+360h] BYREF

  *a4 = 0;
  v5 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_TryHarderPinnedLibrary) )
  {
    CTryHarderFactory::_GetLocationName(this, (unsigned __int16 **)&pv);
    v9 = 1;
    for ( i = 0; i <= a3; ++i )
    {
      if ( !v9 || v5 < 0 || *a4 > a3 )
        break;
      v5 = StringCchPrintfW(v18, 260LL, L"Library%d", (unsigned int)i);
      if ( v5 >= 0
        && SHRegGetStringEx(
             HKEY_CURRENT_USER,
             L"Software\\Policies\\Microsoft\\Windows\\Explorer",
             v18,
             2u,
             v17,
             0x104u) >= 0
        && v17[0] )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v17, pszPath, 260LL) )
        {
          v5 = 0;
          ExtensionW = PathFindExtensionW(pszPath);
          if ( !StrCmpICW(ExtensionW, L".library-ms")
            || (v13 = PathFindExtensionW(pszPath), !StrCmpICW(v13, L".searchconnector-ms")) )
          {
            v5 = CTryHarderFactory::_AddPinnedItemHelper(v12, (const unsigned __int16 *)pv, pszPath, a2, a4);
          }
        }
        else
        {
          v5 = -2147467259;
          v9 = 0;
        }
      }
    }
    if ( *a4 > 0 )
      WinSqmSetDWORD(0LL, 3455LL);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
