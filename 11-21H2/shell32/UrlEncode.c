/*
 * XREFs of UrlEncode @ 0x18059DBF4
 * Callers:
 *     FillUrlTemplate @ 0x18059D764 (FillUrlTemplate.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WideStrToUrlEncode @ 0x18059DC60 (WideStrToUrlEncode.c)
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = WideStrToUrlEncode(a1);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
