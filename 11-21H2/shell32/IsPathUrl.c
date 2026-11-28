/*
 * XREFs of IsPathUrl @ 0x180284930
 * Callers:
 *     ?IsSafeForHostResolution@@YA_NPEBGK@Z @ 0x180213668 (-IsSafeForHostResolution@@YA_NPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsPathUrl(const WCHAR *a1)
{
  DWORD pcchOut; // [rsp+30h] [rbp-28h] BYREF
  WCHAR pszOut[8]; // [rsp+38h] [rbp-20h] BYREF

  pcchOut = 6;
  return UrlGetPartW(a1, pszOut, &pcchOut, 1u, 0) >= 0 && (!StrCmpICW(pszOut, L"http") || !StrCmpICW(pszOut, L"https"));
}
