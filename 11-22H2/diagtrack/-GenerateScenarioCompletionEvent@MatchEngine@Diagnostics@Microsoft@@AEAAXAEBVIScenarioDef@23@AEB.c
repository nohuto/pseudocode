/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049348
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800640D0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800244BC (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002BA94 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180048A90 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapSz@_W@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U_tlgWrapperPtrSize@@U7@U7@U7@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@666666666AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapSz@_W@@888888888888888AEBU_tlgWrapperPtrSize@@999@Z @ 0x180048B98 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@U-$_tlgWr.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x180049FB0 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x18004A0DC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A2A8 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18014E078 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180153294 (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  const struct Microsoft::Diagnostics::ScenarioInst *v3; // r14
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // rsi
  const char *v5; // r9
  struct Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // r13
  char *v7; // r15
  char *v8; // r12
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v10; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v11; // rax
  __int64 v12; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v13; // rax
  __int64 v14; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v15; // rax
  __int64 v16; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v17; // rax
  __int64 v18; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v19; // rax
  __int64 v20; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v21; // rax
  __int64 v22; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v23; // rax
  __int64 v24; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v25; // rax
  __int64 v26; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v27; // rax
  __int64 v28; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v29; // rax
  __int64 v30; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v31; // rax
  __int64 v32; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v33; // rax
  __int64 v34; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v35; // rax
  __int64 v36; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rdx
  char v42; // cl
  char v43; // al
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  unsigned int v54; // [rsp+20h] [rbp-5A8h]
  bool v55; // [rsp+150h] [rbp-478h] BYREF
  __m128i v56; // [rsp+160h] [rbp-468h] BYREF
  char v57[4]; // [rsp+170h] [rbp-458h] BYREF
  __int16 v58; // [rsp+174h] [rbp-454h] BYREF
  __int16 v59; // [rsp+178h] [rbp-450h] BYREF
  int v60; // [rsp+17Ch] [rbp-44Ch] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+180h] [rbp-448h] BYREF
  int v62; // [rsp+184h] [rbp-444h] BYREF
  int v63; // [rsp+188h] [rbp-440h] BYREF
  int v64; // [rsp+18Ch] [rbp-43Ch] BYREF
  int CurrentScenarioReportsByType; // [rsp+190h] [rbp-438h] BYREF
  int v66; // [rsp+194h] [rbp-434h] BYREF
  int v67; // [rsp+198h] [rbp-430h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v68; // [rsp+1A0h] [rbp-428h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v69; // [rsp+1A8h] [rbp-420h] BYREF
  unsigned __int64 DurationInMillis; // [rsp+1B0h] [rbp-418h] BYREF
  __int128 v71; // [rsp+1B8h] [rbp-410h] BYREF
  __int64 v72; // [rsp+1C8h] [rbp-400h]
  __int128 v73; // [rsp+1D0h] [rbp-3F8h] BYREF
  __int64 v74; // [rsp+1E0h] [rbp-3E8h]
  const WCHAR *v75; // [rsp+1E8h] [rbp-3E0h] BYREF
  const WCHAR *v76; // [rsp+1F0h] [rbp-3D8h] BYREF
  const WCHAR *v77; // [rsp+1F8h] [rbp-3D0h] BYREF
  const WCHAR *v78; // [rsp+200h] [rbp-3C8h] BYREF
  const WCHAR *v79; // [rsp+208h] [rbp-3C0h] BYREF
  const WCHAR *v80; // [rsp+210h] [rbp-3B8h] BYREF
  const WCHAR *v81; // [rsp+218h] [rbp-3B0h] BYREF
  const WCHAR *v82; // [rsp+220h] [rbp-3A8h] BYREF
  const WCHAR *v83; // [rsp+228h] [rbp-3A0h] BYREF
  const WCHAR *v84; // [rsp+230h] [rbp-398h] BYREF
  const WCHAR *v85; // [rsp+238h] [rbp-390h] BYREF
  const WCHAR *v86; // [rsp+240h] [rbp-388h] BYREF
  const WCHAR *v87; // [rsp+248h] [rbp-380h] BYREF
  _BOOL8 v88; // [rsp+250h] [rbp-378h] BYREF
  const wchar_t *v89; // [rsp+258h] [rbp-370h] BYREF
  __int64 v90; // [rsp+260h] [rbp-368h] BYREF
  unsigned __int64 v91; // [rsp+268h] [rbp-360h] BYREF
  const WCHAR *v92; // [rsp+270h] [rbp-358h] BYREF
  const WCHAR *v93; // [rsp+278h] [rbp-350h] BYREF
  __int16 *v94; // [rsp+280h] [rbp-348h] BYREF
  int v95; // [rsp+288h] [rbp-340h]
  __int64 v96; // [rsp+290h] [rbp-338h] BYREF
  __int16 v97; // [rsp+298h] [rbp-330h]
  __int64 v98; // [rsp+2A0h] [rbp-328h] BYREF
  __int16 v99; // [rsp+2A8h] [rbp-320h]
  __int64 v100; // [rsp+2B0h] [rbp-318h] BYREF
  int v101; // [rsp+2B8h] [rbp-310h]
  __int16 *v102; // [rsp+2C0h] [rbp-308h] BYREF
  int v103; // [rsp+2C8h] [rbp-300h]
  __int64 v104; // [rsp+2D0h] [rbp-2F8h] BYREF
  int v105; // [rsp+2D8h] [rbp-2F0h]
  _BYTE v106[16]; // [rsp+2E0h] [rbp-2E8h] BYREF
  _BYTE v107[16]; // [rsp+2F0h] [rbp-2D8h] BYREF
  _BYTE v108[16]; // [rsp+300h] [rbp-2C8h] BYREF
  _BYTE v109[16]; // [rsp+310h] [rbp-2B8h] BYREF
  _BYTE v110[16]; // [rsp+320h] [rbp-2A8h] BYREF
  _BYTE v111[16]; // [rsp+330h] [rbp-298h] BYREF
  _BYTE v112[40]; // [rsp+340h] [rbp-288h] BYREF
  _BYTE v113[40]; // [rsp+368h] [rbp-260h] BYREF
  _BYTE v114[40]; // [rsp+390h] [rbp-238h] BYREF
  _BYTE v115[40]; // [rsp+3B8h] [rbp-210h] BYREF
  _BYTE v116[40]; // [rsp+3E0h] [rbp-1E8h] BYREF
  _BYTE v117[40]; // [rsp+408h] [rbp-1C0h] BYREF
  _BYTE v118[40]; // [rsp+430h] [rbp-198h] BYREF
  _BYTE v119[40]; // [rsp+458h] [rbp-170h] BYREF
  _BYTE v120[40]; // [rsp+480h] [rbp-148h] BYREF
  _BYTE v121[40]; // [rsp+4A8h] [rbp-120h] BYREF
  _BYTE v122[40]; // [rsp+4D0h] [rbp-F8h] BYREF
  _BYTE v123[40]; // [rsp+4F8h] [rbp-D0h] BYREF
  _BYTE v124[40]; // [rsp+520h] [rbp-A8h] BYREF
  _BYTE v125[40]; // [rsp+548h] [rbp-80h] BYREF
  _BYTE v126[40]; // [rsp+570h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v68 = a2;
  v69 = a3;
  if ( dword_18044F228 && (qword_18044F238 & 0xC00000002LL) != 0 && (qword_18044F240 & 0xC00000002LL) == qword_18044F240 )
  {
    v73 = 0LL;
    v74 = 0LL;
    v59 = 0;
    v71 = 0LL;
    v72 = 0LL;
    v58 = 0;
    try
    {
      v59 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)a3, (__int64)&v73);
      v58 = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg(v3, &v71);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x373,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v5);
      v3 = v69;
      v4 = v68;
    }
    ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v55 = 0;
    DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(v3, &v55);
    if ( (unsigned int)dword_18044F228 > 5
      && (qword_18044F238 & 0xC00000002LL) != 0
      && (qword_18044F240 & 0xC00000002LL) == qword_18044F240 )
    {
      v8 = (char *)v71;
      v100 = v71;
      v101 = (unsigned __int16)(WORD4(v71) - v71);
      v102 = &v58;
      v103 = 2;
      v7 = (char *)v73;
      v104 = v73;
      v105 = (unsigned __int16)(WORD4(v73) - v73);
      v94 = &v59;
      v95 = 2;
      MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371DB8;
      v10 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)MetadataEngine, (__int64)v126, &v56);
      if ( *(_QWORD *)(v10 + 24) >= 8uLL )
        v10 = *(_QWORD *)v10;
      v92 = (const WCHAR *)v10;
      v11 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371CE8;
      v12 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v11, (__int64)v125, &v56);
      if ( *(_QWORD *)(v12 + 24) >= 8uLL )
        v12 = *(_QWORD *)v12;
      v93 = (const WCHAR *)v12;
      v13 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371CD8;
      v14 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v13, (__int64)v124, &v56);
      if ( *(_QWORD *)(v14 + 24) >= 8uLL )
        v14 = *(_QWORD *)v14;
      v75 = (const WCHAR *)v14;
      v15 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371DC8;
      v16 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v15, (__int64)v123, &v56);
      if ( *(_QWORD *)(v16 + 24) >= 8uLL )
        v16 = *(_QWORD *)v16;
      v76 = (const WCHAR *)v16;
      v17 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371CC8;
      v18 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v17, (__int64)v122, &v56);
      if ( *(_QWORD *)(v18 + 24) >= 8uLL )
        v18 = *(_QWORD *)v18;
      v77 = (const WCHAR *)v18;
      v19 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371D38;
      v20 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v19, (__int64)v121, &v56);
      if ( *(_QWORD *)(v20 + 24) >= 8uLL )
        v20 = *(_QWORD *)v20;
      v78 = (const WCHAR *)v20;
      v21 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371DD8;
      v22 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v21, (__int64)v120, &v56);
      if ( *(_QWORD *)(v22 + 24) >= 8uLL )
        v22 = *(_QWORD *)v22;
      v79 = (const WCHAR *)v22;
      v23 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371DA8;
      v24 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v23, (__int64)v119, &v56);
      if ( *(_QWORD *)(v24 + 24) >= 8uLL )
        v24 = *(_QWORD *)v24;
      v80 = (const WCHAR *)v24;
      v25 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371D28;
      v26 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v25, (__int64)v118, &v56);
      if ( *(_QWORD *)(v26 + 24) >= 8uLL )
        v26 = *(_QWORD *)v26;
      v81 = (const WCHAR *)v26;
      v89 = L"0";
      v27 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371DE8;
      v28 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v27, (__int64)v117, &v56);
      if ( *(_QWORD *)(v28 + 24) >= 8uLL )
        v28 = *(_QWORD *)v28;
      v82 = (const WCHAR *)v28;
      v29 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371D18;
      v30 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v29, (__int64)v116, &v56);
      if ( *(_QWORD *)(v30 + 24) >= 8uLL )
        v30 = *(_QWORD *)v30;
      v83 = (const WCHAR *)v30;
      v31 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371D88;
      v32 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v31, (__int64)v115, &v56);
      if ( *(_QWORD *)(v32 + 24) >= 8uLL )
        v32 = *(_QWORD *)v32;
      v84 = (const WCHAR *)v32;
      v33 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371D98;
      v34 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v33, (__int64)v114, &v56);
      if ( *(_QWORD *)(v34 + 24) >= 8uLL )
        v34 = *(_QWORD *)v34;
      v85 = (const WCHAR *)v34;
      v35 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371D08;
      v36 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v35, (__int64)v113, &v56);
      if ( *(_QWORD *)(v36 + 24) >= 8uLL )
        v36 = *(_QWORD *)v36;
      v86 = (const WCHAR *)v36;
      v37 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v56 = *(__m128i *)&off_180371CF8;
      v38 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)v37, (__int64)v112, &v56);
      if ( *(_QWORD *)(v38 + 24) >= 8uLL )
        v38 = *(_QWORD *)v38;
      v87 = (const WCHAR *)v38;
      v39 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 136LL))(
                          v4,
                          v106)
                      + 8);
      v96 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 136LL))(
                         v4,
                         v107);
      v97 = 2 * v39;
      v40 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 128LL))(
                          v4,
                          v108)
                      + 8);
      v98 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 128LL))(
                         v4,
                         v109);
      v99 = 2 * v40;
      v42 = *(_BYTE *)(*((_QWORD *)v3 + 6) + 72LL);
      switch ( v42 )
      {
        case -3:
          v43 = -3;
          break;
        case -5:
          v43 = -5;
          break;
        case -4:
          v43 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F,
            v54);
      }
      v57[0] = v43;
      LOBYTE(v41) = -4;
      v60 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 192LL))(
              v4,
              v41);
      LOBYTE(v44) = -4;
      CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                           ScenarioCounterStorage,
                                           v4,
                                           v44);
      LOBYTE(v45) = -3;
      v62 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 192LL))(
              v4,
              v45);
      LOBYTE(v46) = -3;
      v63 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
              ScenarioCounterStorage,
              v4,
              v46);
      LOBYTE(v47) = -4;
      v64 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
              v4,
              v47);
      CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                       (__int64)ScenarioCounterStorage,
                                       (__int64)v4,
                                       0xFCu);
      LOBYTE(v48) = -5;
      v66 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
              v4,
              v48);
      v67 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
              (__int64)ScenarioCounterStorage,
              (__int64)v4,
              0xFBu);
      LOBYTE(v49) = -3;
      LODWORD(v68) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
                       v4,
                       v49);
      LODWORD(v69) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                       (__int64)ScenarioCounterStorage,
                       (__int64)v4,
                       0xFDu);
      v88 = v55;
      v91 = DurationInMillis;
      v50 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                          v4,
                          v110)
                      + 8);
      v56.m128i_i64[0] = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                                      v4,
                                      v111);
      v56.m128i_i16[4] = 2 * v50;
      DurationInMillis = (unsigned __int64)v3 + 12;
      v90 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 72LL))(v4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        v51,
        byte_1803F0161,
        v52,
        v53,
        &v90,
        (__int64 *)&DurationInMillis,
        v56.m128i_i64,
        (__int64)&v91,
        (__int64)&v88,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&CurrentScenarioReportsByType,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&CurrentScenarioEscalationsByType,
        (__int64)&v60,
        (__int64)v57,
        &v98,
        &v96,
        &v87,
        &v86,
        &v85,
        &v84,
        &v83,
        &v82,
        (const WCHAR **)&v89,
        &v81,
        &v80,
        &v79,
        &v78,
        &v77,
        &v76,
        &v75,
        &v93,
        &v92,
        (__int64 *)&v94,
        &v104,
        (__int64 *)&v102,
        &v100);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v112);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v113);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v114);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v115);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v116);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v117);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v118);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v120);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v121);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v122);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v124);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v125);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v126);
    }
    else
    {
      v7 = (char *)v73;
      v8 = (char *)v71;
    }
    if ( v8 )
      std::_Deallocate<16,0>(v8, v72 - (_QWORD)v8);
    if ( v7 )
      std::_Deallocate<16,0>(v7, v74 - (_QWORD)v7);
  }
}
