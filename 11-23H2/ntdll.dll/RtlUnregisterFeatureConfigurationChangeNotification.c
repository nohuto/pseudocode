/*
 * XREFs of RtlUnregisterFeatureConfigurationChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcFreeChangeRegistration
 *     RtlpFcRemoveChangeRegistration
 */

NTSTATUS RtlUnregisterFeatureConfigurationChangeNotification(
        RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION RegistrationHandle)
{
  NTSTATUS result; // eax

  if ( !byte_180187488 )
  {
    RtlpFcRemoveChangeRegistration((__int64)RegistrationHandle, RegistrationHandle);
    return RtlpFcFreeChangeRegistration((PTP_WORK *)RegistrationHandle);
  }
  return result;
}
