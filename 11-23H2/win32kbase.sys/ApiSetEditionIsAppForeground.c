/*
 * XREFs of ApiSetEditionIsAppForeground
 * Callers:
 *     ?ShouldSkipForegroundActivation@CInputDest@@QEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsAppForeground(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028E570 && (int)qword_1C028E570() >= 0 && qword_1C028E578 )
  {
    return (unsigned int)qword_1C028E578(a1);
  }
  return v1;
}
