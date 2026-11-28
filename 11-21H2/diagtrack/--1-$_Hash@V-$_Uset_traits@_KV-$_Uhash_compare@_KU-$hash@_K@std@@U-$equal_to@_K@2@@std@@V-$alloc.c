/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@XZ @ 0x180100D48
 * Callers:
 *     ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100684 (--1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801006AC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ??1?$unordered_set@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@V?$allocator@PEAUState@DFA@re2@@@std@@@std@@QEAA@XZ @ 0x1801C4290 (--1-$unordered_set@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@V-$allocator@PEAUState@DFA@re.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C429C (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1DFA@re2@@QEAA@XZ @ 0x1802977A0 (--1DFA@re2@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@?$_List_node@PEAUState@DFA@re2@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@PEAU01@@Z @ 0x18010165C (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@-$_List_node@PE.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::~_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*(char **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_List_node<re2::DFA::State *,void *>::_Free_non_head<std::allocator<std::_List_node<re2::DFA::State *,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(char **)(a1 + 8), 0x18uLL);
}
