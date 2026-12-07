/*
 * XREFs of HalpHvEnterSleepState
 * Callers:
 *     HaliAcpiSleep
 *     HalpShutdown
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpHvEnterSleepState()
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140C62578 )
  {
    return ((__int64 (*)(void))qword_140C62578)();
  }
  return result;
}
