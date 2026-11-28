/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180025798
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18009B0E8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180025AE0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180025C78 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_180025C78.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x180091E88 (--$_Construct@PEB_W@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEB_WQEB_W.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180091F00 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800921BC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  bool v6; // cf
  int v7; // eax
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r10
  unsigned int v11; // eax
  int v12; // ecx
  _BYTE v13[16]; // [rsp+28h] [rbp-71h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v15; // [rsp+48h] [rbp-51h]
  __int64 v16; // [rsp+50h] [rbp-49h]
  __int64 v17; // [rsp+58h] [rbp-41h]
  _BYTE Src[16]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+78h] [rbp-21h]
  _BYTE v21[16]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v22; // [rsp+90h] [rbp-9h]
  __int64 v23; // [rsp+98h] [rbp-1h]
  _QWORD v24[2]; // [rsp+A0h] [rbp+7h] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v15 = 0LL;
    v16 = 15LL;
    v14[0] = 0;
    v17 = 0LL;
    v19 = 0LL;
    v20 = 15LL;
    Src[0] = 0;
    std::string::reserve(Src);
    std::string::_Construct<wchar_t const *>(Src);
    std::string::operator=(v14, Src);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
    if ( (*((_BYTE *)a2 + 640) & 0x40) != 0 )
      goto LABEL_19;
    while ( 1 )
    {
      if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
        LODWORD(v17) = v17 | 8;
      v6 = ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0;
      v7 = v17;
      if ( v6 )
      {
        v7 = v17 | 0x10;
        LODWORD(v17) = v17 | 0x10;
      }
      if ( *((_BYTE *)a2 + 270) )
      {
        if ( *((_BYTE *)a2 + 271) )
        {
          v7 |= 0x40u;
          LODWORD(v17) = v7;
        }
        if ( *((_BYTE *)a2 + 268) )
          break;
      }
      _o_terminate();
      __debugbreak();
LABEL_19:
      LODWORD(v17) = v17 | 0x20;
    }
    if ( *((_BYTE *)a2 + 269) )
    {
      v7 |= 4u;
      LODWORD(v17) = v7;
    }
    if ( (*((_BYTE *)a2 + 640) & 8) != 0 )
      LODWORD(v17) = v7 | 2;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    v8 = *(_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                      (char *)this + 576,
                      v13,
                      v14);
    *(_QWORD *)(v8 + 72) += a3;
    *(_DWORD *)(v8 + 84) = 1;
    v9 = std::wstring::find((char *)a2 + 928, 46LL, 0LL);
    std::wstring::substr(v10, v24, v9 + 1, -1LL);
    v22 = 0LL;
    v23 = 15LL;
    v21[0] = 0;
    std::string::reserve(v21);
    std::string::_Construct<wchar_t const *>(v21);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v8 + 88, v21);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    v11 = *(_DWORD *)(v8 + 80);
    v12 = v11 + 1;
    if ( v11 + 1 < v11 )
      v12 = -1;
    *(_DWORD *)(v8 + 80) = v12;
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v14);
  }
}
