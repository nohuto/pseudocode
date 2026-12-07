/*
 * XREFs of PoEnergyEstimationEnabled
 * Callers:
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     ExpQuerySystemInformation
 *     InitBootProcessor
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtCreateJobObject
 *     PpmCheckReInit
 *     PpmEventTraceControlCallback
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspFoldProcessAccountingIntoJob
 *     PspQueryProcessAccountingInformationCallback
 *     PsQueryProcessEnergyValues
 * Callees:
 *     <none>
 */

__int64 PoEnergyEstimationEnabled()
{
  return (unsigned __int8)PopEnergyEstimationEnabled;
}
