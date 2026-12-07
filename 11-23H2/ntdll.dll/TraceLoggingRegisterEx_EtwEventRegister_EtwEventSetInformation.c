/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callers:
 *     CastGuardTelemetryInitOnce
 *     LdrpInitializeProcess
 *     LdrpLogRelativePathWithAlteredSearchError
 *     LdrpResReportResourceAccessInternalInitOnce
 *     LibLoaderTelemetryInitOnce
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     RtlpCapChkTelemetryRunOnce
 *     VsmEnclaveTelemetryInitOnce
 * Callees:
 *     __security_check_cookie
 *     EtwEventRegister
 *     EtwEventSetInformation
 */

__int64 __fastcall TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(char *CallbackContext)
{
  ULONGLONG *v1; // rsi
  bool v2; // zf
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v1 = (ULONGLONG *)(CallbackContext + 32);
  v2 = *((_QWORD *)CallbackContext + 4) == 0LL;
  ProviderId = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
  if ( !v2 )
  {
    __fastfail(5u);
  }
  *((_QWORD *)CallbackContext + 5) = 0LL;
  *((_QWORD *)CallbackContext + 6) = 0LL;
  v4 = EtwEventRegister(&ProviderId, tlgEnableCallback, CallbackContext, v1);
  v5 = v4;
  if ( v4 )
  {
    if ( v4 > 0 )
    {
      return (unsigned __int16)v4 | 0x80070000;
    }
  }
  else
  {
    EtwEventSetInformation(
      *v1,
      EventProviderSetTraits,
      *((PVOID *)CallbackContext + 1),
      **((unsigned __int16 **)CallbackContext + 1));
  }
  return v5;
}
