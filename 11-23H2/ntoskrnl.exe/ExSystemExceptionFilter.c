/*
 * XREFs of ExSystemExceptionFilter
 * Callers:
 *     EtwpApplyPayloadFilterInternal
 *     EtwpApplyPredicate
 *     EtwpGetFieldValue
 *     EtwpGetSignedFieldValue
 *     ExpGetSystemBasicInformation
 *     ExpGetSystemEmulationBasicInformation
 *     ExpGetSystemProcessorInformation
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpQueryBootLoaderMetadata
 *     ExpSetBootLoaderMetadata
 *     KeQueryDpcWatchdogConfiguration
 *     KeQuerySecureSpeculationInformation
 *     KiValidateDpcWatchdogConfiguration
 *     NtGetWriteWatch
 *     NtQueryInformationProcess
 *     NtQueryInformationWorkerFactory
 *     NtSetInformationProcess
 *     NtSetInformationWorkerFactory
 *     NtShutdownWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     SeQueryTrustedPlatformModuleInformation
 *     sub_140705FB0
 * Callees:
 *     <none>
 */

_BOOL8 ExSystemExceptionFilter()
{
  return KeGetCurrentThread()->PreviousMode != 0;
}
