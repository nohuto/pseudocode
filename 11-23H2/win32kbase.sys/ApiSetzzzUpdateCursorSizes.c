/*
 * XREFs of ApiSetzzzUpdateCursorSizes
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     DestroyMonitor
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*ApiSetzzzUpdateCursorSizes())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028DB28;
  if ( qword_1C028DB28 )
  {
    result = (__int64 (*)(void))qword_1C028DB28();
    if ( (int)result >= 0 )
    {
      result = qword_1C028DB30;
      if ( qword_1C028DB30 )
      {
        return (__int64 (*)(void))qword_1C028DB30();
      }
    }
  }
  return result;
}
