/*
 * XREFs of ??1?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180101630
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$6 @ 0x180315AB5 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$6.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0____::_1_::dtor$0 @ 0x180315B5B (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerInst___std--_Uhash_compare_Microso.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$26 @ 0x1803272D2 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$23 @ 0x180327D02 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$23.c)
 *     _re2::DFA::DFA_::_1_::dtor$7 @ 0x18032A36C (_re2--DFA--DFA_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@?$_List_node@PEAUState@DFA@re2@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@PEAU01@@Z @ 0x18010165C (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@-$_List_node@PE.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ITriggerInst *>::~list<Microsoft::Diagnostics::ITriggerInst *>(
        char **a1)
{
  std::_List_node<re2::DFA::State *,void *>::_Free_non_head<std::allocator<std::_List_node<re2::DFA::State *,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, 0x18uLL);
}
