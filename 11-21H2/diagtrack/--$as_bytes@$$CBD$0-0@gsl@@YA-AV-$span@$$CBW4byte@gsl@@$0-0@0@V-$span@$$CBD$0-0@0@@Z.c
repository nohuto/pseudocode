/*
 * XREFs of ??$as_bytes@$$CBD$0?0@gsl@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@0@V?$span@$$CBD$0?0@0@@Z @ 0x180129BB0
 * Callers:
 *     ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x18027ADA4 (--$container_to_bytes@V-$basic_string_view@DU-$char_traits@D@utl@@@utl@@@gslp@@YA-AV-$span@$$CBW.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall gsl::as_bytes<char const,-1>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  v2 = *a2;
  v3 = a2[1];
  if ( *a2 == -1 || (*a1 = v2, (a1[1] = v3) == 0LL) && v2 )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    JUMPOUT(0x180129BE8LL);
  }
  return a1;
}
