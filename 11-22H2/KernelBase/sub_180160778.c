/*
 * XREFs of sub_180160778 @ 0x180160778
 * Callers:
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 * Callees:
 *     sub_18001AB10 @ 0x18001AB10 (sub_18001AB10.c)
 *     sub_18001CAE4 @ 0x18001CAE4 (sub_18001CAE4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     wcscmp @ 0x1800F3307 (wcscmp.c)
 */

signed int __fastcall sub_180160778(char *a1)
{
  int v2; // eax
  char v3; // bl
  signed int result; // eax
  int v5; // [rsp+20h] [rbp-78h] BYREF
  wchar_t *String1; // [rsp+28h] [rbp-70h] BYREF
  _BYTE Sid[80]; // [rsp+30h] [rbp-68h] BYREF

  v5 = 68;
  v2 = sub_18001CAE4(0LL, (ULONG *)&v5, Sid);
  v3 = 0;
  if ( v2 < 0 || (v2 = sub_18001AB10(Sid, &String1, &v5), v2 < 0) )
  {
    result = RtlNtStatusToDosErrorNoTeb(v2);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    if ( !wcscmp(String1, L"S-1-5-18") || !wcscmp(String1, L"S-1-5-19") || !wcscmp(String1, L"S-1-5-20") )
      v3 = 1;
    *a1 = v3;
    return 0;
  }
  return result;
}
