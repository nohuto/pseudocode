/*
 * XREFs of ApiSetEditionEdgyProcessInput
 * Callers:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionEdgyProcessInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( qword_1C028EB00 && (int)qword_1C028EB00() >= 0 && qword_1C028EB08 )
  {
    return (unsigned int)qword_1C028EB08(a1, 0LL, a3, a4);
  }
  return v4;
}
