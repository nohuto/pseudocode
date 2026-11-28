/*
 * XREFs of ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x180230C7C
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18023CC3C (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     _Mbrtowc @ 0x18009C00C (_Mbrtowc.c)
 */

__int64 __fastcall std::_Maklocchr<unsigned short>(char a1, __int64 a2, const _Cvtvec *a3)
{
  mbstate_t v4; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp+8h] BYREF
  wchar_t v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 0;
  v4._Wchar = 0;
  Mbrtowc(&v6, &v5, 1uLL, &v4, a3);
  return v6;
}
