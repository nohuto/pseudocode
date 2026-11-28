/*
 * XREFs of StringCchCopyW @ 0x1800397D4
 * Callers:
 *     OpenSortingKey @ 0x180035E64 (OpenSortingKey.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     GetUserDefaultLocaleName @ 0x180036DF0 (GetUserDefaultLocaleName.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x18003940C (ValidateLocaleRegistryKey.c)
 *     OpenRegKeyForUser @ 0x1800395BC (OpenRegKeyForUser.c)
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     GetTwoDigitYearInfo @ 0x1800799CC (GetTwoDigitYearInfo.c)
 *     GetNumberFormatWorker @ 0x18007E954 (GetNumberFormatWorker.c)
 *     GetSystemDefaultLocaleName @ 0x180081B90 (GetSystemDefaultLocaleName.c)
 *     OpenExtendedLocaleKey @ 0x180086350 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x1800864C4 (OpenCustomLocaleKey.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     GetFinalPathNameByHandleW @ 0x180092920 (GetFinalPathNameByHandleW.c)
 *     GetCPFileNameFromRegistry @ 0x1800B0D40 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x1800B0E24 (OpenCodePageKey.c)
 *     GetDirOfFile @ 0x1800F5F54 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800F60B0 (MakeFileName.c)
 *     VerFindFileW @ 0x1800F6190 (VerFindFileW.c)
 *     CheckGroupPolicyEnabled @ 0x180103150 (CheckGroupPolicyEnabled.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 *     OpenAltSortsKey @ 0x1801078B4 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x180107A40 (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x18010B08C (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x18010C6D0 (GetCurrencyFormatWorker.c)
 *     OpenJapaneseCalendarKey @ 0x18010F858 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x18010F9BC (OpenJapaneseErasKey.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x180039804 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT result; // eax

  if ( cchDest - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW_0(pszDest, cchDest, (size_t *)pszSrc, pszSrc, 0x7FFFFFFEuLL);
  result = -2147024809;
  if ( cchDest )
    *pszDest = 0;
  return result;
}
