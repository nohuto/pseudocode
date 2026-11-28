/*
 * XREFs of ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022FFA4
 * Callers:
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x1800FB16C (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801564C8 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801569C0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802316F0 (-FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180232C60 (_lambda_40e2cfaa751fe021d44345c2042e5341_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180232D40 (_lambda_cb9d9da8c02330a8eb12083cb5ae617e_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802336C8 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180233874 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18026FD18 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027001C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027034C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180270E38 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180270FDC (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030D410 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030F450 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180310DA0 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031A030 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031C0E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x18031EB68 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180322DE0 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180328898 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180328F40 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032AFB0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032EBB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180335410 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180337CA8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180004610 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180007FA4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180091BC0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800AE670 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800BB120 (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_trai_ea_1800BB120.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800CD5AC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D5F60 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022FC00 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18023061C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180230B04 (-ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180230EAC (-ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180230F44 (-ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180230FF8 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(
        Microsoft::Diagnostics::ScenarioInst *a1,
        __int64 a2,
        __m128i *a3)
{
  unsigned __int64 v4; // rsi
  __m128i v5; // xmm1
  unsigned __int64 v6; // r14
  char v7; // bl
  unsigned __int64 v8; // r12
  unsigned int i; // r13d
  bool v10; // r15
  __int16 *v11; // rcx
  __int16 *v12; // r13
  __int16 v13; // dx
  __int64 *v14; // rbx
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rbx
  __int128 v19; // xmm6
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __m128i *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  int v27; // eax
  _QWORD *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __m128i *v33; // rax
  __m128i *v34; // rax
  _WORD *v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  __m128i v39; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v40; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-B0h]
  Microsoft::Diagnostics::ScenarioInst *v42; // [rsp+60h] [rbp-A8h]
  int v43; // [rsp+68h] [rbp-A0h]
  _QWORD v44[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v45; // [rsp+88h] [rbp-80h] BYREF
  __m128i v46; // [rsp+98h] [rbp-70h] BYREF
  __int64 v47[2]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i *v48; // [rsp+B8h] [rbp-50h]
  __m128i v49; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v50; // [rsp+D8h] [rbp-30h]
  __m128i v51; // [rsp+E8h] [rbp-20h]
  __m128i v52; // [rsp+F8h] [rbp-10h]
  __m128i v53; // [rsp+108h] [rbp+0h]
  __int64 v54; // [rsp+118h] [rbp+10h]
  __int128 v55; // [rsp+128h] [rbp+20h] BYREF
  __m128i v56; // [rsp+138h] [rbp+30h] BYREF
  __int64 v57; // [rsp+148h] [rbp+40h] BYREF
  __int64 v58; // [rsp+158h] [rbp+50h] BYREF
  _QWORD Src[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v60; // [rsp+178h] [rbp+70h]
  __int64 v61; // [rsp+180h] [rbp+78h]
  __m128i v62[2]; // [rsp+188h] [rbp+80h] BYREF
  char *v63[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i si128; // [rsp+1B8h] [rbp+B0h]

  v48 = a3;
  v42 = a1;
  v54 = a2;
  v4 = 0LL;
  v43 = 0;
  v45 = *a3;
  v5 = v45;
  v63[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v43 = 1;
  v6 = _mm_srli_si128(v5, 8).m128i_u64[0];
  std::wstring::reserve((void **)a2, v6);
  v7 = 0;
  v8 = -1LL;
  for ( i = 0; ; ++i )
  {
    LODWORD(v41) = i;
    v10 = 0;
    if ( v6 )
    {
      v11 = (__int16 *)(v45.m128i_i64[0] - 2);
      while ( 1 )
      {
        if ( v6 <= v4 )
        {
LABEL_56:
          std::_Xout_of_range("invalid string_view position");
          __debugbreak();
          goto LABEL_57;
        }
        v12 = v11 + 1;
        if ( v11[1] == 36 )
          break;
        if ( *v12 == 41 )
        {
          if ( v7 )
          {
            std::wstring_view::substr(v45.m128i_i64, &v49, v8, v4 - v8 + 1);
            v14 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring_view>(
                    (__int64 *)v42 + 10,
                    &v49);
            if ( v14 == *(__int64 **)(v15 + 80) )
            {
              if ( v49.m128i_i64[1] > 3uLL )
              {
                std::wstring_view::substr(v49.m128i_i64, v47, 2uLL, v49.m128i_i64[1] - 3);
                v16 = std::_Traits_find<std::char_traits<wchar_t>>(v47[0], v47[1], 0LL, L",", 1uLL);
                v18 = v16;
                if ( v16 != -1LL )
                {
                  std::wstring_view::substr(v47, &v55, v17, v16);
                  std::wstring_view::substr(v47, &v44[1], v18 + 1, 0xFFFFFFFFFFFFFFFFuLL);
                  Src[0] = 0LL;
                  v60 = 0LL;
                  v61 = 7LL;
                  v50.m128i_i64[0] = (__int64)L"_reg";
                  v50.m128i_i64[1] = 4LL;
                  v39 = v50;
                  v19 = v55;
                  v40 = v55;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, v39.m128i_i64) )
                  {
                    v51.m128i_i64[0] = (__int64)L"_meta";
                    v51.m128i_i64[1] = 5LL;
                    v39 = v51;
                    v40 = v19;
                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, v39.m128i_i64) )
                    {
                      v52.m128i_i64[0] = (__int64)L"_tlist";
                      v52.m128i_i64[1] = 6LL;
                      v39 = v52;
                      v40 = v19;
                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, v39.m128i_i64) )
                      {
                        v53.m128i_i64[0] = (__int64)L"_tlist_svc";
                        v53.m128i_i64[1] = 10LL;
                        v39 = v53;
                        v40 = v19;
                        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                             (__int64 *)&v40,
                                             v39.m128i_i64) )
                        {
                          v46.m128i_i64[0] = (__int64)L"_timeBetween";
                          v46.m128i_i64[1] = 12LL;
                          v39 = v46;
                          v40 = v19;
                          v27 = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, v39.m128i_i64);
                          v39 = *(__m128i *)&v44[1];
                          if ( v27 )
                          {
                            v40 = v19;
                            v28 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken(v42);
                          }
                          else
                          {
                            v28 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTimeBetweenToken(v42, v62, &v39);
                          }
                          std::wstring::append(Src, v28);
                        }
                        else
                        {
                          v39 = *(__m128i *)&v44[1];
                          v26 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistSvcToken(v25, v62, &v39);
                          std::wstring::append(Src, v26);
                        }
                      }
                      else
                      {
                        v39 = *(__m128i *)&v44[1];
                        v24 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken(v23, v62, &v39);
                        std::wstring::append(Src, v24);
                      }
                    }
                    else
                    {
                      v39 = *(__m128i *)&v44[1];
                      v22 = Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken(v21, v62, &v39);
                      std::wstring::append(Src, v22);
                    }
                  }
                  else
                  {
                    v39 = *(__m128i *)&v44[1];
                    v20 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(v42, v62, &v39);
                    std::wstring::append(Src, v20);
                  }
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v62);
                  std::wstring::append((_QWORD *)a2, Src);
                  v10 = v60 != 0;
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
                }
              }
            }
            else
            {
              if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 6LL) )
              {
                v31 = v14 + 8;
                if ( (unsigned __int64)v14[11] >= 8 )
                  v31 = (_QWORD *)*v31;
                *(_QWORD *)&v40 = v31;
                v32 = v14 + 4;
                if ( (unsigned __int64)v14[7] >= 8 )
                  v32 = (_QWORD *)*v32;
                v39.m128i_i64[0] = (__int64)v32;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                  (int)&dword_18044F228,
                  (int)&dword_1803EFE82,
                  v29,
                  v30,
                  (const WCHAR **)&v39,
                  (const WCHAR **)&v40);
              }
              std::wstring::append((_QWORD *)a2, v14 + 8);
              v10 = 1;
            }
          }
          else
          {
            std::wstring::push_back((_QWORD *)a2, 41);
          }
          v7 = 0;
          goto LABEL_47;
        }
        if ( !v7 )
        {
          v13 = *v12;
LABEL_46:
          std::wstring::push_back((_QWORD *)a2, v13);
        }
LABEL_47:
        ++v4;
        v11 = v12;
        if ( v4 >= v6 )
        {
          i = v41;
          goto LABEL_49;
        }
      }
      if ( v4 < v6 - 1 )
      {
        if ( v6 <= v4 - 1 + 2 )
          goto LABEL_56;
        if ( v11[2] == 40 )
        {
          if ( !v4 )
            goto LABEL_42;
          if ( v6 <= v4 - 1 )
            goto LABEL_56;
          if ( *v11 != 96 )
          {
LABEL_42:
            if ( v7 )
            {
              v33 = (__m128i *)std::wstring_view::substr(v45.m128i_i64, &v57, v8, v4 - v8);
              std::wstring::append<std::wstring_view,0>((_QWORD *)a2, v33);
            }
            v7 = 1;
            v8 = v4;
            goto LABEL_47;
          }
        }
      }
      v7 = 0;
      v13 = 36;
      goto LABEL_46;
    }
LABEL_49:
    v4 = 0LL;
    if ( v7 )
    {
      v34 = (__m128i *)std::wstring_view::substr(v45.m128i_i64, &v58, v8, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::append<std::wstring_view,0>((_QWORD *)a2, v34);
    }
    if ( !v10 || i >= 0xA )
      break;
    std::wstring::operator=(v63, (char **)a2);
    std::wstring::operator std::wstring_view(v63, &v56);
    v45 = v56;
    v35 = (_WORD *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v35 = *(_WORD **)a2;
    *(_QWORD *)(a2 + 16) = 0LL;
    *v35 = 0;
    v6 = v45.m128i_u64[1];
  }
LABEL_57:
  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 6LL) )
  {
    v39.m128i_i64[0] = (__int64)std::wstring::c_str((_QWORD *)a2);
    v46.m128i_i64[0] = v48->m128i_i64[0];
    v46.m128i_i16[4] = 2 * v48->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      v46.m128i_u16[4],
      (int)&unk_1803EFE29,
      v36,
      v37,
      v46.m128i_i64,
      (const WCHAR **)&v39);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
  return a2;
}
