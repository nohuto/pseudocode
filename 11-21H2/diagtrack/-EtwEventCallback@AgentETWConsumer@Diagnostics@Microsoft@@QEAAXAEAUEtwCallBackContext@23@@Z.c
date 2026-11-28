/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428
 * Callers:
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180200490 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802711A0 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x180028C34 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002B04C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042BC0 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180090658 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800912F0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009BA94 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B0D60 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V-$_Tset_trait.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800B9A40 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800CB98C (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800D73E0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DA78C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801006AC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180105580 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18011C300 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C9F4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x180122064 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180123F40 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801285B0 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180129A9C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18012E3BC (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x180131FD4 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1801324C4 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18016991C (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18018E044 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801A33A4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802064EC (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ??$find@X@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18026EAB4 (--$find@X@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVI.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180270F84 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180275F24 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA79C (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA938 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802C9B10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::IAsimovEvent *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  bool v18; // zf
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::IAsimovEvent *v23; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rdi
  __int128 *v25; // rax
  _QWORD *CachedGroupInfo; // rax
  double v27; // xmm6_8
  char v28; // r13
  char v29; // di
  __int64 v30; // r8
  const char *v31; // r9
  Microsoft::Diagnostics::IAsimovEvent *v32; // rdx
  char v33; // bl
  __int64 *v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  Microsoft::Diagnostics::IAsimovEvent *v41; // rax
  Microsoft::Diagnostics::IAsimovEvent *v42; // rcx
  const struct _GUID *v43; // rax
  struct Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  const char *v47; // r9
  struct Microsoft::Diagnostics::HeartbeatManager *v48; // rax
  Microsoft::Diagnostics::HeartBeat *v49; // rcx
  _OWORD *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  const char *v53; // r9
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v54; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  const char *v58; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v60; // r8
  const char *v61; // r9
  Microsoft::Diagnostics::IAsimovEvent *v62; // rdx
  _FILETIME *v63; // rax
  __int64 *v64; // rax
  __int64 v65; // r9
  ULONGLONG TickCount64; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  const char *v69; // r9
  Microsoft::Diagnostics::HeartBeat *v70; // rcx
  Microsoft::Diagnostics::HeartBeat *v71; // rax
  wil *v72; // rcx
  unsigned int v73; // eax
  __int64 v74; // [rsp+0h] [rbp-168h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v75; // [rsp+30h] [rbp-138h] BYREF
  std::_Ref_count_base *v76; // [rsp+38h] [rbp-130h]
  void *v77; // [rsp+40h] [rbp-128h] BYREF
  __int64 v78; // [rsp+48h] [rbp-120h] BYREF
  __int64 v79; // [rsp+50h] [rbp-118h] BYREF
  std::_Ref_count_base *v80; // [rsp+58h] [rbp-110h]
  std::_Ref_count_base *v81[2]; // [rsp+60h] [rbp-108h] BYREF
  _OWORD v82[3]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-C8h]
  __int64 v84; // [rsp+A8h] [rbp-C0h]
  __int64 v85; // [rsp+B0h] [rbp-B8h]
  double v86; // [rsp+C0h] [rbp-A8h] BYREF
  char v87; // [rsp+C9h] [rbp-9Fh]
  char v88; // [rsp+CBh] [rbp-9Dh]
  __int64 v89; // [rsp+D0h] [rbp-98h]
  char v90; // [rsp+D8h] [rbp-90h]
  __int64 v91; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE v92[16]; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE v94[24]; // [rsp+108h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]
  __int16 v96; // [rsp+178h] [rbp+10h]
  char v97; // [rsp+178h] [rbp+10h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v98; // [rsp+178h] [rbp+10h]
  char v99; // [rsp+180h] [rbp+18h] BYREF
  char v100; // [rsp+188h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v75);
    *((_BYTE *)v75 + 640) &= ~0x20u;
    *((_DWORD *)v75 + 66) = *((_DWORD *)a2 + 8);
    IsTraceLoggingEvent = TraceLogging::IsTraceLoggingEvent(*((TraceLogging **)a2 + 3), v4);
    *((_BYTE *)v75 + 1001) = IsTraceLoggingEvent != 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 53, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v82, 0, sizeof(v82));
    v83 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    v77 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 53,
                         *((struct _EVENT_RECORD **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v82,
                         &v77,
                         0LL);
    if ( EventInformation >= 0 )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        v75,
        *((const struct _EVENT_RECORD **)a2 + 3),
        (const struct Performance::TdhTools::CEventInformation *)v82,
        0);
      v13 = v75;
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
      if ( *((_BYTE *)SystemStateManager + 448) == 1 || (v18 = *((_BYTE *)SystemStateManager + 448) == 2, v19 = 0, v18) )
        v19 = 2;
      *((_BYTE *)v13 + 642) &= ~2u;
      *((_BYTE *)v13 + 642) |= v19;
      if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v75) )
      {
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v77);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v82);
        if ( v76 )
          std::_Ref_count_base::_Decref(v76);
      }
      else
      {
        v23 = v75;
        SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v20,
                            v21,
                            v22);
        v25 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v75 + 64LL))(v75);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                            (__int64)SettingsManager,
                            v81,
                            v25);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)v23 + 67, CachedGroupInfo);
        if ( v81[1] )
          std::_Ref_count_base::_Decref(v81[1]);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v86, v75, 2, 0);
        v27 = v86;
        *((double *)v75 + 35) = v86;
        LOBYTE(v96) = 1;
        HIBYTE(v96) = v87;
        *((_WORD *)v75 + 135) = v96;
        LOBYTE(v96) = 1;
        HIBYTE(v96) = v88;
        *((_WORD *)v75 + 134) = v96;
        *((_QWORD *)v75 + 132) = v89;
        if ( (*((_BYTE *)v75 + 1048) & 2) == 0 || (v28 = 1, v90) )
          v28 = 0;
        *(_OWORD *)v81 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v75, &v93);
        v29 = *std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::find<std::wstring_view,std::less<void>,int>(
                 (__int64 *)this + 139,
                 &v78,
                 (__m128i *)v81) != *((_QWORD *)this + 139);
        v97 = v29;
        v32 = v75;
        if ( !v28 || (*((_QWORD *)v75 + 124) & 0x800000000000LL) != 0 )
        {
          v33 = 0;
          if ( *((char *)v75 + 641) >= 0
            && ((*((_BYTE *)a2 + 32) & 0x10) != 0 || *((char *)a2 + 32) < 0 || (*((_DWORD *)a2 + 8) & 0x800) != 0) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v92,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1128));
            v78 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v75 + 56LL))(v75);
            v34 = std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::find<void>(
                    (_QWORD *)this + 161,
                    &v91,
                    &v78);
            v35 = *((_QWORD *)this + 162);
            v36 = *v34;
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v92);
            v33 = v36 != v35;
            v32 = v75;
            v29 = v97;
          }
          *((_BYTE *)v32 + 641) = (v33 << 6) | *((_BYTE *)v32 + 641) & 0xBF;
          v98 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                        (__int64)v32,
                                                                                        v30,
                                                                                        v31)
                                                                          + 8);
          v37 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v75 + 56LL))(v75);
          Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v98, v37);
          if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v75)
            || (*((_BYTE *)a2 + 32) & 8) != 0
            || (*((_DWORD *)a2 + 8) & 0x400) != 0 && v29
            || (*((_BYTE *)a2 + 32) & 4) != 0 && v28 )
          {
            if ( v27 + *((double *)this + 157) > 100.0 )
            {
              v41 = v75;
              *((_BYTE *)v75 + 641) |= 0x10u;
              *((_BYTE *)v41 + 640) &= ~0x40u;
              *((_BYTE *)v41 + 640) |= v28 << 6;
              *((_BYTE *)v75 + 640) = (v29 << 7) | *((_BYTE *)v75 + 640) & 0x7F;
            }
          }
          else
          {
            *((_QWORD *)v75 + 35) = 0LL;
          }
          v42 = v75;
          if ( v33 || (*((_BYTE *)v75 + 641) & 0x10) != 0 )
          {
            if ( (*((_BYTE *)v75 + 641) & 0x10) == 0 )
            {
              *((_QWORD *)v75 + 35) = 0x4059000000000000LL;
              *(_WORD *)((char *)v75 + 273) = 1;
              v42 = v75;
            }
            if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v42, &v99) != 2 )
            {
              Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
                *((Microsoft::Diagnostics::EventRateMonitor **)this + 184),
                v75);
              v43 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v75 + 16LL))(v75);
              if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                     (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1368),
                     v43) )
              {
                HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v38,
                                     v39,
                                     v40);
                Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(HeartbeatManager);
                if ( *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(*(_QWORD *)v75 + 8LL))(
                                 v75,
                                 &v100) == 3 )
                {
                  v48 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v45,
                          v46,
                          v47);
                  Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(v48);
                }
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v77);
                Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v82);
                if ( v76 )
                  std::_Ref_count_base::_Decref(v76);
                return;
              }
            }
            if ( v33 || (*((_BYTE *)v75 + 641) & 0x10) != 0 )
            {
              Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                v75,
                *((const struct _EVENT_RECORD **)a2 + 3),
                *((const struct UtcJsonEtwReader **)a2 + 1),
                (unsigned __int8)v40);
              Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                v75,
                *((const struct _EVENT_RECORD **)a2 + 3),
                (const struct Performance::TdhTools::CEventInformation *)v82,
                *((struct UtcJsonEtwReader **)a2 + 1),
                *((_DWORD *)a2 + 9),
                0);
              v54 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                            v51,
                                                                                            v52,
                                                                                            v53)
                                                                              + 8);
              v55 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v75 + 56LL))(v75);
              if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v54, v55) )
              {
                MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v56,
                                   v57,
                                   v58);
                Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
                  *((Microsoft::Diagnostics::AppIdMetadata **)MetadataEngine + 8),
                  v75);
              }
              if ( (*((_BYTE *)v75 + 641) & 0x10) != 0 || v33 )
              {
                Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v75);
                v62 = v75;
                if ( *((char *)v75 + 641) < 0 )
                {
                  v63 = (_FILETIME *)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                                       &v79,
                                       (__int64 *)&v75);
                  Microsoft::Diagnostics::TriggerAggregator::AddTrigger((__int64)this + 1488, v63);
                  if ( v80 )
                    std::_Ref_count_base::_Decref(v80);
                  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v77);
                  Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v82);
                  if ( v76 )
                    std::_Ref_count_base::_Decref(v76);
                  return;
                }
                *((_BYTE *)v75 + 642) = *((_BYTE *)v75 + 642) & 0xF7 | (*(_WORD *)a2 != 2 ? 0 : 8);
                Microsoft::Diagnostics::LifetimeManager::GetAgent(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  (__int64)v62,
                  v60,
                  v61);
                v64 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                        &v79,
                        (__int64 *)&v75);
                Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                  (Microsoft::Diagnostics::AgentTriggerBuffer *)(v65 + 280),
                  v64);
                if ( v80 )
                  std::_Ref_count_base::_Decref(v80);
                TickCount64 = GetTickCount64();
                if ( TickCount64 - *((_QWORD *)this + 170) >= *((_QWORD *)this + 169) )
                {
                  *((_QWORD *)this + 170) = TickCount64;
                  v70 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v67,
                          v68,
                          v69);
                  Microsoft::Diagnostics::HeartBeat::Fire(v70);
                }
              }
              std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v77);
              Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v82);
              if ( v76 )
                std::_Ref_count_base::_Decref(v76);
              return;
            }
          }
          v49 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v38,
                  v39,
                  v40);
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(v49);
          if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(this, v75) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v79,
              (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1128));
            v50 = (_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v75 + 16LL))(v75);
            if ( *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
                              (__int64 *)this + 155,
                              (__int64)v94,
                              v50)
                          + 8) )
              (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v79);
          }
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v77);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v82);
          if ( v76 )
            std::_Ref_count_base::_Decref(v76);
          return;
        }
        Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 2800),
          v75);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v77);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v82);
        if ( v76 )
          std::_Ref_count_base::_Decref(v76);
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
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v10);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v77);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v82);
      if ( v76 )
        std::_Ref_count_base::_Decref(v76);
    }
  }
  catch ( ... )
  {
    v71 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)&v74,
            v11,
            v12);
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v71);
    v73 = wil::ResultFromCaughtException(v72);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2FD,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v73);
  }
}
