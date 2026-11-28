/*
 * XREFs of IsPathUrl @ 0x1802D3A70
 * Callers:
 *     ?IsSafeForHostResolution@@YA_NPEBGK@Z @ 0x1802740F8 (-IsSafeForHostResolution@@YA_NPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall IsPathUrl(const WCHAR *a1)
{
  unsigned int v1; // ebx
  DWORD pcchOut; // [rsp+30h] [rbp-28h] BYREF
  WCHAR pszOut[8]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  pcchOut = 6;
  if ( UrlGetPartW(a1, pszOut, &pcchOut, 1u, 0) < 0 )
    return 0LL;
  if ( !StrCmpICW(pszOut, L"http") )
    return 1LL;
  LOBYTE(v1) = StrCmpICW(pszOut, L"https") == 0;
  return v1;
}
