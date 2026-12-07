/*
 * XREFs of HalpHvNotifyDebugDeviceAvailable
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpHvNotifyDebugDeviceAvailable()
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140C62580 )
  {
    return ((__int64 (*)(void))qword_140C62580)();
  }
  return result;
}
