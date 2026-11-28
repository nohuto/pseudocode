/*
 * XREFs of ??1?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA@XZ @ 0x18016415C
 * Callers:
 *     _Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded_::_1_::dtor$0 @ 0x180315C89 (_Microsoft--Diagnostics--ConsumerDropRateMonitor--IsThrottlingNeeded_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$23 @ 0x180327287 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$23.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::~map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::~_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>(a1);
}
