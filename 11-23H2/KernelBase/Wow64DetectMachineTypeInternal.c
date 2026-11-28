/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x1800114CC
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x1800112B0 (GetSystemWow64DirectoryW.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x180011470 (Wow64SetThreadDefaultGuestMachine.c)
 *     Wow64DetectMachineTypeInternal @ 0x1800114CC (Wow64DetectMachineTypeInternal.c)
 *     ConstructKernelKeyPath @ 0x180030E30 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryA @ 0x1800F7D30 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     Wow64DetermineEnvironment @ 0x180011534 (Wow64DetermineEnvironment.c)
 */

__int64 Wow64DetectMachineTypeInternal()
{
  unsigned __int16 WOW32Reserved; // cx

  do
  {
    Wow64DetermineEnvironment();
    if ( CachedWow64ProcessEnvironment == 1 )
      return 332LL;
    if ( CachedWow64ProcessEnvironment != 2 )
    {
      if ( (unsigned int)(CachedWow64ProcessEnvironment - 3) < 2 )
        return (unsigned __int16)CachedMachine;
      else
        return 0LL;
    }
    Wow64DetermineEnvironment();
  }
  while ( CachedWow64ProcessEnvironment != 2 );
  WOW32Reserved = (unsigned __int16)NtCurrentTeb()->WOW32Reserved;
  if ( !WOW32Reserved )
    return (unsigned __int16)DefaultGuestMachine;
  return WOW32Reserved;
}
