/*
 * XREFs of NlsConvertIntegerToString @ 0x18003ED08
 * Callers:
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18003A560 (GetGeoInfoWorker.c)
 *     QueryRegSortVersionDll @ 0x18003EC10 (QueryRegSortVersionDll.c)
 *     Internal_EnumUILanguages @ 0x18004AC90 (Internal_EnumUILanguages.c)
 *     GetTwoDigitYearInfo @ 0x18007943C (GetTwoDigitYearInfo.c)
 *     GetCPFileNameFromRegistry @ 0x180084180 (GetCPFileNameFromRegistry.c)
 *     GetUserDefaultGeoName @ 0x180089C80 (GetUserDefaultGeoName.c)
 *     SetTwoDigitYearInfo @ 0x180138D08 (SetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x180141508 (GetCodePageDLLPathName.c)
 *     SetUserGeoNameAndIdHelper @ 0x180142E38 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, char *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  int v9; // esi
  unsigned int v10; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v12; // [rsp+30h] [rbp-428h] BYREF

  v5 = a5;
  if ( a5 >= 0x200 )
    return -2147483643;
  String.Length = 2 * a5;
  String.MaximumLength = 2 * a5;
  String.Buffer = (PWCH)&v12;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  v9 = 0;
  if ( result >= 0 )
  {
    v10 = String.Length >> 1;
    while ( v10 < a3 )
    {
      if ( !v5 )
        return -1073741823;
      ++v10;
      *(_WORD *)a4 = 48;
      a4 += 2;
      --v5;
    }
    if ( (int)StringCchCopyW(a4, v5, (char *)String.Buffer) < 0 )
      return -1073741823;
    return v9;
  }
  return result;
}
