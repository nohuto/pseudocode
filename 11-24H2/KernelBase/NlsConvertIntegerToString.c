/*
 * XREFs of NlsConvertIntegerToString @ 0x1800565B0
 * Callers:
 *     Internal_EnumUILanguages @ 0x180055C20 (Internal_EnumUILanguages.c)
 *     SetUserGeoNameAndIdHelper @ 0x180056A50 (SetUserGeoNameAndIdHelper.c)
 *     GetUserDefaultGeoName @ 0x1800575F0 (GetUserDefaultGeoName.c)
 *     GetTwoDigitYearInfo @ 0x18005C95C (GetTwoDigitYearInfo.c)
 *     GetCPFileNameFromRegistry @ 0x18005CDB0 (GetCPFileNameFromRegistry.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18005DB30 (GetGeoInfoWorker.c)
 *     GetCodePageDLLPathName @ 0x180123D4C (GetCodePageDLLPathName.c)
 *     SetTwoDigitYearInfo @ 0x180133DF8 (SetTwoDigitYearInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, char *a4, unsigned int a5)
{
  unsigned int v5; // edi
  int v6; // esi
  NTSTATUS result; // eax
  unsigned int i; // eax
  __int64 v11; // rcx
  int v12; // r9d
  signed __int64 v13; // r8
  __int16 v14; // ax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v16; // [rsp+30h] [rbp-428h] BYREF

  v5 = a5;
  v6 = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  if ( a5 >= 0x200 )
    return -2147483643;
  String.Length = 2 * a5;
  String.MaximumLength = 2 * a5;
  String.Buffer = (PWCH)&v16;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < a3; ++i )
    {
      if ( !v5 )
        return -1073741823;
      *(_WORD *)a4 = 48;
      a4 += 2;
      --v5;
    }
    v11 = v5;
    if ( v5 )
    {
      if ( v5 <= 0x7FFFFFFFuLL )
      {
        v12 = 0;
        v13 = (char *)String.Buffer - a4;
        while ( 2147483646LL - v5 + v11 )
        {
          v14 = *(_WORD *)&a4[v13];
          if ( !v14 )
          {
            if ( !v11 )
            {
LABEL_13:
              a4 -= 2;
              v12 = -2147024774;
              break;
            }
            break;
          }
          *(_WORD *)a4 = v14;
          a4 += 2;
          if ( !--v11 )
            goto LABEL_13;
        }
        *(_WORD *)a4 = 0;
        if ( v12 < 0 )
          return -1073741823;
        return v6;
      }
      *(_WORD *)a4 = 0;
    }
    return -1073741823;
  }
  return result;
}
