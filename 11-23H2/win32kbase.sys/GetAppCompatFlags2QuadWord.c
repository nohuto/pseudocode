/*
 * XREFs of GetAppCompatFlags2QuadWord
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*GetAppCompatFlags2QuadWord())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028DE50;
  if ( qword_1C028DE50 )
  {
    return (__int64 (*)(void))qword_1C028DE50();
  }
  return result;
}
