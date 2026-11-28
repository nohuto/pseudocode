/*
 * XREFs of ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180076E14 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800FF954 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001810 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x180044650 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ @ 0x18005B760 (-GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180077FCC (-UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180082628 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1800919E4 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18009A170 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?GetKillSwitchManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVKillSwitchManager@23@XZ @ 0x18009B434 (-GetKillSwitchManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVKillSwitchManager@23@XZ.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x18009B474 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009BA94 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x1800B0918 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B1434 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V-$basic_string_view@.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1800B1E14 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800DEE5C (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18012E210 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAEBC (-IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
        Microsoft::Diagnostics::AsimovEventSerializer *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  const char *v7; // r9
  __int64 v8; // r8
  struct Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  struct Microsoft::Diagnostics::UtcWatchdog *v16; // rbx
  _OWORD *v17; // rax
  _OWORD *v18; // rdx
  struct Microsoft::Diagnostics::KillSwitchManager *KillSwitchManager; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _Mtx_internal_imp_t *v23; // r14
  __int64 v24; // rdx
  struct _Mtx_internal_imp_t *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // rax
  __int64 v30; // r14
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  struct Microsoft::Diagnostics::UtcWatchdog *v34; // rbx
  char v35; // al
  Microsoft::Diagnostics::LatencyData *LatencyData; // rax
  _QWORD *GuidString; // rax
  __int64 v38; // rcx
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  __int64 v40; // rdx
  unsigned int v41; // edi
  __int64 v42; // r8
  const char *v43; // r9
  struct Microsoft::Diagnostics::UtcWatchdog *v44; // rbx
  const char *EventStore; // r14
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  struct Microsoft::Diagnostics::HeartbeatManager *v49; // rax
  _QWORD *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rcx
  char *v54; // r13
  __int128 *FullyQualifiedName; // rax
  void *v56; // rax
  char v57; // r12
  _QWORD *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r15
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // r8
  const char *v64; // r9
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  const char *v68; // r9
  struct Microsoft::Diagnostics::UtcWatchdog *v69; // rbx
  struct Microsoft::Diagnostics::UtcWatchdog *v70; // rbx
  _BYTE v71[8]; // [rsp+50h] [rbp-178h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v72; // [rsp+58h] [rbp-170h] BYREF
  _BYTE v73[8]; // [rsp+60h] [rbp-168h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef **v74; // [rsp+68h] [rbp-160h]
  char v75; // [rsp+70h] [rbp-158h]
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // [rsp+78h] [rbp-150h]
  _Mtx_t v77; // [rsp+80h] [rbp-148h] BYREF
  __int16 v78; // [rsp+88h] [rbp-140h]
  Microsoft::Diagnostics::AsimovEventSerializer *v79; // [rsp+90h] [rbp-138h] BYREF
  __int16 v80; // [rsp+98h] [rbp-130h]
  _QWORD v81[2]; // [rsp+A0h] [rbp-128h] BYREF
  _QWORD v82[2]; // [rsp+B0h] [rbp-118h] BYREF
  __m128i v83; // [rsp+C0h] [rbp-108h]
  _QWORD v84[2]; // [rsp+D0h] [rbp-F8h] BYREF
  __int128 v85; // [rsp+E0h] [rbp-E8h]
  __int128 v86; // [rsp+F0h] [rbp-D8h] BYREF
  __int128 v87; // [rsp+100h] [rbp-C8h] BYREF
  __m128i v88; // [rsp+110h] [rbp-B8h] BYREF
  char *v89[4]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v90[32]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v91[32]; // [rsp+160h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v79 = this;
  v72 = a3;
  v74 = &v72;
  v75 = 1;
  v5 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v8 = v5;
  if ( *(_QWORD *)v5 == __PAIR64__(
                          *(unsigned int *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2,
                          832560233)
    && *(_DWORD *)(v5 + 8) == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
    && *(_DWORD *)(v5 + 12) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039A501);
    v75 = 0;
    if ( !v72 )
    {
      UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v8,
                      v7);
      *((_QWORD *)UtcWatchdog + 30) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    }
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 641) & 0x20) != 0 || (*((_BYTE *)a2 + 642) & 0x40) != 0 )
    goto LABEL_69;
  v11 = (_QWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, __int64, __int64))(*(_QWORD *)a2 + 16LL))(
                    a2,
                    v6,
                    v5);
  v15 = *v11 - *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1;
  if ( *v11 == *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1 )
    v15 = v11[1] - *(_QWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4;
  if ( !v15 )
  {
    v75 = 0;
    if ( !v72 )
    {
      v16 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v12,
              v13,
              v14);
      *((_QWORD *)v16 + 30) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    }
    return 0LL;
  }
  if ( v72 )
  {
    v17 = (_OWORD *)(*(__int64 (**)(void))(*(_QWORD *)v72 + 72LL))();
    v18 = (_OWORD *)*((_QWORD *)a2 + 97);
    if ( v18 == *((_OWORD **)a2 + 98) )
    {
      std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((char *)a2 + 768, v18, v17);
    }
    else
    {
      *v18 = *v17;
      *((_QWORD *)a2 + 97) += 16LL;
    }
  }
  KillSwitchManager = Microsoft::Diagnostics::LifetimeManager::GetKillSwitchManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( *((_BYTE *)a2 + 268) )
  {
    v23 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 352);
    v24 = *((_QWORD *)a2 + 46);
    v25 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 352);
    if ( *((_QWORD *)a2 + 47) >= 8uLL )
      v25 = *(struct _Mtx_internal_imp_t **)v23;
    v82[0] = v25;
    v82[1] = v24;
    LOBYTE(v22) = *((_BYTE *)a2 + 269);
    if ( (unsigned __int8)Microsoft::Diagnostics::KillSwitchManager::IsKilled(KillSwitchManager, v82, v22) )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
      {
        v71[0] = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a2, v73);
        v29 = *((_QWORD *)a2 + 46);
        if ( *((_QWORD *)a2 + 47) >= 8uLL )
          v23 = *(struct _Mtx_internal_imp_t **)v23;
        v77 = v23;
        v78 = 2 * v29;
        v30 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v87) + 8);
        v79 = *(Microsoft::Diagnostics::AsimovEventSerializer **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(
                                                                   a2,
                                                                   &v86);
        v80 = 2 * v30;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
          v31,
          (int)&unk_18039A4A9,
          v32,
          v33,
          (__int64 *)&v79,
          (__int64 *)&v77,
          (__int64)v71);
      }
      v75 = 0;
      if ( !v72 )
      {
        v34 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v26,
                v27,
                v28);
        *((_QWORD *)v34 + 30) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
      }
      return 0LL;
    }
    v35 = *((_BYTE *)a2 + 641);
    if ( (v35 & 0x10) != 0 )
    {
      LatencyData = Microsoft::Diagnostics::LifetimeManager::GetLatencyData(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v26,
                      v27,
                      v28);
      Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(LatencyData, *((_QWORD *)a2 + 92));
      v35 = *((_BYTE *)a2 + 641);
    }
    if ( (v35 & 0x40) != 0 )
    {
      LOBYTE(v26) = 1;
      GuidString = (_QWORD *)Microsoft::Diagnostics::Utils::String::GenerateGuidString(v90, v26);
      v38 = GuidString[2];
      if ( GuidString[3] >= 8uLL )
        GuidString = (_QWORD *)*GuidString;
      v83.m128i_i64[0] = (__int64)GuidString;
      v83.m128i_i64[1] = v38;
      v88 = v83;
      std::wstring::assign<std::wstring_view,0>((void **)a2 + 83, &v88);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v90);
    }
    Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(a2);
    if ( !Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
            (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 6928),
            a2) )
    {
      HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::HeartBeat::IncreasePrivacyBlockedCounter(HeartbeatManager);
      v41 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x87,
              (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
              (const char *)0x510);
      v75 = 0;
      if ( !v72 )
      {
        v44 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v40,
                v42,
                v43);
        *((_QWORD *)v44 + 30) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
      }
      return v41;
    }
    if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
    {
      TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( !*((_BYTE *)a2 + 273) )
      {
LABEL_67:
        _o_terminate(v48, v47);
        __debugbreak();
        goto LABEL_68;
      }
      LOBYTE(v47) = *((_BYTE *)a2 + 274);
      EventStore = (const char *)Microsoft::Diagnostics::TenantManager::ResolveEventStore(TenantManager, v47);
    }
    else
    {
      EventStore = (const char *)Microsoft::Diagnostics::LifetimeManager::GetEventStore((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    }
    v49 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v50 = (_QWORD *)((char *)a2 + 320);
    v51 = *((_QWORD *)a2 + 42);
    if ( *((_QWORD *)a2 + 43) >= 8uLL )
      v50 = (_QWORD *)*v50;
    v84[0] = v50;
    v84[1] = v51;
    HeartBeat = (Microsoft::Diagnostics::HeartBeat *)Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(v49, v84);
    v77 = (_Mtx_t)(*(__int64 (__fastcall **)(const char *))(*(_QWORD *)EventStore + 120LL))(EventStore);
    LOBYTE(v78) = 0;
    Microsoft::Diagnostics::IAsimovEvent::Render(a2, v89, (unsigned int *)this + 2, EventStore, &v77);
    v54 = v89[2];
    if ( (*((_BYTE *)a2 + 641) & 2) != 0 )
    {
      FullyQualifiedName = (__int128 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v81);
    }
    else
    {
      v56 = &qword_1804024B8;
      if ( (unsigned __int64)qword_1804024D0 >= 8 )
        v56 = (void *)qword_1804024B8;
      v81[0] = v56;
      v81[1] = qword_1804024C8;
      FullyQualifiedName = (__int128 *)v81;
    }
    v86 = *FullyQualifiedName;
    if ( *((_BYTE *)a2 + 273) )
    {
      v57 = *((_BYTE *)a2 + 274);
      v58 = (_QWORD *)std::wstring::wstring(v91, &v86);
      v59 = v58[2];
      if ( v58[3] >= 8uLL )
        v58 = (_QWORD *)*v58;
      *(_QWORD *)&v85 = v58;
      *((_QWORD *)&v85 + 1) = v59;
      v60 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      v61 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 64LL))(a2);
      v87 = v85;
      Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        (_DWORD)v79,
        (unsigned int)v89,
        (_DWORD)a2,
        v61,
        v60,
        (__int64)&v87,
        v57,
        HeartBeat,
        (__int64)EventStore);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v91);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v89);
      if ( (_BYTE)v78 )
        _Mtx_unlock(v77);
      if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
      {
        UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v62,
                          v63,
                          v64);
        Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(UsageAnalyzer, a2, (unsigned __int64)v54);
      }
      *((_BYTE *)a2 + 641) |= 0x20u;
      Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( *((_BYTE *)a2 + 270) )
      {
        LOBYTE(v20) = *((_BYTE *)a2 + 271);
        Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v21, v20);
        v75 = 0;
        if ( !v72 )
        {
          v69 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v66,
                  v67,
                  v68);
          *((_QWORD *)v69 + 30) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
        }
        return 0LL;
      }
      goto LABEL_68;
    }
    _o_terminate(v53, v52);
    goto LABEL_67;
  }
LABEL_68:
  _o_terminate(v21, v20);
LABEL_69:
  v75 = 0;
  if ( !v72 )
  {
    v70 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v6,
            v8,
            v7);
    *((_QWORD *)v70 + 30) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  }
  return 0LL;
}
