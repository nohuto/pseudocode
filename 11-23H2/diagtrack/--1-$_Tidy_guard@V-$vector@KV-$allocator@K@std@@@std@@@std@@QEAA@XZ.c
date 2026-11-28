/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x1800A9C68
 * Callers:
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800A806C (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18013B45C (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 *     ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18013F6DC (--0-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Construct_n@PEBJPEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z @ 0x180151CB0 (--$_Construct_n@PEBJPEBJ@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z.c)
 *     ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V?$initializer_list@W4_TDH_IN_TYPE@@@1@AEBV?$allocator@W4_TDH_IN_TYPE@@@1@@Z @ 0x180151ED8 (--0-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V-$initializer_list@W4.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18027ADD8 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x18027DFA4 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@_KAEBV?$allocator@H@1@@Z @ 0x1802D2B90 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@_KAEBV-$allocator@H@1@@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180326720 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<unsigned int>::_Tidy(v1);
  return result;
}
