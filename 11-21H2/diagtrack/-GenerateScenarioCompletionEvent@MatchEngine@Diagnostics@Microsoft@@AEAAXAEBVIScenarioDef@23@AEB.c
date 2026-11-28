/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004C14C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004D484 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapSz@_W@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U_tlgWrapperPtrSize@@U7@U7@U7@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@666666666AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapSz@_W@@888888888888888AEBU_tlgWrapperPtrSize@@999@Z @ 0x180002C98 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@U-$_tlgWr.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800197F0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x18002D700 (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042BC0 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x18004CDA4 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18004DE68 (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18004DF54 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005E6B8 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18022592C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  const struct Microsoft::Diagnostics::ScenarioInst *v3; // r14
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // rsi
  struct Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // r13
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // r15
  __int64 v10; // r12
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v46; // rax
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  const char *v55; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v56; // rax
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  const char *v60; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v61; // rax
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  const char *v65; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v66; // rax
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  const char *v70; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  const char *v75; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v76; // rax
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  const char *v80; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v81; // rax
  __int64 v82; // rax
  __int64 v83; // rbx
  __int64 v84; // rbx
  __int64 v85; // rdx
  char v86; // cl
  char v87; // al
  __int64 v88; // r8
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rbx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rdx
  __int64 v102; // r8
  const char *v103; // r9
  unsigned int v104; // [rsp+20h] [rbp-5A8h]
  bool v105; // [rsp+150h] [rbp-478h] BYREF
  __int128 v106; // [rsp+160h] [rbp-468h] BYREF
  char v107[4]; // [rsp+170h] [rbp-458h] BYREF
  __int16 v108; // [rsp+174h] [rbp-454h] BYREF
  __int16 v109; // [rsp+178h] [rbp-450h] BYREF
  int v110; // [rsp+17Ch] [rbp-44Ch] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+180h] [rbp-448h] BYREF
  int v112; // [rsp+184h] [rbp-444h] BYREF
  int v113; // [rsp+188h] [rbp-440h] BYREF
  int v114; // [rsp+18Ch] [rbp-43Ch] BYREF
  int CurrentScenarioReportsByType; // [rsp+190h] [rbp-438h] BYREF
  int v116; // [rsp+194h] [rbp-434h] BYREF
  int v117; // [rsp+198h] [rbp-430h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v118; // [rsp+1A0h] [rbp-428h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v119; // [rsp+1A8h] [rbp-420h] BYREF
  unsigned __int64 DurationInMillis; // [rsp+1B0h] [rbp-418h] BYREF
  __int128 v121; // [rsp+1B8h] [rbp-410h] BYREF
  __int64 v122; // [rsp+1C8h] [rbp-400h]
  __int128 v123; // [rsp+1D0h] [rbp-3F8h] BYREF
  __int64 v124; // [rsp+1E0h] [rbp-3E8h]
  const WCHAR *v125; // [rsp+1E8h] [rbp-3E0h] BYREF
  const WCHAR *v126; // [rsp+1F0h] [rbp-3D8h] BYREF
  const WCHAR *v127; // [rsp+1F8h] [rbp-3D0h] BYREF
  const WCHAR *v128; // [rsp+200h] [rbp-3C8h] BYREF
  const WCHAR *v129; // [rsp+208h] [rbp-3C0h] BYREF
  const WCHAR *v130; // [rsp+210h] [rbp-3B8h] BYREF
  const WCHAR *v131; // [rsp+218h] [rbp-3B0h] BYREF
  const WCHAR *v132; // [rsp+220h] [rbp-3A8h] BYREF
  const WCHAR *v133; // [rsp+228h] [rbp-3A0h] BYREF
  const WCHAR *v134; // [rsp+230h] [rbp-398h] BYREF
  const WCHAR *v135; // [rsp+238h] [rbp-390h] BYREF
  const WCHAR *v136; // [rsp+240h] [rbp-388h] BYREF
  const WCHAR *v137; // [rsp+248h] [rbp-380h] BYREF
  _BOOL8 v138; // [rsp+250h] [rbp-378h] BYREF
  const wchar_t *v139; // [rsp+258h] [rbp-370h] BYREF
  __int64 v140; // [rsp+260h] [rbp-368h] BYREF
  unsigned __int64 v141; // [rsp+268h] [rbp-360h] BYREF
  const WCHAR *v142; // [rsp+270h] [rbp-358h] BYREF
  const WCHAR *v143; // [rsp+278h] [rbp-350h] BYREF
  __int16 *v144; // [rsp+280h] [rbp-348h] BYREF
  int v145; // [rsp+288h] [rbp-340h]
  __int64 v146; // [rsp+290h] [rbp-338h] BYREF
  __int16 v147; // [rsp+298h] [rbp-330h]
  __int64 v148; // [rsp+2A0h] [rbp-328h] BYREF
  __int16 v149; // [rsp+2A8h] [rbp-320h]
  __int64 v150; // [rsp+2B0h] [rbp-318h] BYREF
  int v151; // [rsp+2B8h] [rbp-310h]
  __int16 *v152; // [rsp+2C0h] [rbp-308h] BYREF
  int v153; // [rsp+2C8h] [rbp-300h]
  __int64 v154; // [rsp+2D0h] [rbp-2F8h] BYREF
  int v155; // [rsp+2D8h] [rbp-2F0h]
  _BYTE v156[16]; // [rsp+2E0h] [rbp-2E8h] BYREF
  _BYTE v157[16]; // [rsp+2F0h] [rbp-2D8h] BYREF
  _BYTE v158[16]; // [rsp+300h] [rbp-2C8h] BYREF
  _BYTE v159[16]; // [rsp+310h] [rbp-2B8h] BYREF
  _BYTE v160[16]; // [rsp+320h] [rbp-2A8h] BYREF
  _BYTE v161[16]; // [rsp+330h] [rbp-298h] BYREF
  _BYTE v162[40]; // [rsp+340h] [rbp-288h] BYREF
  _BYTE v163[40]; // [rsp+368h] [rbp-260h] BYREF
  _BYTE v164[40]; // [rsp+390h] [rbp-238h] BYREF
  _BYTE v165[40]; // [rsp+3B8h] [rbp-210h] BYREF
  _BYTE v166[40]; // [rsp+3E0h] [rbp-1E8h] BYREF
  _BYTE v167[40]; // [rsp+408h] [rbp-1C0h] BYREF
  _BYTE v168[40]; // [rsp+430h] [rbp-198h] BYREF
  _BYTE v169[40]; // [rsp+458h] [rbp-170h] BYREF
  _BYTE v170[40]; // [rsp+480h] [rbp-148h] BYREF
  _BYTE v171[40]; // [rsp+4A8h] [rbp-120h] BYREF
  _BYTE v172[40]; // [rsp+4D0h] [rbp-F8h] BYREF
  _BYTE v173[40]; // [rsp+4F8h] [rbp-D0h] BYREF
  _BYTE v174[40]; // [rsp+520h] [rbp-A8h] BYREF
  _BYTE v175[40]; // [rsp+548h] [rbp-80h] BYREF
  _BYTE v176[40]; // [rsp+570h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v118 = a2;
  v119 = a3;
  if ( dword_1803FB270 && (qword_1803FB280 & 0xC00000002LL) != 0 && (qword_1803FB288 & 0xC00000002LL) == qword_1803FB288 )
  {
    v123 = 0LL;
    v124 = 0LL;
    v109 = 0;
    v121 = 0LL;
    v122 = 0LL;
    v108 = 0;
    try
    {
      v109 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)a3, &v123);
      v108 = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg(v3, &v121);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x34A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v103);
      v3 = v119;
      v4 = v118;
    }
    ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v101,
                               v102,
                               v103);
    v105 = 0;
    DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(v3, &v105);
    if ( (unsigned int)dword_1803FB270 > 5
      && (qword_1803FB280 & 0xC00000002LL) != 0
      && (qword_1803FB288 & 0xC00000002LL) == qword_1803FB288 )
    {
      v10 = v121;
      v150 = v121;
      v151 = (unsigned __int16)(WORD4(v121) - v121);
      v152 = &v108;
      v153 = 2;
      v9 = v123;
      v154 = v123;
      v155 = (unsigned __int16)(WORD4(v123) - v123);
      v144 = &v109;
      v145 = 2;
      MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v6,
                         v7,
                         v8);
      v106 = *(_OWORD *)&off_1803324C0;
      v12 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(MetadataEngine, v176, &v106);
      if ( *(_QWORD *)(v12 + 24) >= 8uLL )
        v12 = *(_QWORD *)v12;
      v142 = (const WCHAR *)v12;
      v16 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v13,
              v14,
              v15);
      v106 = *(_OWORD *)&off_180332550;
      v17 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v16, v175, &v106);
      if ( *(_QWORD *)(v17 + 24) >= 8uLL )
        v17 = *(_QWORD *)v17;
      v143 = (const WCHAR *)v17;
      v21 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v18,
              v19,
              v20);
      v106 = *(_OWORD *)&off_180332520;
      v22 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v21, v174, &v106);
      if ( *(_QWORD *)(v22 + 24) >= 8uLL )
        v22 = *(_QWORD *)v22;
      v125 = (const WCHAR *)v22;
      v26 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v23,
              v24,
              v25);
      v106 = *(_OWORD *)&off_1803324D0;
      v27 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v26, v173, &v106);
      if ( *(_QWORD *)(v27 + 24) >= 8uLL )
        v27 = *(_QWORD *)v27;
      v126 = (const WCHAR *)v27;
      v31 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v28,
              v29,
              v30);
      v106 = *(_OWORD *)&off_180332480;
      v32 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v31, v172, &v106);
      if ( *(_QWORD *)(v32 + 24) >= 8uLL )
        v32 = *(_QWORD *)v32;
      v127 = (const WCHAR *)v32;
      v36 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v33,
              v34,
              v35);
      v106 = *(_OWORD *)&off_180332560;
      v37 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v36, v171, &v106);
      if ( *(_QWORD *)(v37 + 24) >= 8uLL )
        v37 = *(_QWORD *)v37;
      v128 = (const WCHAR *)v37;
      v41 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v38,
              v39,
              v40);
      v106 = *(_OWORD *)&off_1803324A0;
      v42 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v41, v170, &v106);
      if ( *(_QWORD *)(v42 + 24) >= 8uLL )
        v42 = *(_QWORD *)v42;
      v129 = (const WCHAR *)v42;
      v46 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v43,
              v44,
              v45);
      v106 = *(_OWORD *)&off_1803324B0;
      v47 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v46, v169, &v106);
      if ( *(_QWORD *)(v47 + 24) >= 8uLL )
        v47 = *(_QWORD *)v47;
      v130 = (const WCHAR *)v47;
      v51 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v48,
              v49,
              v50);
      v106 = *(_OWORD *)&off_180332530;
      v52 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v51, v168, &v106);
      if ( *(_QWORD *)(v52 + 24) >= 8uLL )
        v52 = *(_QWORD *)v52;
      v131 = (const WCHAR *)v52;
      v139 = L"0";
      v56 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v53,
              v54,
              v55);
      v106 = *(_OWORD *)&off_180332540;
      v57 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v56, v167, &v106);
      if ( *(_QWORD *)(v57 + 24) >= 8uLL )
        v57 = *(_QWORD *)v57;
      v132 = (const WCHAR *)v57;
      v61 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v58,
              v59,
              v60);
      v106 = *(_OWORD *)&off_1803324E0;
      v62 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v61, v166, &v106);
      if ( *(_QWORD *)(v62 + 24) >= 8uLL )
        v62 = *(_QWORD *)v62;
      v133 = (const WCHAR *)v62;
      v66 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v63,
              v64,
              v65);
      v106 = *(_OWORD *)&off_1803324F0;
      v67 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v66, v165, &v106);
      if ( *(_QWORD *)(v67 + 24) >= 8uLL )
        v67 = *(_QWORD *)v67;
      v134 = (const WCHAR *)v67;
      v71 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v68,
              v69,
              v70);
      v106 = *(_OWORD *)&off_180332510;
      v72 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v71, v164, &v106);
      if ( *(_QWORD *)(v72 + 24) >= 8uLL )
        v72 = *(_QWORD *)v72;
      v135 = (const WCHAR *)v72;
      v76 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v73,
              v74,
              v75);
      v106 = *(_OWORD *)&off_180332500;
      v77 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v76, v163, &v106);
      if ( *(_QWORD *)(v77 + 24) >= 8uLL )
        v77 = *(_QWORD *)v77;
      v136 = (const WCHAR *)v77;
      v81 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v78,
              v79,
              v80);
      v106 = *(_OWORD *)&off_180332490;
      v82 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v81, v162, &v106);
      if ( *(_QWORD *)(v82 + 24) >= 8uLL )
        v82 = *(_QWORD *)v82;
      v137 = (const WCHAR *)v82;
      v83 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 120LL))(
                          v4,
                          v156)
                      + 8);
      v146 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 120LL))(
                          v4,
                          v157);
      v147 = 2 * v83;
      v84 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 112LL))(
                          v4,
                          v158)
                      + 8);
      v148 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 112LL))(
                          v4,
                          v159);
      v149 = 2 * v84;
      v86 = *(_BYTE *)(*((_QWORD *)v3 + 6) + 72LL);
      switch ( v86 )
      {
        case -3:
          v87 = -3;
          break;
        case -5:
          v87 = -5;
          break;
        case -4:
          v87 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F,
            v104);
      }
      v107[0] = v87;
      LOBYTE(v85) = -4;
      v110 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 160LL))(
               v4,
               v85);
      LOBYTE(v88) = -4;
      CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                           ScenarioCounterStorage,
                                           v4,
                                           v88);
      LOBYTE(v89) = -3;
      v112 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 160LL))(
               v4,
               v89);
      LOBYTE(v90) = -3;
      v113 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
               ScenarioCounterStorage,
               v4,
               v90);
      LOBYTE(v91) = -4;
      v114 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
               v4,
               v91);
      LOBYTE(v92) = -4;
      CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                       ScenarioCounterStorage,
                                       v4,
                                       v92);
      LOBYTE(v93) = -5;
      v116 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
               v4,
               v93);
      LOBYTE(v94) = -5;
      v117 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
               ScenarioCounterStorage,
               v4,
               v94);
      LOBYTE(v95) = -3;
      LODWORD(v118) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 152LL))(
                        v4,
                        v95);
      LOBYTE(v96) = -3;
      LODWORD(v119) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                        ScenarioCounterStorage,
                        v4,
                        v96);
      v138 = v105;
      v141 = DurationInMillis;
      v97 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                          v4,
                          v160)
                      + 8);
      *(_QWORD *)&v106 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                                      v4,
                                      v161);
      WORD4(v106) = 2 * v97;
      DurationInMillis = (unsigned __int64)v3 + 12;
      v140 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 72LL))(v4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        v98,
        byte_1803A5991,
        v99,
        v100,
        &v140,
        (__int64 *)&DurationInMillis,
        (__int64 *)&v106,
        (__int64)&v141,
        (__int64)&v138,
        (__int64)&v119,
        (__int64)&v118,
        (__int64)&v117,
        (__int64)&v116,
        (__int64)&CurrentScenarioReportsByType,
        (__int64)&v114,
        (__int64)&v113,
        (__int64)&v112,
        (__int64)&CurrentScenarioEscalationsByType,
        (__int64)&v110,
        (__int64)v107,
        &v148,
        &v146,
        &v137,
        &v136,
        &v135,
        &v134,
        &v133,
        &v132,
        (const WCHAR **)&v139,
        &v131,
        &v130,
        &v129,
        &v128,
        &v127,
        &v126,
        &v125,
        &v143,
        &v142,
        (__int64 *)&v144,
        &v154,
        (__int64 *)&v152,
        &v150);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v162);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v163);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v164);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v165);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v166);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v167);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v168);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v169);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v170);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v171);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v172);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v173);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v174);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v175);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v176);
    }
    else
    {
      v9 = v123;
      v10 = v121;
    }
    if ( v10 )
      std::_Deallocate<16,0>(v10, v122 - v10);
    if ( v9 )
      std::_Deallocate<16,0>(v9, v124 - v9);
  }
}
