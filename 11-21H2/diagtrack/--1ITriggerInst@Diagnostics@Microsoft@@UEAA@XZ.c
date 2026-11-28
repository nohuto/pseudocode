/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758
 * Callers:
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18001A478 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18002DA88 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180040610 (--_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180050EEC (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18005342C (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005DC78 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x180078FB4 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     _lambda_a80d0590c317aefc463d4c80dc976499_::operator() @ 0x1800795E0 (_lambda_a80d0590c317aefc463d4c80dc976499_--operator().c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180079D94 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007A2A4 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18007B904 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$09@std@@3@Z @ 0x18007E45C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800B982C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B9BE0 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800BDC64 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800BEE04 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2@Z @ 0x1800C5C50 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DE1C4 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180104E1C (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180116D44 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18011D1FC (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180128668 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18014F5F0 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 *     ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180165AA0 (--1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802680A0 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0 @ 0x18030FC32 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst_::_1_::dtor$0 @ 0x18031200C (_Microsoft--Diagnostics--TimeTriggerInst--TimeTriggerInst_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x180316FAE (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18002C278 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_t.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180040BA8 (-_Tidy@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@.c)
 *     ?_Tidy@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180040BE8 (-_Tidy@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPriva.c)
 *     ?_Tidy@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ @ 0x180040C38 (-_Tidy@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800DDB24 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1800DDB24.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800DEDC0 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DEE2C (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DEFD8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 inserted; // rbp
  __int64 *v5; // r12
  __int64 v6; // r13
  __int64 v7; // r14
  char *v8; // r15
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  int v12; // r9d
  __int64 v13; // rsi
  __int64 v14; // rax
  float v15; // xmm1_4
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  char *v21; // rcx
  char *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rsi
  char *v25; // r8
  char *v26; // rcx
  char *v27; // r8
  __int64 v28; // rbp
  __int64 i; // rsi
  __int64 v30; // rax
  char v31; // [rsp+30h] [rbp-78h] BYREF
  __int64 v32; // [rsp+38h] [rbp-70h]
  __int64 v33; // [rsp+40h] [rbp-68h] BYREF
  int v34; // [rsp+48h] [rbp-60h]
  char v35[72]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  char *v37; // [rsp+B0h] [rbp+8h] BYREF
  char *v38; // [rsp+B8h] [rbp+10h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 81) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    goto LABEL_13;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x65,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v6 = (__int64)*(&xmmword_180404AB0 + 1);
  v7 = (__int64)(*((_QWORD *)this + 97) - *((_QWORD *)this + 96)) >> 4;
  v10 = (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_180404AB0 + 1) + 200);
  v11 = _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_180404AB0 + 1) + 200));
  if ( v11 )
  {
    std::_Throw_C_error(v11);
    __debugbreak();
    goto LABEL_40;
  }
  v8 = (char *)*((_QWORD *)this + 96);
  v38 = (char *)*((_QWORD *)this + 97);
  if ( v8 != v38 )
  {
    v5 = (__int64 *)(v6 + 312);
    do
    {
      inserted = *v5;
      v13 = *(_QWORD *)(*v5 + 8);
      v33 = v13;
      v34 = 0;
      while ( !*(_BYTE *)(v13 + 25) )
      {
        v33 = v13;
        if ( memcmp_0((const void *)(v13 + 32), v8, 0x10uLL) < 0 )
        {
          v34 = 0;
          v13 = *(_QWORD *)(v13 + 16);
        }
        else
        {
          v34 = 1;
          inserted = v13;
          v13 = *(_QWORD *)v13;
        }
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(v8, (const void *)(inserted + 32), 0x10uLL) < 0 )
      {
        if ( v5[1] == 0x2AAAAAAAAAAAAAALL )
          std::_Throw_tree_length_error();
        v37 = v8;
        v23 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
                (unsigned int)&v31,
                (_DWORD)v5,
                *v5,
                v12,
                (__int64)&v37);
        v24 = *(_QWORD *)(v23 + 8);
        *(_QWORD *)(v23 + 8) = 0LL;
        if ( v32 )
          std::_Deallocate<16,0>(v32, 96LL);
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Insert_node(
                     v5,
                     (__int64)&v33,
                     v24);
      }
      if ( (unsigned int)v7 > 1 )
      {
LABEL_40:
        if ( (*((_BYTE *)this + 641) & 0x10) == 0 )
        {
          v14 = 86LL;
          goto LABEL_9;
        }
      }
      v14 = 84LL;
LABEL_9:
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v14 + inserted, 1LL);
      v15 = FLOAT_1_0;
      if ( (_BYTE)v12 )
        v15 = 1.0 / (float)(int)v7;
      *(float *)(inserted + 80) = v15 + *(float *)(inserted + 80);
      v8 += 16;
    }
    while ( v8 != v38 );
  }
  _Mtx_unlock(v10);
  if ( *(_BYTE *)(v6 + 336) )
    goto LABEL_43;
  while ( 1 )
  {
LABEL_13:
    std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy((char *)this + 864);
    std::vector<JsonIterator>::_Tidy((char *)this + 840);
    std::vector<Microsoft::Diagnostics::AggregateField>::_Tidy((char *)this + 816);
    v16 = *((_QWORD *)this + 96);
    if ( v16 )
    {
      std::_Deallocate<16,0>(v16, (*((_QWORD *)this + 98) - v16) & 0xFFFFFFFFFFFFFFF0uLL);
      *((_QWORD *)this + 96) = 0LL;
      *((_QWORD *)this + 97) = 0LL;
      *((_QWORD *)this + 98) = 0LL;
    }
    v17 = *((_QWORD *)this + 93);
    if ( v17 )
    {
      std::_Deallocate<16,0>(v17, (*((_QWORD *)this + 95) - v17) & 0xFFFFFFFFFFFFFFF0uLL);
      *((_QWORD *)this + 93) = 0LL;
      *((_QWORD *)this + 94) = 0LL;
      *((_QWORD *)this + 95) = 0LL;
    }
    v18 = *((_QWORD *)this + 90);
    if ( v18 >= 8 )
    {
      v20 = 2 * v18 + 2;
      v21 = (char *)*((_QWORD *)this + 87);
      if ( v20 >= 0x1000 )
      {
        v20 += 39LL;
        v25 = (char *)*((_QWORD *)v21 - 1);
        v26 = (char *)(v21 - v25);
        if ( (unsigned __int64)(v26 - 8) > 0x1F )
          goto LABEL_42;
        v21 = v25;
      }
      operator delete(v21, v20);
    }
    *((_QWORD *)this + 89) = 0LL;
    *((_QWORD *)this + 90) = 7LL;
    *((_WORD *)this + 348) = 0;
    v19 = *((_QWORD *)this + 86);
    if ( v19 < 8 )
      goto LABEL_19;
    v20 = 2 * v19 + 2;
    v22 = (char *)*((_QWORD *)this + 83);
    if ( v20 < 0x1000 )
      goto LABEL_23;
    v20 += 39LL;
    v27 = (char *)*((_QWORD *)v22 - 1);
    v26 = (char *)(v22 - v27);
    if ( (unsigned __int64)(v26 - 8) <= 0x1F )
      break;
LABEL_42:
    _o__invalid_parameter_noinfo_noreturn(v26, v20);
    __debugbreak();
LABEL_43:
    std::_Mutex_base::lock((std::_Mutex_base *)(v6 + 608));
    v28 = *((_QWORD *)this + 97);
    for ( i = *((_QWORD *)this + 96); i != v28; i += 16LL )
    {
      v30 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
              v6 + 712,
              v35,
              i);
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
        (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v30 + 48LL),
        this,
        v7);
    }
    _Mtx_unlock((_Mtx_t)(v6 + 608));
  }
  v22 = v27;
LABEL_23:
  operator delete(v22, v20);
LABEL_19:
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 7LL;
  *((_WORD *)this + 332) = 0;
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
