/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18011E9D4
 * Callers:
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x18011E8E0 (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x18011E934 (--$-0AEBU_GUID@@$$Z$$V@-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@QEA.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x18011EEEC (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802AA33C (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x18011EC28 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // r12
  _QWORD *v10; // r15
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v13; // r8
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v14; // rdx
  _QWORD *v15; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v16; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v17; // rsi
  unsigned __int64 v18; // rdx
  _QWORD *result; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v20; // rcx

  v4 = 0x666666666666666LL;
  if ( a2 > 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 > 0x666666666666666LL - (v6 >> 1) )
  {
    v8 = 0x666666666666666LL;
  }
  else
  {
    v8 = v7 + v6;
    if ( v7 + v6 >= a2 )
      goto LABEL_22;
    v8 = a2;
  }
  while ( 1 )
  {
    v9 = 5 * v8;
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v8);
    v11 = &v10[5 * v5];
    v12 = a2 - v5;
    if ( a2 != v5 )
    {
      do
      {
        v11[2] = 0LL;
        v11[3] = 7LL;
        *(_WORD *)v11 = 0;
        *((_DWORD *)v11 + 8) = 0;
        v11 += 5;
        --v12;
      }
      while ( v12 );
    }
    std::_Destroy_range<std::allocator<std::pair<std::wstring,unsigned long>>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    v13 = a1[1];
    v14 = *a1;
    v15 = v10;
    while ( v14 != v13 )
    {
      v15[2] = 0LL;
      v15[3] = 0LL;
      *(_OWORD *)v15 = *(_OWORD *)v14;
      *((_OWORD *)v15 + 1) = *((_OWORD *)v14 + 1);
      *((_QWORD *)v14 + 2) = 0LL;
      *((_QWORD *)v14 + 3) = 7LL;
      *(_WORD *)v14 = 0;
      *((_DWORD *)v15 + 8) = *((_DWORD *)v14 + 8);
      v15 += 5;
      v14 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v14 + 40);
    }
    std::_Destroy_range<std::allocator<std::pair<std::wstring,unsigned long>>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    v16 = *a1;
    if ( !*a1 )
      break;
    v17 = a1[1];
    if ( v16 != v17 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v16);
        v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v16 + 40);
      }
      while ( v16 != v17 );
      v16 = *a1;
    }
    v18 = 8 * ((a1[2] - v16) >> 3);
    if ( v18 < 0x1000 )
      goto LABEL_14;
    v18 += 39LL;
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)v16 - 1);
    v5 = v16 - v20;
    if ( v5 - 8 <= 0x1F )
    {
      v16 = v20;
LABEL_14:
      operator delete(v16, v18);
      break;
    }
    v8 = _o__invalid_parameter_noinfo_noreturn(v20, v18);
    __debugbreak();
LABEL_22:
    if ( v8 > v4 )
      std::_Throw_bad_array_new_length();
  }
  *a1 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10;
  a1[1] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v10[5 * a2];
  result = &v10[v9];
  a1[2] = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v10[v9];
  return result;
}
