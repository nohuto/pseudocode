/*
 * XREFs of ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z @ 0x1800DF148
 * Callers:
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180234CFC (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180237C40 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DD43C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800DED9C (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DEE2C (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DEFD8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct _GUID *a2,
        char a3,
        __int64 a4,
        unsigned int a5)
{
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // r9d
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rax
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned __int16 *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // ecx
  _BYTE v24[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v25[16]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v26[16]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v27[16]; // [rsp+50h] [rbp-38h] BYREF

  v9 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  *((_QWORD *)this + 144) += a4;
  _Mtx_unlock(v9);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v11 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v24,
          a2,
          v10);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(*(_QWORD *)v11 + 94LL), 1u);
  v13 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v24,
          a2,
          v12);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(*(_QWORD *)v13 + 56LL), a4);
  v15 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v24,
          a2,
          v14);
  v16 = *(_QWORD *)v15;
  LODWORD(v15) = *(_DWORD *)(*(_QWORD *)v15 + 64LL);
  v17 = v15 + a5;
  if ( (unsigned int)v15 + a5 < (unsigned int)v15 )
    v17 = -1;
  *(_DWORD *)(v16 + 64) = v17;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( *((_BYTE *)this + 336) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    v18 = *(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                       (__int64 *)this + 89,
                       (__int64)v25,
                       a2);
    if ( a3 )
      v19 = (unsigned __int16 *)(v18 + 102);
    else
      v19 = (unsigned __int16 *)(v18 + 104);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v19, 1u);
    v20 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (__int64 *)this + 89,
            (__int64)v26,
            a2);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
      (unsigned __int64 *)(*(_QWORD *)v20 + 56LL),
      a4);
    v21 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (__int64 *)this + 89,
            (__int64)v27,
            a2);
    v22 = *(_QWORD *)v21;
    LODWORD(v21) = *(_DWORD *)(*(_QWORD *)v21 + 64LL);
    v23 = v21 + a5;
    if ( (unsigned int)v21 + a5 < (unsigned int)v21 )
      v23 = -1;
    *(_DWORD *)(v22 + 64) = v23;
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  }
}
