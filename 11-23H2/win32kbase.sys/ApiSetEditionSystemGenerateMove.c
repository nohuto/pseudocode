/*
 * XREFs of ApiSetEditionSystemGenerateMove
 * Callers:
 *     xxxDestroyThreadInfo
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionSystemGenerateMove(unsigned int a1))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028ECB0;
  if ( qword_1C028ECB0 )
  {
    result = (__int64 (*)(void))qword_1C028ECB0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028ECB8;
      if ( qword_1C028ECB8 )
      {
        return (__int64 (*)(void))qword_1C028ECB8(a1);
      }
    }
  }
  return result;
}
