/*
 * XREFs of ?ReportInflightScenarioCount@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802EE214
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180060FC8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180104EBC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioCount(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  _BYTE v8[16]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v10; // [rsp+48h] [rbp-30h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
    v6 = *((_QWORD *)this + 57);
    if ( v6 < a3 )
      v6 = a3;
    *((_QWORD *)this + 57) = v6;
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  }
  if ( *((_BYTE *)this + 576) )
  {
    v10 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
    v7 = *(_QWORD *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                  (__int64 *)this + 119,
                                  (__int64)v8,
                                  &v10)
                   + 96LL);
    if ( v7 < a3 )
      v7 = a3;
    *(_QWORD *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                             (__int64 *)this + 119,
                             (__int64)v9,
                             &v10)
              + 96LL) = v7;
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
  }
}
