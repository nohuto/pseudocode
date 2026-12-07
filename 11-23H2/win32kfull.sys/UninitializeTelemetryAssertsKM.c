/*
 * XREFs of UninitializeTelemetryAssertsKM
 * Callers:
 *     UninitializeWin32kFullTelemetryAsserts
 * Callees:
 *     TakeTelemetryAssertsLock
 *     UninitializeTelemetryAssertsLocks
 */

NTSTATUS UninitializeTelemetryAssertsKM()
{
  NTSTATUS result; // eax
  __int64 v1; // rcx
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx
  __int64 v5; // rax

  result = _InterlockedExchangeAdd(&g_AssertsOperational, 0);
  if ( result )
  {
    _InterlockedDecrement(&g_AssertsOperational);
    if ( !(unsigned int)TakeTelemetryAssertsLock() )
    {
      while ( 1 )
      {
        v1 = g_MicrosoftTelemetryAssertsTriggeredList;
        if ( (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList == &g_MicrosoftTelemetryAssertsTriggeredList )
        {
          break;
        }
        if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList
          || (v5 = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList,
              *(_QWORD *)(*(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList + 8LL) != g_MicrosoftTelemetryAssertsTriggeredList) )
        {
          __fastfail(3u);
        }
        g_MicrosoftTelemetryAssertsTriggeredList = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList;
        *(_QWORD *)(v5 + 8) = &g_MicrosoftTelemetryAssertsTriggeredList;
        ExFreePoolWithTag((PVOID)(v1 - 32), 'trsA');
      }
      ExReleaseFastMutex(g_AssertFastMutex);
    }
    UninitializeTelemetryAssertsLocks();
    if ( g_ModuleName )
    {
      ExFreePoolWithTag(g_ModuleName, 'trsA');
      g_ModuleName = 0LL;
    }
    v2 = qword_1C039E098;
    qword_1C039E098 = 0LL;
    dword_1C039E078 = 0;
    EtwUnregister(v2);
    v3 = qword_1C039E028;
    qword_1C039E028 = 0LL;
    dword_1C039E008 = 0;
    EtwUnregister(v3);
    v4 = qword_1C039E060;
    qword_1C039E060 = 0LL;
    dword_1C039E040 = 0;
    return EtwUnregister(v4);
  }
  return result;
}
