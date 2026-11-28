/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1800A8A38
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A8E08 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x1800A8F04 (--$_Construct@PEB_W@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEB_WQEB_W.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800A8F80 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1800A90D0 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A9240 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800A93CC (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800A950C (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1800A950C.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180189FBC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  char v9; // r15
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  struct _Mtx_internal_imp_t *v14; // rbx
  char *v15; // r14
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-D0h]
  _BYTE v23[16]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v27[16]; // [rsp+78h] [rbp-88h] BYREF
  char *v28[2]; // [rsp+88h] [rbp-78h] BYREF
  __m128i si128; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  char *v31[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v32; // [rsp+C0h] [rbp-40h]
  char *Src[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v34; // [rsp+E0h] [rbp-20h]
  _BYTE v35[32]; // [rsp+F0h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 576) )
  {
    v28[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v30 = 0LL;
    (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 144LL))(
      a2,
      v23);
    Src[0] = 0LL;
    v34 = _mm_load_si128((const __m128i *)&_xmm);
    std::string::reserve(Src);
    std::string::_Construct<wchar_t const *>(Src);
    std::string::operator=(v28, Src);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
    if ( (*((_BYTE *)a2 + 696) & 0x40) != 0 )
      goto LABEL_29;
    while ( 1 )
    {
      if ( Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2)
        && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2) & 0x400000000000LL) != 0 )
      {
        LODWORD(v30) = v30 | 8;
      }
      if ( Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2)
        && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2) & 0x800000000000LL) != 0 )
      {
        v8 = v30 | 0x10;
        LODWORD(v30) = v30 | 0x10;
      }
      else
      {
        v8 = v30;
      }
      if ( *((_BYTE *)a2 + 286) )
      {
        if ( *((_BYTE *)a2 + 287) )
        {
          v8 |= 0x40u;
          LODWORD(v30) = v8;
        }
        if ( *((_BYTE *)a2 + 284) )
          break;
      }
      _o_terminate(v7, v6);
      __debugbreak();
LABEL_29:
      LODWORD(v30) = v30 | 0x20;
    }
    if ( *((_BYTE *)a2 + 285) )
    {
      v8 |= 4u;
      LODWORD(v30) = v8;
    }
    if ( (*((_BYTE *)a2 + 696) & 8) != 0 )
    {
      v8 |= 2u;
      LODWORD(v30) = v8;
    }
    if ( (*((_BYTE *)a2 + 697) & 0x10) == 0 )
      LODWORD(v30) = v8 | 1;
    v9 = 0;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
    v21 = *((_DWORD *)a2 + 170);
    v22 = *((_QWORD *)a2 + 84);
    v10 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v21);
    if ( v10 )
    {
      v11 = std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
              (char *)v10 + 16,
              v24,
              v28);
      v12 = *(_QWORD *)v11;
      LODWORD(v11) = *(_DWORD *)(*(_QWORD *)v11 + 72LL);
      v13 = v11 + 1;
      if ( (int)v11 + 1 < (unsigned int)v11 )
        v13 = -1;
      *(_DWORD *)(v12 + 72) = v13;
      v9 = 1;
    }
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
    (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 152LL))(
      a2,
      v35);
    v31[0] = 0LL;
    v32 = _mm_load_si128((const __m128i *)&_xmm);
    std::string::reserve(v31);
    std::string::_Construct<wchar_t const *>(v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    v14 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
    v15 = (char *)this + 816;
    v16 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
            v15,
            v25,
            v28);
    *(_QWORD *)(*(_QWORD *)v16 + 72LL) += a3;
    v17 = (_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                      v15,
                      v26,
                      v28);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(*v17 + 88LL, v31);
    if ( !v9 )
    {
      v18 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
              v15,
              v27,
              v28);
      v19 = *(_QWORD *)v18;
      LODWORD(v18) = *(_DWORD *)(*(_QWORD *)v18 + 80LL);
      v20 = v18 + 1;
      if ( (int)v18 + 1 < (unsigned int)v18 )
        v20 = -1;
      *(_DWORD *)(v19 + 80) = v20;
    }
    _Mtx_unlock(v14);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v31);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v28);
  }
}
