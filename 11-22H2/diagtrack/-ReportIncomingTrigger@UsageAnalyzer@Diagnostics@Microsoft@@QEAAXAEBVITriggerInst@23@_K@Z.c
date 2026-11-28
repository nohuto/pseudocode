/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18012C790
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017FE8C (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180055738 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180056634 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A9630 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800A9AD8 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800A9C18 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1800A9C18.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800E1970 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1800E26A8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1800F1D04 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  bool v7; // zf
  int v8; // eax
  char v9; // r14
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v10; // rax
  int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // edx
  _QWORD *v15; // rax
  struct _Mtx_internal_imp_t *v16; // rbx
  __int64 *v17; // rsi
  __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // ecx
  char v23; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v24[15]; // [rsp+21h] [rbp-DFh] BYREF
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C0h]
  _BYTE v27[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[16]; // [rsp+A0h] [rbp-60h] BYREF
  char *v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  char *v36[4]; // [rsp+D8h] [rbp-28h] BYREF
  char *Src[4]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v38[32]; // [rsp+118h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 576) )
    return;
  v33[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v35 = 0LL;
  v26 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 144LL))(
                     a2,
                     v27);
  v6 = Microsoft::Diagnostics::Utils::String::WStringToString(Src);
  std::string::operator=((__int64)v33, (__int64)v6);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
  if ( (*((_BYTE *)a2 + 696) & 0x40) != 0 )
    LODWORD(v35) = v35 | 0x20;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    if ( !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2) )
      goto LABEL_10;
  }
  else if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2) )
  {
    goto LABEL_10;
  }
  if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2) & 0x400000000000LL) != 0 )
    LODWORD(v35) = v35 | 8;
LABEL_10:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    if ( Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2) )
    {
LABEL_14:
      if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2) & 0x800000000000LL) != 0 )
        LODWORD(v35) = v35 | 0x10;
    }
  }
  else if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2) )
  {
    goto LABEL_14;
  }
  if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v23) )
    LODWORD(v35) = v35 | 0x40;
  v7 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v24) == 0;
  v8 = v35;
  if ( !v7 )
  {
    v8 = v35 | 4;
    LODWORD(v35) = v35 | 4;
  }
  if ( (*((_BYTE *)a2 + 696) & 8) != 0 )
  {
    v8 |= 2u;
    LODWORD(v35) = v8;
  }
  if ( (*((_BYTE *)a2 + 697) & 0x10) == 0 )
    LODWORD(v35) = v8 | 1;
  v9 = 0;
  *(_QWORD *)&v26 = (char *)this + 592;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
  LODWORD(v25) = *((_DWORD *)a2 + 170);
  *((_QWORD *)&v25 + 1) = *((_QWORD *)a2 + 84);
  v10 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v25);
  if ( v10 )
  {
    v12 = std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
            (__int64 **)v10 + 2,
            (__int64)v28,
            (__int64)v33,
            v11);
    v13 = *(_QWORD *)v12;
    LODWORD(v12) = *(_DWORD *)(*(_QWORD *)v12 + 72LL);
    v14 = v12 + 1;
    if ( (int)v12 + 1 < (unsigned int)v12 )
      v14 = -1;
    *(_DWORD *)(v13 + 72) = v14;
    v9 = 1;
  }
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
  v15 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 152LL))(
                    a2,
                    v38);
  v25 = *(_OWORD *)std::wstring::operator std::wstring_view(v15, &v29);
  Microsoft::Diagnostics::Utils::String::WStringToString(v36);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  v16 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736);
  *(_QWORD *)&v26 = (char *)this + 736;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
  v17 = (__int64 *)((char *)this + 816);
  v18 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
          v17,
          (__int64)v30,
          (__int64)v33);
  *(_QWORD *)(*(_QWORD *)v18 + 72LL) += a3;
  v19 = (_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                    v17,
                    (__int64)v31,
                    (__int64)v33);
  Microsoft::Diagnostics::ModeEstimator<std::string>::Input(*v19 + 88LL, (__int64)v36);
  if ( !v9 )
  {
    v20 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
            v17,
            (__int64)v32,
            (__int64)v33);
    v21 = *(_QWORD *)v20;
    LODWORD(v20) = *(_DWORD *)(*(_QWORD *)v20 + 80LL);
    v22 = v20 + 1;
    if ( (int)v20 + 1 < (unsigned int)v20 )
      v22 = -1;
    *(_DWORD *)(v21 + 80) = v22;
  }
  _Mtx_unlock(v16);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v36);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v33);
}
