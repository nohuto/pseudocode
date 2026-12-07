/*
 * XREFs of RtlRunOnceExecuteOnce
 * Callers:
 *     EtwpRegisterProvider
 *     LdrpCgLogFailure
 *     LdrpInitMuiCritsRtlInitOnce
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogImportRedirectionTelemetry
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpLogMapAndVerifyResourceFileFailure
 *     LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure
 *     LdrpLogVsmEnclaveLdrCreateEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrDeleteEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry
 *     RtlpFtQueryConfiguration
 *     RtlpHpMetadataHeapStart
 *     RtlpHpStackTraceHeapGetContext
 *     RtlpLogCapabilityCheckLatency
 *     RtlpQueryDiskSpeedPolicy
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlQueryResourcePolicy
 *     RtlRandomEx
 *     RtlSetHeapInformation
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlpRunOnceWaitForInit
 *     RtlReportCriticalFailure
 *     RtlRunOnceComplete
 */

NTSTATUS RtlRunOnceExecuteOnce(PRTL_RUN_ONCE RunOnce, PRTL_RUN_ONCE_INIT_FN InitFn, PVOID Parameter, PVOID *Context)
{
  signed __int64 Value; // rax
  NTSTATUS v9; // edi
  signed __int64 v11; // rdx
  signed __int64 v12; // rcx
  PVOID v13; // r8
  NTSTATUS v14; // ebx
  char v15[24]; // [rsp+20h] [rbp-18h] BYREF

  Value = RunOnce->Value;
  if ( (RunOnce->Value & 3) == 2 )
  {
LABEL_2:
    if ( Context )
    {
      *Context = (PVOID)(Value & 0xFFFFFFFFFFFFFFFCuLL);
    }
    return 0;
  }
  do
  {
    while ( 1 )
    {
      v11 = Value & 3;
      if ( (Value & 3) == 0 )
      {
        break;
      }
      if ( v11 != 1 )
      {
        if ( v11 != 3 )
        {
          goto LABEL_2;
        }
        v14 = STATUS_INVALID_PARAMETER_2;
        v15[0] = 0;
        goto LABEL_20;
      }
      Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)RunOnce);
    }
    v12 = Value;
    Value = _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, 1LL, Value);
  }
  while ( Value != v12 );
  if ( !((unsigned int (__fastcall *)(PRTL_RUN_ONCE, PVOID, PVOID *))InitFn)(RunOnce, Parameter, Context) )
  {
    v9 = STATUS_UNSUCCESSFUL;
    v14 = RtlRunOnceComplete(RunOnce, 4u, 0LL);
    if ( v14 >= 0 )
    {
      return v9;
    }
    v15[0] = 2;
    goto LABEL_20;
  }
  if ( Context )
  {
    v13 = *Context;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = RtlRunOnceComplete(RunOnce, 0, v13);
  if ( v14 < 0 )
  {
    v15[0] = 1;
LABEL_20:
    RtlReportCriticalFailure(v14, (unsigned __int64)v15, 1);
    return v14;
  }
  return 0;
}
