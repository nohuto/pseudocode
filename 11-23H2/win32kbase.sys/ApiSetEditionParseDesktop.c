/*
 * XREFs of ApiSetEditionParseDesktop
 * Callers:
 *     ParseWindowStation
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionParseDesktop
 */

__int64 __fastcall ApiSetEditionParseDesktop(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v10; // ebx

  v10 = 0;
  if ( qword_1C028D8D0 && (int)qword_1C028D8D0() >= 0 )
  {
    return (unsigned int)EditionParseDesktop(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  return v10;
}
