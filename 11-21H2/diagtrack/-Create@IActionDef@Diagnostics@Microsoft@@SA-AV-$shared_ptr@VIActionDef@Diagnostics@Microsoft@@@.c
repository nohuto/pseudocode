/*
 * XREFs of ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800A780C (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800EA640 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18011FB10 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800A9654 (--$-0$$V@-$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA478 (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA5D4 (--$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileActio.c)
 *     ??$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA7E0 (--$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSn.c)
 *     ??$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA838 (--$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStartTrac.c)
 *     ??$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA890 (--$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VS.c)
 *     ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA940 (--$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSt.c)
 *     ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA9C0 (--$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileI.c)
 *     ??$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AB0B8 (--$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStopTraceA.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800AB1CC (--$-0$$V@-$_Ref_count_obj2@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VSoftLandingActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800AB250 (--$-0$$V@-$_Ref_count_obj2@VSoftLandingActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDelayActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AB2F8 (--$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDelayActionDef.c)
 *     ??$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAppxPackageActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800ABB04 (--$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetAp.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _lambda_a3e520da43cfd141f323ceeec4f1bf83_::operator() @ 0x18014320C (_lambda_a3e520da43cfd141f323ceeec4f1bf83_--operator().c)
 *     ??$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801639DC (--$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapTraceA.c)
 *     ??$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801651D4 (--$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VToggleTr.c)
 *     ??$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166E7C (--$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetMem.c)
 *     ??$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180168AEC (--$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetKer.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801707E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180176F7C (--$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VEnableRA.c)
 *     ??$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180177018 (--$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGet.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18017CCB4 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18023C66C (--$-0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotActionDef@Diag.c)
 *     ??$?0VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18023C6E8 (--$-0VStartSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartSnapshotActionDef@Di.c)
 *     ??$?0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18023C764 (--$-0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartTimeTrave.c)
 *     ??$?0VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18023C7E0 (--$-0VStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopSnapshotActionDef@Diag.c)
 *     ??$?0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18023C85C (--$-0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopTimeTravelD.c)
 *     ??$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAzureOneTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023C9E0 (--$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAzureO.c)
 *     ??$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CA64 (--$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CAE8 (--$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetWNFSt.c)
 *     ??$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VNotifyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CB40 (--$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VNotifyActionD.c)
 *     ??$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CBC8 (--$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRADARActionDef.c)
 *     ??$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CC20 (--$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSetRegKeyA.c)
 *     ??$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CC78 (--$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@V.c)
 *     ??$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023CCD0 (--$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapRADARA.c)
 *     ??$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18023CD28 (--$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSna.c)
 *     ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18023CD88 (--$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSt.c)
 *     ??$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18023CE08 (--$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uni.c)
 *     ??$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18023CE84 (--$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSto.c)
 *     ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18023CEF8 (--$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uniq.c)
 *     ??1?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D080 (--1-$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotAct.c)
 *     ??1?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D0E0 (--1-$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartSnapshotA.c)
 *     ??1?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D100 (--1-$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VSta.c)
 *     ??1?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D160 (--1-$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopSnapshotAct.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D180 (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::IActionDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __m128i v7; // xmm1
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r12
  __int64 v10; // r8
  __m128i v11; // xmm1
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r8
  __m128i v14; // xmm1
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  __m128i v17; // xmm1
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r15
  __int64 v20; // r8
  __m128i v21; // xmm1
  unsigned __int64 v22; // xmm0_8
  __int64 v23; // r13
  __int64 v24; // r8
  __m128i v25; // xmm1
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // r8
  __m128i v28; // xmm1
  unsigned __int64 v29; // xmm0_8
  __int64 v30; // r8
  __m128i v31; // xmm1
  unsigned __int64 v32; // xmm0_8
  __int64 v33; // r8
  __m128i v34; // xmm1
  unsigned __int64 v35; // xmm0_8
  __int64 v36; // r8
  __m128i v37; // xmm1
  unsigned __int64 v38; // xmm0_8
  __int64 v39; // r8
  __m128i v40; // xmm1
  unsigned __int64 v41; // xmm0_8
  __int64 v42; // r14
  __int64 v43; // r8
  __m128i v44; // xmm1
  unsigned __int64 v45; // xmm0_8
  __m128i v46; // xmm1
  unsigned __int64 v47; // xmm0_8
  __int64 v48; // r8
  __m128i v49; // xmm1
  unsigned __int64 v50; // xmm0_8
  __int64 v51; // r8
  __m128i v52; // xmm1
  unsigned __int64 v53; // xmm0_8
  __int64 v54; // r8
  __m128i v55; // xmm1
  unsigned __int64 v56; // xmm0_8
  __int64 v57; // r8
  _QWORD *FileAction; // rax
  std::_Ref_count_base *v59; // rcx
  __m128i v61; // xmm1
  unsigned __int64 v62; // xmm0_8
  __int64 v63; // r8
  __m128i v64; // xmm1
  unsigned __int64 v65; // xmm0_8
  __int64 v66; // r8
  __m128i v67; // xmm1
  unsigned __int64 v68; // xmm0_8
  __int64 v69; // r8
  __int64 v70; // rcx
  __m128i v71; // xmm1
  unsigned __int64 v72; // xmm0_8
  __int64 v73; // r8
  __int64 ProcessDumpAction; // rax
  __m128i v75; // xmm1
  unsigned __int64 v76; // xmm0_8
  _QWORD *v77; // rax
  __m128i v78; // xmm1
  unsigned __int64 v79; // xmm0_8
  __int64 v80; // rsi
  __int64 v81; // r8
  __m128i v82; // xmm1
  unsigned __int64 v83; // xmm0_8
  __m128i v84; // xmm1
  unsigned __int64 v85; // xmm0_8
  __m128i v86; // xmm1
  unsigned __int64 v87; // xmm0_8
  __int64 v88; // r8
  __m128i v89; // xmm1
  unsigned __int64 v90; // xmm0_8
  __m128i v91; // xmm1
  unsigned __int64 v92; // xmm0_8
  __int64 v93; // rax
  char *v94; // rax
  __int64 v95; // rcx
  __int64 v96; // r9
  __int64 started; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  _QWORD *ContainerMemoryStateAction; // rax
  __m128i *v103; // [rsp+20h] [rbp-30h] BYREF
  char v104; // [rsp+28h] [rbp-28h]
  std::_Ref_count_base *v105[2]; // [rsp+30h] [rbp-20h] BYREF
  __m128i v106; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void *v108; // [rsp+88h] [rbp+38h] BYREF

  v103 = a2;
  v104 = 1;
  v4 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333728;
  v5 = 13LL;
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v6 < 0xD )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"getfileaction", v4.m128i_i64[0], v5) && LODWORD(v105[1]) == (_DWORD)v6 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetFileActionDef,>(v105);
    goto LABEL_70;
  }
  v7 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333748;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  v9 = 19LL;
  v10 = 19LL;
  if ( v8 < 0x13 )
    v10 = v8;
  if ( !(unsigned int)_o__wcsnicmp(L"getmemoryinfoaction", v7.m128i_i64[0], v10) && LODWORD(v105[1]) == (_DWORD)v8 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetMemoryInfoActionDef,>(v105);
    goto LABEL_70;
  }
  v11 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333738;
  v12 = _mm_srli_si128(v11, 8).m128i_u64[0];
  v13 = 20LL;
  if ( v12 < 0x14 )
    v13 = v12;
  if ( !(unsigned int)_o__wcsnicmp(L"getprocessdumpaction", v11.m128i_i64[0], v13) && LODWORD(v105[1]) == (_DWORD)v12 )
  {
    v108 = operator new(0xE0uLL);
    ProcessDumpAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>(v108);
    goto LABEL_95;
  }
  v14 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333758;
  v15 = _mm_srli_si128(v14, 8).m128i_u64[0];
  v16 = 15LL;
  if ( v15 < 0xF )
    v16 = v15;
  if ( !(unsigned int)_o__wcsnicmp(L"getregkeyaction", v14.m128i_i64[0], v16) && LODWORD(v105[1]) == (_DWORD)v15 )
  {
    v108 = operator new(0xE0uLL);
    ProcessDumpAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>((__int64)v108);
LABEL_95:
    *a1 = ProcessDumpAction + 16;
    a1[1] = ProcessDumpAction;
    goto LABEL_73;
  }
  v17 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333778;
  v18 = _mm_srli_si128(v17, 8).m128i_u64[0];
  v19 = 17LL;
  v20 = 17LL;
  if ( v18 < 0x11 )
    v20 = v18;
  if ( !(unsigned int)_o__wcsnicmp(L"getwnfstateaction", v17.m128i_i64[0], v20) && LODWORD(v105[1]) == (_DWORD)v18 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetWNFStateActionDef,>(v105);
    goto LABEL_70;
  }
  v21 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333768;
  v22 = _mm_srli_si128(v21, 8).m128i_u64[0];
  v23 = 23LL;
  v24 = 23LL;
  if ( v22 < 0x17 )
    v24 = v22;
  if ( !(unsigned int)_o__wcsnicmp(L"snapalwaysontraceaction", v21.m128i_i64[0], v24) && LODWORD(v105[1]) == (_DWORD)v22 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef,>(v105);
    goto LABEL_70;
  }
  v25 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333788;
  v26 = _mm_srli_si128(v25, 8).m128i_u64[0];
  v27 = 15LL;
  if ( v26 < 0xF )
    v27 = v26;
  if ( !(unsigned int)_o__wcsnicmp(L"snaptraceaction", v25.m128i_i64[0], v27) && LODWORD(v105[1]) == (_DWORD)v26 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapTraceActionDef,>(v105);
    goto LABEL_70;
  }
  v28 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333798;
  v29 = _mm_srli_si128(v28, 8).m128i_u64[0];
  v30 = 16LL;
  if ( v29 < 0x10 )
    v30 = v29;
  if ( !(unsigned int)_o__wcsnicmp(L"starttraceaction", v28.m128i_i64[0], v30) && LODWORD(v105[1]) == (_DWORD)v29 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StartTraceActionDef,>(v105);
    goto LABEL_70;
  }
  v31 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803337B8;
  v32 = _mm_srli_si128(v31, 8).m128i_u64[0];
  v33 = 22LL;
  if ( v32 < 0x16 )
    v33 = v32;
  if ( !(unsigned int)_o__wcsnicmp(L"getshutdowntraceaction", v31.m128i_i64[0], v33) && LODWORD(v105[1]) == (_DWORD)v32 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetShutdownTraceActionDef,>(v105);
    goto LABEL_70;
  }
  v34 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803337A8;
  v35 = _mm_srli_si128(v34, 8).m128i_u64[0];
  v36 = 15LL;
  if ( v35 < 0xF )
    v36 = v35;
  if ( !(unsigned int)_o__wcsnicmp(L"stoptraceaction", v34.m128i_i64[0], v36) && LODWORD(v105[1]) == (_DWORD)v35 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StopTraceActionDef,>(v105);
    goto LABEL_70;
  }
  v37 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803337C8;
  v38 = _mm_srli_si128(v37, 8).m128i_u64[0];
  v39 = 17LL;
  if ( v38 < 0x11 )
    v39 = v38;
  if ( !(unsigned int)_o__wcsnicmp(L"toggletraceaction", v37.m128i_i64[0], v39) && LODWORD(v105[1]) == (_DWORD)v38 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ToggleTraceActionDef,>(v105);
    goto LABEL_70;
  }
  v40 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803337D8;
  v41 = _mm_srli_si128(v40, 8).m128i_u64[0];
  v42 = 11LL;
  v43 = 11LL;
  if ( v41 < 0xB )
    v43 = v41;
  if ( !(unsigned int)_o__wcsnicmp(L"delayaction", v40.m128i_i64[0], v43) && LODWORD(v105[1]) == (_DWORD)v41 )
  {
    v77 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DelayActionDef,>(v105);
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *v77;
    a1[1] = v77[1];
    *v77 = 0LL;
    v77[1] = 0LL;
    if ( v105[1] )
      std::_Ref_count_base::_Decref(v105[1]);
    v104 = 0;
    goto LABEL_74;
  }
  v44 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333818;
  v45 = _mm_srli_si128(v44, 8).m128i_u64[0];
  if ( v45 < 0xB )
    v42 = v45;
  if ( !(unsigned int)_o__wcsnicmp(L"radaraction", v44.m128i_i64[0], v42) && LODWORD(v105[1]) == (_DWORD)v45 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RADARActionDef,>(v105);
    goto LABEL_70;
  }
  v46 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803337F8;
  v47 = _mm_srli_si128(v46, 8).m128i_u64[0];
  v48 = 17LL;
  if ( v47 < 0x11 )
    v48 = v47;
  if ( !(unsigned int)_o__wcsnicmp(L"enableradaraction", v46.m128i_i64[0], v48) && LODWORD(v105[1]) == (_DWORD)v47 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::EnableRADARActionDef,>(v105);
    goto LABEL_70;
  }
  v49 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333808;
  v50 = _mm_srli_si128(v49, 8).m128i_u64[0];
  v51 = 15LL;
  if ( v50 < 0xF )
    v51 = v50;
  if ( !(unsigned int)_o__wcsnicmp(L"snapradaraction", v49.m128i_i64[0], v51) && LODWORD(v105[1]) == (_DWORD)v50 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapRADARActionDef,>(v105);
    goto LABEL_70;
  }
  v52 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333828;
  v53 = _mm_srli_si128(v52, 8).m128i_u64[0];
  v54 = 15LL;
  if ( v53 < 0xF )
    v54 = v53;
  if ( !(unsigned int)_o__wcsnicmp(L"createsifaction", v52.m128i_i64[0], v54) && LODWORD(v105[1]) == (_DWORD)v53 )
  {
    v94 = (char *)operator new(0xB0uLL);
    v108 = v94;
    *(_OWORD *)v94 = 0LL;
    *((_DWORD *)v94 + 2) = 1;
    *((_DWORD *)v94 + 3) = 1;
    *(_QWORD *)v94 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DelayActionDef>::`vftable';
    Microsoft::Diagnostics::IActionDef::IActionDef(v94 + 16, 0LL);
    *(_QWORD *)v95 = &Microsoft::Diagnostics::CreateSifActionDef::`vftable';
    *(_QWORD *)(v95 + 144) = 0LL;
    *(_QWORD *)(v95 + 152) = 15LL;
    *(_BYTE *)(v95 + 128) = 0;
    *a1 = v95;
    a1[1] = v96;
    goto LABEL_73;
  }
  v55 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803337E8;
  v56 = _mm_srli_si128(v55, 8).m128i_u64[0];
  v57 = 20LL;
  if ( v56 < 0x14 )
    v57 = v56;
  if ( !(unsigned int)_o__wcsnicmp(L"runexewithargsaction", v55.m128i_i64[0], v57) && LODWORD(v105[1]) == (_DWORD)v56 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(v105);
LABEL_70:
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *FileAction;
    a1[1] = FileAction[1];
    *FileAction = 0LL;
    FileAction[1] = 0LL;
    v59 = v105[1];
    goto LABEL_71;
  }
  v61 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803339F8;
  v62 = _mm_srli_si128(v61, 8).m128i_u64[0];
  v63 = 17LL;
  if ( v62 < 0x11 )
    v63 = v62;
  if ( !(unsigned int)_o__wcsnicmp(L"softlandingaction", v61.m128i_i64[0], v63) && LODWORD(v105[1]) == (_DWORD)v62 )
  {
    v108 = operator new(0xB8uLL);
    ProcessDumpAction = std::_Ref_count_obj2<Microsoft::Diagnostics::SoftLandingActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::SoftLandingActionDef>(v108);
    goto LABEL_95;
  }
  v64 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333A08;
  v65 = _mm_srli_si128(v64, 8).m128i_u64[0];
  v66 = 19LL;
  if ( v65 < 0x13 )
    v66 = v65;
  if ( !(unsigned int)_o__wcsnicmp(L"getkerneldumpaction", v64.m128i_i64[0], v66) && LODWORD(v105[1]) == (_DWORD)v65 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetKernelDumpActionDef,>(v105);
    goto LABEL_70;
  }
  v67 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333A18;
  v68 = _mm_srli_si128(v67, 8).m128i_u64[0];
  v69 = 17LL;
  if ( v68 < 0x11 )
    v69 = v68;
  if ( !(unsigned int)_o__wcsnicmp(L"getfileinfoaction", v67.m128i_i64[0], v69) && LODWORD(v105[1]) == (_DWORD)v68 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v70) )
    {
      FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetFileInfoActionDef,>(v105);
      goto LABEL_70;
    }
    goto LABEL_164;
  }
  v71 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333B28;
  v72 = _mm_srli_si128(v71, 8).m128i_u64[0];
  v73 = 24LL;
  if ( v72 < 0x18 )
    v73 = v72;
  if ( !(unsigned int)_o__wcsnicmp(L"startimpersonationaction", v71.m128i_i64[0], v73)
    && LODWORD(v105[1]) == (_DWORD)v72 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StartImpersonationActionDef,>(v105);
    goto LABEL_70;
  }
  v75 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180333CA8;
  v76 = _mm_srli_si128(v75, 8).m128i_u64[0];
  if ( v76 < 0x17 )
    v23 = v76;
  if ( !(unsigned int)_o__wcsnicmp(L"stopimpersonationaction", v75.m128i_i64[0], v23) && LODWORD(v105[1]) == (_DWORD)v76 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StopImpersonationActionDef,>(v105);
    goto LABEL_70;
  }
  v78 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803341A0;
  v79 = _mm_srli_si128(v78, 8).m128i_u64[0];
  v80 = 18LL;
  v81 = 18LL;
  if ( v79 < 0x12 )
    v81 = v79;
  if ( !(unsigned int)_o__wcsnicmp(L"startttdebugaction", v78.m128i_i64[0], v81) && LODWORD(v105[1]) == (_DWORD)v79 )
  {
    started = std::make_unique<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef,,0>(&v108);
    std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, started);
    std::unique_ptr<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>(&v108);
LABEL_149:
    v104 = 0;
    goto LABEL_74;
  }
  v82 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803341B0;
  v83 = _mm_srli_si128(v82, 8).m128i_u64[0];
  if ( v83 < 0x11 )
    v19 = v83;
  if ( !(unsigned int)_o__wcsnicmp(L"stopttdebugaction", v82.m128i_i64[0], v19) && LODWORD(v105[1]) == (_DWORD)v83 )
  {
    v99 = std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(&v108);
    std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v99);
    std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v108);
    goto LABEL_149;
  }
  v84 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_1803341D0;
  v85 = _mm_srli_si128(v84, 8).m128i_u64[0];
  if ( v85 < 0x13 )
    v9 = v85;
  if ( !(unsigned int)_o__wcsnicmp(L"startsnapshotaction", v84.m128i_i64[0], v9) && LODWORD(v105[1]) == (_DWORD)v85 )
  {
    v100 = std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(&v108);
    std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v100);
    std::unique_ptr<Microsoft::Diagnostics::StartSnapshotActionDef>::~unique_ptr<Microsoft::Diagnostics::StartSnapshotActionDef>(&v108);
    goto LABEL_149;
  }
  v86 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180334190;
  v87 = _mm_srli_si128(v86, 8).m128i_u64[0];
  v88 = 18LL;
  if ( v87 < 0x12 )
    v88 = v87;
  if ( !(unsigned int)_o__wcsnicmp(L"snapsnapshotaction", v86.m128i_i64[0], v88) && LODWORD(v105[1]) == (_DWORD)v87 )
  {
    v98 = std::make_unique<Microsoft::Diagnostics::SnapSnapshotActionDef,,0>(&v108);
    std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v98);
    std::unique_ptr<Microsoft::Diagnostics::SnapSnapshotActionDef>::~unique_ptr<Microsoft::Diagnostics::SnapSnapshotActionDef>(&v108);
    goto LABEL_149;
  }
  v89 = *a2;
  *(_OWORD *)v105 = *(_OWORD *)&off_180334180;
  v90 = _mm_srli_si128(v89, 8).m128i_u64[0];
  if ( v90 < 0x12 )
    v80 = v90;
  if ( (unsigned int)_o__wcsnicmp(L"stopsnapshotaction", v89.m128i_i64[0], v80) || LODWORD(v105[1]) != (_DWORD)v90 )
  {
    v91 = *a2;
    *(_OWORD *)v105 = *(_OWORD *)&off_1803341C0;
    v92 = _mm_srli_si128(v91, 8).m128i_u64[0];
    v93 = 20LL;
    if ( v92 < 0x14 )
      v93 = v92;
    if ( !(unsigned int)_o__wcsnicmp(L"getappxpackageaction", v91.m128i_i64[0], v93) && LODWORD(v105[1]) == (_DWORD)v92 )
    {
      FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetAppxPackageActionDef,>(v105);
      goto LABEL_70;
    }
    *(__m128i *)v105 = *a2;
    v106 = *(__m128i *)&off_180341D90;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v106, v105) )
    {
      ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SetRegKeyActionDef,>(&v106);
LABEL_156:
      *a1 = 0LL;
      a1[1] = 0LL;
      *a1 = *ContainerMemoryStateAction;
      a1[1] = ContainerMemoryStateAction[1];
      *ContainerMemoryStateAction = 0LL;
      ContainerMemoryStateAction[1] = 0LL;
      v59 = (std::_Ref_count_base *)v106.m128i_i64[1];
LABEL_71:
      if ( v59 )
        std::_Ref_count_base::_Decref(v59);
      goto LABEL_73;
    }
    v106 = *a2;
    *(_OWORD *)v105 = *(_OWORD *)&off_180341DA0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v105, &v106) )
    {
      ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,>(&v106);
      goto LABEL_156;
    }
    v106 = *a2;
    *(_OWORD *)v105 = *(_OWORD *)&off_180341DB0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v105, &v106) )
    {
      ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::NotifyActionDef,>(&v106);
      goto LABEL_156;
    }
    v106 = *a2;
    *(_OWORD *)v105 = *(_OWORD *)&off_180341D70;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v105, &v106) )
    {
      ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetContainerMemoryStateActionDef,>(&v106);
      goto LABEL_156;
    }
    v106 = *a2;
    *(_OWORD *)v105 = *(_OWORD *)&off_180341D80;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v105, &v106) )
    {
      ContainerMemoryStateAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::AzureOneTraceActionDef,>(&v106);
      goto LABEL_156;
    }
LABEL_164:
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
      (const char *)0x490,
      (unsigned int)v103);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  v101 = std::make_unique<Microsoft::Diagnostics::StopSnapshotActionDef,,0>(&v108);
  std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v101);
  std::unique_ptr<Microsoft::Diagnostics::StopSnapshotActionDef>::~unique_ptr<Microsoft::Diagnostics::StopSnapshotActionDef>(&v108);
LABEL_73:
  v104 = 0;
LABEL_74:
  lambda_a3e520da43cfd141f323ceeec4f1bf83_::operator()(&v103);
  return a1;
}
