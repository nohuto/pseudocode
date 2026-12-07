/*
 * XREFs of SleepstudyHelper_Uninitialize
 * Callers:
 *     DriverCleanup
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*SleepstudyHelper_Uninitialize())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C006DD08;
  if ( qword_1C006DD08 )
  {
    return (__int64 (*)(void))qword_1C006DD08();
  }
  return result;
}
