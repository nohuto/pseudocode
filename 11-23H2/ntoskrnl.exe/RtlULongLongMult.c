/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwpBackgroundUpdateTimer
 *     AslStringDuplicate
 *     AuthzBasepCopyoutClaimAttributes
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepGetClaimAttributesCopyoutBufferSize
 *     AuthzBasepGetClaimAttributeValueCopyoutBufferSize
 *     AuthzBasepGetSecurityAttributesCopyoutBufferSize
 *     AuthzBasepGetSecurityAttributeValueCopyoutBufferSize
 *     EmpEvaluateNodeLink
 *     EtwpGetDurationSince
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     GetBootSystemTime
 *     HalpSetResumeTime
 *     HalpSetTimer
 *     HalpTimerConvertAuxiliaryCounter
 *     HalpTimerConvertAuxiliaryCounterToPerformanceCounter
 *     HalpTimerConvertPerformanceCounterToAuxiliaryCounter
 *     HalpTimerSchedulePeriodicQueries
 *     MiCaptureAllocateMapExtendedParameters
 *     MiCaptureSectionCreateExtendedParameters
 *     PnpAllocateMultiSZ
 *     PnpAllocatePWSTR
 *     PnpConcatPWSTR
 *     PnpCopyDevPropertyArray
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatSet
 *     PopDiagTraceFirmwareS3Stats
 *     PopFxConvertV1Components
 *     PopFxPepPerfInfoQuery
 *     PopFxRegisterComponentPerfStates
 *     PopQpcTimeInMs
 *     PopReadResumeContext
 *     PpmRegisterProfiles
 *     RtlCreateAtomTableEx
 *     RtlpFcCalculateRequiredSizeForNewFeatureTable
 *     RtlpFcCalculateRequiredSizeForNewUsageSubscriptionTable
 *     RtlpFcValidateFeatureConfigurationBuffer
 *     RtlpFcValidateFeatureUsageSubscriptionBuffer
 *     RtlpHpVaMgrCtxStart
 *     RtlpMuiRegGetOrAddStringToPool
 *     SdbpResolveMatchingFile
 *     SeCaptureUnicodeStringStructures
 *     SepCaptureTokenSecurityOperations
 *     WmipBuildInstanceSet
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d

  v3 = 0;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = ullMultiplicand * ullMultiplier;
  }
  else
  {
    *pullResult = -1LL;
    return STATUS_INTEGER_OVERFLOW;
  }
  return v3;
}
