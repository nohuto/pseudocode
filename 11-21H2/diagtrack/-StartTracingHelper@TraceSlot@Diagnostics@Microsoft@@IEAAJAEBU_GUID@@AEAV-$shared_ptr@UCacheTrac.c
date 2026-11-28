/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18001B1B4 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800BDC64 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F990 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180257180 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F6A0 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18025F8A0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18026255C (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180265EC8 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@6@Z @ 0x18000B478 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWra.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000B5B4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWri.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800468AC (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18007D0F4 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Emplace@AEB_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEB_K@Z @ 0x1800911C8 (--$_Emplace@AEB_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180093578 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x180113FD4 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KKU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x180136F80 (--$_Try_emplace@AEB_K$$V@-$map@_KKU-$less@_K@std@@V-$allocator@U-$pair@$$CB_KK@std@@@2@@std@@AEA.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KKU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KK@std@@@std@@@std@@@2@AEB_K@Z @ 0x18013C068 (-find@-$_Tree@V-$_Tmap_traits@_KKU-$less@_K@std@@V-$allocator@U-$pair@$$CB_KK@std@@@2@$0A@@std@@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801655C4 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801662EC (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ??$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVsz_wstring_view@@@Z @ 0x1801714D0 (--$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterat.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801E46CC (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180202420 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x180252A70 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1802551E0 (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x1802568DC (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x180256A70 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
        Microsoft::Diagnostics::TraceSlot *this,
        struct _GUID *a2,
        _BYTE **a3,
        char *a4)
{
  int v8; // r9d
  char *v10; // r9
  char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  struct Microsoft::Diagnostics::ITraceProfileDef *v19; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  unsigned int *v21; // r8
  int TraceBufferSizeBytes; // eax
  unsigned int v23; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v25; // rdx
  int v26; // eax
  int started; // eax
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  char *v33; // r9
  int *v34; // rax
  int v35; // eax
  __int64 v36; // r9
  char *v37; // rax
  __int64 v38; // r8
  _BYTE *v39; // rcx
  unsigned int AgentManager; // eax
  int v41; // r9d
  int v42; // r8d
  int active; // eax
  int v44; // [rsp+20h] [rbp-D08h]
  int v45; // [rsp+20h] [rbp-D08h]
  bool v46; // [rsp+50h] [rbp-CD8h] BYREF
  __int16 v47; // [rsp+52h] [rbp-CD6h]
  _BYTE v48[4]; // [rsp+54h] [rbp-CD4h] BYREF
  int v49; // [rsp+58h] [rbp-CD0h] BYREF
  int v50; // [rsp+5Ch] [rbp-CCCh]
  int v51[2]; // [rsp+60h] [rbp-CC8h] BYREF
  const wchar_t *v52; // [rsp+68h] [rbp-CC0h] BYREF
  int v53; // [rsp+70h] [rbp-CB8h] BYREF
  int v54; // [rsp+74h] [rbp-CB4h] BYREF
  struct _GUID *v55; // [rsp+78h] [rbp-CB0h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v56; // [rsp+80h] [rbp-CA8h] BYREF
  std::_Ref_count_base *v57; // [rsp+88h] [rbp-CA0h]
  _BYTE v58[8]; // [rsp+90h] [rbp-C98h] BYREF
  __int64 v59; // [rsp+98h] [rbp-C90h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-C88h] BYREF
  int v61[2]; // [rsp+A8h] [rbp-C80h] BYREF
  __m128i v62; // [rsp+B0h] [rbp-C78h]
  __int128 v63; // [rsp+C0h] [rbp-C68h]
  __int128 v64; // [rsp+D0h] [rbp-C58h]
  __int128 v65; // [rsp+E0h] [rbp-C48h]
  __m128i v66; // [rsp+F0h] [rbp-C38h]
  __m128i v67; // [rsp+100h] [rbp-C28h]
  __m128i v68; // [rsp+110h] [rbp-C18h]
  __m128i v69; // [rsp+120h] [rbp-C08h]
  __m128i v70; // [rsp+130h] [rbp-BF8h]
  __m128i v71; // [rsp+140h] [rbp-BE8h]
  __m128i v72; // [rsp+150h] [rbp-BD8h]
  __m128i v73; // [rsp+160h] [rbp-BC8h]
  __int128 v74; // [rsp+170h] [rbp-BB8h]
  __int128 v75; // [rsp+180h] [rbp-BA8h]
  __m128i v76; // [rsp+190h] [rbp-B98h]
  _BYTE v77[16]; // [rsp+1A0h] [rbp-B88h] BYREF
  __int128 v78; // [rsp+1B0h] [rbp-B78h] BYREF
  __int128 v79; // [rsp+1C0h] [rbp-B68h] BYREF
  _OWORD v80[2]; // [rsp+1D0h] [rbp-B58h] BYREF
  __m128i v81; // [rsp+1F0h] [rbp-B38h] BYREF
  __m128i v82; // [rsp+200h] [rbp-B28h] BYREF
  __m128i v83; // [rsp+210h] [rbp-B18h] BYREF
  __m128i v84; // [rsp+220h] [rbp-B08h] BYREF
  __m128i v85; // [rsp+230h] [rbp-AF8h] BYREF
  __m128i v86; // [rsp+240h] [rbp-AE8h] BYREF
  __m128i v87; // [rsp+250h] [rbp-AD8h] BYREF
  __m128i v88; // [rsp+260h] [rbp-AC8h] BYREF
  __int128 v89; // [rsp+270h] [rbp-AB8h] BYREF
  __int128 v90; // [rsp+280h] [rbp-AA8h] BYREF
  _OWORD v91[2]; // [rsp+290h] [rbp-A98h] BYREF
  __m128i v92; // [rsp+2B0h] [rbp-A78h] BYREF
  __m128i v93; // [rsp+2C0h] [rbp-A68h] BYREF
  __int128 v94; // [rsp+2D0h] [rbp-A58h] BYREF
  _BYTE v95[16]; // [rsp+2E0h] [rbp-A48h] BYREF
  _BYTE v96[16]; // [rsp+2F0h] [rbp-A38h] BYREF
  _BYTE v97[16]; // [rsp+300h] [rbp-A28h] BYREF
  _BYTE v98[16]; // [rsp+310h] [rbp-A18h] BYREF
  int v99[264]; // [rsp+320h] [rbp-A08h] BYREF
  _OWORD v100[19]; // [rsp+740h] [rbp-5E8h] BYREF
  char v101; // [rsp+870h] [rbp-4B8h]
  _BYTE v102[1056]; // [rsp+880h] [rbp-4A8h] BYREF
  _OWORD v103[4]; // [rsp+CA0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D28h] [rbp+0h]

  v78 = *(_OWORD *)&off_180342CD0;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v78)
    && *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned long,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned long>>,0>>::find(
                    (char *)this + 344,
                    v77,
                    *a3 + 24) != *((_QWORD *)this + 43)
    && *(_DWORD *)(*(_QWORD *)std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(
                                (char *)this + 344,
                                v95)
                 + 40LL) > 5u )
  {
    return 2277838941LL;
  }
  v52 = 0LL;
  *(_QWORD *)v51 = 0LL;
  *(_QWORD *)&v63 = L"ErrorCode";
  *((_QWORD *)&v63 + 1) = 9LL;
  *(_QWORD *)&v64 = L"TraceSlot_StartTracingFailed_0";
  *((_QWORD *)&v64 + 1) = 30LL;
  v79 = v63;
  v80[0] = v64;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (unsigned int)v99,
    (unsigned int)v80,
    (unsigned int)&v79,
    v8,
    0,
    0);
  *(_QWORD *)&v65 = L"TraceSlot";
  *((_QWORD *)&v65 + 1) = 9LL;
  v80[1] = v65;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<sz_wstring_view>((int)v99, (int)v100);
  v66.m128i_i64[0] = (__int64)L"ScenarioID";
  v66.m128i_i64[1] = 10LL;
  v81 = v66;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v99, v100, &v81, (char *)a2);
  v67.m128i_i64[0] = (__int64)L"IsResume";
  v67.m128i_i64[1] = 8LL;
  v82 = v67;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v99, v100, &v82, a4);
  v68.m128i_i64[0] = (__int64)L"IsShutdownTrace";
  v68.m128i_i64[1] = 15LL;
  v83 = v68;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v99, v100, &v83, a4 + 1);
  v10 = *a3 + 24;
  v69.m128i_i64[0] = (__int64)L"Hash";
  v69.m128i_i64[1] = 4LL;
  v84 = v69;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v99, (__int64)v100, &v84, v10);
  v70.m128i_i64[0] = (__int64)L"TotalUtcTraceBufferBytes";
  v70.m128i_i64[1] = 24LL;
  v85 = v70;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v99,
    (__int64)v100,
    &v85,
    (char *)&v52);
  v71.m128i_i64[0] = (__int64)L"AvailableUtcTraceBufferBytes";
  v71.m128i_i64[1] = 28LL;
  v86 = v71;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v99,
    (__int64)v100,
    &v86,
    (char *)v51);
  v11 = *a3 + 32;
  v72.m128i_i64[0] = (__int64)L"RequiredUtcTraceBufferBytes";
  v72.m128i_i64[1] = 27LL;
  v87 = v72;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v99, (__int64)v100, &v87, v11);
  v73.m128i_i64[0] = (__int64)L"SkipBufferBudgetChecking";
  v73.m128i_i64[1] = 24LL;
  v88 = v73;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v99, v100, &v88, a4 + 2);
  v101 = 1;
  LOBYTE(v47) = a4[1];
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v12,
                          v13,
                          v14);
  v89 = *((_OWORD *)*a3 + 1);
  Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(
    ScenarioObjectCache,
    &v56,
    &v89);
  v19 = v56;
  if ( !v56 )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v52 = (const wchar_t *)"StartTracingHelper";
      *(_QWORD *)v51 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v16,
        (unsigned __int8 *)&unk_18039A1E5,
        v17,
        (__int64)v18,
        (const wchar_t **)v51,
        &v52);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x80070490LL,
      v44);
    if ( v57 )
      std::_Ref_count_base::_Decref(v57);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v99);
    return 2147943568LL;
  }
  v21 = (unsigned int *)(*a3 + 32);
  if ( !*v21 )
  {
    TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(this, v56, v21);
    v23 = TraceBufferSizeBytes;
    if ( TraceBufferSizeBytes < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4FF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)TraceBufferSizeBytes,
        v44);
      if ( v57 )
        std::_Ref_count_base::_Decref(v57);
