/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18055491C
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18034AF20 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1805546AC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180554CCC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(CBrowserRegistryCache *this)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  char *v2; // rsi
  const WCHAR *v3; // r15
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx
  int i; // r14d
  char v7; // al
  __int64 v8; // rcx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  char *v11; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v15[2][39]; // [rsp+68h] [rbp-A0h] BYREF

  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    v2 = 0LL;
    v11 = 0LL;
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    if ( *((_QWORD *)&xmmword_1808265E0 + 1) == 1LL )
    {
      v3 = *(const WCHAR **)xmmword_1808265E0;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v4 = -1LL;
      v13 = -1LL;
      v14 = -1LL;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v15, &v12);
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        for ( i = 0; ; ++i )
        {
          v7 = 1;
          v8 = i;
          if ( (unsigned __int64)i >= 2 )
            break;
          if ( CompareStringOrdinal(v15[i], -1, &v3[39 * i + 260], -1, 1) != 2 )
          {
            v7 = 0;
            break;
          }
        }
        if ( DefaultBrowserProgIdsAndAppId == -2147024894 )
        {
          DefaultBrowserProgIdsAndAppId = 0;
          if ( !v7 )
          {
            do
              ++v4;
            while ( v3[v4] );
            DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v8, v5, v3, v4, bIgnoreCase, &v11);
            v2 = v11;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    if ( v2 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc,
                           v2,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0) )
      {
        return (unsigned int)-2147483638;
      }
      else
      {
        CoTaskMemFree(v2);
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
