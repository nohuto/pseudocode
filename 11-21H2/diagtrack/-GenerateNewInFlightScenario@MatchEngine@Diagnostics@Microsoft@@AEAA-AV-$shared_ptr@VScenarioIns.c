/*
 * XREFs of ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DB9A0 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180003744 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800098B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800332A4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180034B40 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180037A58 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ??$?0AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@?$_Ref_count_obj2@VScenarioInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@AEAU_GUID@@@Z @ 0x180037EC8 (--$-0AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@-$_Ref_count_ob.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1800382F0 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA-AVJsonConstIterator@@V4@AEBVPr.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180038A60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004D484 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180059E8C (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180088D18 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropert.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B4650 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DD25C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DD2F0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DD43C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?GetMaxDurationMs@ScenarioInst@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800DD860 (-GetMaxDurationMs@ScenarioInst@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800DD9DC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@VSce.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800DDBCC (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1800DDBCC.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DEE2C (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DEFD8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x180226764 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_180226764.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1802269C0 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?push_back@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@@Z @ 0x18022751C (-push_back@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_polic.c)
 *     ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802433D0 (--0-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Microsoft@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180268654 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 *     ?erase@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x180268A84 (-erase@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
_QWORD *__fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        const WCHAR *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v5; // r14
  const WCHAR *v6; // rdi
  _QWORD *v7; // rsi
  _QWORD *v9; // r12
  unsigned __int16 v10; // r13
  int v11; // eax
  char *v12; // rbx
  __int64 v13; // r14
  _QWORD *i; // rbx
  _QWORD *TransitionTrigger; // rax
  char v16; // di
  char v17; // bl
  WCHAR *v18; // rdi
  __int64 v19; // r13
  __int64 j; // r8
  __int64 v21; // r9
  _QWORD *v22; // r14
  __int64 v23; // r13
  int v24; // r9d
  const void *v25; // r12
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 inserted; // rdi
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 *v32; // rbx
  __int64 v33; // rcx
  int v34; // r10d
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r11
  const wchar_t *v38; // rax
  __int64 v39; // r14
  __int64 v40; // rdx
  const wchar_t *v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // eax
  char v44; // bl
  __int64 v45; // rax
  std::_Ref_count_base *v46; // rcx
  bool v47; // bl
  const char *v48; // r9
  _BYTE *v49; // rdi
  __int64 v50; // r14
  __int64 v51; // rax
  bool v52; // bl
  _QWORD *v53; // rbx
  struct _Mtx_internal_imp_t *v54; // r14
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rdi
  unsigned __int64 v58; // rbx
  Microsoft::Diagnostics::ScenarioInst **v59; // rax
  Microsoft::Diagnostics::ScenarioInst *v60; // r14
  std::_Ref_count_base *v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v67; // rcx
  unsigned __int64 v68; // rbx
  void (__fastcall *v69)(_QWORD, _QWORD *, std::_Ref_count_base **); // rax
  __int64 v70; // rax
  std::_Ref_count_base *v71; // rax
  int v72; // ebx
  const WCHAR *v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  void (__fastcall *v77)(_QWORD, _QWORD *, std::_Ref_count_base **); // rax
  _QWORD *v78; // rax
  void (__fastcall *v79)(__int64, _QWORD *, std::_Ref_count_base **); // rax
  __int64 v80; // rax
  __int64 v81; // r8
  int v82; // [rsp+20h] [rbp-E0h]
  WCHAR *v83; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v84[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int MaxDurationMs; // [rsp+4Ch] [rbp-B4h] BYREF
  std::_Ref_count_base *v86[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v87; // [rsp+60h] [rbp-A0h] BYREF
  int v88[2]; // [rsp+68h] [rbp-98h] BYREF
  void *v89; // [rsp+70h] [rbp-90h]
  __int128 v90; // [rsp+78h] [rbp-88h] BYREF
  __int64 v91; // [rsp+88h] [rbp-78h]
  _QWORD *v92; // [rsp+90h] [rbp-70h] BYREF
  __int128 v93; // [rsp+A0h] [rbp-60h]
  std::_Ref_count_base *v94[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v95; // [rsp+C0h] [rbp-40h]
  _Mtx_t v96; // [rsp+C8h] [rbp-38h]
  __int128 v97; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v98[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v99; // [rsp+F0h] [rbp-10h] BYREF
  const void *v100; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v101[8]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v102; // [rsp+110h] [rbp+10h] BYREF
  __int128 v103; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v104[3]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v105[3]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v106[8]; // [rsp+160h] [rbp+60h] BYREF
  std::_Ref_count_base *v107; // [rsp+168h] [rbp+68h]
  _BYTE v108[8]; // [rsp+170h] [rbp+70h] BYREF
  std::_Ref_count_base *v109; // [rsp+178h] [rbp+78h]
  char v110; // [rsp+180h] [rbp+80h] BYREF
  __int64 v111; // [rsp+188h] [rbp+88h]
  __int128 v112; // [rsp+190h] [rbp+90h]
  _QWORD v113[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v114; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v115; // [rsp+1C0h] [rbp+C0h]
  char v116; // [rsp+1C8h] [rbp+C8h]
  __int128 v117; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v118[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  std::_Ref_count_base *v119; // [rsp+1F0h] [rbp+F0h]
  unsigned __int64 v120; // [rsp+1F8h] [rbp+F8h]
  GUID v121; // [rsp+200h] [rbp+100h] BYREF
  _WORD v122[8]; // [rsp+210h] [rbp+110h] BYREF
  __int64 v123; // [rsp+220h] [rbp+120h]
  __int64 v124; // [rsp+228h] [rbp+128h]
  int v125; // [rsp+230h] [rbp+130h]
  _BYTE Src[32]; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v127[40]; // [rsp+258h] [rbp+158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v92 = a4;
  v6 = a3;
  v83 = (WCHAR *)a3;
  v7 = a2;
  v95 = a2;
  *(_QWORD *)v88 = a2;
  v9 = a5;
  v87 = a5;
  v96 = (_Mtx_t)(a1 + 80);
  v115 = a1 + 80;
  v10 = 0;
  v116 = 0;
  v11 = _Mtx_lock((_Mtx_t)(a1 + 80));
  if ( v11 )
  {
    std::_Throw_C_error(v11);
    goto LABEL_95;
  }
  v116 = 1;
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a5 + 272LL))(*a5, v84) == 1 )
  {
    v22 = (_QWORD *)(a1 + 176);
    v23 = *a5;
    v25 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 72LL))(*a5);
    v26 = *(_QWORD *)(a1 + 176);
    v27 = *(_QWORD *)(v26 + 8);
    *(_QWORD *)&v90 = v27;
    DWORD2(v90) = 0;
    inserted = v26;
    if ( !*(_BYTE *)(v27 + 25) )
    {
      do
      {
        *(_QWORD *)&v90 = v27;
        if ( memcmp_0((const void *)(v27 + 32), v25, 0x10uLL) >= 0 )
        {
          DWORD2(v90) = 1;
          inserted = v27;
          v27 = *(_QWORD *)v27;
        }
        else
        {
          DWORD2(v90) = 0;
          v27 = *(_QWORD *)(v27 + 16);
        }
      }
      while ( !*(_BYTE *)(v27 + 25) );
      v7 = v95;
      v22 = (_QWORD *)(a1 + 176);
    }
    if ( *(_BYTE *)(inserted + 25) || memcmp_0(v25, (const void *)(inserted + 32), 0x10uLL) < 0 )
    {
      if ( v22[1] == 0x38E38E38E38E38ELL )
        std::_Throw_tree_length_error();
      v100 = v25;
      v29 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>,void *>>>(
              (unsigned int)&v110,
              (_DWORD)v22,
              *v22,
              v24,
              (__int64)&v100);
      v30 = *(_QWORD *)(v29 + 8);
      *(_QWORD *)(v29 + 8) = 0LL;
      if ( v111 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v111 + 48);
        if ( v111 )
          std::_Deallocate<16,0>(v111, 72LL);
      }
      v117 = v90;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Insert_node(
                   v22,
                   &v117,
                   v30);
    }
    v68 = (__int64)(*(_QWORD *)(inserted + 56) - *(_QWORD *)(inserted + 48)) >> 4;
    if ( v68 >= (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 280LL))(v23) )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      _Mtx_unlock(v96);
      return v7;
    }
    v9 = v87;
    v6 = v83;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 80));
  v12 = *(char **)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v9 + 208LL))(*v9, v108);
  v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 56LL))(*(_QWORD *)v6);
  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(v12, v105, 0xFAu);
  for ( i = (_QWORD *)v105[0]; i != (_QWORD *)v105[1]; i += 2 )
  {
    TransitionTrigger = (_QWORD *)Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*i, v106);
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*TransitionTrigger + 72LL))(*TransitionTrigger, v13);
    if ( v107 )
      std::_Ref_count_base::_Decref(v107);
    if ( v16 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v105);
      v17 = 1;
      v5 = 0LL;
      goto LABEL_9;
    }
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v105);
  v5 = 0LL;
  v17 = 0;
LABEL_9:
  if ( v109 )
    std::_Ref_count_base::_Decref(v109);
  if ( !v17 )
    goto LABEL_31;
  v119 = 0LL;
  v120 = 7LL;
  LOWORD(v118[0]) = 0;
  v121 = GUID_NULL;
  v18 = v83;
  v19 = *(_QWORD *)v83;
  *(_QWORD *)&v112 = L"_instanceid";
  *((_QWORD *)&v112 + 1) = 11LL;
  v102 = v112;
  v90 = 0LL;
  v91 = 0LL;
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(&v90, 0LL, &v102);
  Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&MaxDurationMs, &v90);
  v21 = 2LL;
  if ( (_WORD)MaxDurationMs )
  {
    v123 = 0LL;
    v124 = 7LL;
    v122[0] = 0;
    v125 = 0;
    if ( !(unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(
                             v19,
                             (unsigned __int16)MaxDurationMs,
                             v122,
                             2LL) )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v122);
LABEL_60:
      v44 = 0;
      goto LABEL_61;
    }
    std::wstring::operator=(v118, v122);
    v67 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v122;
  }
  else
  {
    v32 = (__int64 *)(v19 + 8);
    v33 = v90;
    if ( *((_QWORD *)&v90 + 1) == (_QWORD)v90 )
      goto LABEL_58;
    v34 = 0;
    if ( *(_DWORD *)(v19 + 16) )
    {
      v35 = *v32;
      if ( *(_BYTE *)(*v32 + 7) >= 0xFEu )
      {
        v36 = (2 * (*(_DWORD *)(v35 + 4) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v36 != *(_DWORD *)(v35 + 8) )
        {
          for ( j = *(unsigned int *)(v35 + 4 * v36); ; j = *(unsigned int *)(v35 + 4LL * (unsigned int)j) )
          {
            if ( *(_BYTE *)(v35 + 4LL * (unsigned int)j + 7) != 0xFD
              && (*(_DWORD *)(v35 + 4LL * (unsigned int)j + 4) & 0xFFFFFF) == 4LL )
            {
              v37 = 4LL;
              v38 = L"data";
              v39 = v35 + 12 + 4LL * (unsigned int)j - (_QWORD)L"data";
              while ( *(const wchar_t *)((char *)v38 + v39) >= *v38 && *(const wchar_t *)((char *)v38 + v39) <= *v38 )
              {
                if ( v37 == 1 )
                {
                  v34 = j;
                  goto LABEL_48;
                }
                --v37;
                ++v38;
              }
            }
            if ( (_DWORD)j == *(_DWORD *)(v35 + 8) )
              break;
          }
LABEL_48:
          v21 = 2LL;
          v18 = v83;
        }
      }
    }
    v94[0] = (std::_Ref_count_base *)(v19 + 8);
    LODWORD(v94[1]) = v34;
    if ( !v34 )
      goto LABEL_58;
    if ( *(_QWORD *)(v90 + 24) >= 8uLL )
      v33 = *(_QWORD *)v90;
    if ( *(_QWORD *)(v90 + 16) == 8LL )
    {
      v40 = 8LL;
      v41 = L"baseData";
      v42 = v33 - (_QWORD)L"baseData";
      while ( *(const wchar_t *)((char *)v41 + v42) >= *v41 && *(const wchar_t *)((char *)v41 + v42) <= *v41 )
      {
        if ( v40 == 1 )
        {
          std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(
            v104,
            &v90,
            1LL,
            2LL);
          std::vector<Microsoft::Diagnostics::PropertyKey>::erase(v104, v101, v104[0]);
          v113[0] = L"baseData";
          v113[1] = 8LL;
          JsonBuilder::find<>(v19 + 8, &v114, v94, v113);
          if ( DWORD2(v114) )
          {
            v99 = v114;
            Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v19, &v97, &v99, v104);
            if ( DWORD2(v97) )
            {
              v93 = v97;
              std::vector<std::pair<std::wstring,long>>::_Tidy(v104);
              goto LABEL_100;
            }
          }
          std::vector<std::pair<std::wstring,long>>::_Tidy(v104);
          goto LABEL_58;
        }
        --v40;
        ++v41;
      }
    }
    v99 = *(_OWORD *)v94;
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v19, &v97, &v99, &v90);
    if ( DWORD2(v97) )
    {
      v93 = v97;
LABEL_100:
      v43 = DWORD2(v93);
    }
    else
    {
LABEL_58:
      *(_QWORD *)&v93 = v19 + 8;
      v43 = 0;
      DWORD2(v93) = 0;
    }
    if ( !v43 )
      goto LABEL_60;
    v65 = *(_QWORD *)v93 + 4LL * v43;
    if ( *(_BYTE *)(v65 + 7) > 0xFDu )
    {
      v70 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Src);
      std::wstring::operator=(v118, v70);
      v67 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src;
    }
    else
    {
      v66 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(v127, v65, j, v21);
      std::wstring::operator=(v118, v66);
      v67 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127;
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v67);
  v44 = 1;
LABEL_61:
  std::vector<std::pair<std::wstring,long>>::_Tidy(&v90);
  if ( v44 )
  {
    v71 = (std::_Ref_count_base *)v118;
    if ( v120 >= 8 )
      v71 = (std::_Ref_count_base *)v118[0];
    v98[0] = v71;
    v98[1] = v119;
    v103 = *(_OWORD *)v98;
    v72 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v103, &v121, 0LL);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 2LL) )
    {
      LODWORD(v87) = v72;
      v73 = (const WCHAR *)v118;
      if ( v120 >= 8 )
        v73 = (const WCHAR *)v118[0];
      v83 = (WCHAR *)v73;
      *(_QWORD *)v88 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 72LL))(*v9);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v74,
        byte_1803A5EB3,
        v75,
        v76,
        (__int64 *)v88,
        (const WCHAR **)&v83,
        (__int64)&v87);
    }
    if ( v72 < 0 )
    {
      v121 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x100,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v72,
        v82);
    }
  }
  v89 = operator new(0xD0uLL);
  v45 = std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>(
          v89,
          v9,
          &v121);
  v46 = (std::_Ref_count_base *)(v45 + 16);
  v86[0] = (std::_Ref_count_base *)(v45 + 16);
  v86[1] = (std::_Ref_count_base *)v45;
  if ( *(_BYTE *)(a1 + 320) )
  {
    v77 = *(void (__fastcall **)(_QWORD, _QWORD *, std::_Ref_count_base **))(a1 + 192);
    if ( v77 )
    {
      v77(0LL, v9, v86);
      v46 = v86[0];
    }
  }
  v47 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger((__int64)v46, v18);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x65,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v48);
  v49 = *(&xmmword_180404AB0 + 1);
  v50 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v86[0] + 7) + 72LL))(*((_QWORD *)v86[0] + 7));
  if ( !v47 )
  {
    v5 = 0LL;
LABEL_28:
    if ( v86[1] )
      std::_Ref_count_base::_Decref(v86[1]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v118);
LABEL_31:
    *v7 = v5;
    v7[1] = v5;
    return v7;
  }
  v89 = v49 + 200;
  std::_Mutex_base::lock((std::_Mutex_base *)(v49 + 200));
  v51 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          v49 + 312,
          v108,
          v50);
  ++*(_WORD *)(*(_QWORD *)v51 + 90LL);
  _Mtx_unlock((_Mtx_t)(v49 + 200));
  if ( v49[336] )
  {
    v89 = v49 + 608;
    std::_Mutex_base::lock((std::_Mutex_base *)(v49 + 608));
    v78 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                      v49 + 712,
                      v106,
                      v50);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v78 + 90LL, 1LL);
    _Mtx_unlock((_Mtx_t)(v49 + 608));
  }
  v5 = 0LL;
  if ( *(_BYTE *)(a1 + 320) )
  {
    v79 = *(void (__fastcall **)(__int64, _QWORD *, std::_Ref_count_base **))(a1 + 192);
    if ( v79 )
      v79(1LL, v9, v86);
  }
  v10 = 2;
  while ( 1 )
  {
    *(_OWORD *)v98 = 0LL;
    v52 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger((__int64)v86[0], v98);
    if ( v98[1] )
      std::_Ref_count_base::_Decref(v98[1]);
    if ( !v52 )
      break;
LABEL_95:
    if ( *(_BYTE *)(a1 + 320) != (_BYTE)v5 )
    {
      v69 = *(void (__fastcall **)(_QWORD, _QWORD *, std::_Ref_count_base **))(a1 + 192);
      if ( v69 )
        v69(v10, v9, v86);
    }
  }
  v53 = v92;
  if ( *v92 != v5 )
  {
    LODWORD(v87) = 1;
    ___make_shared_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__W4EventOptions_2__std__YA_AV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___0___QEAW4EventOptions_wil___Z(
      v94,
      &v87);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v103,
      v94);
    Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v81, v80);
    _push_back___vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__QEAAX__QEAV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___2__Z(
      *v53,
      v94);
    if ( v94[1] )
      std::_Ref_count_base::_Decref(v94[1]);
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(a1, v9, v86) )
    goto LABEL_28;
  v54 = (struct _Mtx_internal_imp_t *)(a1 + 80);
  *(_QWORD *)&v99 = a1 + 80;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 80));
  BYTE8(v99) = 1;
  v55 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 72LL))(*v9);
  v56 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
          a1 + 176,
          &v117,
          v55);
  v57 = *(_QWORD *)v56;
  v58 = (__int64)(*(_QWORD *)(*(_QWORD *)v56 + 56LL) - *(_QWORD *)(*(_QWORD *)v56 + 48LL)) >> 4;
  if ( v58 )
  {
    do
    {
      if ( v58 < (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 280LL))(*v9) )
        break;
      v59 = *(Microsoft::Diagnostics::ScenarioInst ***)(v57 + 48);
      v60 = *v59;
      *(_QWORD *)&v102 = *v59;
      v61 = v59[1];
      *((_QWORD *)&v102 + 1) = v61;
      *v59 = 0LL;
      v59[1] = 0LL;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v57 + 48, v101, *(_QWORD *)(v57 + 48));
      if ( (unsigned int)dword_1803FB270 > 3 && (qword_1803FB280 & 2) != 0 && (qword_1803FB288 & 2) == qword_1803FB288 )
      {
        MaxDurationMs = Microsoft::Diagnostics::ScenarioInst::GetMaxDurationMs(v60);
        LODWORD(v83) = 1;
        v92 = (_QWORD *)((char *)v60 + 12);
        *(_QWORD *)v88 = Microsoft::Diagnostics::ScenarioInst::GetId(v60);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v62,
          byte_1803A5E52,
          v63,
          v64,
          (__int64 *)v88,
          (__int64 *)&v92,
          (__int64)&v83,
          (__int64)&MaxDurationMs);
      }
      if ( v61 )
        std::_Ref_count_base::_Decref(v61);
      v58 = (__int64)(*(_QWORD *)(v57 + 56) - *(_QWORD *)(v57 + 48)) >> 4;
    }
    while ( v58 );
    v7 = v95;
    v54 = v96;
  }
  *v7 = v86[0];
  v7[1] = v86[1];
  *(_OWORD *)v86 = 0LL;
  _Mtx_unlock(v54);
  if ( v86[1] )
    std::_Ref_count_base::_Decref(v86[1]);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v118);
  return v7;
}
