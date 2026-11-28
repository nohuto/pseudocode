/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510
 * Callers:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18001B510 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002DB40 (-ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003FF9C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x180045BE0 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9C4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800557D8 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180080B48 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800A7170 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180103C84 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1801194AC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012BE90 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180185DC0 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@8@_K@Z @ 0x1801D7A48 (-LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x180202918 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18020D508 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18020DEAC (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 *     ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180221E50 (-Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18026EB84 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026EE88 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026F1B8 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18026FCA4 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x1803068C8 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030B730 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18030CAB4 (-MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030D770 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030E2E0 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 *     ?ToString@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18030EE30 (-ToString@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$ch.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030F0C0 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?ToString@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803115E0 (-ToString@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180318A28 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18031C860 (-ToString@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x18031CE88 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?ToString@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18031FA30 (-ToString@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ToString@SnapTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180320EA0 (-ToString@SnapTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?ToString@StartTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180321B30 (-ToString@StartTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180323F40 (-ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ToString@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180325DD0 (-ToString@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_tr.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180326720 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180326BB8 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x1803270B4 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180327B90 (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_strin_ea_180327B90.c)
 *     ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180327CD8 (-GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180329BC0 (-Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032CED0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180335FC8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z @ 0x180020E60 (--$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@-$basic_string@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     swprintf_s @ 0x18016954C (swprintf_s.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_WORD *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(_WORD *Src, unsigned int a2)
{
  unsigned __int64 v2; // rsi
  __int16 v4; // ax
  int v5; // eax
  const char *v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r14
  size_t v10; // rdi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // r8
  size_t v13; // rdx
  unsigned __int64 v14; // rdx
  wchar_t *v15; // rcx
  size_t v17; // r13
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  void *v21; // r12
  size_t v22; // r8
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  void *v26; // r12
  size_t v27; // r8
  unsigned __int64 v28; // rdx
  __int16 v29; // r10
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r9
  _WORD *v33; // r8
  unsigned __int64 i; // rcx
  __int16 v35; // cx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  size_t Src_8; // [rsp+38h] [rbp-41h]
  wchar_t *Format[3]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-21h]
  wchar_t Buffer[8]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v42; // [rsp+70h] [rbp-9h]
  __int64 v43; // [rsp+80h] [rbp+7h]
  __int16 v44; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_OWORD *)Buffer = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v40 = 7LL;
  Format[2] = (wchar_t *)3;
  LODWORD(Format[0]) = *(_DWORD *)L"%lu";
  HIDWORD(Format[0]) = aLu_0[2];
  v4 = Src[16];
  if ( v4 == 1 )
  {
    v35 = 88;
LABEL_54:
    WORD2(Format[0]) = v35;
    goto LABEL_3;
  }
  if ( v4 == 2 )
  {
    v35 = 111;
    goto LABEL_54;
  }
LABEL_3:
  v5 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)Format, a2);
  if ( v5 == -1 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Format);
    return Src;
  }
  v7 = v5;
  Src_8 = v5;
  v8 = *((_QWORD *)Src + 5);
  if ( v7 >= v8 )
    v8 = v7;
  v9 = *((_QWORD *)Src + 2);
  v10 = ((v8 + v9) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v10 <= v8 + v9 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v6);
  v11 = 0x7FFFFFFFFFFFFFFELL;
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v9 <= v10 )
  {
    v2 = *((_QWORD *)Src + 3);
    if ( v2 < v10 )
      goto LABEL_31;
    if ( v2 != v10 && v10 < 8 && v2 >= 8 )
    {
      v10 = *(_QWORD *)Src;
      memcpy_0(Src, *(const void **)Src, 2 * v9 + 2);
      std::_Deallocate<16,0>(v10, 2LL * *((_QWORD *)Src + 3) + 2);
      *((_QWORD *)Src + 3) = 7LL;
    }
  }
  while ( 1 )
  {
    v13 = *((_QWORD *)Src + 5);
    if ( v13 )
    {
      if ( Src_8 < v13 )
      {
        v29 = Src[17];
        v30 = v13 - Src_8;
        v31 = *((_QWORD *)Src + 2);
        v10 = *((_QWORD *)Src + 3);
        if ( v30 > v10 - v31 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
            Src,
            v30,
            0LL,
            v30,
            Src[17]);
        }
        else
        {
          v32 = v31 + v30;
          *((_QWORD *)Src + 2) = v31 + v30;
          v33 = Src;
          if ( v10 >= 8 )
            v33 = *(_WORD **)Src;
          v10 = (size_t)&v33[v31];
          if ( v30 )
          {
            for ( i = v30; i; --i )
            {
              *(_WORD *)v10 = v29;
              v10 += 2LL;
            }
          }
          v33[v32] = 0;
        }
      }
      std::wstring::append<std::wstring_view,0>(Src);
      *((_QWORD *)Src + 5) = 0LL;
    }
    else
    {
      v2 = *((_QWORD *)Src + 2);
      v9 = *((_QWORD *)Src + 3);
      v10 = Src_8;
      if ( Src_8 > v9 - v2 )
      {
        if ( v11 - v2 < Src_8 )
          goto LABEL_67;
        v17 = Src_8 + v2;
        v18 = (Src_8 + v2) | 7;
        if ( v18 > v11 || (v19 = v9 >> 1, v9 > v11 - (v9 >> 1)) )
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v11 = (Src_8 + v2) | 7;
          if ( v18 < v9 + v19 )
            v11 = v9 + v19;
          v20 = v11 + 1;
          if ( v11 + 1 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_64:
            std::_Throw_bad_array_new_length();
        }
        v21 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v20);
        *((_QWORD *)Src + 2) = v17;
        *((_QWORD *)Src + 3) = v11;
        v22 = 2 * v2;
        v2 = (unsigned __int64)v21 + 2 * v2;
        v10 = 2 * Src_8;
        if ( v9 >= 8 )
        {
          v11 = *(_QWORD *)Src;
          memcpy_0(v21, *(const void **)Src, v22);
          memcpy_0((void *)v2, Buffer, v10);
          *((_WORD *)v21 + v17) = 0;
          v28 = 2 * v9 + 2;
          if ( v28 >= 0x1000 )
          {
            v36 = 2 * v9 + 41;
            v37 = *(_QWORD *)(v11 - 8);
            v11 -= v37;
            if ( v11 - 8 > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v37, v36);
              __debugbreak();
LABEL_63:
              v23 = v11;
              v25 = v12;
              goto LABEL_37;
            }
            v11 = v37;
            operator delete((void *)v37, v36);
            *(_QWORD *)Src = v21;
          }
          else
          {
            operator delete((void *)v11, v28);
            *(_QWORD *)Src = v21;
          }
        }
        else
        {
          memcpy_0(v21, Src, v22);
          memcpy_0((void *)v2, Buffer, v10);
          *((_WORD *)v21 + v17) = 0;
          *(_QWORD *)Src = v21;
        }
      }
      else
      {
        *((_QWORD *)Src + 2) = Src_8 + v2;
        v11 = (unsigned __int64)Src;
        if ( v9 >= 8 )
          v11 = *(_QWORD *)Src;
        memmove_0((void *)(v11 + 2 * v2), Buffer, 2 * Src_8);
        *(_WORD *)(v11 + 2 * (Src_8 + v2)) = 0;
      }
    }
    if ( v40 < 8 )
      return Src;
    v14 = 2 * v40 + 2;
    v15 = Format[0];
    if ( v14 < 0x1000 )
      break;
    v14 = 2 * v40 + 41;
    v15 = (wchar_t *)*((_QWORD *)Format[0] - 1);
    if ( (unsigned __int64)((char *)Format[0] - (char *)v15 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v15, v14);
LABEL_31:
    if ( v11 - v9 < v10 - v9 )
LABEL_67:
      std::_Xlength_error("string too long");
    v23 = v10 | 7;
    if ( (v10 | 7) > v11 )
    {
      v23 = v11;
      v25 = v12;
    }
    else
    {
      v24 = v2 >> 1;
      if ( v2 > v11 - (v2 >> 1) )
        goto LABEL_63;
      if ( v23 < v2 + v24 )
        v23 = v2 + v24;
      v25 = v23 + 1;
      if ( v23 + 1 > v12 )
        goto LABEL_64;
    }
LABEL_37:
    v26 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v25);
    *((_QWORD *)Src + 2) = v10;
    *((_QWORD *)Src + 3) = v23;
    v27 = 2 * v9 + 2;
    if ( v2 >= 8 )
    {
      v10 = *(_QWORD *)Src;
      memcpy_0(v26, *(const void **)Src, v27);
      std::_Deallocate<16,0>(v10, 2 * v2 + 2);
    }
    else
    {
      memcpy_0(v26, Src, v27);
    }
    *(_QWORD *)Src = v26;
    *((_QWORD *)Src + 2) = v9;
  }
  operator delete(v15, v14);
  return Src;
}
