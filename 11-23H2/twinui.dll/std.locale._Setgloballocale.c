/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z
 */

void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( !byte_18054A598 )
  {
    byte_18054A598 = 1;
    _Atexit(tidy_global);
  }
  qword_18054A558 = a1;
}
