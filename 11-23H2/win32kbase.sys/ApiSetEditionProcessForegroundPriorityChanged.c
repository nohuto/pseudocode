/*
 * XREFs of ApiSetEditionProcessForegroundPriorityChanged
 * Callers:
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEBUtagTHREADINFO@@W4ForegroundPriorityClass@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionProcessForegroundPriorityChanged(__int64 a1, unsigned int a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E580;
  if ( qword_1C028E580 )
  {
    result = (__int64 (*)(void))qword_1C028E580();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E588;
      if ( qword_1C028E588 )
      {
        return (__int64 (*)(void))qword_1C028E588(a1, a2);
      }
    }
  }
  return result;
}
