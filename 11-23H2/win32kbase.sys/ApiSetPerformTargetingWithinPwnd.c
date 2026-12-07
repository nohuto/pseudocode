/*
 * XREFs of ApiSetPerformTargetingWithinPwnd
 * Callers:
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetPerformTargetingWithinPwnd(__int64 a1, __int64 a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E9D0;
  if ( qword_1C028E9D0 )
  {
    result = (__int64 (*)(void))qword_1C028E9D0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E9D8;
      if ( qword_1C028E9D8 )
      {
        return (__int64 (*)(void))qword_1C028E9D8(a1, a2, a3);
      }
    }
  }
  return result;
}
