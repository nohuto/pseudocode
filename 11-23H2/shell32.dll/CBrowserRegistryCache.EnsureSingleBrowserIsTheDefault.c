/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
  int bIgnoreCase; // [rsp+28h] [rbp-E0h]
  __int64 v11; // [rsp+38h] [rbp-D0h]
  char *v12; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v16[2][39]; // [rsp+68h] [rbp-A0h] BYREF

  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    v2 = 0LL;
    v12 = 0LL;
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    if ( *((_QWORD *)&xmmword_1808265E0 + 1) == 1LL )
    {
      v3 = *(const WCHAR **)xmmword_1808265E0;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v4 = -1LL;
      v14 = -1LL;
      v15 = -1LL;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v16, &v13);
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        for ( i = 0; ; ++i )
        {
          v7 = 1;
          v8 = i;
          if ( (unsigned __int64)i >= 2 )
          {
            break;
          }
          if ( CompareStringOrdinal(v16[i], -1, &v3[39 * i + 260], -1, 1) != 2 )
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
            {
              ++v4;
            }
            while ( v3[v4] );
            DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v8, v5, v3, v4, bIgnoreCase, &v12);
            v2 = v12;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    if ( v2 )
    {
      LODWORD(v11) = 0;
      if ( (unsigned int)SHQueueUserWorkItem(
                           (__int64)CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc,
                           (__int64)v2,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           v11) )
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
