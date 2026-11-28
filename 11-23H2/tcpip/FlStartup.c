/*
 * XREFs of FlStartup @ 0x1C027E06C
 * Callers:
 *     DriverEntry @ 0x1C027DC5C (DriverEntry.c)
 * Callees:
 *     FlCleanup @ 0x1C02530AC (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C021D84C = 0;
  word_1C021D854 = 0;
  dword_1C021D838 = 29885080;
  dword_1C021D83C = 90702288;
  dword_1C021D840 = 4718608;
  qword_1C021D844 = 1573904LL;
  dword_1C021D850 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = TcpipDeviceObject;
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 9LL, &FlStartedModules);
  if ( v0 >= 0 )
    return 0LL;
  FlCleanup();
  return (unsigned int)v0;
}
