/*
 * XREFs of Feature_QosHysteresisExperiment__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     GetCppcRequestMsrPerfControlHandler
 * Callees:
 *     Feature_QosHysteresisExperiment__private_IsEnabledFallback
 */

__int64 Feature_QosHysteresisExperiment__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_QosHysteresisExperiment__private_featureState & 0x10) != 0 )
  {
    return Feature_QosHysteresisExperiment__private_featureState & 1;
  }
  else
  {
    return Feature_QosHysteresisExperiment__private_IsEnabledFallback(
             (unsigned int)Feature_QosHysteresisExperiment__private_featureState,
             3);
  }
}
