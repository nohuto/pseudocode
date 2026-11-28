/*
 * XREFs of ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z @ 0x180633ED4
 * Callers:
 *     ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ @ 0x180633E00 (-Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180633F98 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetKey@CTypeAheadSearchHistoryProvider@@UEAAJPEAPEAUHKEY__@@@Z @ 0x180634120 (-GetKey@CTypeAheadSearchHistoryProvider@@UEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsSearchHistoryEnabled@@YAJXZ @ 0x1806382EC (-IsSearchHistoryEnabled@@YAJXZ.c)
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
