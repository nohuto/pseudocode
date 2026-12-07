/*
 * XREFs of ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick(__int64 a1, unsigned int a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EB60;
  if ( qword_1C028EB60 )
  {
    result = (__int64 (*)(void))qword_1C028EB60();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EB68;
      if ( qword_1C028EB68 )
      {
        return (__int64 (*)(void))qword_1C028EB68(a1, a2);
      }
    }
  }
  return result;
}
