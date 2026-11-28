/*
 * XREFs of ??$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A5DD0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator() @ 0x1800AA0B0 (_Microsoft--Diagnostics--ScenarioDef--GetAllScenarioDbKeys_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800A7B30 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A810C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?splice@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@0@Z @ 0x1800A8244 (-splice@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheLis.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800AE8F4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnos.c)
 *     ??$_Find_last@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800DBC3C (--$_Find_last@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@UScenarioDbL.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18012CC40 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x18012EB88 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioOb.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$construct@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@1@QEAU?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802317A0 (--$construct@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Sc.c)
 *     ??$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x180283C44 (--$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@-$list@UCacheListEntry@S.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // r15
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  volatile signed __int32 *v13; // rdi
  unsigned int v14; // edx
  __int16 v15; // ax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  _QWORD *v17; // r14
  __int64 *v18; // rcx
  const char *v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rax
  std::_Ref_count_base *v22; // r14
  Microsoft::Diagnostics::TelemetryAssert *v23; // rax
  volatile signed __int32 *v24; // rbx
  std::_Ref_count_base *v25; // rcx
  volatile signed __int32 *v26; // rax
  std::_Ref_count_base *v27; // rcx
  volatile signed __int32 *v28; // rcx
  ULONGLONG v29; // rbx
  _QWORD *v30; // rdx
  std::_Ref_count_base **v31; // rcx
  std::_Ref_count_base *v32; // rbx
  _QWORD *result; // rax
  __int64 *v34; // rcx
  const char *v35; // r9
  __int64 v36; // rax
  __int64 *v37; // rcx
  const char *v38; // r9
  __int64 v39; // rax
  __int64 *v40; // rcx
  const char *v41; // r9
  __int64 v42; // rax
  __int64 *v43; // rcx
  const char *v44; // r9
  __int64 v45; // rax
  __int64 *v46; // rcx
  const char *v47; // r9
  __int64 v48; // rax
  __int64 *v49; // rcx
  const char *v50; // r9
  __int64 v51; // rax
  __int64 *v52; // rcx
  const char *v53; // r9
  __int64 v54; // rax
  __int64 *v55; // rcx
  const char *v56; // r9
  __int64 v57; // rax
  __int64 *v58; // rcx
  const char *v59; // r9
  __int64 v60; // rax
  __int64 *v61; // rcx
  const char *v62; // r9
  __int64 v63; // rax
  __int64 *v64; // rcx
  const char *v65; // r9
  __int64 v66; // rax
  __int64 *v67; // rcx
  const char *v68; // r9
  __int64 v69; // rax
  __int64 *v70; // rcx
  const char *v71; // r9
  __int64 v72; // rax
  __int64 *v73; // rcx
  const char *v74; // r9
  __int64 v75; // rax
  __int64 *v76; // rcx
  const char *v77; // r9
  __int64 v78; // rax
  __int64 *v79; // rcx
  const char *v80; // r9
  __int64 v81; // rax
  __int64 *v82; // rcx
  const char *v83; // r9
  __int64 v84; // rax
  __int64 *v85; // rcx
  const char *v86; // r9
  __int64 v87; // rax
  __int64 *v88; // rcx
  const char *v89; // r9
  __int64 v90; // rax
  __int64 *v91; // rcx
  const char *v92; // r9
  __int64 v93; // rax
  __int64 *v94; // rcx
  const char *v95; // r9
  __int64 v96; // rax
  __int64 *v97; // rcx
  const char *v98; // r9
  __int64 v99; // rax
  __int64 *v100; // rcx
  const char *v101; // r9
  __int64 v102; // rax
  __int64 *v103; // rcx
  const char *v104; // r9
  __int64 v105; // rax
  __int64 *v106; // rcx
  const char *v107; // r9
  __int64 v108; // rax
  __int64 *v109; // rcx
  const char *v110; // r9
  __int64 v111; // rax
  __int64 *v112; // rcx
  const char *v113; // r9
  __int64 v114; // rax
  __int64 *v115; // rcx
  const char *v116; // r9
  __int64 v117; // rax
  __int64 *v118; // rcx
  const char *v119; // r9
  __int64 v120; // rax
  __int64 *v121; // rcx
  const char *v122; // r9
  __int64 v123; // rax
  __int64 *v124; // rcx
  const char *v125; // r9
  __int64 v126; // rax
  __int64 *v127; // rcx
  const char *v128; // r9
  __int64 v129; // rax
  __m128i si128; // xmm1
  __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // rdx
  float v134; // xmm0_4
  __int64 v135; // rcx
  float v136; // xmm1_4
  __int64 v137; // rax
  __int64 v138; // rax
  _QWORD *v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rax
  _QWORD *v142; // r8
  wil *v143; // rcx
  unsigned int v144; // ebx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  _QWORD *v146; // rax
  ULONG UserDataCount; // [rsp+20h] [rbp-6B8h]
  __int64 v148; // [rsp+30h] [rbp-6A8h]
  __int128 v149; // [rsp+40h] [rbp-698h]
  std::_Ref_count_base *v150[2]; // [rsp+50h] [rbp-688h] BYREF
  __int16 v151; // [rsp+60h] [rbp-678h] BYREF
  __int16 v152; // [rsp+62h] [rbp-676h] BYREF
  EVENT_DESCRIPTOR v153; // [rsp+68h] [rbp-670h] BYREF
  std::_Ref_count_base *v154[2]; // [rsp+80h] [rbp-658h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+90h] [rbp-648h] BYREF
  _QWORD *v156; // [rsp+98h] [rbp-640h]
  _Mtx_t v157; // [rsp+A0h] [rbp-638h]
  char v158; // [rsp+A8h] [rbp-630h]
  unsigned __int16 *v159; // [rsp+B8h] [rbp-620h] BYREF
  __int64 v160; // [rsp+C0h] [rbp-618h] BYREF
  __int64 v161; // [rsp+C8h] [rbp-610h] BYREF
  __int128 *v162; // [rsp+D0h] [rbp-608h]
  Microsoft::Diagnostics::ScenarioObjectCache *v163; // [rsp+D8h] [rbp-600h]
  unsigned __int16 *v164; // [rsp+E0h] [rbp-5F8h]
  EVENT_DESCRIPTOR v165; // [rsp+F0h] [rbp-5E8h] BYREF
  EVENT_DESCRIPTOR v166; // [rsp+100h] [rbp-5D8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+110h] [rbp-5C8h] BYREF
  __int128 v168; // [rsp+120h] [rbp-5B8h] BYREF
  std::_Ref_count_base *v169; // [rsp+130h] [rbp-5A8h]
  std::_Ref_count_base *v170; // [rsp+138h] [rbp-5A0h]
  ULONGLONG v171; // [rsp+140h] [rbp-598h]
  char v172[8]; // [rsp+148h] [rbp-590h] BYREF
  std::_Ref_count_base *v173; // [rsp+150h] [rbp-588h]
  __int128 v174; // [rsp+160h] [rbp-578h] BYREF
  char v175[8]; // [rsp+170h] [rbp-568h] BYREF
  std::_Ref_count_base *v176; // [rsp+178h] [rbp-560h]
  __int128 v177; // [rsp+180h] [rbp-558h] BYREF
  char v178[8]; // [rsp+190h] [rbp-548h] BYREF
  std::_Ref_count_base *v179; // [rsp+198h] [rbp-540h]
  __int128 v180; // [rsp+1A0h] [rbp-538h] BYREF
  char v181[8]; // [rsp+1B0h] [rbp-528h] BYREF
  std::_Ref_count_base *v182; // [rsp+1B8h] [rbp-520h]
  __int128 v183; // [rsp+1C0h] [rbp-518h] BYREF
  char v184[8]; // [rsp+1D0h] [rbp-508h] BYREF
  std::_Ref_count_base *v185; // [rsp+1D8h] [rbp-500h]
  __int128 v186; // [rsp+1E0h] [rbp-4F8h] BYREF
  char v187[8]; // [rsp+1F0h] [rbp-4E8h] BYREF
  std::_Ref_count_base *v188; // [rsp+1F8h] [rbp-4E0h]
  __int128 v189; // [rsp+200h] [rbp-4D8h] BYREF
  char v190[8]; // [rsp+210h] [rbp-4C8h] BYREF
  std::_Ref_count_base *v191; // [rsp+218h] [rbp-4C0h]
  __int128 v192; // [rsp+220h] [rbp-4B8h] BYREF
  char v193[8]; // [rsp+230h] [rbp-4A8h] BYREF
  std::_Ref_count_base *v194; // [rsp+238h] [rbp-4A0h]
  __int128 v195; // [rsp+240h] [rbp-498h] BYREF
  char v196[8]; // [rsp+250h] [rbp-488h] BYREF
  std::_Ref_count_base *v197; // [rsp+258h] [rbp-480h]
  __int128 v198; // [rsp+260h] [rbp-478h] BYREF
  char v199[8]; // [rsp+270h] [rbp-468h] BYREF
  std::_Ref_count_base *v200; // [rsp+278h] [rbp-460h]
  __int128 v201; // [rsp+280h] [rbp-458h] BYREF
  char v202[8]; // [rsp+290h] [rbp-448h] BYREF
  std::_Ref_count_base *v203; // [rsp+298h] [rbp-440h]
  __int128 v204; // [rsp+2A0h] [rbp-438h] BYREF
  char v205[8]; // [rsp+2B0h] [rbp-428h] BYREF
  std::_Ref_count_base *v206; // [rsp+2B8h] [rbp-420h]
  __int128 v207; // [rsp+2C0h] [rbp-418h] BYREF
  char v208[8]; // [rsp+2D0h] [rbp-408h] BYREF
  std::_Ref_count_base *v209; // [rsp+2D8h] [rbp-400h]
  __int128 v210; // [rsp+2E0h] [rbp-3F8h] BYREF
  char v211[8]; // [rsp+2F0h] [rbp-3E8h] BYREF
  std::_Ref_count_base *v212; // [rsp+2F8h] [rbp-3E0h]
  __int128 v213; // [rsp+300h] [rbp-3D8h] BYREF
  char v214[8]; // [rsp+310h] [rbp-3C8h] BYREF
  std::_Ref_count_base *v215; // [rsp+318h] [rbp-3C0h]
  __int128 v216; // [rsp+320h] [rbp-3B8h] BYREF
  char v217[8]; // [rsp+330h] [rbp-3A8h] BYREF
  std::_Ref_count_base *v218; // [rsp+338h] [rbp-3A0h]
  __int128 v219; // [rsp+340h] [rbp-398h] BYREF
  char v220[8]; // [rsp+350h] [rbp-388h] BYREF
  std::_Ref_count_base *v221; // [rsp+358h] [rbp-380h]
  __int128 v222; // [rsp+360h] [rbp-378h] BYREF
  char v223[8]; // [rsp+370h] [rbp-368h] BYREF
  std::_Ref_count_base *v224; // [rsp+378h] [rbp-360h]
  __int128 v225; // [rsp+380h] [rbp-358h] BYREF
  char v226[8]; // [rsp+390h] [rbp-348h] BYREF
  std::_Ref_count_base *v227; // [rsp+398h] [rbp-340h]
  __int128 v228; // [rsp+3A0h] [rbp-338h] BYREF
  char v229[8]; // [rsp+3B0h] [rbp-328h] BYREF
  std::_Ref_count_base *v230; // [rsp+3B8h] [rbp-320h]
  __int128 v231; // [rsp+3C0h] [rbp-318h] BYREF
  char v232[8]; // [rsp+3D0h] [rbp-308h] BYREF
  std::_Ref_count_base *v233; // [rsp+3D8h] [rbp-300h]
  __int128 v234; // [rsp+3E0h] [rbp-2F8h] BYREF
  char v235[8]; // [rsp+3F0h] [rbp-2E8h] BYREF
  std::_Ref_count_base *v236; // [rsp+3F8h] [rbp-2E0h]
  __int128 v237; // [rsp+400h] [rbp-2D8h] BYREF
  char v238[8]; // [rsp+410h] [rbp-2C8h] BYREF
  std::_Ref_count_base *v239; // [rsp+418h] [rbp-2C0h]
  __int128 v240; // [rsp+420h] [rbp-2B8h] BYREF
  char v241[8]; // [rsp+430h] [rbp-2A8h] BYREF
  std::_Ref_count_base *v242; // [rsp+438h] [rbp-2A0h]
  __int128 v243; // [rsp+440h] [rbp-298h] BYREF
  char v244[8]; // [rsp+450h] [rbp-288h] BYREF
  std::_Ref_count_base *v245; // [rsp+458h] [rbp-280h]
  __int128 v246; // [rsp+460h] [rbp-278h] BYREF
  char v247[8]; // [rsp+470h] [rbp-268h] BYREF
  std::_Ref_count_base *v248; // [rsp+478h] [rbp-260h]
  __int128 v249; // [rsp+480h] [rbp-258h] BYREF
  char v250[8]; // [rsp+490h] [rbp-248h] BYREF
  std::_Ref_count_base *v251; // [rsp+498h] [rbp-240h]
  __int128 v252; // [rsp+4A0h] [rbp-238h] BYREF
  char v253[8]; // [rsp+4B0h] [rbp-228h] BYREF
  std::_Ref_count_base *v254; // [rsp+4B8h] [rbp-220h]
  __int128 v255; // [rsp+4C0h] [rbp-218h] BYREF
  char v256[8]; // [rsp+4D0h] [rbp-208h] BYREF
  std::_Ref_count_base *v257; // [rsp+4D8h] [rbp-200h]
  __int128 v258; // [rsp+4E0h] [rbp-1F8h] BYREF
  char v259[8]; // [rsp+4F0h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v260; // [rsp+4F8h] [rbp-1E0h]
  __int128 v261; // [rsp+500h] [rbp-1D8h] BYREF
  char v262[8]; // [rsp+510h] [rbp-1C8h] BYREF
  std::_Ref_count_base *v263; // [rsp+518h] [rbp-1C0h]
  __int128 v264; // [rsp+520h] [rbp-1B8h] BYREF
  char v265[8]; // [rsp+530h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v266; // [rsp+538h] [rbp-1A0h]
  __int128 v267; // [rsp+540h] [rbp-198h] BYREF
  char v268[8]; // [rsp+550h] [rbp-188h] BYREF
  std::_Ref_count_base *v269; // [rsp+558h] [rbp-180h]
  _OWORD v270[2]; // [rsp+560h] [rbp-178h] BYREF
  char v271[16]; // [rsp+580h] [rbp-158h] BYREF
  void *v272; // [rsp+590h] [rbp-148h] BYREF
  int v273; // [rsp+598h] [rbp-140h]
  int v274; // [rsp+59Ch] [rbp-13Ch]
  void *v275; // [rsp+5A0h] [rbp-138h]
  int v276; // [rsp+5A8h] [rbp-130h]
  int v277; // [rsp+5ACh] [rbp-12Ch]
  __int64 *v278; // [rsp+5B0h] [rbp-128h]
  __int64 v279; // [rsp+5B8h] [rbp-120h]
  __int16 *v280; // [rsp+5C0h] [rbp-118h]
  __int64 v281; // [rsp+5C8h] [rbp-110h]
  void *v282; // [rsp+5D0h] [rbp-108h] BYREF
  int v283; // [rsp+5D8h] [rbp-100h]
  int v284; // [rsp+5DCh] [rbp-FCh]
  void *v285; // [rsp+5E0h] [rbp-F8h]
  int v286; // [rsp+5E8h] [rbp-F0h]
  int v287; // [rsp+5ECh] [rbp-ECh]
  const char *v288; // [rsp+5F0h] [rbp-E8h]
  __int64 v289; // [rsp+5F8h] [rbp-E0h]
  const char *v290; // [rsp+600h] [rbp-D8h]
  __int64 v291; // [rsp+608h] [rbp-D0h]
  void *UserData; // [rsp+610h] [rbp-C8h] BYREF
  int v293; // [rsp+618h] [rbp-C0h]
  int v294; // [rsp+61Ch] [rbp-BCh]
  void *v295; // [rsp+620h] [rbp-B8h]
  int v296; // [rsp+628h] [rbp-B0h]
  int v297; // [rsp+62Ch] [rbp-ACh]
  const char *v298; // [rsp+630h] [rbp-A8h]
  __int64 v299; // [rsp+638h] [rbp-A0h]
  const char *v300; // [rsp+640h] [rbp-98h]
  __int64 v301; // [rsp+648h] [rbp-90h]
  void *v302; // [rsp+650h] [rbp-88h] BYREF
  int v303; // [rsp+658h] [rbp-80h]
  int v304; // [rsp+65Ch] [rbp-7Ch]
  void *v305; // [rsp+660h] [rbp-78h]
  int v306; // [rsp+668h] [rbp-70h]
  int v307; // [rsp+66Ch] [rbp-6Ch]
  __int64 *v308; // [rsp+670h] [rbp-68h]
  __int64 v309; // [rsp+678h] [rbp-60h]
  __int16 *v310; // [rsp+680h] [rbp-58h]
  __int64 v311; // [rsp+688h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  v162 = (__int128 *)a3;
  v163 = this;
  v156 = a2;
  v164 = a3;
  v157 = this;
  v158 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v158 = 1;
    v148 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
             v6,
             a3);
    v7 = *((_QWORD *)this + 9);
    v8 = *(_QWORD **)(v7 + 16 * (v148 & *((_QWORD *)this + 12)) + 8);
    v9 = (_QWORD *)*((_QWORD *)this + 7);
    if ( v8 != v9 )
    {
      while ( *a3 != *((_WORD *)v8 + 8) || *((_QWORD *)a3 + 1) != v8[3] )
      {
        if ( v8 == *(_QWORD **)(v7 + 16 * (v148 & *((_QWORD *)this + 12))) )
        {
          v9 = v8;
          goto LABEL_242;
        }
        v8 = (_QWORD *)v8[1];
      }
      goto LABEL_5;
    }
LABEL_242:
    if ( *((_QWORD *)this + 8) == 0x492492492492492LL )
      std::_Xlength_error("unordered_map/set too long");
    v159 = a3;
    *(_QWORD *)&v153.Id = (char *)this + 56;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    v153.Keyword = (ULONGLONG)v8;
    std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::construct<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ScenarioDbLookupPair const &>,std::tuple<>>(
      v131,
      v8 + 2,
      v132,
      &v159);
    v133 = *((_QWORD *)this + 8) + 1LL;
    if ( v133 < 0 )
      v134 = (float)(v133 & 1 | (unsigned int)((unsigned __int64)v133 >> 1))
           + (float)(v133 & 1 | (unsigned int)((unsigned __int64)v133 >> 1));
    else
      v134 = (float)(int)v133;
    v135 = *((_QWORD *)this + 13);
    if ( v135 < 0 )
    {
      v137 = *((_QWORD *)this + 13) & 1LL | ((unsigned __int64)v135 >> 1);
      v136 = (float)(int)v137 + (float)(int)v137;
    }
    else
    {
      v136 = (float)(int)v135;
    }
    if ( (float)(v134 / v136) > *((float *)this + 12) )
    {
      v138 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count((char *)this + 48);
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Forced_rehash(
        (char *)this + 48,
        v138);
      v9 = *(_QWORD **)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Find_last<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                         (char *)this + 48,
                         v271,
                         v8 + 2,
                         v148);
    }
    v153.Keyword = 0LL;
    v139 = (_QWORD *)v9[1];
    ++*((_QWORD *)this + 8);
    *v8 = v9;
    v8[1] = v139;
    *v139 = v8;
    v9[1] = v8;
    v140 = *((_QWORD *)this + 9);
    v141 = 2 * (v148 & *((_QWORD *)this + 12));
    v142 = *(_QWORD **)(v140 + 16 * (v148 & *((_QWORD *)this + 12)));
    if ( v142 == *((_QWORD **)this + 7) )
    {
      *(_QWORD *)(v140 + 16 * (v148 & *((_QWORD *)this + 12))) = v8;
LABEL_257:
      *(_QWORD *)(v140 + 8 * v141 + 8) = v8;
      goto LABEL_258;
    }
    if ( v142 == v9 )
    {
      *(_QWORD *)(v140 + 16 * (v148 & *((_QWORD *)this + 12))) = v8;
    }
    else if ( *(_QWORD **)(v140 + 16 * (v148 & *((_QWORD *)this + 12)) + 8) == v139 )
    {
      goto LABEL_257;
    }
LABEL_258:
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>(&v153);
LABEL_5:
    *(_OWORD *)v150 = 0LL;
    v10 = v8[5];
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 8);
      while ( v11 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 8), v11 + 1, v11);
        if ( v12 == v11 )
        {
          v150[0] = *((std::_Ref_count_base **)v8 + 4);
          v13 = (volatile signed __int32 *)v8[5];
          v150[1] = (std::_Ref_count_base *)v13;
          goto LABEL_10;
        }
      }
      v13 = (volatile signed __int32 *)v150[1];
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)v150);
      v13 = (volatile signed __int32 *)_mm_srli_si128(si128, 8).m128i_u64[0];
      v150[0] = (std::_Ref_count_base *)si128.m128i_i64[0];
    }
LABEL_10:
    if ( v150[0] )
    {
      if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 8) != 0 && (qword_180466360 & 8) == qword_180466360 )
      {
        v152 = *a3;
        v161 = *((_QWORD *)a3 + 1);
        v310 = &v152;
        v311 = 2LL;
        v308 = &v161;
        v309 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 4;
        EventDescriptor.Keyword = 8LL;
        v302 = off_180466350;
        v303 = *(unsigned __int16 *)off_180466350;
        v304 = 2;
        v305 = &unk_180405125;
        v306 = 80;
        v307 = 1;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v302);
        v13 = (volatile signed __int32 *)v150[1];
      }
      v17 = (_QWORD *)((char *)this + 32);
    }
    else
    {
      v14 = dword_180466348;
      if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 8) != 0 && (qword_180466360 & 8) == qword_180466360 )
      {
        v151 = *a3;
        v160 = *((_QWORD *)a3 + 1);
        v280 = &v151;
        v281 = 2LL;
        v278 = &v160;
        v279 = 8LL;
        *(_DWORD *)&v165.Id = 184549376;
        *(_DWORD *)&v165.Level = 4;
        v165.Keyword = 8LL;
        v272 = off_180466350;
        v273 = *(unsigned __int16 *)off_180466350;
        v274 = 2;
        v275 = &unk_180405181;
        v276 = 78;
        v277 = 1;
        EventWriteTransfer(RegHandle, &v165, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v272);
        v14 = dword_180466348;
      }
      v15 = *a3;
      if ( *a3 == 12 )
      {
        v270[0] = *(_OWORD *)&off_180383E00;
        v34 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v172, v270);
        v20 = *v34;
        v36 = v34[1];
        *v34 = 0LL;
        v34[1] = 0LL;
        *(_QWORD *)&v149 = v20;
        *((_QWORD *)&v149 + 1) = v36;
        if ( v173 )
          std::_Ref_count_base::_Decref(v173);
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            v35);
      }
      else
      {
        switch ( v15 )
        {
          case 13:
            v174 = *(_OWORD *)&off_180383F50;
            v37 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v175, &v174);
            v20 = *v37;
            v39 = v37[1];
            *v37 = 0LL;
            v37[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v39;
            if ( v176 )
              std::_Ref_count_base::_Decref(v176);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v38);
            break;
          case 15:
            v177 = *(_OWORD *)&off_180383EE0;
            v40 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v178, &v177);
            v20 = *v40;
            v42 = v40[1];
            *v40 = 0LL;
            v40[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v42;
            if ( v179 )
              std::_Ref_count_base::_Decref(v179);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v41);
            break;
          case 14:
            v180 = *(_OWORD *)&off_180383DE0;
            v43 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v181, &v180);
            v20 = *v43;
            v45 = v43[1];
            *v43 = 0LL;
            v43[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v45;
            if ( v182 )
              std::_Ref_count_base::_Decref(v182);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v44);
            break;
          case 16:
            v183 = *(_OWORD *)&off_180383F20;
            v46 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v184, &v183);
            v20 = *v46;
            v48 = v46[1];
            *v46 = 0LL;
            v46[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v48;
            if ( v185 )
              std::_Ref_count_base::_Decref(v185);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v47);
            break;
          case 17:
            v186 = *(_OWORD *)&off_180383FB0;
            v49 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v187, &v186);
            v20 = *v49;
            v51 = v49[1];
            *v49 = 0LL;
            v49[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v51;
            if ( v188 )
              std::_Ref_count_base::_Decref(v188);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v50);
            break;
          case 18:
            v189 = *(_OWORD *)&off_180383E60;
            v52 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v190, &v189);
            v20 = *v52;
            v54 = v52[1];
            *v52 = 0LL;
            v52[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v54;
            if ( v191 )
              std::_Ref_count_base::_Decref(v191);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v53);
            break;
          case 19:
            v192 = *(_OWORD *)&off_180383F40;
            v55 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v193, &v192);
            v20 = *v55;
            v57 = v55[1];
            *v55 = 0LL;
            v55[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v57;
            if ( v194 )
              std::_Ref_count_base::_Decref(v194);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v56);
            break;
          case 20:
            v195 = *(_OWORD *)&off_180383E70;
            v58 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v196, &v195);
            v20 = *v58;
            v60 = v58[1];
            *v58 = 0LL;
            v58[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v60;
            if ( v197 )
              std::_Ref_count_base::_Decref(v197);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v59);
            break;
          case 21:
            v198 = *(_OWORD *)&off_180383E30;
            v61 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v199, &v198);
            v20 = *v61;
            v63 = v61[1];
            *v61 = 0LL;
            v61[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v63;
            if ( v200 )
              std::_Ref_count_base::_Decref(v200);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v62);
            break;
          case 22:
            v201 = *(_OWORD *)&off_180383E20;
            v64 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v202, &v201);
            v20 = *v64;
            v66 = v64[1];
            *v64 = 0LL;
            v64[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v66;
            if ( v203 )
              std::_Ref_count_base::_Decref(v203);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v65);
            break;
          case 23:
            v204 = *(_OWORD *)&off_180383E80;
            v67 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v205, &v204);
            v20 = *v67;
            v69 = v67[1];
            *v67 = 0LL;
            v67[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v69;
            if ( v206 )
              std::_Ref_count_base::_Decref(v206);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v68);
            break;
          case 24:
            v207 = *(_OWORD *)&off_180383F30;
            v70 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v208, &v207);
            v20 = *v70;
            v72 = v70[1];
            *v70 = 0LL;
            v70[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v72;
            if ( v209 )
              std::_Ref_count_base::_Decref(v209);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v71);
            break;
          case 25:
            v210 = *(_OWORD *)&off_180383DC0;
            v73 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v211, &v210);
            v20 = *v73;
            v75 = v73[1];
            *v73 = 0LL;
            v73[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v75;
            if ( v212 )
              std::_Ref_count_base::_Decref(v212);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v74);
            break;
          case 26:
            v213 = *(_OWORD *)&off_180383ED0;
            v76 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v214, &v213);
            v20 = *v76;
            v78 = v76[1];
            *v76 = 0LL;
            v76[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v78;
            if ( v215 )
              std::_Ref_count_base::_Decref(v215);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v77);
            break;
          case 27:
            v216 = *(_OWORD *)&off_180383F90;
            v79 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v217, &v216);
            v20 = *v79;
            v81 = v79[1];
            *v79 = 0LL;
            v79[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v81;
            if ( v218 )
              std::_Ref_count_base::_Decref(v218);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v80);
            break;
          case 28:
            v219 = *(_OWORD *)&off_180383EB0;
            v82 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v220, &v219);
            v20 = *v82;
            v84 = v82[1];
            *v82 = 0LL;
            v82[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v84;
            if ( v221 )
              std::_Ref_count_base::_Decref(v221);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v83);
            break;
          case 29:
            v222 = *(_OWORD *)&off_180383DD0;
            v85 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v223, &v222);
            v20 = *v85;
            v87 = v85[1];
            *v85 = 0LL;
            v85[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v87;
            if ( v224 )
              std::_Ref_count_base::_Decref(v224);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v86);
            break;
          case 30:
            v225 = *(_OWORD *)&off_180383EA0;
            v88 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v226, &v225);
            v20 = *v88;
            v90 = v88[1];
            *v88 = 0LL;
            v88[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v90;
            if ( v227 )
              std::_Ref_count_base::_Decref(v227);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v89);
            break;
          case 31:
            v228 = *(_OWORD *)&off_180383FA0;
            v91 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v229, &v228);
            v20 = *v91;
            v93 = v91[1];
            *v91 = 0LL;
            v91[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v93;
            if ( v230 )
              std::_Ref_count_base::_Decref(v230);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v92);
            break;
          case 32:
            v231 = *(_OWORD *)&off_180383E40;
            v94 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v232, &v231);
            v20 = *v94;
            v96 = v94[1];
            *v94 = 0LL;
            v94[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v96;
            if ( v233 )
              std::_Ref_count_base::_Decref(v233);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v95);
            break;
          case 33:
            v234 = *(_OWORD *)&off_180383FC0;
            v97 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v235, &v234);
            v20 = *v97;
            v99 = v97[1];
            *v97 = 0LL;
            v97[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v99;
            if ( v236 )
              std::_Ref_count_base::_Decref(v236);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v98);
            break;
          case 34:
            v237 = *(_OWORD *)&off_180383F00;
            v100 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v238, &v237);
            v20 = *v100;
            v102 = v100[1];
            *v100 = 0LL;
            v100[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v102;
            if ( v239 )
              std::_Ref_count_base::_Decref(v239);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v101);
            break;
          case 35:
            v240 = *(_OWORD *)&off_180383F70;
            v103 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v241, &v240);
            v20 = *v103;
            v105 = v103[1];
            *v103 = 0LL;
            v103[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v105;
            if ( v242 )
              std::_Ref_count_base::_Decref(v242);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v104);
            break;
          case 36:
            v243 = *(_OWORD *)&off_180383E90;
            v106 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v244, &v243);
            v20 = *v106;
            v108 = v106[1];
            *v106 = 0LL;
            v106[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v108;
            if ( v245 )
              std::_Ref_count_base::_Decref(v245);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v107);
            break;
          case 37:
            v246 = *(_OWORD *)&off_180383F10;
            v109 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v247, &v246);
            v20 = *v109;
            v111 = v109[1];
            *v109 = 0LL;
            v109[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v111;
            if ( v248 )
              std::_Ref_count_base::_Decref(v248);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v110);
            break;
          case 38:
            v249 = *(_OWORD *)&off_180383F80;
            v112 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v250, &v249);
            v20 = *v112;
            v114 = v112[1];
            *v112 = 0LL;
            v112[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v114;
            if ( v251 )
              std::_Ref_count_base::_Decref(v251);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v113);
            break;
          case 39:
            v252 = *(_OWORD *)&off_180383EC0;
            v115 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v253, &v252);
            v20 = *v115;
            v117 = v115[1];
            *v115 = 0LL;
            v115[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v117;
            if ( v254 )
              std::_Ref_count_base::_Decref(v254);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v116);
            break;
          case 40:
            v255 = *(_OWORD *)&off_180383E50;
            v118 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v256, &v255);
            v20 = *v118;
            v120 = v118[1];
            *v118 = 0LL;
            v118[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v120;
            if ( v257 )
              std::_Ref_count_base::_Decref(v257);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v119);
            break;
          case 46:
            v258 = *(_OWORD *)&off_180383F60;
            v121 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v259, &v258);
            v20 = *v121;
            v123 = v121[1];
            *v121 = 0LL;
            v121[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v123;
            if ( v260 )
              std::_Ref_count_base::_Decref(v260);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v122);
            break;
          case 47:
            v261 = *(_OWORD *)&off_180383DF0;
            v124 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v262, &v261);
            v20 = *v124;
            v126 = v124[1];
            *v124 = 0LL;
            v124[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v126;
            if ( v263 )
              std::_Ref_count_base::_Decref(v263);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v125);
            break;
          case 48:
            v264 = *(_OWORD *)&off_180383E10;
            v18 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v265, &v264);
            v20 = *v18;
            v21 = v18[1];
            *v18 = 0LL;
            v18[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v21;
            if ( v266 )
              std::_Ref_count_base::_Decref(v266);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v19);
            break;
          case 51:
            v267 = *(_OWORD *)&off_180383EF0;
            v127 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v268, &v267);
            v20 = *v127;
            v129 = v127[1];
            *v127 = 0LL;
            v127[1] = 0LL;
            *(_QWORD *)&v149 = v20;
            *((_QWORD *)&v149 + 1) = v129;
            if ( v269 )
              std::_Ref_count_base::_Decref(v269);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x7B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                v128);
            break;
          default:
            if ( v14 > 2 )
            {
              v300 = "GetScenarioObjectByHash";
              v301 = 24LL;
              v298 = "false";
              v299 = 6LL;
              *(_DWORD *)&v153.Id = 184549376;
              *(_DWORD *)&v153.Level = 2;
              v153.Keyword = 0LL;
              UserData = off_180466350;
              v293 = *(unsigned __int16 *)off_180466350;
              v294 = 2;
              v295 = &unk_1803F767B;
              v296 = 47;
              v297 = 1;
              EventWriteTransfer(RegHandle, &v153, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1B6,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x80004005LL,
              UserDataCount);
        }
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)xmmword_180475110 + 64LL))(
        xmmword_180475110,
        *a3,
        *((_QWORD *)a3 + 1),
        v20);
      v22 = (std::_Ref_count_base *)v149;
      if ( !(_QWORD)v149 )
      {
        if ( (unsigned int)dword_180466348 > 2 )
        {
          v290 = "GetScenarioObjectByHash";
          v291 = 24LL;
          v288 = "newObjectPtr != nullptr";
          v289 = 24LL;
          *(_DWORD *)&v166.Id = 184549376;
          *(_DWORD *)&v166.Level = 2;
          v166.Keyword = 0LL;
          v282 = off_180466350;
          v283 = *(unsigned __int16 *)off_180466350;
          v284 = 2;
          v285 = &unk_1803F767B;
          v286 = 47;
          v287 = 1;
          EventWriteTransfer(RegHandle, &v166, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v282);
          v22 = (std::_Ref_count_base *)v149;
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v23 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v23);
        }
      }
      if ( !v22 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x200,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80070490LL,
          UserDataCount);
      v24 = (volatile signed __int32 *)*((_QWORD *)&v149 + 1);
      if ( *((_QWORD *)&v149 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v149 + 1) + 8LL));
        v24 = (volatile signed __int32 *)*((_QWORD *)&v149 + 1);
        v22 = (std::_Ref_count_base *)v149;
      }
      v270[1] = v149;
      (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v22 + 8LL))(v22, *((_QWORD *)a3 + 1));
      if ( v24 )
      {
        if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1
          && ((***((void (__fastcall ****)(_QWORD))&v149 + 1))(*((_QWORD *)&v149 + 1)),
              _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v149 + 1) + 12LL), 0xFFFFFFFF) == 1) )
        {
          v24 = (volatile signed __int32 *)*((_QWORD *)&v149 + 1);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v149 + 1) + 8LL))(*((_QWORD *)&v149 + 1));
        }
        else
        {
          v24 = (volatile signed __int32 *)*((_QWORD *)&v149 + 1);
        }
        v22 = (std::_Ref_count_base *)v149;
        if ( v24 )
        {
          _InterlockedIncrement(v24 + 2);
          v24 = (volatile signed __int32 *)*((_QWORD *)&v149 + 1);
          v22 = (std::_Ref_count_base *)v149;
        }
      }
      v150[0] = v22;
      v25 = v150[1];
      v13 = v24;
      v150[1] = (std::_Ref_count_base *)v24;
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      v26 = 0LL;
      v27 = 0LL;
      if ( v24 )
      {
        v27 = v22;
        v26 = v24;
        _InterlockedIncrement(v24 + 3);
        v13 = (volatile signed __int32 *)v150[1];
        v24 = (volatile signed __int32 *)*((_QWORD *)&v149 + 1);
      }
      v8[4] = v27;
      v28 = (volatile signed __int32 *)v8[5];
      v8[5] = v26;
      if ( v28 )
      {
        if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
        v24 = (volatile signed __int32 *)*((_QWORD *)&v149 + 1);
        v13 = (volatile signed __int32 *)v150[1];
      }
      v17 = (_QWORD *)((char *)this + 32);
      v8[6] = *((_QWORD *)this + 4);
      if ( v24 )
      {
        if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
        {
          (***((void (__fastcall ****)(_QWORD))&v149 + 1))(*((_QWORD *)&v149 + 1));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v149 + 1) + 12LL), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v149 + 1) + 8LL))(*((_QWORD *)&v149 + 1));
        }
        v13 = (volatile signed __int32 *)v150[1];
      }
    }
    if ( !*((_BYTE *)this + 112) )
    {
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      v29 = UnbiasedTime / 0x2710;
      *(_OWORD *)v154 = 0LL;
      if ( v13 )
      {
        _InterlockedIncrement(v13 + 2);
        v13 = (volatile signed __int32 *)v150[1];
      }
      *(_OWORD *)v154 = *(_OWORD *)v150;
      v30 = (_QWORD *)*v17;
      if ( v8[6] == *v17 )
      {
        v168 = *v162;
        v169 = v150[0];
        v170 = (std::_Ref_count_base *)v13;
        *(_OWORD *)v154 = 0LL;
        v171 = v29;
        v8[6] = std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
                  v17,
                  *v30,
                  &v168);
        if ( v170 )
          std::_Ref_count_base::_Decref(v170);
      }
      else
      {
        std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::splice(v17, *v30, v17);
        *(_QWORD *)(v8[6] + 48LL) = v29;
        v31 = (std::_Ref_count_base **)(v8[6] + 32LL);
        if ( *v31 != v154[0] )
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v31,
            (__int64 *)v154);
      }
      Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(this);
      if ( v154[1] )
        std::_Ref_count_base::_Decref(v154[1]);
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v13 )
    {
      _InterlockedIncrement(v13 + 2);
      v13 = (volatile signed __int32 *)v150[1];
    }
    *a2 = v150[0];
    a2[1] = v13;
    if ( v13 )
    {
      if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
      {
        v32 = v150[1];
        (**(void (__fastcall ***)(std::_Ref_count_base *))v150[1])(v150[1]);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v150[1] + 8LL))(v150[1]);
      }
    }
    if ( v158 )
      _Mtx_unlock(v157);
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Erase<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      (char *)v163 + 48,
      v164);
    v144 = wil::ResultFromCaughtException(v143);
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)ScenarioObjectStorage
                                                                                            + 152LL))(
      ScenarioObjectStorage,
      v144);
    v146 = v156;
    *v156 = 0LL;
    v146[1] = 0LL;
    return v156;
  }
  return result;
}
