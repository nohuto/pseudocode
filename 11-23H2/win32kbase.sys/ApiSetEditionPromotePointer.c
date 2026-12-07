/*
 * XREFs of ApiSetEditionPromotePointer
 * Callers:
 *     ?PromotePointerDataToMouse@CTouchProcessor@@QEAAH_KK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionPromotePointer(unsigned __int16 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( qword_1C028E9A0 && (int)qword_1C028E9A0() >= 0 && qword_1C028E9A8 )
  {
    return (unsigned int)qword_1C028E9A8(a1, a2, a3);
  }
  return v3;
}
