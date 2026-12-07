/*
 * XREFs of ApiSetEditionIsCompositionInputWindow
 * Callers:
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsCompositionInputWindow(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028E5A0 && (int)qword_1C028E5A0() >= 0 && qword_1C028E5A8 )
  {
    return (unsigned int)qword_1C028E5A8(a1);
  }
  return v1;
}
