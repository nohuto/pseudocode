/*
 * XREFs of ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180155E18
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005FE90 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180024968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18005E6F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EE58 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     ?GetTransitionTelemetryEvents@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180156158 (-GetTransitionTelemetryEvents@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015D850 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x180162040 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$variant@V-$basic_st.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801653FC (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$all_ea_1801653FC.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Assign_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18022D908 (--$_Assign_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Diagn.c)
 *     ??$_Emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUValueTypePair@@@Z @ 0x18022DD18 (--$_Emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UValueTypePair@@.c)
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18022E46C (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18022E49C (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UVal.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@XZ @ 0x180230C44 (-GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@XZ.c)
 *     ?SetExpandedAttributes@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEAAX$$QEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@std@@@Z @ 0x1802315D8 (-SetExpandedAttributes@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEAAX$$QEBV-$map@V-$basic.c)
 *     ?SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z @ 0x180231674 (-SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z.c)
 *     ?ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802EDE68 (-ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents(__int64 a1, _QWORD *a2)
{
  unsigned __int64 CurrentThreadCycleTime; // r14
  char *v5; // rsi
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(); // r14
  _QWORD *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  ValueTypePair *v14; // rax
  __int64 *v15; // rax
  _QWORD *v16; // rdi
  _QWORD *i; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  __int64 (__fastcall ***v25)(); // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 *v27; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  char *v29; // [rsp+38h] [rbp-C8h] BYREF
  char *v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  _BYTE v32[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  _BYTE v35[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h]
  _QWORD *v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall ***v39)(); // [rsp+98h] [rbp-68h]
  __int128 v40; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v43[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v45[40]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v46[5]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v47[32]; // [rsp+140h] [rbp+40h] BYREF
  int v48; // [rsp+160h] [rbp+60h]
  _BYTE v49[32]; // [rsp+168h] [rbp+68h] BYREF

  v37 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v26 = CurrentThreadCycleTime;
  Microsoft::Diagnostics::TransitionDef::GetTransitionTelemetryEvents(*a2, &v29);
  v5 = v29;
  v6 = (__int64)v30;
  if ( v29 != v30 )
  {
    do
    {
      v7 = *(_QWORD *)v5;
      if ( !*(_BYTE *)(*(_QWORD *)v5 + 80LL) )
      {
        v8 = *((_QWORD *)v5 + 1);
        if ( v8 )
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        v38 = v7;
        v9 = (__int64 (__fastcall ***)())*((_QWORD *)v5 + 1);
        v39 = v9;
        v10 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 112LL);
        if ( (_QWORD *)(v7 + 272) != v10 )
          std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Assign_range<Microsoft::Diagnostics::ScenarioPathTuple *>(
            v7 + 272,
            *v10,
            *(_QWORD *)(*(_QWORD *)(a1 + 48) + 120LL));
        std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(v32);
        v11 = **(_QWORD **)(v7 + 208);
        v28 = v11;
        while ( !*(_BYTE *)(v11 + 25) )
        {
          v12 = v11 + 32;
          v40 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v11 + 64), &v42);
          Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a1, v47, &v40);
          v48 = *(_DWORD *)(v12 + 64);
          std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::_Emplace<std::wstring const &,ValueTypePair>(
            v32,
            v43,
            v12,
            v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v28);
          v11 = v28;
        }
        Microsoft::Diagnostics::DerivedTelemetryEventDef::SetExpandedAttributes(v7, v32);
        if ( *(_DWORD *)(v7 + 184) )
        {
          Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(v7, v46);
          if ( v46[2] )
          {
            v41 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, &v44);
            v13 = Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a1, v49, &v41);
            std::wstring::operator=((__int64)v46, v13);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
            v14 = ValueTypePair::ValueTypePair((ValueTypePair *)v45, (const struct ValueTypePair *)v46);
            Microsoft::Diagnostics::IScenarioTelemetryEventDef::SetMeasureValue(v7, v14);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
        }
        std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>(v32);
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
        CurrentThreadCycleTime = v26;
      }
      v33 = 0LL;
      v34 = 0LL;
      v15 = **(__int64 ***)(*(_QWORD *)(a1 + 48) + 96LL);
      v27 = v15;
      while ( !*((_BYTE *)v15 + 25) )
      {
        v16 = (_QWORD *)v15[6];
        for ( i = (_QWORD *)v15[5]; i != v16; i += 3 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*i + 88LL))(*i, v35);
          if ( v36 )
            std::vector<std::wstring>::emplace_back<std::wstring_view &>(&v33, v35);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v27);
        v15 = v27;
      }
      std::vector<std::wstring>::operator=(*(_QWORD *)v5 + 112LL, &v33);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 72LL))(*(_QWORD *)v5);
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v18,
                        v19,
                        v20);
      v22 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v23 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v22);
      CurrentThreadCycleTime = v24;
      v26 = v24;
      Microsoft::Diagnostics::UsageAnalyzer::ReportDerivedEvent(
        UsageAnalyzer,
        *(const struct Microsoft::Diagnostics::IScenarioDef **)(a1 + 56),
        v23);
      std::vector<std::wstring>::_Tidy(&v33);
      v5 += 16;
    }
    while ( v5 != (char *)v6 );
    v6 = (__int64)v30;
    v5 = v29;
  }
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>((__int64)v5, v6);
    std::_Deallocate<16,0>(v29, (v31 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v25 = (__int64 (__fastcall ***)())a2[1];
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
}
