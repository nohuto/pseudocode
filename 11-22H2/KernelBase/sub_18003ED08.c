/*
 * XREFs of sub_18003ED08 @ 0x18003ED08
 * Callers:
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     sub_18003A560 @ 0x18003A560 (sub_18003A560.c)
 *     sub_18003EC10 @ 0x18003EC10 (sub_18003EC10.c)
 *     Internal_EnumUILanguages @ 0x18004ADA0 (Internal_EnumUILanguages.c)
 *     sub_18007954C @ 0x18007954C (sub_18007954C.c)
 *     GetCPFileNameFromRegistry @ 0x180084290 (GetCPFileNameFromRegistry.c)
 *     GetUserDefaultGeoName @ 0x180089D90 (GetUserDefaultGeoName.c)
 *     sub_180140418 @ 0x180140418 (sub_180140418.c)
 *     sub_180148C18 @ 0x180148C18 (sub_180148C18.c)
 *     sub_18014A548 @ 0x18014A548 (sub_18014A548.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_18003ED08(ULONG a1, ULONG a2, unsigned int a3, _WORD *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  int v9; // esi
  unsigned int i; // eax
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
    for ( i = String.Length >> 1; i < a3; ++i )
    {
      if ( !v5 )
        return -1073741823;
      *a4++ = 48;
      --v5;
    }
    if ( (int)sub_180022D30(a4, v5, (__int64)String.Buffer) < 0 )
      return -1073741823;
    return v9;
  }
  return result;
}
