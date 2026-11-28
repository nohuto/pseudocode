/*
 * XREFs of StringCchCopyW @ 0x18005D160
 * Callers:
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 *     GetTwoDigitYearInfo @ 0x18005C95C (GetTwoDigitYearInfo.c)
 *     GetCPFileNameFromRegistry @ 0x18005CDB0 (GetCPFileNameFromRegistry.c)
 *     GetGeoInfoWorker @ 0x18005DB30 (GetGeoInfoWorker.c)
 *     CreateTransientSpecificChain @ 0x18008F2E8 (CreateTransientSpecificChain.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 *     GetCurrencyFormatWorker @ 0x1800C33B8 (GetCurrencyFormatWorker.c)
 *     GetDirOfFile @ 0x18012BBB8 (GetDirOfFile.c)
 *     MakeFileName @ 0x18012BD14 (MakeFileName.c)
 *     VerFindFileW @ 0x18012BDF0 (VerFindFileW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // r9
  signed __int64 v4; // r8
  wchar_t v5; // ax
  STRSAFE_LPWSTR v6; // rax
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v3 = 2147483646 - cchDest;
    v4 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v3 + cchDest) )
        break;
      v5 = *(STRSAFE_LPWSTR)((char *)pszDest + v4);
      if ( !v5 )
        break;
      *pszDest++ = v5;
      --cchDest;
    }
    while ( cchDest );
    v6 = pszDest - 1;
    if ( cchDest )
      v6 = pszDest;
    *v6 = 0;
    result = -2147024774;
    if ( cchDest )
      return 0;
  }
  return result;
}
