/*
 * XREFs of RtlRegisterFeatureConfigurationChangeNotification
 * Callers:
 *     RtlpFtInitialize
 * Callees:
 *     RtlpFcAllocateChangeRegistration
 *     RtlpFcEnsureSubscriptionManagerStarted
 *     RtlpFcInsertChangeRegistration
 *     TpPostWork
 */

NTSTATUS RtlRegisterFeatureConfigurationChangeNotification(
        PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK Callback,
        PVOID Context,
        PRTL_FEATURE_CHANGE_STAMP ObservedChangeStamp,
        PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION RegistrationHandle)
{
  NTSTATUS result; // eax
  PTP_WORK *v9; // rax
  __int64 v10; // rcx
  PTP_WORK *v11; // rbx

  if ( byte_180187488 )
  {
    return STATUS_SHUTDOWN_IN_PROGRESS;
  }
  result = RtlpFcEnsureSubscriptionManagerStarted();
  if ( result >= 0 )
  {
    v9 = RtlpFcAllocateChangeRegistration((_TP_WORK *)Callback, (_TP_WORK *)Context);
    v11 = v9;
    if ( v9 )
    {
      RtlpFcInsertChangeRegistration(v10, v9);
      if ( ObservedChangeStamp )
      {
        if ( *(_QWORD *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart != *ObservedChangeStamp )
        {
          TpPostWork(v11[5]);
        }
      }
      *RegistrationHandle = v11;
      return 0;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
