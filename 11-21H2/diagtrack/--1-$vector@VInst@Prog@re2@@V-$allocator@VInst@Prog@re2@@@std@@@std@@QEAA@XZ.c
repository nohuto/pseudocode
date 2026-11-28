/*
 * XREFs of ??1?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAA@XZ @ 0x180166E40
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$7 @ 0x180312174 (_re2--Prog--Flatten_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchEventPerCategoryDistribution_::_1_::dtor$1 @ 0x180320C8F (_Microsoft--Diagnostics--UtcApiManager--FetchEventPerCategoryDistribution_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor$0 @ 0x1803231FE (_Microsoft--Diagnostics--ScenarioManager--GetEtwForwarderPointers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$5 @ 0x180327F13 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$6 @ 0x180327F25 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$6.c)
 *     _re2::Regexp::Equal_::_1_::dtor$0 @ 0x180329F24 (_re2--Regexp--Equal_--_1_--dtor$0.c)
 *     _re2::CharClassBuilder::Negate_::_1_::dtor$0 @ 0x180329F48 (_re2--CharClassBuilder--Negate_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<re2::Prog::Inst>::~vector<re2::Prog::Inst>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
