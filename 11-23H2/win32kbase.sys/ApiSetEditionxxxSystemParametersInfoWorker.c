/*
 * XREFs of ApiSetEditionxxxSystemParametersInfoWorker
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionxxxSystemParametersInfoWorker(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( qword_1C028DCE8 && (int)qword_1C028DCE8() >= 0 && qword_1C028DCF0 )
  {
    return (unsigned int)qword_1C028DCF0(a1, a2, a3, a4);
  }
  return v4;
}
