/*
 * XREFs of ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029F9D8
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_1_::dtor$1 @ 0x1803667A8 (_Microsoft--Diagnostics--TriggerAggregator--ProcessNewAggregationKeyForTrigger_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@?$_List_node@PEAUState@DFA@re2@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@PEAU01@@Z @ 0x1801085E4 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@-$_List_node@PE.c)
 */

void __fastcall Microsoft::Diagnostics::AggregationTableEntry::~AggregationTableEntry(
        Microsoft::Diagnostics::AggregationTableEntry *this)
{
  std::_List_node<re2::DFA::State *,void *>::_Free_non_head<std::allocator<std::_List_node<re2::DFA::State *,void *>>>(
    (__int64)this,
    *((_QWORD *)this + 2));
  std::_Deallocate<16,0>(*((char **)this + 2), 0x18uLL);
}
