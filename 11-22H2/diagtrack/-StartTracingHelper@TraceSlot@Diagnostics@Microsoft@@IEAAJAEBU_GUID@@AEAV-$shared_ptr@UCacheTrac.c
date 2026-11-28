/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013FEA0
 * Callers:
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x18010058C (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18010D0A4 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18015AA44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18026BFA0 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180274100 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180274300 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18027715C (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18027A648 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@6@Z @ 0x18000A7DC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWra.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000A918 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWri.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180057628 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180069B24 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180075AD8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800769AC (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18007AD08 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$_Emplace@AEB_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEB_K@Z @ 0x1800CB914 (--$_Emplace@AEB_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KKU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KK@std@@@std@@@std@@@2@AEB_K@Z @ 0x1800F4BF8 (-find@-$_Tree@V-$_Tmap_traits@_KKU-$less@_K@std@@V-$allocator@U-$pair@$$CB_KK@std@@@2@$0A@@std@@.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB30C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180100454 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18011ABEC (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KKU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1801409B8 (--$_Try_emplace@AEB_K$$V@-$map@_KKU-$less@_K@std@@V-$allocator@U-$pair@$$CB_KK@std@@@2@@std@@AEA.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180140A84 (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ??$AddField@V?$basic_zstring_view@_W@wil@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x180140FA0 (--$AddField@V-$basic_zstring_view@_W@wil@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAU.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801F12A0 (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18020C5D0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x180268148 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18026B76C (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x18026B8EC (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
        __int64 **this,
        struct _GUID *Src,
        _BYTE **a3,
        char *a4)
{
  __int64 v8; // r9
  void *v10; // r9
  char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  struct Microsoft::Diagnostics::ITraceProfileDef *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  unsigned int *v24; // r8
  int TraceBufferSizeBytes; // eax
  unsigned int v26; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v28; // rdx
  int v29; // eax
  int started; // eax
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  void *v36; // r9
  int *v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  char *v42; // rax
  _BYTE *v43; // rcx
  unsigned int AgentManager; // eax
  char v45; // cl
  int v46; // r9d
  int v47; // r8d
  int active; // eax
  int v49; // [rsp+20h] [rbp-D88h]
  int v50; // [rsp+28h] [rbp-D80h]
  bool v51; // [rsp+50h] [rbp-D58h] BYREF
  __int16 v52; // [rsp+52h] [rbp-D56h]
  _BYTE v53[4]; // [rsp+54h] [rbp-D54h] BYREF
  int v54; // [rsp+58h] [rbp-D50h] BYREF
  int v55; // [rsp+5Ch] [rbp-D4Ch] BYREF
  int v56[2]; // [rsp+60h] [rbp-D48h] BYREF
  const wchar_t *v57; // [rsp+68h] [rbp-D40h] BYREF
  int v58; // [rsp+70h] [rbp-D38h] BYREF
  int v59; // [rsp+74h] [rbp-D34h] BYREF
  struct _GUID *v60; // [rsp+78h] [rbp-D30h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v61; // [rsp+80h] [rbp-D28h] BYREF
  std::_Ref_count_base *v62; // [rsp+88h] [rbp-D20h]
  int v63; // [rsp+90h] [rbp-D18h] BYREF
  __int64 v64; // [rsp+98h] [rbp-D10h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-D08h] BYREF
  int v66[2]; // [rsp+A8h] [rbp-D00h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-CF8h] BYREF
  __m128i v68; // [rsp+C0h] [rbp-CE8h]
  __int128 v69; // [rsp+D0h] [rbp-CD8h]
  __int128 v70; // [rsp+E0h] [rbp-CC8h]
  __m128i v71; // [rsp+F0h] [rbp-CB8h]
  __m128i v72; // [rsp+100h] [rbp-CA8h]
  __m128i v73; // [rsp+110h] [rbp-C98h]
  __m128i v74; // [rsp+120h] [rbp-C88h]
  __m128i v75; // [rsp+130h] [rbp-C78h]
  __m128i v76; // [rsp+140h] [rbp-C68h]
  __m128i v77; // [rsp+150h] [rbp-C58h]
  __m128i v78; // [rsp+160h] [rbp-C48h]
  __int128 v79; // [rsp+170h] [rbp-C38h]
  __m128i v80; // [rsp+180h] [rbp-C28h]
  __m128i v81; // [rsp+190h] [rbp-C18h]
  __m128i v82; // [rsp+1A0h] [rbp-C08h]
  __int128 v83; // [rsp+1B0h] [rbp-BF8h] BYREF
  __m128i v84; // [rsp+1C0h] [rbp-BE8h] BYREF
  __int128 v85[2]; // [rsp+1D0h] [rbp-BD8h] BYREF
  __m128i v86; // [rsp+1F0h] [rbp-BB8h] BYREF
  __m128i v87; // [rsp+200h] [rbp-BA8h] BYREF
  __m128i v88; // [rsp+210h] [rbp-B98h] BYREF
  __m128i v89; // [rsp+220h] [rbp-B88h] BYREF
  __m128i v90; // [rsp+230h] [rbp-B78h] BYREF
  __m128i v91; // [rsp+240h] [rbp-B68h] BYREF
  __m128i v92; // [rsp+250h] [rbp-B58h] BYREF
  __m128i v93; // [rsp+260h] [rbp-B48h] BYREF
  __int128 v94; // [rsp+270h] [rbp-B38h] BYREF
  __int128 v95; // [rsp+280h] [rbp-B28h] BYREF
  __int128 v96; // [rsp+290h] [rbp-B18h] BYREF
  __m128i v97; // [rsp+2A0h] [rbp-B08h] BYREF
  __m128i v98; // [rsp+2B0h] [rbp-AF8h] BYREF
  __m128i v99; // [rsp+2C0h] [rbp-AE8h] BYREF
  __int128 v100; // [rsp+2D0h] [rbp-AD8h] BYREF
  _BYTE v101[16]; // [rsp+2E0h] [rbp-AC8h] BYREF
  _BYTE v102[16]; // [rsp+2F0h] [rbp-AB8h] BYREF
  _BYTE v103[16]; // [rsp+300h] [rbp-AA8h] BYREF
  _BYTE v104[16]; // [rsp+310h] [rbp-A98h] BYREF
  int v105[282]; // [rsp+320h] [rbp-A88h] BYREF
  _OWORD v106[19]; // [rsp+788h] [rbp-620h] BYREF
  char v107; // [rsp+8B8h] [rbp-4F0h]
  __int64 (__fastcall ***v108[141])(); // [rsp+8C0h] [rbp-4E8h] BYREF
  _OWORD v109[3]; // [rsp+D28h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+DA8h] [rbp+0h]

  v83 = *(_OWORD *)&off_180375EE0;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v83)
    && (__int64 *)*std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned long,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned long>>,0>>::find(
                     this + 43,
                     &v67,
                     (_QWORD *)*a3 + 3) != this[43]
    && *(_DWORD *)(*(_QWORD *)std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(
                                this + 43,
                                v101)
                 + 40LL) > 5u )
  {
    return 2277838941LL;
  }
  v57 = 0LL;
  *(_QWORD *)v56 = 0LL;
  v68.m128i_i64[0] = (__int64)L"ErrorCode";
  v68.m128i_i64[1] = 9LL;
  *(_QWORD *)&v69 = L"TraceSlot_StartTracingFailed_0";
  *((_QWORD *)&v69 + 1) = 30LL;
  v84 = v68;
  v85[0] = v69;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v105, v85, &v84, v8, 0, 0);
  *(_QWORD *)&v70 = L"TraceSlot";
  *((_QWORD *)&v70 + 1) = 9LL;
  v85[1] = v70;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wil::basic_zstring_view<wchar_t>>((int)v105, (int)v106);
  v71.m128i_i64[0] = (__int64)L"ScenarioID";
  v71.m128i_i64[1] = 10LL;
  v86 = v71;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v105, v106, &v86, (char *)Src);
  v72.m128i_i64[0] = (__int64)L"IsResume";
  v72.m128i_i64[1] = 8LL;
  v87 = v72;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v105, v106, &v87, a4);
  v73.m128i_i64[0] = (__int64)L"IsShutdownTrace";
  v73.m128i_i64[1] = 15LL;
  v88 = v73;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v105, v106, &v88, a4 + 1);
  v10 = *a3 + 24;
  v74.m128i_i64[0] = (__int64)L"Hash";
  v74.m128i_i64[1] = 4LL;
  v89 = v74;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v105, (__int64)v106, &v89, v10);
  v75.m128i_i64[0] = (__int64)L"TotalUtcTraceBufferBytes";
  v75.m128i_i64[1] = 24LL;
  v90 = v75;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v105, (__int64)v106, &v90, &v57);
  v76.m128i_i64[0] = (__int64)L"AvailableUtcTraceBufferBytes";
  v76.m128i_i64[1] = 28LL;
  v91 = v76;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v105, (__int64)v106, &v91, v56);
  v11 = *a3 + 32;
  v77.m128i_i64[0] = (__int64)L"RequiredUtcTraceBufferBytes";
  v77.m128i_i64[1] = 27LL;
  v92 = v77;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v105, (__int64)v106, &v92, v11);
  v78.m128i_i64[0] = (__int64)L"SkipBufferBudgetChecking";
  v78.m128i_i64[1] = 24LL;
  v93 = v78;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v105, v106, &v93, a4 + 2);
  v107 = 1;
  LOBYTE(v52) = a4[1];
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v12,
                          v13,
                          v14);
  v94 = *((_OWORD *)*a3 + 1);
  Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(
    ScenarioObjectCache,
    &v61,
    &v94);
  v19 = v61;
  if ( !v61 )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v57 = (const wchar_t *)"StartTracingHelper";
      *(_QWORD *)v56 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v16,
        (int)&unk_1803E353E,
        v17,
        (__int64)v18,
        (const wchar_t **)v56,
        &v57);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v20,
                          v21,
                          v22);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FA,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x80070490LL);
    if ( v62 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v62);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v105);
    return 2147943568LL;
  }
  v24 = (unsigned int *)(*a3 + 32);
  if ( !*v24 )
  {
    TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
                             (Microsoft::Diagnostics::TraceSlot *)this,
                             v61,
                             v24);
    v26 = TraceBufferSizeBytes;
    if ( TraceBufferSizeBytes < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4FF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)TraceBufferSizeBytes);
      if ( v62 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v62);
