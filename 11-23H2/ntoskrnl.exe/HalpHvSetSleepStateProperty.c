/*
 * XREFs of HalpHvSetSleepStateProperty
 * Callers:
 *     HaliAcpiMachineStateInit
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpHvSetSleepStateProperty()
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140C62570 )
  {
    return ((__int64 (*)(void))qword_140C62570)();
  }
  return result;
}
