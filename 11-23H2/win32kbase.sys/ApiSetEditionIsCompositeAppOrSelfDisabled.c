/*
 * XREFs of ApiSetEditionIsCompositeAppOrSelfDisabled
 * Callers:
 *     ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsCompositeAppOrSelfDisabled(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028E448 && (int)qword_1C028E448() >= 0 && qword_1C028E450 )
  {
    return (unsigned int)qword_1C028E450(a1);
  }
  return v1;
}
