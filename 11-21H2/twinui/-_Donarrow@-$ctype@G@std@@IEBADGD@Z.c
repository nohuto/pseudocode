/*
 * XREFs of ?_Donarrow@?$ctype@G@std@@IEBADGD@Z @ 0x180226950
 * Callers:
 *     ?do_narrow@?$ctype@G@std@@MEBADGD@Z @ 0x180228E20 (-do_narrow@-$ctype@G@std@@MEBADGD@Z.c)
 *     ?do_narrow@?$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z @ 0x180228E30 (-do_narrow@-$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _Wcrtomb @ 0x1800AA488 (_Wcrtomb.c)
 */

char __fastcall std::ctype<unsigned short>::_Donarrow(__int64 a1, wchar_t a2, char a3)
{
  int v4; // eax
  char Byte; // dl
  mbstate_t v7; // [rsp+20h] [rbp-28h] BYREF

  v7._Wchar = 0;
  v4 = Wcrtomb((char *)&v7._Byte, a2, &v7, (const _Cvtvec *)(a1 + 48));
  Byte = v7._Byte;
  if ( v4 != 1 )
    return a3;
  return Byte;
}
