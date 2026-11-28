/*
 * XREFs of ?AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DA3A0
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1802282F8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800C0728 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DA41C (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDependencyResolver::AddAcceptedScenario(
        Microsoft::Diagnostics::ScenarioDependencyResolver *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF
  const struct _GUID *v7; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && (qword_18044F238 & 8) != 0 && (qword_18044F240 & 8) == qword_18044F240 )
  {
    v7 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      (int)&dword_18044F228,
      (int)&unk_1803F2A7F,
      a3,
      a4,
      (__int64 *)&v7);
  }
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::emplace<_GUID const &>(
    this,
    v6,
    a2);
}
