/*
 * XREFs of CitUserChange
 * Callers:
 *     <none>
 * Callees:
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 */

void __fastcall CitUserChange(__int64 a1)
{
  if ( xmmword_1C028BD20 && *((_QWORD *)xmmword_1C028BD20 + 12) && *((_QWORD *)xmmword_1C028BD20 + 13) != a1 )
  {
    CitpLogoff(xmmword_1C028BD20);
  }
}
