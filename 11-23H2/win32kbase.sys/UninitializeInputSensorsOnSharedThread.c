/*
 * XREFs of UninitializeInputSensorsOnSharedThread
 * Callers:
 *     UserDeactivateMITInputProcessingHelper
 * Callees:
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     CleanupSensorExplicitly
 *     IOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

HANDLE *UninitializeInputSensorsOnSharedThread()
{
  HANDLE *v0; // rcx
  __int64 v1; // rdi
  _DWORD *v2; // rbx

  v0 = gpIOCPDispatcher;
  if ( gpIOCPDispatcher )
  {
    IOCPDispatcher::Close(gpIOCPDispatcher, 1);
  }
  v1 = 3LL;
  v2 = (_DWORD *)(SGDGetUserSessionState(v0) + 3296);
  do
  {
    if ( (unsigned int)(*v2 - 1) > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1175);
    }
    if ( *v2 == 2 )
    {
      CleanupSensorExplicitly((unsigned int)v2[4]);
    }
    v2 += 12;
    --v1;
  }
  while ( v1 );
  return IOCPDispatcher_Destroy();
}
