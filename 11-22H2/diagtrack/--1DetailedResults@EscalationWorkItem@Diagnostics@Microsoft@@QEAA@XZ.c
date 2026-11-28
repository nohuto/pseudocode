/*
 * XREFs of ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023FE20
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180242E20 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$0 @ 0x1803616F9 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023F310 (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::~DetailedResults(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *this)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v2; // rcx

  v2 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
      v2,
      *((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)this + 14));
    std::_Deallocate<16,0>(
      *((char **)this + 13),
      16 * ((__int64)(*((_QWORD *)this + 15) - *((_QWORD *)this + 13)) >> 4));
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
  }
  std::vector<std::wstring>::_Tidy((_QWORD *)this + 5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)((char *)this + 8));
}
