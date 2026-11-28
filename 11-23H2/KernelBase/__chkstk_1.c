/*
 * XREFs of __chkstk_1 @ 0x1800EBBE3
 * Callers:
 *     ProcessVirtualMemory @ 0x18000386C (ProcessVirtualMemory.c)
 *     QueryProcessMachine @ 0x180003C04 (QueryProcessMachine.c)
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180015D54 (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x180015E14 (--$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180015EC0 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180016A54 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180073354 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     GetMachineTypeAttributes @ 0x180087AD0 (GetMachineTypeAttributes.c)
 *     UrlFixupW @ 0x18012EF60 (UrlFixupW.c)
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18012F908 (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180133878 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x180149AD8 (--$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     WerpGetRestartCommandLine @ 0x180169350 (WerpGetRestartCommandLine.c)
 *     ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x18016CE78 (--$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 *     GetThreadSelectedCpuSetMasks @ 0x1801757D0 (GetThreadSelectedCpuSetMasks.c)
 *     GetThreadSelectedCpuSets @ 0x1801758B0 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSetMasks @ 0x180175990 (SetThreadSelectedCpuSetMasks.c)
 *     SetThreadSelectedCpuSets @ 0x180175A70 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSetMasks @ 0x180176A20 (GetProcessDefaultCpuSetMasks.c)
 *     GetProcessDefaultCpuSets @ 0x180176B00 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSetMasks @ 0x1801770A0 (SetProcessDefaultCpuSetMasks.c)
 *     SetProcessDefaultCpuSets @ 0x180177180 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
