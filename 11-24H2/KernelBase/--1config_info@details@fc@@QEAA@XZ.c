/*
 * XREFs of ??1config_info@details@fc@@QEAA@XZ @ 0x18017B094
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017EE68 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     <none>
 */

void __fastcall fc::details::config_info::~config_info(PVOID *this)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this[1]);
}
