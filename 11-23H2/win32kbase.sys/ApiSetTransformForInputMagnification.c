/*
 * XREFs of ApiSetTransformForInputMagnification
 * Callers:
 *     RIMApplyTransforms
 *     RIMTransformPhysicalPointToScreen
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetTransformForInputMagnification(__int64 a1, __int64 a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E308;
  if ( qword_1C028E308 )
  {
    result = (__int64 (*)(void))qword_1C028E308();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E310;
      if ( qword_1C028E310 )
      {
        return (__int64 (*)(void))qword_1C028E310(a1, a2, a3);
      }
    }
  }
  return result;
}
