/*
 * XREFs of ChrCmpIW @ 0x180077D60
 * Callers:
 *     StrRStrIW @ 0x1800039C0 (StrRStrIW.c)
 *     StrChrIW @ 0x180077D00 (StrChrIW.c)
 *     StrChrNIW @ 0x1800FBBC0 (StrChrNIW.c)
 *     StrRChrIW @ 0x1800FBCA0 (StrRChrIW.c)
 * Callees:
 *     StrCmpIW @ 0x180077DA0 (StrCmpIW.c)
 */

BOOL __stdcall ChrCmpIW(WCHAR w1, WCHAR w2)
{
  WCHAR psz2; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+32h] [rbp+Ah]
  WCHAR psz1; // [rsp+40h] [rbp+18h] BYREF
  __int16 v6; // [rsp+42h] [rbp+1Ah]

  psz1 = w1;
  psz2 = w2;
  v6 = 0;
  v4 = 0;
  return StrCmpIW(&psz1, &psz2);
}
