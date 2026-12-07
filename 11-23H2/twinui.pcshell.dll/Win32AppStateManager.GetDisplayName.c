/*
 * XREFs of ?GetDisplayName@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDisplayNameFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetDisplayNameFromWindow@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 *     ?GetExePathFromAppId@ExePathToAppIdMapping@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?TryGetWindowFromAppId@ExeDataCache@@QEAA?AV?$optional@PEAUHWND__@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
HWND __fastcall Win32AppStateManager::GetDisplayName(RTL_SRWLOCK *a1, HWND a2, _WORD *a3)
{
  const WCHAR *v5; // rdx
  __int128 v7; // [rsp+28h] [rbp-21h] BYREF
  __m128i si128; // [rsp+38h] [rbp-11h]
  HWND v9; // [rsp+48h] [rbp-1h] BYREF
  char v10; // [rsp+50h] [rbp+7h]
  __int64 v11; // [rsp+58h] [rbp+Fh]
  LPCWSTR pszPath[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v9 = a2;
  std::wstring::wstring(&v7, a3, (__int64)a3);
  ExePathToAppIdMapping::GetExePathFromAppId(a1 + 15, pszPath, (__int64)&v7);
  if ( !pszPath[2] )
  {
    ExeDataCache::TryGetWindowFromAppId(a1 + 12, (__int64)&v9, (__int64)&v7);
    if ( v10 )
    {
      GetDisplayNameFromWindow((__int64)&v9, v9);
      if ( v11 )
      {
        std::wstring::wstring(a2, (__int64)&v9);
        std::wstring::_Tidy_deallocate((__int64)&v9);
        goto LABEL_10;
      }
      std::wstring::_Tidy_deallocate((__int64)&v9);
    }
    *(_OWORD *)a2 = v7;
    *((__m128i *)a2 + 1) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v7) = 0;
    goto LABEL_10;
  }
  v5 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
  {
    v5 = pszPath[0];
  }
  GetDisplayNameFromExePath((void **)a2, v5);
LABEL_10:
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  std::wstring::_Tidy_deallocate((__int64)&v7);
  return a2;
}
