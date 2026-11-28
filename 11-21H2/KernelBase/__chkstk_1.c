/*
 * XREFs of __chkstk_1 @ 0x1800C6033
 * Callers:
 *     ProcessVirtualMemory @ 0x180001F14 (ProcessVirtualMemory.c)
 *     QueryProcessMachine @ 0x180002060 (QueryProcessMachine.c)
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1800056F0 (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x180013344 (--$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1800134D4 (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180013588 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180013A08 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800BCD80 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x1800BE2C8 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     UrlFixupW @ 0x180100210 (UrlFixupW.c)
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1801009EC (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     GetThreadSelectedCpuSetMasks @ 0x180149710 (GetThreadSelectedCpuSetMasks.c)
 *     GetThreadSelectedCpuSets @ 0x1801497F0 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSetMasks @ 0x180149910 (SetThreadSelectedCpuSetMasks.c)
 *     SetThreadSelectedCpuSets @ 0x1801499F0 (SetThreadSelectedCpuSets.c)
 *     GetMachineTypeAttributes @ 0x18014A900 (GetMachineTypeAttributes.c)
 *     GetProcessDefaultCpuSetMasks @ 0x18014AA40 (GetProcessDefaultCpuSetMasks.c)
 *     GetProcessDefaultCpuSets @ 0x18014AB20 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSetMasks @ 0x18014AFF0 (SetProcessDefaultCpuSetMasks.c)
 *     SetProcessDefaultCpuSets @ 0x18014B0D0 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
