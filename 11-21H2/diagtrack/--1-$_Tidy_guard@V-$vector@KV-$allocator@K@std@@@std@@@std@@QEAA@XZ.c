/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180096060
 * Callers:
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x180138800 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180267908 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18027263C (--0-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V?$initializer_list@W4_TDH_IN_TYPE@@@1@AEBV?$allocator@W4_TDH_IN_TYPE@@@1@@Z @ 0x1802726C4 (--0-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V-$initializer_list@W4.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802EB6F0 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<unsigned int>::_Tidy(v1);
}
