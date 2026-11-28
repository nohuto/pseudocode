/*
 * XREFs of FlStartup @ 0x1C027243C
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     FlCleanup @ 0x1C0247F28 (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C021394C = 0;
  word_1C0213954 = 0;
  dword_1C0213938 = 29885080;
  dword_1C021393C = 90178000;
  dword_1C0213940 = 5242896;
  qword_1C0213944 = 1573896LL;
  dword_1C0213950 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = TcpipDeviceObject;
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 9LL, &FlStartedModules);
  if ( v0 >= 0 )
    return 0LL;
  FlCleanup();
  return (unsigned int)v0;
}
