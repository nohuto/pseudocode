/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sd
 * Callers:
 *     ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 *     InitializeInputSensorsOnSharedThread
 *     InitializeSensorExplicitly
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int WPP_RECORDER_AND_TRACE_SF_sd(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        const char *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const char *v10; // rdi
  __int64 v11; // rbx
  PVOID v12; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  const char *v17; // rcx
  __int64 v18; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  va_list va; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  v12 = gBaseLog;
  if ( a2 )
  {
    if ( a9 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a9[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a9;
    if ( !a9 )
    {
      v17 = "NULL";
    }
    LODWORD(v9) = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, v17, v16, va, 4LL, 0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( a9[v11] );
      v18 = v11 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    if ( !a9 )
    {
      v10 = "NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(v12, a5, MessageFlags, MessageGuid, MessageNumber, v10, v18, va, 4LL, 0LL);
  }
  return (int)v9;
}
