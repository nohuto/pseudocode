/*
 * XREFs of ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802351F8
 * Callers:
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x180235CDC (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18023412C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@Z @ 0x18023442C (--$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KUProc.c)
 *     ??1?$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x18023457C (--1-$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA?AV?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@K@Z @ 0x1802356B0 (-LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA-AV-$optional@UProcessInfo@DTraceManag.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::InitializeProcessMap(
        Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rax
  DWORD *v4; // rdi
  DWORD *v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  size_t v8; // rbx
  unsigned __int64 v9; // r15
  const char *v10; // r9
  size_t v11; // rbx
  DWORD *i; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _BYTE v16[16]; // [rsp+30h] [rbp-29h] BYREF
  DWORD *lpidProcess[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+50h] [rbp-9h]
  _BYTE v19[56]; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  __int64 cbNeeded; // [rsp+C8h] [rbp+6Fh] BYREF

  *(_OWORD *)lpidProcess = 0LL;
  v2 = 0LL;
  v18 = 0LL;
  LODWORD(v3) = 256;
  v4 = 0LL;
  v5 = 0LL;
  do
  {
    v6 = (unsigned int)(2 * v3);
    v7 = v4 - v5;
    if ( (unsigned int)v6 >= v7 )
    {
      if ( (unsigned int)v6 <= v7 )
        goto LABEL_9;
      if ( (unsigned int)v6 > (unsigned __int64)((v2 - (__int64)v5) >> 2) )
      {
        std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
          (const void **)lpidProcess,
          (unsigned int)v6);
        v2 = v18;
        v4 = lpidProcess[1];
        v5 = lpidProcess[0];
        goto LABEL_9;
      }
      v8 = 4 * ((unsigned int)v6 - v7);
      memset_0(v4, 0, v8);
      v4 = (DWORD *)((char *)v4 + v8);
    }
    else
    {
      v4 = &v5[v6];
    }
    lpidProcess[1] = v4;
LABEL_9:
    LODWORD(cbNeeded) = 0;
    v9 = v4 - v5;
    if ( !K32EnumProcesses(v5, 4 * v9, (LPDWORD)&cbNeeded) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x177,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v10);
    v3 = (unsigned int)cbNeeded >> 2;
  }
  while ( v3 == v9 );
  if ( v3 < v9 )
  {
    v4 = &v5[v3];
    goto LABEL_17;
  }
  if ( v3 > v9 )
  {
    if ( v3 <= (v2 - (__int64)v5) >> 2 )
    {
      v11 = 4 * (v3 - v9);
      memset_0(v4, 0, v11);
      v4 = (DWORD *)((char *)v4 + v11);
LABEL_17:
      lpidProcess[1] = v4;
    }
    else
    {
      std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
        (const void **)lpidProcess,
        (unsigned int)cbNeeded >> 2);
      v4 = lpidProcess[1];
      v5 = lpidProcess[0];
    }
  }
  for ( i = v5; i != v4; ++i )
  {
    LODWORD(cbNeeded) = *i;
    Microsoft::Diagnostics::DTraceManager::LookupProcessInfo(v19);
    if ( v19[40] )
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::emplace<unsigned long &,Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
        (__int64 *)this + 35,
        (__int64)v16,
        (unsigned int *)&cbNeeded,
        (__int64)v19);
    std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 8LL) )
  {
    cbNeeded = v4 - v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v13,
      byte_1803EDADA,
      v14,
      v15,
      (__int64)&cbNeeded);
  }
  std::vector<unsigned int>::_Tidy((__int64)lpidProcess);
}
