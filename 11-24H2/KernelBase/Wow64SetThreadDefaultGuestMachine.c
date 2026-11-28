/*
 * XREFs of Wow64SetThreadDefaultGuestMachine @ 0x1800C65C0
 * Callers:
 *     <none>
 * Callees:
 *     Wow64DetermineEnvironment @ 0x1800C66A0 (Wow64DetermineEnvironment.c)
 */

USHORT __cdecl Wow64SetThreadDefaultGuestMachine(USHORT Machine)
{
  void *v1; // rbx
  USHORT result; // ax

  v1 = (void *)Machine;
  Wow64DetermineEnvironment();
  if ( CachedWow64ProcessEnvironment != 2 )
    return Wow64DetectMachineTypeInternal();
  result = (USHORT)NtCurrentTeb()->WOW32Reserved;
  NtCurrentTeb()->WOW32Reserved = v1;
  if ( !result )
    return DefaultGuestMachine;
  return result;
}
