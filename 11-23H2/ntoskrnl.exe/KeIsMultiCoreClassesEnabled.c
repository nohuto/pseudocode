/*
 * XREFs of KeIsMultiCoreClassesEnabled
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry
 *     KiConfigureHeteroProcessorsTarget
 *     KiGenerateHeteroSets
 *     KiSearchForNewThreadOnProcessor
 *     KiSendHeteroRescheduleIntRequest
 *     KiTraceLogHeteroRundown
 *     PopDetectSimulatedHeteroProcessors
 *     PpmEventTraceHeteroSets
 *     PpmUpdateArchitecturalEfficiencyClass
 * Callees:
 *     Feature_MultiCoreClasses__private_ReportDeviceUsage
 */

_BOOL8 KeIsMultiCoreClassesEnabled()
{
  Feature_MultiCoreClasses__private_ReportDeviceUsage();
  return PpmHeteroMultiCoreClassesEnabled != 0;
}
