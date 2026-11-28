/*
 * XREFs of FlStartup @ 0x1C027D06C
 * Callers:
 *     DriverEntry @ 0x1C027CC5C (DriverEntry.c)
 * Callees:
 *     FlCleanup @ 0x1C02520AC (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C021C84C = 0;
  word_1C021C854 = 0;
  dword_1C021C838 = 29885080;
  dword_1C021C83C = 90702288;
  dword_1C021C840 = 4718608;
  qword_1C021C844 = 1573904LL;
  dword_1C021C850 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = TcpipDeviceObject;
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 9LL, &FlStartedModules);
  if ( v0 >= 0 )
    return 0LL;
  FlCleanup();
  return (unsigned int)v0;
}
