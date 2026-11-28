/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A7BD4
 * Callers:
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802096D0 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802A9990 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004785C (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V-$_Tset_trait.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A278 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18004DC00 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180065D6C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087980 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18008DFD4 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180090D0C (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18009F840 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B63A4 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C17F4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C61F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800C8AB8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CF858 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x1800D5904 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1800D64C0 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1800DDC1C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800E2D50 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6A64 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1800E756C (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC4E4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128AB8 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012BE90 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180138D80 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CA54 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F164 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180189FBC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801A3234 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18020F724 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ??$find@X@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802A7208 (--$find@X@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVI.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802A9774 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6F14 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6FB8 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
  struct Microsoft::Diagnostics::ETWTriggerInst *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  struct Microsoft::Diagnostics::ETWTriggerInst *v25; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rdi
  __int128 *v27; // rax
  _QWORD *CachedGroupInfo; // rax
  double v29; // xmm6_8
  char v30; // r13
  char v31; // di
  const struct _GUID *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  char v35; // bl
  struct Microsoft::Diagnostics::ETWTriggerInst *v36; // rdx
  __int64 *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  const char *v43; // r9
  struct Microsoft::Diagnostics::ETWTriggerInst *v44; // rcx
  struct Microsoft::Diagnostics::ETWTriggerInst *v45; // rcx
  const struct _GUID *v46; // rax
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  Microsoft::Diagnostics::HeartBeat *v51; // rax
  Microsoft::Diagnostics::HeartBeat *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  _OWORD *v56; // rax
  const struct _GUID *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  const char *v60; // r9
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v61; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  const char *v65; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v67; // r8
  const char *v68; // r9
  struct Microsoft::Diagnostics::ETWTriggerInst *v69; // rdx
  Microsoft::Diagnostics::ITriggerInst **v70; // rax
  __int64 *v71; // rax
  __int64 v72; // r9
  ULONGLONG TickCount64; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  const char *v76; // r9
  char **v77; // rcx
  Microsoft::Diagnostics::HeartBeat *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  wil *v82; // rcx
  unsigned int v83; // eax
  __int64 v84; // [rsp+0h] [rbp-178h] BYREF
  struct Microsoft::Diagnostics::ETWTriggerInst *v85; // [rsp+40h] [rbp-138h] BYREF
  std::_Ref_count_base *v86; // [rsp+48h] [rbp-130h]
  void *v87; // [rsp+50h] [rbp-128h] BYREF
  __int64 v88; // [rsp+58h] [rbp-120h] BYREF
  __int64 v89; // [rsp+60h] [rbp-118h] BYREF
  std::_Ref_count_base *v90; // [rsp+68h] [rbp-110h]
  _OWORD v91[3]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v92; // [rsp+A0h] [rbp-D8h]
  __int64 v93; // [rsp+A8h] [rbp-D0h]
  __int64 v94; // [rsp+B0h] [rbp-C8h]
  std::_Ref_count_base *v95[2]; // [rsp+C0h] [rbp-B8h] BYREF
  double v96; // [rsp+D0h] [rbp-A8h] BYREF
  char v97; // [rsp+D9h] [rbp-9Fh]
  char v98; // [rsp+DBh] [rbp-9Dh]
  __int64 v99; // [rsp+E0h] [rbp-98h]
  char v100; // [rsp+E8h] [rbp-90h]
  __int64 v101; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v102[16]; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v103; // [rsp+108h] [rbp-70h] BYREF
  _BYTE v104[24]; // [rsp+118h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]
  __int16 v106; // [rsp+188h] [rbp+10h]
  char v107; // [rsp+188h] [rbp+10h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v108; // [rsp+188h] [rbp+10h]
  char v109; // [rsp+190h] [rbp+18h] BYREF
  char v110; // [rsp+198h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v85);
    *((_BYTE *)v85 + 696) &= ~0x20u;
    *((_DWORD *)v85 + 70) = *((_DWORD *)a2 + 8);
    IsTraceLoggingEvent = TraceLogging::IsTraceLoggingEvent(*((TraceLogging **)a2 + 3), v4);
    *((_BYTE *)v85 + 1017) = IsTraceLoggingEvent != 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 52, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v91, 0, sizeof(v91));
    v92 = 0LL;
    v93 = 0LL;
    v94 = 0LL;
    v87 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 52,
                         *((struct _EVENT_RECORD **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v91,
                         &v87,
                         0LL);
    if ( EventInformation >= 0 )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        v85,
        *((const struct _EVENT_RECORD **)a2 + 3),
        (const struct Performance::TdhTools::CEventInformation *)v91,
        0LL);
      v16 = v85;
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v17,
                             v18,
                             v19);
      if ( *((_BYTE *)SystemStateManager + 688) == 1 || (v21 = 0, *((_BYTE *)SystemStateManager + 688) == 2) )
        v21 = 4;
      *((_BYTE *)v16 + 698) = v21 | *((_BYTE *)v16 + 698) & 0xFB;
      if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v85) )
      {
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v87);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v91);
        if ( v86 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v86);
      }
      else
      {
        v25 = v85;
        SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v22,
                            v23,
                            v24);
        v27 = (__int128 *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v85 + 128LL))(v85);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                            (__int64)SettingsManager,
                            v95,
                            v27);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)v25 + 72, CachedGroupInfo);
        if ( v95[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v95[1]);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v96, (__int64)v85, 2, 0);
        v29 = v96;
        *((double *)v85 + 37) = v96;
        LOBYTE(v106) = 1;
        HIBYTE(v106) = v97;
        *((_WORD *)v85 + 143) = v106;
        LOBYTE(v106) = 1;
        HIBYTE(v106) = v98;
        *((_WORD *)v85 + 142) = v106;
        *((_QWORD *)v85 + 134) = v99;
        if ( (*((_BYTE *)v85 + 1064) & 2) == 0 || (v30 = 1, v100) )
          v30 = 0;
        *(_OWORD *)v95 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v85, &v103);
        v31 = *std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::find<std::wstring_view,std::less<void>,int>(
                 (__int64 **)this + 143,
                 &v88,
                 (__m128i *)v95) != *((_QWORD *)this + 143);
        v107 = v31;
        if ( !v30 || (*((_QWORD *)v85 + 126) & 0x800000000000LL) != 0 )
        {
          v32 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v85 + 128LL))(
                                        v85,
                                        v85);
          if ( InlineIsEqualGUID(v32, &s_windowsExtendedDiagnosticDataGroupId) )
          {
            Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
              v85,
              *((const struct _EVENT_RECORD **)a2 + 3),
              *((const struct UtcJsonEtwReader **)a2 + 1),
              (unsigned __int8)v34);
            Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
              v85,
              *((const struct _EVENT_RECORD **)a2 + 3),
              (const struct Performance::TdhTools::CEventInformation *)v91,
              *((struct UtcJsonEtwReader **)a2 + 1),
              *((_DWORD *)a2 + 9),
              0,
              0);
          }
          v35 = 0;
          v36 = v85;
          if ( *((char *)v85 + 697) >= 0
            && ((*((_BYTE *)a2 + 32) & 0x10) != 0 || *((char *)a2 + 32) < 0 || (*((_DWORD *)a2 + 8) & 0x800) != 0) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v102,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1160));
            v88 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v85 + 120LL))(v85);
            v37 = std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::find<void>(
                    (_QWORD *)this + 165,
                    &v101,
                    &v88);
            v38 = *((_QWORD *)this + 166);
            v39 = *v37;
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v102);
            v35 = v39 != v38;
            v36 = v85;
            v31 = v107;
          }
          *((_BYTE *)v36 + 697) = *((_BYTE *)v36 + 697) & 0xBF | (v35 << 6);
          v108 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                         (__int64)v36,
                                                                                         v33,
                                                                                         v34)
                                                                           + 8);
          v40 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v85 + 120LL))(v85);
          Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v108, v40);
          if ( !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v85)
            || (*((_BYTE *)a2 + 32) & 8) != 0
            || (*((_DWORD *)a2 + 8) & 0x400) != 0 && v31
            || (*((_BYTE *)a2 + 32) & 4) != 0 && v30 )
          {
            if ( v29 + *((double *)this + 161) > 100.0 )
            {
              v44 = v85;
              *((_BYTE *)v85 + 697) |= 0x10u;
              *((_BYTE *)v44 + 696) = (v30 << 6) | *((_BYTE *)v44 + 696) & 0xBF;
              *((_BYTE *)v85 + 696) = *((_BYTE *)v85 + 696) & 0x7F | (v31 << 7);
            }
          }
          else
          {
            *((_QWORD *)v85 + 37) = 0LL;
          }
          v45 = v85;
          if ( v35 || (*((_BYTE *)v85 + 697) & 0x10) != 0 )
          {
            if ( (*((_BYTE *)v85 + 697) & 0x10) == 0 )
            {
              *((_QWORD *)v85 + 37) = 0x4059000000000000LL;
              *(_WORD *)((char *)v85 + 289) = 1;
              v45 = v85;
            }
            if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v45, &v109) != 2 )
            {
              Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
                *((Microsoft::Diagnostics::EventRateMonitor **)this + 188),
                v85);
              v46 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v85 + 80LL))(v85);
              if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                     (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1400),
                     v46) )
              {
                HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v41,
                                     v42,
                                     v43);
                Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(HeartbeatManager);
                if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, char *))(*(_QWORD *)v85 + 72LL))(
                                 v85,
                                 &v110) == 3 )
                {
                  v51 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v48,
                          v49,
                          v50);
                  Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(v51);
                }
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v87);
                Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v91);
                if ( v86 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v86);
                return;
              }
            }
            if ( v35 || (*((_BYTE *)v85 + 697) & 0x10) != 0 )
            {
              v57 = (const struct _GUID *)(*(__int64 (**)(void))(*(_QWORD *)v85 + 128LL))();
              if ( !InlineIsEqualGUID(v57, &s_windowsExtendedDiagnosticDataGroupId) )
              {
                Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                  v85,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  *((const struct UtcJsonEtwReader **)a2 + 1),
                  (unsigned __int8)v60);
                Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                  v85,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  (const struct Performance::TdhTools::CEventInformation *)v91,
                  *((struct UtcJsonEtwReader **)a2 + 1),
                  *((_DWORD *)a2 + 9),
                  0,
                  0);
              }
              v61 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                            v58,
                                                                                            v59,
                                                                                            v60)
                                                                              + 8);
              v62 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v85 + 120LL))(v85);
              if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v61, v62) )
              {
                MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v63,
                                   v64,
                                   v65);
                Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
                  *((Microsoft::Diagnostics::AppIdMetadata **)MetadataEngine + 8),
                  v85);
              }
              if ( (*((_BYTE *)v85 + 697) & 0x10) != 0 || v35 )
              {
                Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v85);
                v69 = v85;
                if ( *((char *)v85 + 697) < 0 )
                {
                  v70 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                                                   &v89,
                                                                   (__int64 *)&v85);
                  Microsoft::Diagnostics::TriggerAggregator::AddTrigger((__int64)this + 1520, v70);
                  if ( v90 )
                    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v90);
                  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v87);
                  Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v91);
                  if ( v86 )
                    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v86);
                  return;
                }
                *((_BYTE *)v85 + 698) = *((_BYTE *)v85 + 698) & 0xEF | (*(_WORD *)a2 != 2 ? 0 : 0x10);
                Microsoft::Diagnostics::LifetimeManager::GetAgent(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  (__int64)v69,
                  v67,
                  v68);
                v71 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                        &v89,
                        (__int64 *)&v85);
                Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                  (Microsoft::Diagnostics::AgentTriggerBuffer *)(v72 + 280),
                  v71);
                if ( v90 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v90);
                TickCount64 = GetTickCount64();
                if ( TickCount64 - *((_QWORD *)this + 174) >= *((_QWORD *)this + 173) )
                {
                  *((_QWORD *)this + 174) = TickCount64;
                  v77 = (char **)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v74,
                                   v75,
                                   v76);
                  Microsoft::Diagnostics::HeartBeat::Fire(v77);
                }
              }
              std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v87);
              Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v91);
              if ( v86 )
                std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v86);
              return;
            }
          }
          v52 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v41,
                  v42,
                  v43);
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(v52, v53, v54, v55);
          if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(this, v85) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v89,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1160));
            v56 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v85 + 80LL))(v85);
            if ( *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
                              (__int64 *)this + 159,
                              (__int64)v104,
                              v56)
                          + 8) )
              (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v89);
          }
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v87);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v91);
          if ( v86 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v86);
          return;
        }
        Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 3328),
          v85);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v87);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v91);
        if ( v86 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v86);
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
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v87);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v91);
      if ( v86 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v86);
    }
  }
  catch ( ... )
  {
    v78 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)&v84,
            v14,
            v15);
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v78, v79, v80, v81);
    v83 = wil::ResultFromCaughtException(v82);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x310,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v83);
  }
}
