/*
 * XREFs of ApiSetEditionWakeThreadForInput
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionWakeThreadForInput(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E3A8;
  if ( qword_1C028E3A8 )
  {
    result = (__int64 (*)(void))qword_1C028E3A8();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E3B0;
      if ( qword_1C028E3B0 )
      {
        return (__int64 (*)(void))qword_1C028E3B0(a1, 512LL);
      }
    }
  }
  return result;
}
