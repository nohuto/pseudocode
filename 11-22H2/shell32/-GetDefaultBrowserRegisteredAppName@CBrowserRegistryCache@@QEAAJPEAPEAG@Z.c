/*
 * XREFs of ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18055508C
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18034AF20 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1805546AC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180554CCC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1805554F4 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(CBrowserRegistryCache *this, char **a2)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  unsigned int i; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  LPCWCH lpString2; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v17[2][39]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    lpString2 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    v15 = -1LL;
    v16 = -1LL;
    DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                      (unsigned __int16 (*)[2][39])v17,
                                      (unsigned __int16 **)&lpString2);
    for ( i = 0; DefaultBrowserProgIdsAndAppId >= 0; ++i )
    {
      if ( *a2 || (unsigned __int64)i >= *((_QWORD *)&xmmword_1808265E0 + 1) )
        break;
      lpString1 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v12 = -1LL;
      v13 = -1LL;
      DefaultBrowserProgIdsAndAppId = _GetAppIdFromProgId(
                                        (const unsigned __int16 *)(78LL * i
                                                                 + 520
                                                                 + *(_QWORD *)(xmmword_1808265E0 + 8LL * i)),
                                        (unsigned __int16 **)&lpString1);
      if ( DefaultBrowserProgIdsAndAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
      {
        v7 = *(const WCHAR **)(xmmword_1808265E0 + 8LL * i);
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
        DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v7, v8, bIgnoreCase, a2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