LABEL_17:
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v105);
      return v26;
    }
  }
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)v19,
                   (__int64)v24,
                   v18);
  LOBYTE(v50) = a4[2];
  LOBYTE(v49) = **a3;
  LOBYTE(v28) = *((_BYTE *)this + 360);
  v29 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
          TraceManager,
          v28,
          *((unsigned int *)*a3 + 8),
          *((unsigned int *)*a3 + 9),
          v49,
          v50,
          &v57,
          v56);
  v26 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x508,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)(unsigned int)v29);
    if ( v62 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v62);
    goto LABEL_17;
  }
  v51 = 0;
  started = Microsoft::Diagnostics::Tracer::StartTracing(
              (OLECHAR *)((char *)this + ((_BYTE)v52 != 0 ? 632LL : 368LL)),
              Src,
              v61,
              (*a3)[1],
              &v51);
  v31 = started;
  v55 = started;
  if ( started >= 0 )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned long,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned long>>,0>>::find(
      this + 43,
      &v60,
      (_QWORD *)*a3 + 3);
    v39 = (__int64)v60;
    if ( v60 != (struct _GUID *)this[43] )
    {
      v42 = (char *)std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>>::_Extract(this + 43);
      std::_Deallocate<16,0>(v42, 0x30uLL);
    }
  }
  else
  {
    if ( (started & 0x1FFF0000) == 0x5580000 )
    {
      if ( started != -984087039 )
        std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Emplace<unsigned __int64 const &>(
          this + 41,
          (__int64)v102,
          (unsigned __int64 *)*a3 + 3);
      Microsoft::Diagnostics::BlackBox::LogEvent(
        (__int64)&xmmword_180458A50,
        9,
        v31,
        HIDWORD(*((_QWORD *)*a3 + 3)),
        *((unsigned int *)*a3 + 6));
      if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 64LL) )
      {
        v64 = *((_QWORD *)*a3 + 3);
        v60 = Src;
        v58 = v31;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
          v32,
          (int)&unk_1803F42B2,
          v33,
          v34,
          (__int64)&v58,
          (__int64 *)&v60,
          (__int64)&v64);
      }
    }
    v95 = *(_OWORD *)&off_180375EE0;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v95) )
    {
      v35 = std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(this + 43, v103);
      ++*(_DWORD *)(*(_QWORD *)v35 + 40LL);
      if ( *(_DWORD *)(*(_QWORD *)std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(
                                    this + 43,
                                    v104)
                     + 40LL) > 5u )
      {
        *(_QWORD *)&v79 = L"TraceSlot_TraceBlockedConsecutiveFailures_0";
        *((_QWORD *)&v79 + 1) = 43LL;
        v96 = v79;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v108,
          (__int64)&v96,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        v80.m128i_i64[0] = (__int64)L"HRESULT";
        v80.m128i_i64[1] = 7LL;
        v97 = v80;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v108, v109, &v97, (char *)&v55);
        v81.m128i_i64[0] = (__int64)L"ScenarioId";
        v81.m128i_i64[1] = 10LL;
        v98 = v81;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v108, v109, &v98, (char *)Src);
        v36 = *a3 + 24;
        v82.m128i_i64[0] = (__int64)L"TraceProfileHash";
        v82.m128i_i64[1] = 16LL;
        v99 = v82;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v108, (__int64)v109, &v99, v36);
        v100 = 0LL;
        v37 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v63,
                (__int64)&v100);
        v38 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v108,
                *v37);
        if ( v38 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x534,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v38);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v108);
        v31 = v55;
      }
    }
    Microsoft::Diagnostics::TraceSlot::HandleWprErrors((Microsoft::Diagnostics::TraceSlot *)this, v31);
  }
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 68LL) )
  {
    v59 = v31;
    v54 = 0;
    v43 = *a3;
    v53[0] = (*a3)[6];
    v65 = *((_QWORD *)v43 + 3);
    *(_QWORD *)v66 = Src;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v43,
      (int)&unk_1803F4207,
      v40,
      (__int64)v41,
      (__int64 *)v66,
      (__int64)&v65,
      (__int64)v53,
      (__int64)&v54,
      (__int64)&v59);
  }
  if ( v31 >= 0 )
  {
    if ( !(_BYTE)v52 )
      Microsoft::Diagnostics::RunningTraceInfo::Commit(
        (__int64)(this + 1),
        (__int128 *)(*a3 + 40),
        *((_QWORD *)*a3 + 3),
        *a4,
        v51,
        (__int64)a3);
    if ( v62 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v62);
    v107 = 0;
    if ( *((_BYTE *)this + 905) )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459200, 0LL, 0LL) )
      {
        AgentManager = (unsigned int)Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       v39,
                                       v40,
                                       v41);
        v45 = *((_BYTE *)this + 360);
        LOBYTE(v52) = 1;
        HIBYTE(v52) = v45;
        LOBYTE(v46) = 1;
        LOBYTE(v47) = 9;
        active = Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents(AgentManager, 0, v47, v46, v52);
        if ( active < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x55E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)active);
      }
    }
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v105);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)(unsigned int)v31);
    if ( v62 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v62);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v105);
    return (unsigned int)v31;
  }
}
