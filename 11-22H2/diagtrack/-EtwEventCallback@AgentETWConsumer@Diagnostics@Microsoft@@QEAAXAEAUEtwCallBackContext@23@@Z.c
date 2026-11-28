/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A8DD4
 * Callers:
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x18020A810 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802AAC00 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004785C (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V-$_Tset_trait.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A2A8 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18004DC30 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18006975C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008B370 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008FC10 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1800919D4 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800940B4 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180096494 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800A2E00 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1814 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BDEA4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C29E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800C52A8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CC608 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x1800D26B4 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1800D5FF0 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1800DD74C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800E2910 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6624 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1800E712C (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC004 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128C78 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012C070 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x1801394B0 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015D104 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F9A4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801A41A4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180210864 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ??$find@X@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802A8408 (--$find@X@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVI.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802AA9E4 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B15E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E8138 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E81DC (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2)
{
  const struct _EVENT_RECORD *v4; // rdx
  int IsTraceLoggingEvent; // eax
  int EventInformation; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::HeartBeat *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::IAsimovEvent *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::IAsimovEvent *v25; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rdi
  __int128 *v27; // rax
  _QWORD *CachedGroupInfo; // rax
  double v29; // xmm6_8
  char v30; // r13
  char v31; // bl
  __int64 v32; // r8
  const char *v33; // r9
  const struct _GUID *v34; // rax
  char v35; // di
  Microsoft::Diagnostics::IAsimovEvent *v36; // rdx
  __int64 *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v40; // rax
  char IsWindowsDiagnosticData; // al
  __int64 v42; // rdx
  __int64 v43; // r8
  const char *v44; // r9
  Microsoft::Diagnostics::IAsimovEvent *v45; // rcx
  Microsoft::Diagnostics::IAsimovEvent *v46; // rax
  const struct _GUID *v47; // rax
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  const char *v51; // r9
  Microsoft::Diagnostics::HeartBeat *v52; // rax
  Microsoft::Diagnostics::HeartBeat *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  _OWORD *v57; // rax
  const char *v58; // r9
  const struct _GUID *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v62; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  const char *v66; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v68; // r8
  const char *v69; // r9
  Microsoft::Diagnostics::IAsimovEvent *v70; // rdx
  Microsoft::Diagnostics::ITriggerInst **v71; // rax
  __int64 *v72; // rax
  __int64 v73; // r9
  ULONGLONG TickCount64; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  const char *v77; // r9
  char **v78; // rcx
  Microsoft::Diagnostics::HeartBeat *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r9
  wil *v83; // rcx
  unsigned int v84; // eax
  __int64 v85; // [rsp+0h] [rbp-178h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v86; // [rsp+40h] [rbp-138h] BYREF
  std::_Ref_count_base *v87; // [rsp+48h] [rbp-130h]
  void *v88; // [rsp+50h] [rbp-128h] BYREF
  __int64 v89; // [rsp+58h] [rbp-120h] BYREF
  __int64 v90; // [rsp+60h] [rbp-118h] BYREF
  std::_Ref_count_base *v91; // [rsp+68h] [rbp-110h]
  _OWORD v92[3]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v93; // [rsp+A0h] [rbp-D8h]
  __int64 v94; // [rsp+A8h] [rbp-D0h]
  __int64 v95; // [rsp+B0h] [rbp-C8h]
  std::_Ref_count_base *v96[2]; // [rsp+C0h] [rbp-B8h] BYREF
  double v97; // [rsp+D0h] [rbp-A8h] BYREF
  char v98; // [rsp+D9h] [rbp-9Fh]
  char v99; // [rsp+DBh] [rbp-9Dh]
  __int64 v100; // [rsp+E0h] [rbp-98h]
  char v101; // [rsp+E8h] [rbp-90h]
  __int64 v102; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v103[16]; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v104; // [rsp+108h] [rbp-70h] BYREF
  _BYTE v105[24]; // [rsp+118h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]
  __int16 v107; // [rsp+188h] [rbp+10h]
  char v108; // [rsp+188h] [rbp+10h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v109; // [rsp+188h] [rbp+10h]
  char v110; // [rsp+190h] [rbp+18h] BYREF
  char v111; // [rsp+198h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v86);
    *((_BYTE *)v86 + 696) &= ~0x20u;
    *((_DWORD *)v86 + 70) = *((_DWORD *)a2 + 8);
    IsTraceLoggingEvent = TraceLogging::IsTraceLoggingEvent(*((TraceLogging **)a2 + 3), v4);
    *((_BYTE *)v86 + 1017) = IsTraceLoggingEvent != 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 52, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v92, 0, sizeof(v92));
    v93 = 0LL;
    v94 = 0LL;
    v95 = 0LL;
    v88 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 52,
                         *((struct _EVENT_RECORD **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v92,
                         &v88,
                         0LL);
    if ( EventInformation >= 0 )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        v86,
        *((const struct _EVENT_RECORD **)a2 + 3),
        (const struct Performance::TdhTools::CEventInformation *)v92,
        0LL);
      v16 = v86;
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v17,
                             v18,
                             v19);
      if ( *((_BYTE *)SystemStateManager + 688) == 1 || (v21 = 0, *((_BYTE *)SystemStateManager + 688) == 2) )
        v21 = 4;
      *((_BYTE *)v16 + 698) = v21 | *((_BYTE *)v16 + 698) & 0xFB;
      if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v86) )
      {
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92);
        if ( v87 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v87);
      }
      else
      {
        v25 = v86;
        SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v22,
                            v23,
                            v24);
        v27 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 128LL))(v86);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                            (__int64)SettingsManager,
                            v96,
                            v27);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)v25 + 72, CachedGroupInfo);
        if ( v96[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v96[1]);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v97, (__int64)v86, 2, 0);
        v29 = v97;
        *((double *)v86 + 37) = v97;
        LOBYTE(v107) = 1;
        HIBYTE(v107) = v98;
        *((_WORD *)v86 + 143) = v107;
        LOBYTE(v107) = 1;
        HIBYTE(v107) = v99;
        *((_WORD *)v86 + 142) = v107;
        *((_QWORD *)v86 + 134) = v100;
        if ( (*((_BYTE *)v86 + 1064) & 2) == 0 || (v30 = 1, v101) )
          v30 = 0;
        *(_OWORD *)v96 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v86, &v104);
        v31 = *std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::find<std::wstring_view,std::less<void>,int>(
                 (__int64 **)this + 143,
                 &v89,
                 (__m128i *)v96) != *((_QWORD *)this + 143);
        v108 = v31;
        if ( !v30 || (*((_QWORD *)v86 + 126) & 0x800000000000LL) != 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
          {
            v34 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 128LL))(v86);
            if ( InlineIsEqualGUID(v34, &s_windowsExtendedDiagnosticDataGroupId) )
            {
              Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                v86,
                *((const struct _EVENT_RECORD **)a2 + 3),
                *((const struct UtcJsonEtwReader **)a2 + 1),
                (unsigned __int8)v33);
              Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                v86,
                *((const struct _EVENT_RECORD **)a2 + 3),
                (const struct Performance::TdhTools::CEventInformation *)v92,
                *((struct UtcJsonEtwReader **)a2 + 1),
                *((_DWORD *)a2 + 9),
                0,
                0);
            }
          }
          v35 = 0;
          v36 = v86;
          if ( *((char *)v86 + 697) >= 0
            && ((*((_BYTE *)a2 + 32) & 0x10) != 0 || *((char *)a2 + 32) < 0 || (*((_DWORD *)a2 + 8) & 0x800) != 0) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v103,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1160));
            v89 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 120LL))(v86);
            v37 = std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::find<void>(
                    (_QWORD *)this + 165,
                    &v102,
                    &v89);
            v38 = *((_QWORD *)this + 166);
            v39 = *v37;
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v103);
            v35 = v39 != v38;
            v36 = v86;
            v31 = v108;
          }
          *((_BYTE *)v36 + 697) = *((_BYTE *)v36 + 697) & 0xBF | (v35 << 6);
          v109 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                         (__int64)v36,
                                                                                         v32,
                                                                                         v33)
                                                                           + 8);
          v40 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 120LL))(v86);
          Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v109, v40);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
            IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v86);
          else
            IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v86);
          if ( !IsWindowsDiagnosticData
            || (*((_BYTE *)a2 + 32) & 8) != 0
            || (*((_DWORD *)a2 + 8) & 0x400) != 0 && v31
            || (*((_BYTE *)a2 + 32) & 4) != 0 && v30 )
          {
            if ( v29 + *((double *)this + 161) > 100.0 )
            {
              v45 = v86;
              *((_BYTE *)v86 + 697) |= 0x10u;
              *((_BYTE *)v45 + 696) = (v30 << 6) | *((_BYTE *)v45 + 696) & 0xBF;
              *((_BYTE *)v86 + 696) = *((_BYTE *)v86 + 696) & 0x7F | (v31 << 7);
            }
          }
          else
          {
            *((_QWORD *)v86 + 37) = 0LL;
          }
          v46 = v86;
          if ( v35 || (*((_BYTE *)v86 + 697) & 0x10) != 0 )
          {
            if ( (*((_BYTE *)v86 + 697) & 0x10) == 0 )
            {
              *((_QWORD *)v86 + 37) = 0x4059000000000000LL;
              *(_WORD *)((char *)v86 + 289) = 1;
              v46 = v86;
            }
            if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v46, &v110) != 2 )
            {
              Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
                *((Microsoft::Diagnostics::EventRateMonitor **)this + 188),
                v86);
              v47 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 80LL))(v86);
              if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                     (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1400),
                     v47) )
              {
                HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v42,
                                     v43,
                                     v44);
                Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(HeartbeatManager);
                if ( *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(*(_QWORD *)v86 + 72LL))(
                                 v86,
                                 &v111) == 3 )
                {
                  v52 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v49,
                          v50,
                          v51);
                  Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(v52);
                }
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88);
                Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92);
                if ( v87 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v87);
                return;
              }
            }
            if ( v35 || (*((_BYTE *)v86 + 697) & 0x10) != 0 )
            {
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl)
                || (v59 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 128LL))(v86),
                    !InlineIsEqualGUID(v59, &s_windowsExtendedDiagnosticDataGroupId)) )
              {
                Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                  v86,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  *((const struct UtcJsonEtwReader **)a2 + 1),
                  (unsigned __int8)v58);
                Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                  v86,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  (const struct Performance::TdhTools::CEventInformation *)v92,
                  *((struct UtcJsonEtwReader **)a2 + 1),
                  *((_DWORD *)a2 + 9),
                  0,
                  0);
              }
              v62 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                            v60,
                                                                                            v61,
                                                                                            v58)
                                                                              + 8);
              v63 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 120LL))(v86);
              if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v62, v63) )
              {
                MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v64,
                                   v65,
                                   v66);
                Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
                  *((Microsoft::Diagnostics::AppIdMetadata **)MetadataEngine + 8),
                  v86);
              }
              if ( (*((_BYTE *)v86 + 697) & 0x10) != 0 || v35 )
              {
                Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v86);
                v70 = v86;
                if ( *((char *)v86 + 697) < 0 )
                {
                  v71 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                                                   &v90,
                                                                   (__int64 *)&v86);
                  Microsoft::Diagnostics::TriggerAggregator::AddTrigger((__int64)this + 1520, v71);
                  if ( v91 )
                    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v91);
                  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88);
                  Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92);
                  if ( v87 )
                    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v87);
                  return;
                }
                *((_BYTE *)v86 + 698) = *((_BYTE *)v86 + 698) & 0xEF | (*(_WORD *)a2 != 2 ? 0 : 0x10);
                Microsoft::Diagnostics::LifetimeManager::GetAgent(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  (__int64)v70,
                  v68,
                  v69);
                v72 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                        &v90,
                        (__int64 *)&v86);
                Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                  (Microsoft::Diagnostics::AgentTriggerBuffer *)(v73 + 280),
                  v72);
                if ( v91 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v91);
                TickCount64 = GetTickCount64();
                if ( TickCount64 - *((_QWORD *)this + 174) >= *((_QWORD *)this + 173) )
                {
                  *((_QWORD *)this + 174) = TickCount64;
                  v78 = (char **)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v75,
                                   v76,
                                   v77);
                  Microsoft::Diagnostics::HeartBeat::Fire(v78);
                }
              }
              std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88);
              Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92);
              if ( v87 )
                std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v87);
              return;
            }
          }
          v53 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v42,
                  v43,
                  v44);
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(v53, v54, v55, v56);
          if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(this, v86) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v90,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1160));
            v57 = (_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 80LL))(v86);
            if ( *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
                              (__int64 *)this + 159,
                              (__int64)v105,
                              v57)
                          + 8) )
              (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v90);
          }
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92);
          if ( v87 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v87);
          return;
        }
        Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 3328),
          v86);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92);
        if ( v87 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v87);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x22B,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)EventInformation);
      v10 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v7,
              v8,
              v9);
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v10, v11, v12, v13);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92);
      if ( v87 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v87);
    }
  }
  catch ( ... )
  {
    v79 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)&v85,
            v14,
            v15);
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v79, v80, v81, v82);
    v84 = wil::ResultFromCaughtException(v83);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x325,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v84);
  }
}
