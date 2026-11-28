/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x1800C6620
 * Callers:
 *     ConstructKernelKeyPath @ 0x18004BE80 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryA @ 0x1800C6540 (GetSystemWow64DirectoryA.c)
 *     GetSystemWow64DirectoryW @ 0x1800C6580 (GetSystemWow64DirectoryW.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x1800C65C0 (Wow64SetThreadDefaultGuestMachine.c)
 *     Wow64DetectMachineTypeInternal @ 0x1800C6620 (Wow64DetectMachineTypeInternal.c)
 * Callees:
 *     Wow64DetermineEnvironment @ 0x1800C66A0 (Wow64DetermineEnvironment.c)
 */

__int16 Wow64DetectMachineTypeInternal()
{
  __int16 result; // ax

  while ( 1 )
  {
    Wow64DetermineEnvironment();
    if ( CachedWow64ProcessEnvironment != 2 )
      break;
    Wow64DetermineEnvironment();
    if ( CachedWow64ProcessEnvironment == 2 )
    {
      result = (__int16)NtCurrentTeb()->WOW32Reserved;
      if ( !result )
        return DefaultGuestMachine;
      return result;
    }
  }
  if ( CachedWow64ProcessEnvironment == 1 )
    return 332;
  if ( (unsigned int)(CachedWow64ProcessEnvironment - 3) < 2 )
    return CachedMachine;
  return 0;
}
