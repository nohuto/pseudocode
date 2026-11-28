/*
 * XREFs of ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z @ 0x180585C44
 * Callers:
 *     ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ @ 0x180585B70 (-Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180585D08 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetKey@CTypeAheadSearchHistoryProvider@@UEAAJPEAPEAUHKEY__@@@Z @ 0x180585E90 (-GetKey@CTypeAheadSearchHistoryProvider@@UEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsSearchHistoryEnabled@@YAJXZ @ 0x18058A01C (-IsSearchHistoryEnabled@@YAJXZ.c)
 */

signed int __fastcall CreateHistoryKeyForExplorer(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        HKEY *a4)
{
  signed int result; // eax
  HKEY v8; // rax
  unsigned __int16 v9[512]; // [rsp+30h] [rbp-438h] BYREF

  result = IsSearchHistoryEnabled();
  if ( result >= 0 )
  {
    if ( result )
    {
      return -2147024846;
    }
    else
    {
      if ( a2 )
        result = StringCchPrintfW(v9, 512LL, L"SearchHistory\\%s\\%s", a1, a2);
      else
        result = StringCchPrintfW(v9, 512LL, L"SearchHistory\\%s", a1);
      if ( result >= 0 )
      {
        LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)1);
        *a4 = v8;
        if ( v8 )
          return 0;
        else
          return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
