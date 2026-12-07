/*
 * XREFs of FlCleanup
 * Callers:
 *     DriverEntry
 *     FlStartup
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpDereferenceDriver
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
  RtlInvokeStopRoutines((__int64)&FlStartStopRoutines, 9LL, (__int64)&FlStartedModules);
  v0 = 0;
  v1 = (void (**)(void))FlWaitRoutines;
  for ( i = 0; i < 7; ++i )
  {
    (*v1++)();
  }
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
