/*
 * XREFs of ApiSetEditionMouseCaptureHitTest
 * Callers:
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionMouseCaptureHitTest(__int64 a1, __int64 a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E880;
  if ( qword_1C028E880 )
  {
    result = (__int64 (*)(void))qword_1C028E880();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E888;
      if ( qword_1C028E888 )
      {
        return (__int64 (*)(void))qword_1C028E888(a1, a2, a3);
      }
    }
  }
  return result;
}
