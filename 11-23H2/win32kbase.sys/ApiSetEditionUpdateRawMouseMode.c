/*
 * XREFs of ApiSetEditionUpdateRawMouseMode
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     xxxCreateThreadInfo
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionUpdateRawMouseMode(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EBF0;
  if ( qword_1C028EBF0 )
  {
    result = (__int64 (*)(void))qword_1C028EBF0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EBF8;
      if ( qword_1C028EBF8 )
      {
        return (__int64 (*)(void))qword_1C028EBF8(a1);
      }
    }
  }
  return result;
}