LABEL_17:
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v99);
      return v23;
    }
  }
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)v19,
                   (__int64)v21,
                   v18);
  LOBYTE(v44) = **a3;
  LOBYTE(v25) = *((_BYTE *)this + 360);
  v26 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
          TraceManager,
          v25,
          *((unsigned int *)*a3 + 8),
          *((unsigned int *)*a3 + 9));
  v23 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x508,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)(unsigned int)v26,
      v44);
    if ( v57 )
      std::_Ref_count_base::_Decref(v57);
    goto LABEL_17;
  }
  v46 = 0;
  started = Microsoft::Diagnostics::Tracer::StartTracing(
              (OLECHAR *)((char *)this + ((_BYTE)v47 != 0 ? 632LL : 368LL)),
              a2,
              v56,
              (*a3)[1],
              &v46);
  v28 = started;
  v50 = started;
  if ( started >= 0 )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned long,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned long>>,0>>::find(
      (char *)this + 344,
      &v55,
      *a3 + 24);
    if ( v55 != *((struct _GUID **)this + 43) )
    {
      v37 = (char *)std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>>::_Extract((char *)this + 344);
      std::_Deallocate<16,0>(v37, 0x30uLL);
    }
  }
  else
  {
    if ( (started & 0x1FFF0000) == 0x5580000 )
    {
      if ( started != -984087039 )
        std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Emplace<unsigned __int64 const &>(
          (_QWORD *)this + 41,
          (__int64)v96,
          (unsigned __int64 *)*a3 + 3);
      Microsoft::Diagnostics::BlackBox::LogEvent(
        (__int64)&unk_1804043A0,
        9,
        v28,
        HIDWORD(*((_QWORD *)*a3 + 3)),
        *((unsigned int *)*a3 + 6));
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
      {
        v59 = *((_QWORD *)*a3 + 3);
        v55 = a2;
        v53 = v28;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
          v29,
          byte_1803A9781,
          v30,
          v31,
          (__int64)&v53,
          (__int64 *)&v55,
          (__int64)&v59);
      }
    }
    v90 = *(_OWORD *)&off_180342CD0;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v90) )
    {
      v32 = std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>((char *)this + 344, v97);
      ++*(_DWORD *)(*(_QWORD *)v32 + 40LL);
      if ( *(_DWORD *)(*(_QWORD *)std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(
                                    (char *)this + 344,
                                    v98)
                     + 40LL) > 5u )
      {
        *(_QWORD *)&v74 = L"TraceSlot_TraceBlockedConsecutiveFailures_0";
        *((_QWORD *)&v74 + 1) = 43LL;
        v91[0] = v74;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v102,
          (__int64)v91,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        *(_QWORD *)&v75 = L"HRESULT";
        *((_QWORD *)&v75 + 1) = 7LL;
        v91[1] = v75;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v102);
        v76.m128i_i64[0] = (__int64)L"ScenarioId";
        v76.m128i_i64[1] = 10LL;
        v92 = v76;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v102, v103, &v92, (char *)a2);
        v33 = *a3 + 24;
        v62.m128i_i64[0] = (__int64)L"TraceProfileHash";
        v62.m128i_i64[1] = 16LL;
        v93 = v62;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)v102,
          (__int64)v103,
          &v93,
          v33);
        v94 = 0LL;
        v34 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       v58,
                       &v94);
        v35 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v102,
                *v34);
        if ( v35 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x534,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v35);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v102);
        v28 = v50;
      }
    }
    Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v28);
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 68LL) )
  {
    v54 = v28;
    v49 = 0;
    v39 = *a3;
    v48[0] = (*a3)[6];
    v60 = *((_QWORD *)v39 + 3);
    *(_QWORD *)v61 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v39,
      byte_1803A96D6,
      v38,
      v36,
      (__int64 *)v61,
      (__int64)&v60,
      (__int64)v48,
      (__int64)&v49,
      (__int64)&v54);
  }
  if ( v28 >= 0 )
  {
    if ( !(_BYTE)v47 )
    {
      LOBYTE(v36) = *a4;
      Microsoft::Diagnostics::RunningTraceInfo::Commit(
        (_DWORD)this + 8,
        *(_DWORD *)a3 + 40,
        *((_QWORD *)*a3 + 3),
        v36,
        v46,
        (__int64)a3);
    }
    if ( v57 )
      std::_Ref_count_base::_Decref(v57);
    v101 = 0;
    if ( *((_BYTE *)this + 905) )
    {
      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AE0 + 1, 0LL, 0LL) )
      {
        AgentManager = (unsigned int)Microsoft::Diagnostics::LifetimeManager::GetAgentManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        LOBYTE(v47) = 1;
        HIBYTE(v47) = *((_BYTE *)this + 360);
        LOBYTE(v41) = 1;
        LOBYTE(v42) = 9;
        active = Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents(AgentManager, 0, v42, v41, v47);
        if ( active < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x55E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)active);
      }
    }
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v99);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)(unsigned int)v28,
      v45);
    if ( v57 )
      std::_Ref_count_base::_Decref(v57);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v99);
    return (unsigned int)v28;
  }
}
