/*
 * XREFs of ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z @ 0x1802EDF94
 * Callers:
 *     wil::details::lambda_call__lambda_ecb217760533aee127ad9245067dd9e8___::_lambda_call__lambda_ecb217760533aee127ad9245067dd9e8___ @ 0x18023EB48 (wil--details--lambda_call__lambda_ecb217760533aee127ad9245067dd9e8___--_lambda_call__lambda_ecb2.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180241CA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800B3560 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EAAF0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800EAB14 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180104EBC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // r12
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // r14d
  unsigned int v11; // eax
  int v12; // edx
  int v13; // r9d
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  struct _Mtx_internal_imp_t *v21; // rbx
  __int64 *v22; // rsi
  __int64 v23; // rcx
  unsigned __int16 *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // eax
  _BYTE v29[16]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v30[16]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v31[16]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v32[16]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v33; // [rsp+68h] [rbp-18h] BYREF

  v6 = a3;
  v9 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1176);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1176));
  *((_QWORD *)this + 174) += a4;
  _Mtx_unlock(v9);
  v10 = -1;
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 227, 1u);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 52, a4);
    v11 = *((_DWORD *)this + 106);
    v12 = v11 + a5;
    if ( v11 + a5 < v11 )
      v12 = -1;
    *((_DWORD *)this + 106) = v12;
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + (v6 ^ 1) + 247, 1u);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  }
  v33 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v14 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v29,
          &v33,
          v13);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(*(_QWORD *)v14 + 94LL), 1u);
  v16 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v29,
          &v33,
          v15);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(*(_QWORD *)v16 + 56LL), a4);
  v18 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v30,
          &v33,
          v17);
  v19 = *(_QWORD *)v18;
  LODWORD(v18) = *(_DWORD *)(*(_QWORD *)v18 + 64LL);
  v20 = v18 + a5;
  if ( (unsigned int)v18 + a5 < (unsigned int)v18 )
    v20 = -1;
  *(_DWORD *)(v19 + 64) = v20;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( *((_BYTE *)this + 576) )
  {
    v21 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
    v22 = (__int64 *)((char *)this + 952);
    v23 = *(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                       v22,
                       (__int64)v29,
                       &v33);
    if ( (_BYTE)v6 )
      v24 = (unsigned __int16 *)(v23 + 134);
    else
      v24 = (unsigned __int16 *)(v23 + 136);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v24, 1u);
    v25 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v22,
            (__int64)v31,
            &v33);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
      (unsigned __int64 *)(*(_QWORD *)v25 + 56LL),
      a4);
    v26 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v22,
            (__int64)v32,
            &v33);
    v27 = *(_QWORD *)v26;
    v28 = *(_DWORD *)(*(_QWORD *)v26 + 64LL);
    if ( v28 + a5 >= v28 )
      v10 = v28 + a5;
    *(_DWORD *)(v27 + 64) = v10;
    _Mtx_unlock(v21);
  }
}
