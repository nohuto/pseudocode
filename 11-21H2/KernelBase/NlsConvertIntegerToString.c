/*
 * XREFs of NlsConvertIntegerToString @ 0x1800363A4
 * Callers:
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     Internal_EnumUILanguages @ 0x18005C080 (Internal_EnumUILanguages.c)
 *     GetGeoInfoW @ 0x180073ED0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x180073FCC (GetGeoInfoWorker.c)
 *     GetTwoDigitYearInfo @ 0x1800799CC (GetTwoDigitYearInfo.c)
 *     GetCPFileNameFromRegistry @ 0x1800B0D40 (GetCPFileNameFromRegistry.c)
 *     SetTwoDigitYearInfo @ 0x180106068 (SetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x18010E7F4 (GetCodePageDLLPathName.c)
 *     GetUserDefaultGeoName @ 0x180110060 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1801101F8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, wchar_t *a4, unsigned int cchDest)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  unsigned int i; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v11; // [rsp+30h] [rbp-428h] BYREF

  v5 = cchDest;
  if ( cchDest >= 0x200 )
    return -2147483643;
  String.Length = 2 * cchDest;
  String.MaximumLength = 2 * cchDest;
  String.Buffer = (PWCH)&v11;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < a3; ++i )
    {
      if ( !v5 )
        return -1073741823;
      *a4++ = 48;
      --v5;
    }
    if ( StringCchCopyW(a4, v5, String.Buffer) >= 0 )
      return 0;
    return -1073741823;
  }
  return result;
}
