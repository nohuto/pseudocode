/*
 * XREFs of ?ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReason@23@@Z @ 0x1802EE34C
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005E08C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18005FC2C (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800EAB14 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180104EBC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioAgedOut(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned __int16 *v6; // rcx
  char result; // al
  unsigned __int16 *v8; // rcx
  _BYTE v9[16]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 328));
    if ( a3 )
    {
      if ( a3 != 1 )
      {
LABEL_7:
        _Mtx_unlock((_Mtx_t)(a1 + 328));
        goto LABEL_8;
      }
      v6 = (unsigned __int16 *)(a1 + 504);
    }
    else
    {
      v6 = (unsigned __int16 *)(a1 + 502);
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v6, 1u);
    goto LABEL_7;
  }
LABEL_8:
  result = *(_BYTE *)(a1 + 576);
  if ( !result )
    return result;
  v10 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 848));
  if ( !a3 )
  {
    v8 = (unsigned __int16 *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                           (__int64 *)(a1 + 952),
                                           (__int64)v9,
                                           &v10)
                            + 142LL);
LABEL_13:
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v8, 1u);
    return _Mtx_unlock((_Mtx_t)(a1 + 848));
  }
  if ( a3 == 1 )
  {
    v8 = (unsigned __int16 *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                           (__int64 *)(a1 + 952),
                                           (__int64)v9,
                                           &v10)
                            + 144LL);
    goto LABEL_13;
  }
  return _Mtx_unlock((_Mtx_t)(a1 + 848));
}
