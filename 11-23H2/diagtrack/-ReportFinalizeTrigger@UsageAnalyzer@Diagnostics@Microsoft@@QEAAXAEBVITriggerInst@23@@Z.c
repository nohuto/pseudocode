/*
 * XREFs of ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18011EB34
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003B448 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800B3560 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180104EBC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180137560 (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@GK@Z @ 0x1802EE638 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportFinalizeTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rbp
  struct _Mtx_internal_imp_t *v7; // rbx
  int v8; // r9d
  char *v9; // r15
  char *i; // r14
  __int64 v11; // rax
  unsigned __int16 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // r15
  char *v15; // r15
  char *j; // r14
  __int64 v17; // rax
  std::_Ref_count_base *v18[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = *((_QWORD *)a2 + 101);
  v5 = *((_QWORD *)a2 + 102);
  if ( v4 != v5 )
  {
    v6 = (v5 - v4) >> 4;
    v7 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
    v9 = (char *)*((_QWORD *)a2 + 102);
    for ( i = (char *)*((_QWORD *)a2 + 101); i != v9; i += 16 )
    {
      v11 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
              (__int64 **)this + 39,
              (__int64)v18,
              i,
              v8);
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
        (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v11 + 48LL),
        a2,
        1u,
        v6);
    }
    _Mtx_unlock(v7);
    v12 = 0;
    v13 = *((_QWORD *)a2 + 101);
    v14 = *((_QWORD *)a2 + 102);
    if ( v13 != v14 )
    {
      do
      {
        *(_OWORD *)v18 = 0LL;
        if ( (unsigned __int8)Microsoft::Diagnostics::UsageAnalyzer::ProducesDerivedEventStats(v13, v18) )
          ++v12;
        if ( v18[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v18[1]);
        v13 += 16LL;
      }
      while ( v13 != v14 );
      if ( v12 )
      {
        std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
          (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 408),
          a2,
          v12,
          v6);
        _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
      }
    }
    if ( *((_BYTE *)this + 576) )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
      v15 = (char *)*((_QWORD *)a2 + 102);
      for ( j = (char *)*((_QWORD *)a2 + 101); j != v15; j += 16 )
      {
        v17 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                (__int64 *)this + 119,
                (__int64)v18,
                j);
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
          (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v17 + 48LL),
          a2,
          1u,
          v6);
      }
      _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
    }
  }
}
