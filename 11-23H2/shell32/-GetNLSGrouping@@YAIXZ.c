/*
 * XREFs of ?GetNLSGrouping@@YAIXZ @ 0x180062C24
 * Callers:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180062B44 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 GetNLSGrouping(void)
{
  WCHAR v0; // dx
  WCHAR *v1; // r8
  unsigned int v2; // ecx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  if ( !GetLocaleInfoW(0x400u, 0x10u, LCData, 32) )
    return 3LL;
  v0 = LCData[0];
  v1 = LCData;
  v2 = 0;
  while ( v0 != 48 )
  {
    if ( (unsigned int)v0 - 48 < 0xA )
    {
      v2 = v0 + 2 * (5 * v2 - 24);
    }
    else if ( !v0 )
    {
      v2 *= 10;
      return v2;
    }
    v0 = *++v1;
  }
  return v2;
}
