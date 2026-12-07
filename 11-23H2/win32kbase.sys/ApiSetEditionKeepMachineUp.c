/*
 * XREFs of ApiSetEditionKeepMachineUp
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionKeepMachineUp(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( qword_1C028E1F8 && (int)qword_1C028E1F8() >= 0 && qword_1C028E200 )
  {
    return (unsigned int)qword_1C028E200(a1, a2, a3, a4);
  }
  return v4;
}
