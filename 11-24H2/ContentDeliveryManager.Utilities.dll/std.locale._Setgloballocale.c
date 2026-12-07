/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z
 */

void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( !byte_18017C2B8 )
  {
    byte_18017C2B8 = 1;
    _Atexit(tidy_global);
  }
  qword_18017C278 = a1;
}
