/*
 * XREFs of ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x180236B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@Z @ 0x1802355AC (--$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KUProc.c)
 *     ??1?$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1802356FC (--1-$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x180235834 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 *     ?LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA?AV?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@K@Z @ 0x180236830 (-LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA-AV-$optional@UProcessInfo@DTraceManag.c)
 *     ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x180237B40 (-ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@1.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnProcessCreated(__int64 *a1, DWORD *a2)
{
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rsi
  const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v9; // r14
  const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *i; // rdi
  _BYTE v11[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v13[2]; // [rsp+50h] [rbp-30h] BYREF
  char v14; // [rsp+78h] [rbp-8h]
  DWORD v15; // [rsp+A0h] [rbp+20h] BYREF

  if ( *((_BYTE *)a1 + 88) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v11,
      (struct _Mtx_internal_imp_t *)(a1 + 1));
    if ( a1[36] )
    {
      if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 8LL) )
      {
        v15 = *a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v4,
          (int)&unk_1803F0C2A,
          v5,
          v6,
          (__int64)&v15);
      }
      v7 = *a1;
      v12 = *(_OWORD *)a2;
      (*(void (__fastcall **)(__int64 *, __int128 *))(v7 + 8))(a1, &v12);
      Microsoft::Diagnostics::DTraceManager::LookupProcessInfo(v13, *a2);
      if ( v14 )
      {
        v8 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::emplace<unsigned long &,Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
                          a1 + 35,
                          (__int64)&v12,
                          a2,
                          (__int64)v13);
        v9 = (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[22];
        for ( i = (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[21];
              i != v9;
              i = (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)i + 56) )
        {
          if ( Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
                 (const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *)(v8 + 40),
                 i) )
          {
            Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(
              (Microsoft::Diagnostics::DTraceManager *)a1,
              i,
              *(_DWORD *)(v8 + 72));
          }
        }
      }
      std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  }
}
