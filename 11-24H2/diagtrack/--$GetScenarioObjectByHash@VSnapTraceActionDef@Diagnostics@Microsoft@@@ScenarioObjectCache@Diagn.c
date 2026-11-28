/*
 * XREFs of ??$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AB484
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator() @ 0x1800AA0B0 (_Microsoft--Diagnostics--ScenarioDef--GetAllScenarioDbKeys_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x1800022EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A810C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?splice@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@0@Z @ 0x1800A8244 (-splice@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheLis.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AC428 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800ACF90 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x180283C44 (--$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@-$list@UCacheListEntry@S.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SnapTraceActionDef>(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // r15
  __int64 v10; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  volatile signed __int32 *v13; // r14
  unsigned int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::TelemetryAssert *v18; // rcx
  _QWORD *v19; // rbx
  __int64 *v20; // rax
  __int64 v21; // rbx
  volatile signed __int32 *v22; // rdi
  std::_Ref_count_base *v23; // rcx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  std::_Ref_count_base *v32; // rcx
  __int64 v33; // rcx
  volatile signed __int32 *v34; // rax
  volatile signed __int32 *v35; // rcx
  ULONGLONG v36; // rdi
  _QWORD *v37; // rdx
  _QWORD *v38; // r9
  std::_Ref_count_base **v39; // rcx
  _QWORD *result; // rax
  __int64 *v41; // rax
  __int64 *v42; // rax
  __int64 *v43; // rax
  __int64 *v44; // rax
  __int64 *v45; // rax
  __int64 *v46; // rax
  __int64 *v47; // rax
  __int64 *v48; // rax
  __int64 *v49; // rax
  __int64 *v50; // rax
  __int64 *v51; // rax
  __int64 *v52; // rax
  __int64 *v53; // rax
  __int64 *v54; // rax
  __int64 *v55; // rax
  __int64 *v56; // rax
  __int64 *v57; // rax
  __int64 *v58; // rax
  __int64 *v59; // rax
  __int64 *v60; // rax
  __int64 *v61; // rax
  __int64 *v62; // rax
  __int64 *v63; // rax
  __int64 *v64; // rax
  __int64 *v65; // rax
  __int64 *v66; // rax
  __int64 *v67; // rax
  __int64 *v68; // rax
  __int64 *v69; // rax
  __int64 *v70; // rax
  __int64 *v71; // rax
  __int64 *v72; // rax
  __m128i v73; // xmm1
  wil *v74; // rcx
  unsigned int v75; // ebx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v76; // rax
  int v77; // [rsp+20h] [rbp-548h]
  __int128 v78; // [rsp+30h] [rbp-538h]
  __m128i v79; // [rsp+40h] [rbp-528h] BYREF
  _WORD v80[8]; // [rsp+50h] [rbp-518h] BYREF
  std::_Ref_count_base *v81[2]; // [rsp+60h] [rbp-508h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+70h] [rbp-4F8h] BYREF
  __int64 v83; // [rsp+80h] [rbp-4E8h] BYREF
  const wchar_t *v84; // [rsp+88h] [rbp-4E0h] BYREF
  int v85[2]; // [rsp+90h] [rbp-4D8h] BYREF
  const wchar_t *v86; // [rsp+98h] [rbp-4D0h] BYREF
  int v87[2]; // [rsp+A0h] [rbp-4C8h] BYREF
  _QWORD v88[3]; // [rsp+A8h] [rbp-4C0h] BYREF
  char v89; // [rsp+C0h] [rbp-4A8h]
  __int128 v90; // [rsp+C8h] [rbp-4A0h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-490h]
  std::_Ref_count_base *v92; // [rsp+E0h] [rbp-488h]
  ULONGLONG v93; // [rsp+E8h] [rbp-480h]
  std::_Ref_count_base *v94[2]; // [rsp+F0h] [rbp-478h] BYREF
  __int128 v95; // [rsp+100h] [rbp-468h] BYREF
  _QWORD v96[2]; // [rsp+110h] [rbp-458h] BYREF
  __int128 v97; // [rsp+120h] [rbp-448h] BYREF
  _QWORD v98[2]; // [rsp+130h] [rbp-438h] BYREF
  __int128 v99; // [rsp+140h] [rbp-428h] BYREF
  _QWORD v100[2]; // [rsp+150h] [rbp-418h] BYREF
  __int128 v101; // [rsp+160h] [rbp-408h] BYREF
  _QWORD v102[2]; // [rsp+170h] [rbp-3F8h] BYREF
  __int128 v103; // [rsp+180h] [rbp-3E8h] BYREF
  _QWORD v104[2]; // [rsp+190h] [rbp-3D8h] BYREF
  __int128 v105; // [rsp+1A0h] [rbp-3C8h] BYREF
  _QWORD v106[2]; // [rsp+1B0h] [rbp-3B8h] BYREF
  __int128 v107; // [rsp+1C0h] [rbp-3A8h] BYREF
  _QWORD v108[2]; // [rsp+1D0h] [rbp-398h] BYREF
  __int128 v109; // [rsp+1E0h] [rbp-388h] BYREF
  _QWORD v110[2]; // [rsp+1F0h] [rbp-378h] BYREF
  __int128 v111; // [rsp+200h] [rbp-368h] BYREF
  _QWORD v112[2]; // [rsp+210h] [rbp-358h] BYREF
  __int128 v113; // [rsp+220h] [rbp-348h] BYREF
  _QWORD v114[2]; // [rsp+230h] [rbp-338h] BYREF
  __int128 v115; // [rsp+240h] [rbp-328h] BYREF
  _QWORD v116[2]; // [rsp+250h] [rbp-318h] BYREF
  __int128 v117; // [rsp+260h] [rbp-308h] BYREF
  _QWORD v118[2]; // [rsp+270h] [rbp-2F8h] BYREF
  __int128 v119; // [rsp+280h] [rbp-2E8h] BYREF
  _QWORD v120[2]; // [rsp+290h] [rbp-2D8h] BYREF
  __int128 v121; // [rsp+2A0h] [rbp-2C8h] BYREF
  _QWORD v122[2]; // [rsp+2B0h] [rbp-2B8h] BYREF
  __int128 v123; // [rsp+2C0h] [rbp-2A8h] BYREF
  _QWORD v124[2]; // [rsp+2D0h] [rbp-298h] BYREF
  __int128 v125; // [rsp+2E0h] [rbp-288h] BYREF
  _QWORD v126[2]; // [rsp+2F0h] [rbp-278h] BYREF
  __int128 v127; // [rsp+300h] [rbp-268h] BYREF
  _QWORD v128[2]; // [rsp+310h] [rbp-258h] BYREF
  __int128 v129; // [rsp+320h] [rbp-248h] BYREF
  _QWORD v130[2]; // [rsp+330h] [rbp-238h] BYREF
  __int128 v131; // [rsp+340h] [rbp-228h] BYREF
  _QWORD v132[2]; // [rsp+350h] [rbp-218h] BYREF
  __int128 v133; // [rsp+360h] [rbp-208h] BYREF
  _QWORD v134[2]; // [rsp+370h] [rbp-1F8h] BYREF
  __int128 v135; // [rsp+380h] [rbp-1E8h] BYREF
  _QWORD v136[2]; // [rsp+390h] [rbp-1D8h] BYREF
  __int128 v137; // [rsp+3A0h] [rbp-1C8h] BYREF
  _QWORD v138[2]; // [rsp+3B0h] [rbp-1B8h] BYREF
  __int128 v139; // [rsp+3C0h] [rbp-1A8h] BYREF
  _QWORD v140[2]; // [rsp+3D0h] [rbp-198h] BYREF
  __int128 v141; // [rsp+3E0h] [rbp-188h] BYREF
  _QWORD v142[2]; // [rsp+3F0h] [rbp-178h] BYREF
  __int128 v143; // [rsp+400h] [rbp-168h] BYREF
  _QWORD v144[2]; // [rsp+410h] [rbp-158h] BYREF
  __int128 v145; // [rsp+420h] [rbp-148h] BYREF
  _QWORD v146[2]; // [rsp+430h] [rbp-138h] BYREF
  __int128 v147; // [rsp+440h] [rbp-128h] BYREF
  _QWORD v148[2]; // [rsp+450h] [rbp-118h] BYREF
  __int128 v149; // [rsp+460h] [rbp-108h] BYREF
  _QWORD v150[2]; // [rsp+470h] [rbp-F8h] BYREF
  __int128 v151; // [rsp+480h] [rbp-E8h] BYREF
  _QWORD v152[2]; // [rsp+490h] [rbp-D8h] BYREF
  __int128 v153; // [rsp+4A0h] [rbp-C8h] BYREF
  _QWORD v154[2]; // [rsp+4B0h] [rbp-B8h] BYREF
  __int128 v155; // [rsp+4C0h] [rbp-A8h] BYREF
  _QWORD v156[2]; // [rsp+4D0h] [rbp-98h] BYREF
  __int128 v157; // [rsp+4E0h] [rbp-88h] BYREF
  __int64 v158; // [rsp+4F0h] [rbp-78h] BYREF
  std::_Ref_count_base *v159; // [rsp+4F8h] [rbp-70h]
  _OWORD v160[2]; // [rsp+500h] [rbp-68h] BYREF
  _BYTE v161[72]; // [rsp+520h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]
  unsigned __int16 v166; // [rsp+588h] [rbp+20h] BYREF

  v88[2] = this;
  v89 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v89 = 1;
    v9 = (__int64 *)(*(_QWORD *)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
                                  (char *)this + 48,
                                  v161,
                                  a3)
                   + 32LL);
    v79 = 0LL;
    v10 = v9[1];
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 8);
      while ( v11 )
      {
        v6 = (unsigned int)(v11 + 1);
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 8), v6, v11);
        if ( v12 == v11 )
        {
          v79.m128i_i64[0] = *v9;
          v13 = (volatile signed __int32 *)v9[1];
          v79.m128i_i64[1] = (__int64)v13;
          goto LABEL_7;
        }
      }
      v13 = (volatile signed __int32 *)v79.m128i_i64[1];
    }
    else
    {
      v73 = _mm_load_si128(&v79);
      v13 = (volatile signed __int32 *)_mm_srli_si128(v73, 8).m128i_u64[0];
      v79.m128i_i64[0] = v73.m128i_i64[0];
    }
LABEL_7:
    if ( v79.m128i_i64[0] )
    {
      if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 8) != 0 && (qword_180466360 & 8) == qword_180466360 )
      {
        v80[0] = *a3;
        v88[0] = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          v6,
          (__int64)&unk_18040511A,
          v7,
          v8,
          (__int64)v88,
          (__int64)v80);
      }
      v19 = (_QWORD *)((char *)this + 32);
      goto LABEL_77;
    }
    v14 = dword_180466348;
    if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 8) != 0 && (qword_180466360 & 8) == qword_180466360 )
    {
      v166 = *a3;
      v83 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        v6,
        (__int64)&unk_180405176,
        v7,
        v8,
        (__int64)&v83,
        (__int64)&v166);
      v14 = dword_180466348;
    }
    switch ( *a3 )
    {
      case 0xCu:
        v141 = *(_OWORD *)&off_180383E00;
        v20 = Microsoft::Diagnostics::IActionDef::Create(v94, &v141);
        v21 = *v20;
        v22 = (volatile signed __int32 *)v20[1];
        *v20 = 0LL;
        v20[1] = 0LL;
        v23 = v94[1];
        break;
      case 0xDu:
        v95 = *(_OWORD *)&off_180383F50;
        v41 = Microsoft::Diagnostics::IActionDef::Create(v96, &v95);
        v21 = *v41;
        v22 = (volatile signed __int32 *)v41[1];
        *v41 = 0LL;
        v41[1] = 0LL;
        v23 = (std::_Ref_count_base *)v96[1];
        break;
      case 0xFu:
        v97 = *(_OWORD *)&off_180383EE0;
        v42 = Microsoft::Diagnostics::IActionDef::Create(v98, &v97);
        v21 = *v42;
        v22 = (volatile signed __int32 *)v42[1];
        *v42 = 0LL;
        v42[1] = 0LL;
        v23 = (std::_Ref_count_base *)v98[1];
        break;
      case 0xEu:
        v99 = *(_OWORD *)&off_180383DE0;
        v43 = Microsoft::Diagnostics::IActionDef::Create(v100, &v99);
        v21 = *v43;
        v22 = (volatile signed __int32 *)v43[1];
        *v43 = 0LL;
        v43[1] = 0LL;
        v23 = (std::_Ref_count_base *)v100[1];
        break;
      case 0x10u:
        v101 = *(_OWORD *)&off_180383F20;
        v44 = Microsoft::Diagnostics::IActionDef::Create(v102, &v101);
        v21 = *v44;
        v22 = (volatile signed __int32 *)v44[1];
        *v44 = 0LL;
        v44[1] = 0LL;
        v23 = (std::_Ref_count_base *)v102[1];
        break;
      case 0x11u:
        v103 = *(_OWORD *)&off_180383FB0;
        v45 = Microsoft::Diagnostics::IActionDef::Create(v104, &v103);
        v21 = *v45;
        v22 = (volatile signed __int32 *)v45[1];
        *v45 = 0LL;
        v45[1] = 0LL;
        v23 = (std::_Ref_count_base *)v104[1];
        break;
      case 0x12u:
        v105 = *(_OWORD *)&off_180383E60;
        v46 = Microsoft::Diagnostics::IActionDef::Create(v106, &v105);
        v21 = *v46;
        v22 = (volatile signed __int32 *)v46[1];
        *v46 = 0LL;
        v46[1] = 0LL;
        v23 = (std::_Ref_count_base *)v106[1];
        break;
      case 0x13u:
        v107 = *(_OWORD *)&off_180383F40;
        v47 = Microsoft::Diagnostics::IActionDef::Create(v108, &v107);
        v21 = *v47;
        v22 = (volatile signed __int32 *)v47[1];
        *v47 = 0LL;
        v47[1] = 0LL;
        v23 = (std::_Ref_count_base *)v108[1];
        break;
      case 0x14u:
        v109 = *(_OWORD *)&off_180383E70;
        v48 = Microsoft::Diagnostics::IActionDef::Create(v110, &v109);
        v21 = *v48;
        v22 = (volatile signed __int32 *)v48[1];
        *v48 = 0LL;
        v48[1] = 0LL;
        v23 = (std::_Ref_count_base *)v110[1];
        break;
      case 0x15u:
        v111 = *(_OWORD *)&off_180383E30;
        v49 = Microsoft::Diagnostics::IActionDef::Create(v112, &v111);
        v21 = *v49;
        v22 = (volatile signed __int32 *)v49[1];
        *v49 = 0LL;
        v49[1] = 0LL;
        v23 = (std::_Ref_count_base *)v112[1];
        break;
      case 0x16u:
        v113 = *(_OWORD *)&off_180383E20;
        v50 = Microsoft::Diagnostics::IActionDef::Create(v114, &v113);
        v21 = *v50;
        v22 = (volatile signed __int32 *)v50[1];
        *v50 = 0LL;
        v50[1] = 0LL;
        v23 = (std::_Ref_count_base *)v114[1];
        break;
      case 0x17u:
        v115 = *(_OWORD *)&off_180383E80;
        v51 = Microsoft::Diagnostics::IActionDef::Create(v116, &v115);
        v21 = *v51;
        v22 = (volatile signed __int32 *)v51[1];
        *v51 = 0LL;
        v51[1] = 0LL;
        v23 = (std::_Ref_count_base *)v116[1];
        break;
      case 0x18u:
        v117 = *(_OWORD *)&off_180383F30;
        v52 = Microsoft::Diagnostics::IActionDef::Create(v118, &v117);
        v21 = *v52;
        v22 = (volatile signed __int32 *)v52[1];
        *v52 = 0LL;
        v52[1] = 0LL;
        v23 = (std::_Ref_count_base *)v118[1];
        break;
      case 0x19u:
        v119 = *(_OWORD *)&off_180383DC0;
        v53 = Microsoft::Diagnostics::IActionDef::Create(v120, &v119);
        v21 = *v53;
        v22 = (volatile signed __int32 *)v53[1];
        *v53 = 0LL;
        v53[1] = 0LL;
        v23 = (std::_Ref_count_base *)v120[1];
        break;
      case 0x1Au:
        v121 = *(_OWORD *)&off_180383ED0;
        v54 = Microsoft::Diagnostics::IActionDef::Create(v122, &v121);
        v21 = *v54;
        v22 = (volatile signed __int32 *)v54[1];
        *v54 = 0LL;
        v54[1] = 0LL;
        v23 = (std::_Ref_count_base *)v122[1];
        break;
      case 0x1Bu:
        v123 = *(_OWORD *)&off_180383F90;
        v55 = Microsoft::Diagnostics::IActionDef::Create(v124, &v123);
        v21 = *v55;
        v22 = (volatile signed __int32 *)v55[1];
        *v55 = 0LL;
        v55[1] = 0LL;
        v23 = (std::_Ref_count_base *)v124[1];
        break;
      case 0x1Cu:
        v125 = *(_OWORD *)&off_180383EB0;
        v56 = Microsoft::Diagnostics::IActionDef::Create(v126, &v125);
        v21 = *v56;
        v22 = (volatile signed __int32 *)v56[1];
        *v56 = 0LL;
        v56[1] = 0LL;
        v23 = (std::_Ref_count_base *)v126[1];
        break;
      case 0x1Du:
        v127 = *(_OWORD *)&off_180383DD0;
        v57 = Microsoft::Diagnostics::IActionDef::Create(v128, &v127);
        v21 = *v57;
        v22 = (volatile signed __int32 *)v57[1];
        *v57 = 0LL;
        v57[1] = 0LL;
        v23 = (std::_Ref_count_base *)v128[1];
        break;
      case 0x1Eu:
        v129 = *(_OWORD *)&off_180383EA0;
        v58 = Microsoft::Diagnostics::IActionDef::Create(v130, &v129);
        v21 = *v58;
        v22 = (volatile signed __int32 *)v58[1];
        *v58 = 0LL;
        v58[1] = 0LL;
        v23 = (std::_Ref_count_base *)v130[1];
        break;
      case 0x1Fu:
        v131 = *(_OWORD *)&off_180383FA0;
        v59 = Microsoft::Diagnostics::IActionDef::Create(v132, &v131);
        v21 = *v59;
        v22 = (volatile signed __int32 *)v59[1];
        *v59 = 0LL;
        v59[1] = 0LL;
        v23 = (std::_Ref_count_base *)v132[1];
        break;
      case 0x20u:
        v133 = *(_OWORD *)&off_180383E40;
        v60 = Microsoft::Diagnostics::IActionDef::Create(v134, &v133);
        v21 = *v60;
        v22 = (volatile signed __int32 *)v60[1];
        *v60 = 0LL;
        v60[1] = 0LL;
        v23 = (std::_Ref_count_base *)v134[1];
        break;
      case 0x21u:
        v135 = *(_OWORD *)&off_180383FC0;
        v61 = Microsoft::Diagnostics::IActionDef::Create(v136, &v135);
        v21 = *v61;
        v22 = (volatile signed __int32 *)v61[1];
        *v61 = 0LL;
        v61[1] = 0LL;
        v23 = (std::_Ref_count_base *)v136[1];
        break;
      case 0x22u:
        v137 = *(_OWORD *)&off_180383F00;
        v62 = Microsoft::Diagnostics::IActionDef::Create(v138, &v137);
        v21 = *v62;
        v22 = (volatile signed __int32 *)v62[1];
        *v62 = 0LL;
        v62[1] = 0LL;
        v23 = (std::_Ref_count_base *)v138[1];
        break;
      case 0x23u:
        v139 = *(_OWORD *)&off_180383F70;
        v63 = Microsoft::Diagnostics::IActionDef::Create(v140, &v139);
        v21 = *v63;
        v22 = (volatile signed __int32 *)v63[1];
        *v63 = 0LL;
        v63[1] = 0LL;
        v23 = (std::_Ref_count_base *)v140[1];
        break;
      case 0x24u:
        v151 = *(_OWORD *)&off_180383E90;
        v64 = Microsoft::Diagnostics::IActionDef::Create(v142, &v151);
        v21 = *v64;
        v22 = (volatile signed __int32 *)v64[1];
        *v64 = 0LL;
        v64[1] = 0LL;
        v23 = (std::_Ref_count_base *)v142[1];
        break;
      case 0x25u:
        v143 = *(_OWORD *)&off_180383F10;
        v65 = Microsoft::Diagnostics::IActionDef::Create(v144, &v143);
        v21 = *v65;
        v22 = (volatile signed __int32 *)v65[1];
        *v65 = 0LL;
        v65[1] = 0LL;
        v23 = (std::_Ref_count_base *)v144[1];
        break;
      case 0x26u:
        v145 = *(_OWORD *)&off_180383F80;
        v66 = Microsoft::Diagnostics::IActionDef::Create(v146, &v145);
        v21 = *v66;
        v22 = (volatile signed __int32 *)v66[1];
        *v66 = 0LL;
        v66[1] = 0LL;
        v23 = (std::_Ref_count_base *)v146[1];
        break;
      case 0x27u:
        v147 = *(_OWORD *)&off_180383EC0;
        v67 = Microsoft::Diagnostics::IActionDef::Create(v148, &v147);
        v21 = *v67;
        v22 = (volatile signed __int32 *)v67[1];
        *v67 = 0LL;
        v67[1] = 0LL;
        v23 = (std::_Ref_count_base *)v148[1];
        break;
      case 0x28u:
        v149 = *(_OWORD *)&off_180383E50;
        v68 = Microsoft::Diagnostics::IActionDef::Create(v150, &v149);
        v21 = *v68;
        v22 = (volatile signed __int32 *)v68[1];
        *v68 = 0LL;
        v68[1] = 0LL;
        v23 = (std::_Ref_count_base *)v150[1];
        break;
      case 0x2Eu:
        v160[0] = *(_OWORD *)&off_180383F60;
        v69 = Microsoft::Diagnostics::IActionDef::Create(v152, v160);
        v21 = *v69;
        v22 = (volatile signed __int32 *)v69[1];
        *v69 = 0LL;
        v69[1] = 0LL;
        v23 = (std::_Ref_count_base *)v152[1];
        break;
      case 0x2Fu:
        v153 = *(_OWORD *)&off_180383DF0;
        v70 = Microsoft::Diagnostics::IActionDef::Create(v154, &v153);
        v21 = *v70;
        v22 = (volatile signed __int32 *)v70[1];
        *v70 = 0LL;
        v70[1] = 0LL;
        v23 = (std::_Ref_count_base *)v154[1];
        break;
      case 0x30u:
        v155 = *(_OWORD *)&off_180383E10;
        v71 = Microsoft::Diagnostics::IActionDef::Create(v156, &v155);
        v21 = *v71;
        v22 = (volatile signed __int32 *)v71[1];
        *v71 = 0LL;
        v71[1] = 0LL;
        v23 = (std::_Ref_count_base *)v156[1];
        break;
      case 0x33u:
        v157 = *(_OWORD *)&off_180383EF0;
        v72 = Microsoft::Diagnostics::IActionDef::Create(&v158, &v157);
        v21 = *v72;
        v22 = (volatile signed __int32 *)v72[1];
        *v72 = 0LL;
        v72[1] = 0LL;
        *(_QWORD *)&v78 = v21;
        *((_QWORD *)&v78 + 1) = v22;
        if ( v159 )
          std::_Ref_count_base::_Decref(v159);
LABEL_56:
        ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD, __int64))(*(_QWORD *)ScenarioObjectStorage + 64LL))(
          ScenarioObjectStorage,
          *a3,
          *((_QWORD *)a3 + 1),
          v21);
        if ( !v21 )
        {
          if ( (unsigned int)dword_180466348 > 2 )
          {
            v84 = (const wchar_t *)"GetScenarioObjectByHash";
            *(_QWORD *)v85 = "newObjectPtr != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v25,
              (__int64)&unk_1803F7670,
              v26,
              v27,
              (const wchar_t **)v85,
              &v84);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v28,
                                v29,
                                v30);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
        if ( !v21 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x200,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80070490LL,
            v77);
        if ( v22 )
        {
          _InterlockedIncrement(v22 + 2);
          v13 = (volatile signed __int32 *)v79.m128i_i64[1];
          v22 = (volatile signed __int32 *)*((_QWORD *)&v78 + 1);
          v21 = v78;
        }
        v160[1] = v78;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 8LL))(v21, *((_QWORD *)a3 + 1));
        if ( v22 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v22);
          _InterlockedIncrement(v22 + 2);
          v13 = (volatile signed __int32 *)v79.m128i_i64[1];
          v22 = (volatile signed __int32 *)*((_QWORD *)&v78 + 1);
          v21 = v78;
        }
        v79.m128i_i64[0] = v21;
        v32 = (std::_Ref_count_base *)v13;
        v13 = v22;
        v79.m128i_i64[1] = (__int64)v22;
        if ( v32 )
          std::_Ref_count_base::_Decref(v32);
        v33 = 0LL;
        v34 = 0LL;
        if ( v22 )
        {
          v33 = v21;
          v34 = v22;
          _InterlockedIncrement(v22 + 3);
          v13 = (volatile signed __int32 *)v79.m128i_i64[1];
          v22 = (volatile signed __int32 *)*((_QWORD *)&v78 + 1);
        }
        *v9 = v33;
        v35 = (volatile signed __int32 *)v9[1];
        v9[1] = (__int64)v34;
        if ( v35 )
        {
          if ( _InterlockedExchangeAdd(v35 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 8LL))(v35);
          v22 = (volatile signed __int32 *)*((_QWORD *)&v78 + 1);
          v13 = (volatile signed __int32 *)v79.m128i_i64[1];
        }
        v19 = (_QWORD *)((char *)this + 32);
        v9[2] = *((_QWORD *)this + 4);
        if ( v22 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v22);
LABEL_77:
        if ( !*((_BYTE *)this + 112) )
        {
          UnbiasedTime[0] = 0LL;
          QueryUnbiasedInterruptTime(UnbiasedTime);
          v36 = UnbiasedTime[0] / 0x2710;
          *(_OWORD *)v81 = 0LL;
          if ( v13 )
          {
            _InterlockedIncrement(v13 + 2);
            v13 = (volatile signed __int32 *)v79.m128i_i64[1];
          }
          *(__m128i *)v81 = v79;
          v88[1] = v81;
          v37 = (_QWORD *)*v19;
          v38 = (_QWORD *)v9[2];
          if ( v38 == (_QWORD *)*v19 )
          {
            v90 = *(_OWORD *)a3;
            v91 = v79.m128i_i64[0];
            v92 = (std::_Ref_count_base *)v13;
            *(_OWORD *)v81 = 0LL;
            v93 = v36;
            v9[2] = std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
                      v19,
                      *v37,
                      &v90);
            if ( v92 )
              std::_Ref_count_base::_Decref(v92);
          }
          else
          {
            std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::splice(
              (__int64)v19,
              (_QWORD *)*v37,
              (__int64)v19,
              v38);
            *(_QWORD *)(v9[2] + 48) = v36;
            v39 = (std::_Ref_count_base **)(v9[2] + 32);
            if ( *v39 != v81[0] )
              std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
                v39,
                (__int64 *)v81);
          }
          Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(this);
          if ( v81[1] )
            std::_Ref_count_base::_Decref(v81[1]);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v13 )
        {
          _InterlockedIncrement(v13 + 2);
          v13 = (volatile signed __int32 *)v79.m128i_i64[1];
        }
        *a2 = v79.m128i_i64[0];
        a2[1] = v13;
        if ( v13 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        _Mtx_unlock(this);
        return a2;
      default:
        if ( v14 > 2 )
        {
          v86 = (const wchar_t *)"GetScenarioObjectByHash";
          *(_QWORD *)v87 = "false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v6,
            (__int64)&unk_1803F7670,
            v7,
            v8,
            (const wchar_t **)v87,
            &v86);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v18 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v15,
                  v16,
                  v17);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v18);
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1B6,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80004005LL,
          v77);
    }
    *((_QWORD *)&v78 + 1) = v22;
    *(_QWORD *)&v78 = v21;
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    goto LABEL_56;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Erase<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      (char *)this + 48,
      a3);
    v75 = wil::ResultFromCaughtException(v74);
    v76 = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)v76 + 152LL))(
      v76,
      v75);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
