/*
 * XREFs of ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x180144B3C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800640D0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DECC0 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BF8C0 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006FE4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x180044DA4 (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV-$shared_ptr@VScenarioInst@Diagnos.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x18004A0DC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x180065CEC (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18007557C (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180076DE0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18007AD08 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180101FB0 (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18010FA98 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x180110BD8 (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180111E44 (-_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x1801168CC (-OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18012F45C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1801491B0 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??4?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F63D0 (--4-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?IsAzureProfilerReportingReady@EscalationEngine@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023427C (-IsAzureProfilerReportingReady@EscalationEngine@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180238104 (-GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVISc.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::Execute(
        Microsoft::Diagnostics::EscalationEngine *a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        __int64 *a3,
        unsigned __int8 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v19; // rdx
  __int64 (__fastcall ***v20)(); // rcx
  __int64 (__fastcall ***v21)(); // rcx
  _QWORD *ScenarioDef; // rax
  __int64 v24; // rcx
  char v25; // bl
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::TelemetryAssert *v29; // rcx
  __int64 v30; // rdx
  __int64 (__fastcall ***v31)(); // rcx
  __int64 (__fastcall ***v32)(); // rcx
  __int64 v33; // r8
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 (__fastcall ***v37)(); // rcx
  __int64 (__fastcall ***v38)(); // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 (__fastcall ***v43)(); // rcx
  __int64 (__fastcall ***v44)(); // rcx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  unsigned int v51; // edi
  __int64 v52; // rdx
  __int64 (__fastcall ***v53)(); // rcx
  __int64 (__fastcall ***v54)(); // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // rdi
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  const char *v59; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  __int64 v61; // rax
  char *v62; // r9
  const char *v63; // rax
  __int64 v64; // rcx
  int *v65; // rax
  int v66; // eax
  __int64 v67; // rdx
  __int64 (__fastcall ***v68)(); // rcx
  __int64 (__fastcall ***v69)(); // rcx
  ULONGLONG TickCount64; // rdi
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 ScenarioLastEscalationTimeByType; // rax
  unsigned __int64 v74; // rdi
  char *v75; // r9
  int *v76; // rax
  int v77; // eax
  __int64 v78; // rdx
  __int64 (__fastcall ***v79)(); // rcx
  __int64 (__fastcall ***v80)(); // rcx
  int v81; // eax
  unsigned int v82; // ebx
  __int64 v83; // rdx
  __int64 (__fastcall ***v84)(); // rcx
  __int64 (__fastcall ***v85)(); // rcx
  __int64 v86; // rdx
  __int64 (__fastcall ***v87)(); // rcx
  __int64 (__fastcall ***v88)(); // rcx
  char CanScenarioEscalateByType; // [rsp+30h] [rbp-588h] BYREF
  char v90[15]; // [rsp+31h] [rbp-587h] BYREF
  std::_Ref_count_base *v91[2]; // [rsp+40h] [rbp-578h] BYREF
  __m128i v92; // [rsp+60h] [rbp-558h] BYREF
  __int64 v93; // [rsp+70h] [rbp-548h] BYREF
  int v94[2]; // [rsp+78h] [rbp-540h] BYREF
  Microsoft::Diagnostics::EscalationEngine *v95[2]; // [rsp+80h] [rbp-538h] BYREF
  _QWORD v96[5]; // [rsp+90h] [rbp-528h] BYREF
  Microsoft::Diagnostics::WorkItem *v97; // [rsp+B8h] [rbp-500h] BYREF
  std::_Ref_count_base *v98; // [rsp+C0h] [rbp-4F8h]
  __int64 v99; // [rsp+C8h] [rbp-4F0h]
  __int64 (__fastcall ***v100[141])(); // [rsp+D0h] [rbp-4E8h] BYREF
  _OWORD v101[3]; // [rsp+538h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]
  int v103; // [rsp+5D8h] [rbp+20h] BYREF

  LOBYTE(v103) = a4;
  v95[0] = a1;
  v96[3] = a3;
  v10 = a6;
  v99 = a6;
  v11 = a7;
  v96[4] = a7;
  LODWORD(v93) = 0;
  *(_QWORD *)v94 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  if ( a4 >= 2u )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v95[0] = (Microsoft::Diagnostics::EscalationEngine *)"Execute";
      *(_QWORD *)v94 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v12,
        (int)&unk_1803E353E,
        v13,
        v14,
        (const wchar_t **)v94,
        (const wchar_t **)v95);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v15,
                          v16,
                          v17);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v20 = (__int64 (__fastcall ***)())a3[1];
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    std::_Func_class<void,>::_Tidy(v10, v19);
    v21 = *(__int64 (__fastcall ****)())(v11 + 8);
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    return 2147942487LL;
  }
  if ( *a3 )
  {
    ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(*a3, v91);
    v24 = 1LL;
    if ( *ScenarioDef )
    {
      v25 = 0;
      goto LABEL_16;
    }
  }
  else
  {
    v24 = (unsigned int)v93;
  }
  v25 = 1;
LABEL_16:
  if ( (v24 & 1) != 0 )
  {
    v24 = (__int64)v91[1];
    if ( v91[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v91[1]);
  }
  if ( v25 )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v95[0] = (Microsoft::Diagnostics::EscalationEngine *)"Execute";
      *(_QWORD *)v94 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v24,
        (int)&unk_1803E353E,
        v13,
        v14,
        (const wchar_t **)v94,
        (const wchar_t **)v95);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v29 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v26,
              v27,
              v28);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v29);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v31 = (__int64 (__fastcall ***)())a3[1];
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    std::_Func_class<void,>::_Tidy(v10, v30);
    v32 = *(__int64 (__fastcall ****)())(v11 + 8);
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
    return 2147942487LL;
  }
  else
  {
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD *))(*(_QWORD *)a2 + 264LL))(
      a2,
      v96);
    v34 = -3;
    if ( a4 == 1 )
    {
      v35 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, std::_Ref_count_base **))(*(_QWORD *)a2 + 272LL))(
              a2,
              v91);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::operator=(v96, v35);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v91);
      v34 = -4;
    }
    if ( v96[0] == v96[1] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v96);
      v37 = (__int64 (__fastcall ***)())a3[1];
      if ( v37 )
        std::_Ref_count_base::_Decref(v37);
      std::_Func_class<void,>::_Tidy(v10, v36);
      v38 = *(__int64 (__fastcall ****)())(v11 + 8);
      if ( v38 )
        std::_Ref_count_base::_Decref(v38);
      return 0LL;
    }
    else
    {
      LOBYTE(v33) = v34;
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
                       a2,
                       v90,
                       v33) != 1
        || Microsoft::Diagnostics::EscalationEngine::IsAzureProfilerReportingReady(v95[0]) )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v91,
          a3);
        v47 = Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(v46, *(char **)v94, v45, a5);
        v51 = v47;
        if ( v47 >= 0 )
        {
          ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v48,
                                     v49,
                                     v50);
          v92.m128i_i64[0] = (__int64)ScenarioCounterStorage;
          LOBYTE(v56) = v34;
          CanScenarioEscalateByType = Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(
                                        ScenarioCounterStorage,
                                        a2,
                                        v56);
          v90[0] = Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
                     ScenarioCounterStorage,
                     a2);
          if ( !v90[0]
            && (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 352LL))(a2) )
          {
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v57,
                             v58,
                             v59);
            v93 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 352LL))(a2);
            v61 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
            Microsoft::Diagnostics::TraceManager::OnNoRemainingEscalations(
              (__int64)TraceManager,
              1u,
              v61,
              (__int64)&v93);
          }
          if ( CanScenarioEscalateByType )
          {
            TickCount64 = GetTickCount64();
            LOBYTE(v71) = v34;
            LODWORD(v93) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 216LL))(
                             a2,
                             v71);
            v91[0] = (std::_Ref_count_base *)(unsigned int)v93;
            LOBYTE(v72) = v34;
            ScenarioLastEscalationTimeByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioLastEscalationTimeByType(
                                                 v92.m128i_i64[0],
                                                 a2,
                                                 v72);
            v74 = TickCount64 - ScenarioLastEscalationTimeByType;
            if ( v74 < (unsigned int)v93 && ScenarioLastEscalationTimeByType )
            {
              v92.m128i_i64[0] = (__int64)L"ScenarioReescalatedTooFast_0";
              v92.m128i_i64[1] = 28LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v100,
                (__int64)&v92,
                0x1000000LL,
                0x800000000000LL,
                0,
                0);
              v92.m128i_i64[0] = (__int64)L"ScenarioId";
              v92.m128i_i64[1] = 10LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v100, v101, &v92, *(char **)v94);
              v75 = (char *)(*a3 + 12);
              v92.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
              v92.m128i_i64[1] = 18LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v100, v101, &v92, v75);
              v92.m128i_i64[0] = v74;
              v95[0] = (Microsoft::Diagnostics::EscalationEngine *)L"TimeElapsed";
              v95[1] = (Microsoft::Diagnostics::EscalationEngine *)11;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                (int)v100,
                (__int64)v101,
                (__m128i *)v95,
                &v92);
              v92.m128i_i64[0] = (__int64)L"MinTimeBetweenEscalationsMs";
              v92.m128i_i64[1] = 27LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                (int)v100,
                (__int64)v101,
                &v92,
                v91);
              *(_OWORD *)v91 = 0LL;
              v76 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      &v93,
                      (__int64)v91);
              v77 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v100,
                      *v76);
              if ( v77 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xD9,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                  (const char *)(unsigned int)v77);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xDC,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)0x87C5100ELL);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v100);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v96);
              v79 = (__int64 (__fastcall ***)())a3[1];
              if ( v79 )
                std::_Ref_count_base::_Decref(v79);
              std::_Func_class<void,>::_Tidy(v10, v78);
              v80 = *(__int64 (__fastcall ****)())(v11 + 8);
              if ( v80 )
                std::_Ref_count_base::_Decref(v80);
              return 2277838862LL;
            }
            else
            {
              std::make_shared<Microsoft::Diagnostics::EscalationWorkItem,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>,std::function<void (long)>,Microsoft::Diagnostics::ActionExecutionType &,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItemOverrides> &>(
                &v97,
                (__int64)a3,
                (__int64)v96,
                v10,
                (char *)&v103,
                v11);
              v81 = Microsoft::Diagnostics::EscalationEngine::SubmitEscalationWorkItem((__int64)v95[0], &v97);
              v82 = v81;
              if ( v81 >= 0 )
              {
                if ( v98 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v98);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v96);
                v87 = (__int64 (__fastcall ***)())a3[1];
                if ( v87 )
                  std::_Ref_count_base::_Decref(v87);
                std::_Func_class<void,>::_Tidy(v10, v86);
                v88 = *(__int64 (__fastcall ****)())(v11 + 8);
                if ( v88 )
                  std::_Ref_count_base::_Decref(v88);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE5,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                  (const char *)(unsigned int)v81);
                if ( v98 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v98);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v96);
                v84 = (__int64 (__fastcall ***)())a3[1];
                if ( v84 )
                  std::_Ref_count_base::_Decref(v84);
                std::_Func_class<void,>::_Tidy(v10, v83);
                v85 = *(__int64 (__fastcall ****)())(v11 + 8);
                if ( v85 )
                  std::_Ref_count_base::_Decref(v85);
                return v82;
              }
            }
          }
          else
          {
            LOBYTE(v57) = v34;
            LODWORD(v93) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 192LL))(
                             a2,
                             v57);
            v91[0] = (std::_Ref_count_base *)L"ScenarioReachedMaxEscalations_0";
            v91[1] = (std::_Ref_count_base *)31;
            Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v100,
              (__int64)v91,
              0x1000000LL,
              0x800000000000LL,
              0,
              0);
            v91[0] = (std::_Ref_count_base *)L"ScenarioId";
            v91[1] = (std::_Ref_count_base *)10;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
              (__int64)v100,
              v101,
              (__m128i *)v91,
              *(char **)v94);
            v62 = (char *)(*a3 + 12);
            v91[0] = (std::_Ref_count_base *)L"ScenarioInstanceId";
            v91[1] = (std::_Ref_count_base *)18;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v100, v101, (__m128i *)v91, v62);
            v63 = Microsoft::Diagnostics::ActionExecutionType::_to_string((Microsoft::Diagnostics::ActionExecutionType *)&v103);
            v91[0] = (std::_Ref_count_base *)L"EscalationType";
            v91[1] = (std::_Ref_count_base *)14;
            v92.m128i_i64[0] = (__int64)v63;
            v64 = -1LL;
            do
              ++v64;
            while ( v63[v64] );
            v92.m128i_i64[1] = v64;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v100, v101, (__m128i *)v91, &v92);
            v91[0] = (std::_Ref_count_base *)L"MaxEscalationsForType";
            v91[1] = (std::_Ref_count_base *)21;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
              (__int64)v100,
              v101,
              (__m128i *)v91,
              (char *)&v93);
            v91[0] = (std::_Ref_count_base *)L"CanEscalateForAnyType";
            v91[1] = (std::_Ref_count_base *)21;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v100, v101, (__m128i *)v91, v90);
            *(_OWORD *)v91 = 0LL;
            v65 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v93,
                    (__int64)v91);
            v66 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v100,
                    *v65);
            if ( v66 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xBF,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)(unsigned int)v66);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v100);
            std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v96);
            v68 = (__int64 (__fastcall ***)())a3[1];
            if ( v68 )
              std::_Ref_count_base::_Decref(v68);
            std::_Func_class<void,>::_Tidy(v10, v67);
            v69 = *(__int64 (__fastcall ****)())(v11 + 8);
            if ( v69 )
              std::_Ref_count_base::_Decref(v69);
            return 2277838865LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
            (const char *)(unsigned int)v47);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v96);
          v53 = (__int64 (__fastcall ***)())a3[1];
          if ( v53 )
            std::_Ref_count_base::_Decref(v53);
          std::_Func_class<void,>::_Tidy(v10, v52);
          v54 = *(__int64 (__fastcall ****)())(v11 + 8);
          if ( v54 )
            std::_Ref_count_base::_Decref(v54);
          return v51;
        }
      }
      else
      {
        if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x400000004LL) )
        {
          CanScenarioEscalateByType = v34;
          v95[0] = *(Microsoft::Diagnostics::EscalationEngine **)v94;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
            v39,
            (int)&unk_1803F07A0,
            v40,
            v41,
            v95,
            (__int64)&CanScenarioEscalateByType);
        }
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v96);
        v43 = (__int64 (__fastcall ***)())a3[1];
        if ( v43 )
          std::_Ref_count_base::_Decref(v43);
        std::_Func_class<void,>::_Tidy(v10, v42);
        v44 = *(__int64 (__fastcall ****)())(v11 + 8);
        if ( v44 )
          std::_Ref_count_base::_Decref(v44);
        return 2277844483LL;
      }
    }
  }
}
