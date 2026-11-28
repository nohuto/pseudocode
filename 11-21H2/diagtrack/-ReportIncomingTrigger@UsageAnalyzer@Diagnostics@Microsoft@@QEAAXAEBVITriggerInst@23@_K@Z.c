/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1800919E4
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180025B40 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180025C78 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_180025C78.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180090658 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x180091E88 (--$_Construct@PEB_W@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEB_WQEB_W.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180091F00 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x180092050 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800921BC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // edx
  struct _Mtx_internal_imp_t *v15; // rbx
  __int64 *v16; // r14
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // ecx
  char *v22; // [rsp+20h] [rbp-E0h] BYREF
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h]
  _BYTE v25[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-90h] BYREF
  char *v29[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h]
  char *Src[4]; // [rsp+A8h] [rbp-58h] BYREF
  char *v32[4]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v33[32]; // [rsp+E8h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v29[2] = 0LL;
    v29[3] = (char *)15;
    LOBYTE(v29[0]) = 0;
    v30 = 0LL;
    (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, char **))(*(_QWORD *)a2 + 80LL))(
      a2,
      &v22);
    Src[2] = 0LL;
    Src[3] = (char *)15;
    LOBYTE(Src[0]) = 0;
    std::string::reserve(Src);
    std::string::_Construct<wchar_t const *>(Src);
    std::string::operator=(v29, Src);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
    if ( (*((_BYTE *)a2 + 640) & 0x40) != 0 )
      goto LABEL_29;
    while ( 1 )
    {
      if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2)
        && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
      {
        LODWORD(v30) = v30 | 8;
      }
      if ( Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2)
        && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
      {
        v8 = v30 | 0x10;
        LODWORD(v30) = v30 | 0x10;
      }
      else
      {
        v8 = v30;
      }
      if ( *((_BYTE *)a2 + 270) )
      {
        if ( *((_BYTE *)a2 + 271) )
        {
          v8 |= 0x40u;
          LODWORD(v30) = v8;
        }
        if ( *((_BYTE *)a2 + 268) )
          break;
      }
      _o_terminate(v7, v6);
      __debugbreak();
LABEL_29:
      LODWORD(v30) = v30 | 0x20;
    }
    if ( *((_BYTE *)a2 + 269) )
    {
      v8 |= 4u;
      LODWORD(v30) = v8;
    }
    if ( (*((_BYTE *)a2 + 640) & 8) != 0 )
    {
      v8 |= 2u;
      LODWORD(v30) = v8;
    }
    if ( (*((_BYTE *)a2 + 641) & 0x10) == 0 )
      LODWORD(v30) = v8 | 1;
    v9 = 0;
    v22 = (char *)this + 352;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    v23 = *((_DWORD *)a2 + 156);
    v24 = *((_QWORD *)a2 + 77);
    v10 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v23);
    if ( v10 )
    {
      v12 = std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
              (__int64 **)v10 + 2,
              (__int64)v25,
              (__int64)v29,
              v11);
      v13 = *(_QWORD *)v12;
      LODWORD(v12) = *(_DWORD *)(*(_QWORD *)v12 + 72LL);
      v14 = v12 + 1;
      if ( (int)v12 + 1 < (unsigned int)v12 )
        v14 = -1;
      *(_DWORD *)(v13 + 72) = v14;
      v9 = 1;
    }
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 96LL))(
      a2,
      v33);
    v32[2] = 0LL;
    v32[3] = (char *)15;
    LOBYTE(v32[0]) = 0;
    std::string::reserve(v32);
    std::string::_Construct<wchar_t const *>(v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    v15 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v22 = (char *)this + 496;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    v16 = (__int64 *)((char *)this + 576);
    v17 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
            v16,
            (__int64)v26,
            (__int64)v29);
    *(_QWORD *)(*(_QWORD *)v17 + 72LL) += a3;
    v18 = (_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                      v16,
                      (__int64)v27,
                      (__int64)v29);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(*v18 + 88LL, v32);
    if ( !v9 )
    {
      v19 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
              v16,
              (__int64)v28,
              (__int64)v29);
      v20 = *(_QWORD *)v19;
      LODWORD(v19) = *(_DWORD *)(*(_QWORD *)v19 + 80LL);
      v21 = v19 + 1;
      if ( (int)v19 + 1 < (unsigned int)v19 )
        v21 = -1;
      *(_DWORD *)(v20 + 80) = v21;
    }
    _Mtx_unlock(v15);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v32);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v29);
  }
}
