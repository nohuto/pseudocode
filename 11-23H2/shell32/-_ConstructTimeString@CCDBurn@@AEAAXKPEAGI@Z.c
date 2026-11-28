/*
 * XREFs of ?_ConstructTimeString@CCDBurn@@AEAAXKPEAGI@Z @ 0x180262B84
 * Callers:
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18026B838 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_ConstructTimeString(CCDBurn *this, unsigned int a2, unsigned __int16 *a3)
{
  HINSTANCE v3; // rcx
  unsigned int v6; // edx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  v3 = g_hinst;
  *a3 = 0;
  if ( a2 < 0x3C )
  {
    LoadStringW(v3, 0x3131u, Buffer, 100);
    v6 = 30 * (a2 / 0x1E + 1);
  }
  else
  {
    LoadStringW(v3, 0x3130u, Buffer, 100);
    v6 = a2 / 0x3C + 1;
  }
  StringCchPrintfW(a3, 128LL, Buffer, v6);
}
