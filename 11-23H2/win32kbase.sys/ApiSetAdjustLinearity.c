/*
 * XREFs of ApiSetAdjustLinearity
 * Callers:
 *     RIMTransformCoordinates
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetAdjustLinearity(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E318;
  if ( qword_1C028E318 )
  {
    result = (__int64 (*)(void))qword_1C028E318();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E320;
      if ( qword_1C028E320 )
      {
        return (__int64 (*)(void))qword_1C028E320(a1, a2, a3, a4);
      }
    }
  }
  return result;
}
