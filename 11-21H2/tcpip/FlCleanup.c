/*
 * XREFs of FlCleanup @ 0x1C0247F28
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 *     FlStartup @ 0x1C027243C (FlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

__int64 FlCleanup()
{
  unsigned int v0; // ebx
  void (**v1)(void); // rsi
  unsigned int i; // edi
  __int64 (**v3)(void); // rdi
  __int64 result; // rax

  KeInitializeEvent(&FlpAllowUnloadEvent, NotificationEvent, 0);
  FlpDereferenceDriver();
  RtlInvokeStopRoutines(&FlStartStopRoutines, 9LL, &FlStartedModules);
  v0 = 0;
  v1 = (void (**)(void))FlWaitRoutines;
  for ( i = 0; i < 7; ++i )
    (*v1++)();
  KeWaitForSingleObject(&FlpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v3 = FlCleanupRoutines;
  do
  {
    result = (*v3)();
    ++v0;
    ++v3;
  }
  while ( v0 < 7 );
  return result;
}
