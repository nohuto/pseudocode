/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1800B3194
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180122A04 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A8E08 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x1800A8F04 (--$_Construct@PEB_W@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEB_WQEB_W.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800A8F80 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A9240 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800A950C (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1800A950C.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800B3500 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  char *v6; // rsi
  unsigned __int64 v7; // rdx
  char *v8; // rbx
  bool v9; // cf
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r15
  __int64 v14; // rax
  _QWORD *v15; // r10
  char *v16; // rsi
  char *v17; // rdi
  unsigned int v18; // eax
  int v19; // ecx
  _BYTE v20[16]; // [rsp+28h] [rbp-71h] BYREF
  char *v21[2]; // [rsp+38h] [rbp-61h] BYREF
  __m128i si128; // [rsp+48h] [rbp-51h]
  __int64 v23; // [rsp+58h] [rbp-41h]
  char *Src[2]; // [rsp+60h] [rbp-39h] BYREF
  __m128i v25; // [rsp+70h] [rbp-29h]
  char *v26[2]; // [rsp+80h] [rbp-19h] BYREF
  __m128i v27; // [rsp+90h] [rbp-9h]
  _QWORD v28[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+17h]
  unsigned __int64 v30; // [rsp+B8h] [rbp+1Fh]

  if ( *((_BYTE *)this + 576) )
  {
    v21[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v23 = 0LL;
    v6 = (char *)a2 + 1048;
    if ( *((_QWORD *)a2 + 134) >= 8uLL )
      v6 = (char *)*((_QWORD *)a2 + 131);
    v7 = *((_QWORD *)a2 + 133);
    Src[0] = 0LL;
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    v8 = &v6[2 * v7];
    std::string::reserve(Src, v7);
    std::string::_Construct<wchar_t const *>(Src, v6, v8);
    std::string::operator=((__int64)v21, (__int64)Src);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
    if ( (*((_BYTE *)a2 + 696) & 0x40) != 0 )
      goto LABEL_23;
    while ( 1 )
    {
      if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 96LL))(a2) & 0x400000000000LL) != 0 )
        LODWORD(v23) = v23 | 8;
      v9 = ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 96LL))(a2) & 0x800000000000LL) != 0;
      v12 = v23;
      if ( v9 )
      {
        v12 = v23 | 0x10;
        LODWORD(v23) = v23 | 0x10;
      }
      if ( *((_BYTE *)a2 + 286) )
      {
        if ( *((_BYTE *)a2 + 287) )
        {
          v12 |= 0x40u;
          LODWORD(v23) = v12;
        }
        if ( *((_BYTE *)a2 + 284) )
          break;
      }
      _o_terminate(v11, v10);
      __debugbreak();
LABEL_23:
      LODWORD(v23) = v23 | 0x20;
    }
    if ( *((_BYTE *)a2 + 285) )
    {
      v12 |= 4u;
      LODWORD(v23) = v12;
    }
    if ( (*((_BYTE *)a2 + 696) & 8) != 0 )
      LODWORD(v23) = v12 | 2;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
    v13 = *(_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                       (__int64 *)this + 102,
                       (__int64)v20,
                       (__int64)v21);
    *(_QWORD *)(v13 + 72) += a3;
    *(_DWORD *)(v13 + 84) = 1;
    v14 = std::wstring::find((char *)a2 + 944, 46LL, 0LL);
    std::wstring::substr(v15, v28, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v16 = (char *)v28;
    if ( v30 >= 8 )
      v16 = (char *)v28[0];
    v26[0] = 0LL;
    v27 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = &v16[2 * v29];
    std::string::reserve(v26, (2 * v29) >> 1);
    std::string::_Construct<wchar_t const *>(v26, v16, v17);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v13 + 88, (__int64)v26);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    v18 = *(_DWORD *)(v13 + 80);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
      v19 = -1;
    *(_DWORD *)(v13 + 80) = v19;
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
  }
}
