/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18009BD40
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18009BAC8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18009C654 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( !byte_18054B5B8 )
  {
    byte_18054B5B8 = 1;
    _Atexit(tidy_global);
  }
  qword_18054B578 = a1;
}
