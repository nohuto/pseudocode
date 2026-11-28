/*
 * XREFs of ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x18022A4C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@Z @ 0x180228CC8 (--$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KUProc.c)
 *     ??1?$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180228EAC (--1-$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x180228FF0 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 *     ?LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA?AV?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@K@Z @ 0x18022A16C (-LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA-AV-$optional@UProcessInfo@DTraceManag.c)
 *     ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x18022B54C (-ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@1.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnProcessCreated(__int64 *a1, DWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rsi
  const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v8; // r14
  const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *i; // rdi
  _BYTE v10[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-30h] BYREF
  char v13; // [rsp+78h] [rbp-8h]
  DWORD v14; // [rsp+A0h] [rbp+20h] BYREF

  if ( *((_BYTE *)a1 + 88) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v10,
      (struct _Mtx_internal_imp_t *)(a1 + 1));
    if ( a1[36] )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
      {
        v14 = *a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB270,
          (int)&unk_1803A6495,
          v4,
          v5,
          (__int64)&v14);
      }
      v6 = *a1;
      v11 = *(_OWORD *)a2;
      (*(void (__fastcall **)(__int64 *, __int128 *))(v6 + 8))(a1, &v11);
      Microsoft::Diagnostics::DTraceManager::LookupProcessInfo(v12, *a2);
      if ( v13 )
      {
        v7 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::emplace<unsigned long &,Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
                          a1 + 35,
                          (__int64)&v11,
                          a2,
                          (__int64)v12);
        v8 = (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[22];
        for ( i = (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[21];
              i != v8;
              i = (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)i + 56) )
        {
          if ( Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
                 (const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *)(v7 + 40),
                 i) )
          {
            Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(
              (Microsoft::Diagnostics::DTraceManager *)a1,
              i,
              *(_DWORD *)(v7 + 72));
          }
        }
      }
      std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
  }
}
