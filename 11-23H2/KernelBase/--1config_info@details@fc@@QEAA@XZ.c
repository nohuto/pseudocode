/*
 * XREFs of ??1config_info@details@fc@@QEAA@XZ @ 0x1800E35CC
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

void __fastcall fc::details::config_info::~config_info(fc::details::config_info *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 1);
  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, v1);
}
