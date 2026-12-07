/*
 * XREFs of ApiSetValidatePointerOffset
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetValidatePointerOffset(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi

  v4 = 0;
  if ( qword_1C028E9E0 && (int)qword_1C028E9E0() >= 0 && qword_1C028E9E8 )
  {
    return (unsigned int)qword_1C028E9E8(a1, a2, a3, a4);
  }
  return v4;
}
