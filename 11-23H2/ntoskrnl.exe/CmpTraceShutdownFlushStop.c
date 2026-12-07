/*
 * XREFs of CmpTraceShutdownFlushStop
 * Callers:
 *     CmShutdownSystem1
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

BOOLEAN CmpTraceShutdownFlushStop()
{
  REGHANDLE v0; // rbx
  BOOLEAN result; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-28h] BYREF

  v0 = EtwpRegTraceHandle;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_SHUTDOWN_FLUSH_STOP;
  result = EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor);
  if ( result )
  {
    return EtwWrite(v0, &EventDescriptor, 0LL, 0, 0LL);
  }
  return result;
}
