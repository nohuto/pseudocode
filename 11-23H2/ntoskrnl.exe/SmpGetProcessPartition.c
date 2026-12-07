/*
 * XREFs of SmpGetProcessPartition
 * Callers:
 *     PspProcessDelete
 *     SmcProcessCreateRequest
 *     SmcProcessDeleteRequest
 *     SmcProcessListRequest
 *     SmcProcessResizeRequest
 *     SmcProcessStatsRequest
 *     SmcProcessStoreCreateRequest
 *     SmcProcessStoreDeleteRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessConfigRequest
 *     SmProcessCreateNotification
 *     SmProcessDeleteRequest
 *     SmProcessListRequest
 *     SmProcessRegistrationRequest
 *     SmProcessResizeRequest
 *     SmProcessStatsRequest
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 *     SmSetStoreInformation
 *     SmStoreCompressionStart
 *     SmStoreCompressionStop
 *     SmStoreSetProcessVaRanges
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpGetProcessPartition(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 2520) + 24LL);
}
