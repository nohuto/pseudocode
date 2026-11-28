/*
 * XREFs of ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180157E54
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800606E0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800B3560 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800EAB14 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180104EBC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(__int64 a1, __int64 a2, char a3)
{
  int v6; // r9d
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  char result; // al
  struct _Mtx_internal_imp_t *v10; // rbx
  __int64 *v11; // r14
  __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  _BYTE v14[16]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+48h] [rbp-18h] BYREF

  v16 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 200));
  v7 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
         (__int64 **)(a1 + 312),
         (__int64)v15,
         &v16,
         v6);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(*(_QWORD *)v7 + 92LL), 1u);
  _Mtx_unlock((_Mtx_t)(a1 + 200));
  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(a1 + 452), 1u);
    switch ( a3 )
    {
      case -3:
        v8 = (unsigned __int16 *)(a1 + 490);
        break;
      case -4:
        v8 = (unsigned __int16 *)(a1 + 492);
        break;
      case -5:
        v8 = (unsigned __int16 *)(a1 + 500);
        break;
      default:
LABEL_9:
        _Mtx_unlock((_Mtx_t)(a1 + 328));
        goto LABEL_10;
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v8, 1u);
    goto LABEL_9;
  }
LABEL_10:
  result = *(_BYTE *)(a1 + 576);
  if ( !result )
    return result;
  v10 = (struct _Mtx_internal_imp_t *)(a1 + 848);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 848));
  v11 = (__int64 *)(a1 + 952);
  v12 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
          v11,
          (__int64)v15,
          &v16);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(*(_QWORD *)v12 + 92LL), 1u);
  switch ( a3 )
  {
    case -3:
      v13 = (unsigned __int16 *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                              v11,
                                              (__int64)v14,
                                              &v16)
                               + 130LL);
LABEL_17:
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v13, 1u);
      return _Mtx_unlock(v10);
    case -4:
      v13 = (unsigned __int16 *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                              v11,
                                              (__int64)v14,
                                              &v16)
                               + 132LL);
      goto LABEL_17;
    case -5:
      v13 = (unsigned __int16 *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                              v11,
                                              (__int64)v14,
                                              &v16)
                               + 140LL);
      goto LABEL_17;
  }
  return _Mtx_unlock(v10);
}
