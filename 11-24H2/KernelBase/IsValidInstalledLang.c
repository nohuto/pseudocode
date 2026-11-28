/*
 * XREFs of IsValidInstalledLang @ 0x1801827C8
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall IsValidInstalledLang(unsigned __int16 a1)
{
  LCID v1; // ebx
  unsigned int v2; // edi
  ULONG Attributes; // [rsp+30h] [rbp-E8h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+38h] [rbp-E0h] BYREF
  WCHAR Languages[88]; // [rsp+50h] [rbp-C8h] BYREF

  v1 = a1;
  v2 = 0;
  Attributes = 0;
  *(_QWORD *)&LocaleName.Length = 11403264LL;
  memset_0(Languages, 0, 0xAEuLL);
  LocaleName.Buffer = Languages;
  if ( RtlLcidToLocaleName(v1, &LocaleName, 2u, 0) < 0 )
    return 0LL;
  if ( RtlGetUILanguageInfo(8u, Languages, 0LL, 0LL, &Attributes) >= 0 )
    return (Attributes & 0x20) != 0;
  return v2;
}
