/*
 * XREFs of ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180163290
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180122014 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     std::_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_::_Do_call @ 0x1801E1530 (std--_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_--_Do_call.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333@Z @ 0x180008DFC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x180234638 (--1-$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ.c)
 *     ??4?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180234660 (--4-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioScrip.c)
 *     ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180234AD4 (-BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180234D38 (-Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA?AU?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@AEBV1234@0@Z @ 0x180235114 (-Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA-AU-$pair@VDTraceRequestCol.c)
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x180235CDC (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 *     ?OnScenarioScriptDataRemoved@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x180235ED4 (-OnScenarioScriptDataRemoved@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@12.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v4; // r14
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *i; // rdi
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v6; // r14
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *j; // rdi
  _BYTE v8[16]; // [rsp+40h] [rbp-49h] BYREF
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v9; // [rsp+50h] [rbp-39h] BYREF
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v10; // [rsp+58h] [rbp-31h]
  __int64 v11; // [rsp+68h] [rbp-21h]
  __int64 v12; // [rsp+70h] [rbp-19h]
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v13; // [rsp+80h] [rbp-9h]
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  __int64 v16; // [rsp+A0h] [rbp+17h]
  __int64 v17; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+100h] [rbp+77h] BYREF
  __int64 v20; // [rsp+108h] [rbp+7Fh] BYREF

  if ( *((_BYTE *)this + 88) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v8,
      (Microsoft::Diagnostics::DTraceManager *)((char *)this + 8));
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff(&v9, (char *)this + 168, (char *)this + 216);
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 8LL) )
    {
      v17 = 0x6DB6DB6DB6DB6DB7LL * ((v16 - v15) >> 3);
      v18 = 0x6DB6DB6DB6DB6DB7LL * ((v14 - v13) >> 3);
      v19 = 0x6DB6DB6DB6DB6DB7LL * ((v12 - v11) >> 3);
      v20 = 0x6DB6DB6DB6DB6DB7LL * ((v10 - v9) >> 3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        0x6DB6DB6DB6DB6DB7LL,
        (int)&unk_1803EDCF1,
        v2,
        v3,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17);
    }
    v4 = v14;
    for ( i = v13; i != v4; i = (struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)i + 56) )
      Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataRemoved(this, i);
    v6 = v10;
    for ( j = v9; j != v6; j = (struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)j + 56) )
      Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataAdded(this, j);
    std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::operator=(
      (char *)this + 168,
      (char *)this + 216);
    std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::operator=(
      (char *)this + 192,
      (char *)this + 240);
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Clear((Microsoft::Diagnostics::DTraceManager *)((char *)this + 216));
    std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>((Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *)&v9);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    Microsoft::Diagnostics::DTraceManager::BroadcastDScriptRequestsToAgents(this);
  }
}
