/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1800640B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18004A180 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D1C0 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180063EE8 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x1800E17E4 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x1800F4F70 (--$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180102850 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z @ 0x1801066E0 (--$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180131C24 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180131D04 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x180131DF8 (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$cha.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180150408 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int128 v6; // xmm6
  __int128 v7; // xmm7
  Microsoft::Diagnostics::AggregateEventMetadata *v10; // rcx
  __int64 v11; // rdx
  unsigned int *v12; // rbx
  unsigned __int64 v13; // r15
  __int64 v14; // rdi
  __int64 v15; // r12
  unsigned int v16; // esi
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  const wchar_t *v19; // r9
  int *v20; // rdx
  __int128 v21; // xmm0
  int v22; // eax
  int *v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  _DWORD *v26; // rcx
  unsigned __int64 v27; // r12
  __int64 v28; // rdi
  __int64 v29; // r8
  unsigned int v30; // esi
  unsigned __int64 v31; // rcx
  __int64 v32; // r9
  const wchar_t *v33; // rdx
  int *v34; // rdx
  __int128 v35; // xmm0
  int v36; // eax
  int *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  _DWORD *v40; // rcx
  unsigned __int64 v41; // r12
  __int64 v42; // rdi
  __int64 v43; // r8
  unsigned int v44; // esi
  unsigned __int64 v45; // rcx
  __int64 v46; // r9
  const wchar_t *v47; // r10
  int *v48; // rdx
  __int128 v49; // xmm0
  int v50; // eax
  int *v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  _DWORD *v55; // rcx
  __int128 v56; // xmm0
  __int128 v57; // xmm0
  __int128 v58; // xmm0
  __int128 v59; // xmm0
  unsigned __int64 v60; // r12
  __int64 v61; // rdi
  __int64 v62; // r8
  unsigned int v63; // esi
  unsigned __int64 v64; // rdx
  __int64 v65; // r9
  const wchar_t *v66; // r11
  unsigned __int64 v67; // r10
  wchar_t v68; // ax
  unsigned __int64 v69; // r11
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  _DWORD *v73; // rcx
  unsigned __int64 v74; // r12
  __int64 v75; // rsi
  __int64 v76; // r8
  unsigned int v77; // edi
  unsigned __int64 v78; // rcx
  __int64 v79; // r9
  const wchar_t *v80; // r10
  __int128 v81; // xmm0
  __int128 v82; // xmm6
  int *v83; // rdx
  int v84; // eax
  int *v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rdx
  _DWORD *v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  unsigned __int64 v91; // rdx
  __int128 v92; // xmm7
  __int64 v93; // rax
  __int64 v94; // rsi
  __int64 v95; // rax
  __int64 v96; // xmm0_8
  int v97; // edi
  unsigned __int64 v98; // r12
  unsigned int v99; // ecx
  __int64 v100; // rdi
  unsigned int v101; // esi
  unsigned __int64 v102; // rdx
  __int64 v103; // r9
  const wchar_t *v104; // r10
  __int64 v105; // rsi
  __int64 v106; // rcx
  __int64 v107; // rdx
  _DWORD *v108; // rcx
  char *v109; // rdi
  __int64 v110; // rax
  _QWORD *v111; // rdx
  __int64 v112; // r8
  _WORD *v113; // rdx
  size_t v114; // r8
  char *v115; // rcx
  unsigned __int64 v116; // r12
  __int64 v117; // rdi
  __int64 v118; // rcx
  unsigned int v119; // esi
  unsigned __int64 v120; // rdx
  __int64 v121; // r9
  unsigned __int64 v122; // r8
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  unsigned __int16 *k; // rcx
  int v128; // r8d
  _OWORD *v129; // rdi
  __int64 v130; // rax
  __int64 v131; // rsi
  unsigned __int64 v132; // rdx
  __int64 v133; // r9
  __int64 v134; // rcx
  const wchar_t *v135; // r11
  unsigned __int64 v136; // r8
  __int64 v137; // rcx
  __int64 v138; // rdx
  char v139; // di
  unsigned int j; // esi
  __int64 v141; // rdx
  __int16 v142; // ax
  char *v143; // r13
  unsigned __int64 v144; // r12
  __int64 v145; // rdi
  __int64 v146; // r15
  unsigned int v147; // esi
  unsigned __int64 v148; // rcx
  __int64 v149; // r9
  const wchar_t *v150; // r8
  int *v151; // rdx
  __int128 v152; // xmm0
  int v153; // eax
  int *v154; // rcx
  __int64 v155; // rcx
  _OWORD *result; // rax
  _DWORD *v157; // rdx
  const char *v158; // rdi
  __int64 v159; // rax
  unsigned __int16 *v160; // r12
  __int64 v161; // rdx
  unsigned int Value; // eax
  __int64 v163; // rcx
  __int64 v164; // r9
  __int64 v165; // rdx
  int v166; // eax
  _DWORD *v167; // rdx
  unsigned __int16 i; // dx
  __int64 v169; // r8
  char *v170; // rdi
  _QWORD *v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rdi
  size_t v174; // r12
  __int64 v175; // r8
  _WORD *v176; // r9
  _QWORD *v177; // rcx
  __int64 v178; // rax
  __int64 v179; // rsi
  unsigned __int64 v180; // rdi
  __int64 v181; // rax
  char v182; // al
  char *v183; // [rsp+38h] [rbp-C8h]
  char v184; // [rsp+40h] [rbp-C0h]
  __int128 v185; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v186[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v187[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v188; // [rsp+80h] [rbp-80h]
  __int128 v189; // [rsp+88h] [rbp-78h] BYREF
  _WORD Src[16]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v191; // [rsp+B8h] [rbp-48h]
  char v192; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v193[20]; // [rsp+C8h] [rbp-38h] BYREF
  _WORD v194[8]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v195[64]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v196[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v197; // [rsp+150h] [rbp+50h]
  __int128 v198; // [rsp+160h] [rbp+60h]

  *(_QWORD *)(a1 + 292) = 0LL;
  *(_QWORD *)(a1 + 300) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  v186[0] = a5;
  *(_DWORD *)(a1 + 288) = a6;
  *(_QWORD *)(a1 + 384) = 0LL;
  v187[0] = a4;
  *(GUID *)(a1 + 308) = GUID_NULL;
  v10 = *(Microsoft::Diagnostics::AggregateEventMetadata **)(a1 + 408);
  v188 = a2;
  if ( v10 )
    Microsoft::Diagnostics::AggregateEventMetadata::Reset(v10);
  *(_QWORD *)(a1 + 328) = a3;
  v185 = 0uLL;
  *(_OWORD *)(a1 + 336) = 0uLL;
  v11 = *(_QWORD *)(a1 + 400);
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( v11 )
    std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()();
  v12 = *(unsigned int **)(a1 + 40);
  JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
  v13 = *(_QWORD *)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 7LL) < 0xFEu )
LABEL_175:
    __int2c();
  v14 = v12[2];
  v15 = (unsigned int)(v14 + 4);
  v16 = v14 + 6;
  if ( (int)v14 + 6 < (unsigned int)v14 )
    goto LABEL_114;
  v17 = v13;
  if ( v12[3] < v16 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v16);
    v17 = *(_QWORD *)v12;
  }
  v12[2] = v16;
  v18 = 4 * v14;
  *(_DWORD *)(v17 + v18 + 4) &= 0xFF000001;
  v19 = L"a";
  *(_DWORD *)(v17 + v18 + 4) |= 1u;
  *(_BYTE *)(v17 + v18 + 7) = -1;
  *(_DWORD *)(v17 + v18) = 0;
  if ( v13 != *(_QWORD *)v12 && v13 < (unsigned __int64)L"a" && (unsigned __int64)L"a" < v18 + v13 )
    v19 = (wchar_t *)((char *)L"a" + *(_QWORD *)v12 - v13);
  *(_WORD *)(v17 + v18 + 12) = *v19;
  *(_DWORD *)(v17 + v18 + 8) = v15;
  v20 = *(int **)v12;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = v14;
  v21 = v185;
  v22 = *v20;
  v23 = &v20[v15];
  v23[1] &= 0xFF000000;
  *((_BYTE *)v23 + 7) = -3;
  *v23 = v22;
  *v20 = v15;
  v24 = *(unsigned int *)(*(_QWORD *)v12 + 8LL);
  *(_DWORD *)(*(_QWORD *)v12 + 8LL) = v14;
  v25 = *(_DWORD *)(*(_QWORD *)v12 + 4 * v24);
  v26 = (_DWORD *)(*(_QWORD *)v12 + 4 * v24);
  *(_DWORD *)(v18 + *(_QWORD *)v12) = v25;
  *v26 = v14;
  *(_OWORD *)(a1 + 104) = v21;
  if ( *(unsigned int **)(a1 + 104) != v12 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
  v27 = *(_QWORD *)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
    __int2c();
  v28 = v12[2];
  v29 = (unsigned int)(v28 + 5);
  v30 = v28 + 7;
  if ( (int)v28 + 7 < (unsigned int)v28 )
    goto LABEL_114;
  v31 = *(_QWORD *)v12;
  if ( v12[3] < v30 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v30);
    v31 = *(_QWORD *)v12;
    v29 = (unsigned int)(v28 + 5);
  }
  v12[2] = v30;
  v32 = 4 * v28;
  *(_DWORD *)(v32 + v31 + 4) &= 0xFF000003;
  v33 = L"ext";
  *(_DWORD *)(v32 + v31 + 4) |= 3u;
  *(_BYTE *)(v32 + v31 + 7) = -1;
  *(_DWORD *)(v32 + v31) = 0;
  if ( v27 != *(_QWORD *)v12 && v27 < (unsigned __int64)L"ext" && (unsigned __int64)L"ext" < v32 + v27 )
    v33 = (wchar_t *)((char *)L"ext" + *(_QWORD *)v12 - v27);
  *(_DWORD *)(v32 + v31 + 12) = *(_DWORD *)v33;
  *(_WORD *)(v32 + v31 + 16) = v33[2];
  *(_DWORD *)(v32 + v31 + 8) = v29;
  v34 = *(int **)v12;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = v28;
  v35 = v185;
  v36 = *v34;
  v37 = &v34[v29];
  v37[1] &= 0xFF000000;
  *((_BYTE *)v37 + 7) = -3;
  *v37 = v36;
  *v34 = v29;
  v38 = *(unsigned int *)(a1 + 112);
  v39 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v38 + 8);
  *(_DWORD *)(*(_QWORD *)v12 + 4 * v38 + 8) = v28;
  v40 = (_DWORD *)(*(_QWORD *)v12 + 4 * v39);
  *(_DWORD *)(v32 + *(_QWORD *)v12) = *v40;
  *v40 = v28;
  *(_OWORD *)(a1 + 120) = v35;
  if ( *(unsigned int **)(a1 + 120) != v12 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
  v41 = *(_QWORD *)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
    __int2c();
  v42 = v12[2];
  v43 = (unsigned int)(v42 + 5);
  v44 = v42 + 7;
  if ( (int)v42 + 7 < (unsigned int)v42 )
    goto LABEL_114;
  v45 = *(_QWORD *)v12;
  if ( v12[3] < v44 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v44);
    v45 = *(_QWORD *)v12;
    v43 = (unsigned int)(v42 + 5);
  }
  v12[2] = v44;
  v46 = 4 * v42;
  *(_DWORD *)(v46 + v45 + 4) &= 0xFF000003;
  v47 = L"utc";
  *(_DWORD *)(v46 + v45 + 4) |= 3u;
  *(_BYTE *)(v46 + v45 + 7) = -1;
  *(_DWORD *)(v46 + v45) = 0;
  if ( v41 != *(_QWORD *)v12 && v41 < (unsigned __int64)L"utc" && (unsigned __int64)L"utc" < v41 + v46 )
    v47 = (wchar_t *)((char *)L"utc" + *(_QWORD *)v12 - v41);
  *(_DWORD *)(v46 + v45 + 12) = *(_DWORD *)v47;
  *(_WORD *)(v46 + v45 + 16) = v47[2];
  *(_DWORD *)(v46 + v45 + 8) = v43;
  v48 = *(int **)v12;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = v42;
  v49 = v185;
  v50 = *v48;
  v51 = &v48[v43];
  v51[1] &= 0xFF000000;
  *((_BYTE *)v51 + 7) = -3;
  *v51 = v50;
  *v48 = v43;
  v52 = *(_QWORD *)v12;
  v53 = *(unsigned int *)(a1 + 128);
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = 0;
  v54 = *(unsigned int *)(v52 + 4 * v53 + 8);
  *(_DWORD *)(v52 + 4 * v53 + 8) = v42;
  v55 = (_DWORD *)(*(_QWORD *)v12 + 4 * v54);
  *(_DWORD *)(v46 + *(_QWORD *)v12) = *v55;
  *v55 = v42;
  *(_OWORD *)(a1 + 136) = v49;
  v56 = v185;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = 0;
  *(_OWORD *)(a1 + 152) = v56;
  v57 = v185;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = 0;
  *(_OWORD *)(a1 + 168) = v57;
  v58 = v185;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = 0;
  *(_OWORD *)(a1 + 184) = v58;
  v59 = v185;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = 0;
  *(_OWORD *)(a1 + 216) = v59;
  *(_OWORD *)(a1 + 232) = v185;
  *(_QWORD *)&v185 = Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  if ( *(unsigned int **)(a1 + 104) != v12 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
  v60 = *(_QWORD *)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
    __int2c();
  v61 = v12[2];
  v62 = (unsigned int)(v61 + 5);
  v63 = v61 + 7;
  if ( (int)v61 + 7 < (unsigned int)v61 )
    goto LABEL_114;
  v64 = *(_QWORD *)v12;
  if ( v12[3] < v63 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v63);
    v64 = *(_QWORD *)v12;
    v62 = (unsigned int)(v61 + 5);
  }
  v12[2] = v63;
  v65 = 4 * v61;
  *(_DWORD *)(v64 + v65 + 4) &= 0xFF000003;
  v66 = L"ver";
  *(_DWORD *)(v64 + v65 + 4) |= 3u;
  *(_BYTE *)(v64 + v65 + 7) = -11;
  *(_DWORD *)(v64 + v65) = 0;
  v67 = *(_QWORD *)v12;
  if ( v60 != *(_QWORD *)v12 && v60 < (unsigned __int64)L"ver" && (unsigned __int64)L"ver" < v60 + v65 )
    v66 = (wchar_t *)((char *)L"ver" + v67 - v60);
  *(_DWORD *)(v64 + v65 + 12) = *(_DWORD *)v66;
  v68 = v66[2];
  v69 = v185;
  *(_WORD *)(v64 + v65 + 16) = v68;
  *(_DWORD *)(v64 + v65 + 8) = 6;
  if ( v69 )
  {
    if ( v60 != v67 && v60 < v69 && v69 < v60 + v65 )
      v69 += v67 - v60;
    v70 = *(_QWORD *)v12 + 4 * v62;
    *(_DWORD *)v70 = *(_DWORD *)v69;
    *(_WORD *)(v70 + 4) = *(_WORD *)(v69 + 4);
  }
  v71 = *(unsigned int *)(a1 + 112);
  v72 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v71 + 8);
  *(_DWORD *)(*(_QWORD *)v12 + 4 * v71 + 8) = v61;
  v73 = (_DWORD *)(*(_QWORD *)v12 + 4 * v72);
  *(_DWORD *)(v65 + *(_QWORD *)v12) = *v73;
  *v73 = v61;
  if ( *(unsigned int **)(a1 + 120) != v12 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
  v74 = *(_QWORD *)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
    __int2c();
  v75 = v12[2];
  v76 = (unsigned int)(v75 + 7);
  v77 = v75 + 9;
  if ( (int)v75 + 9 < (unsigned int)v75 )
    goto LABEL_114;
  v78 = *(_QWORD *)v12;
  v198 = v6;
  v197 = v7;
  if ( v12[3] < v77 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v77);
    v78 = *(_QWORD *)v12;
    v76 = (unsigned int)(v75 + 7);
  }
  v12[2] = v77;
  v79 = 4 * v75;
  *(_DWORD *)(v79 + v78 + 4) &= 0xFF000008;
  v80 = L"metadata";
  *(_DWORD *)(v79 + v78 + 4) |= 8u;
  *(_BYTE *)(v79 + v78 + 7) = -1;
  *(_DWORD *)(v79 + v78) = 0;
  if ( v74 != *(_QWORD *)v12 && v74 < (unsigned __int64)L"metadata" && (unsigned __int64)L"metadata" < v74 + v79 )
    v80 = (wchar_t *)((char *)L"metadata" + *(_QWORD *)v12 - v74);
  v81 = *(_OWORD *)v80;
  *(_QWORD *)&v185 = v12;
  DWORD2(v185) = v75;
  v82 = v185;
  DWORD2(v185) = 0;
  *(_OWORD *)(v79 + v78 + 12) = v81;
  *(_DWORD *)(v79 + v78 + 8) = v76;
  v83 = *(int **)v12;
  LOWORD(v191) = 256;
  BYTE2(v191) = 0;
  v84 = *v83;
  v85 = &v83[v76];
  v85[1] &= 0xFF000000;
  *v85 = v84;
  *((_BYTE *)v85 + 7) = -3;
  *v83 = v76;
  v86 = *(unsigned int *)(a1 + 128);
  v87 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v86 + 8);
  *(_DWORD *)(*(_QWORD *)v12 + 4 * v86 + 8) = v75;
  v88 = (_DWORD *)(*(_QWORD *)v12 + 4 * v87);
  *(_DWORD *)(v79 + *(_QWORD *)v12) = *v88;
  *v88 = v75;
  v89 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)(a1 + 216) = v82;
  v90 = *(_QWORD *)(a1 + 280);
  v91 = *(_QWORD *)(a1 + 264);
  *(_QWORD *)&v185 = v89;
  v92 = v185;
  if ( v91 <= v90 + 1 )
  {
    std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(a1 + 248);
    v91 = *(_QWORD *)(a1 + 264);
    v90 = *(_QWORD *)(a1 + 280);
  }
  *(_QWORD *)(a1 + 272) &= v91 - 1;
  v93 = *(_QWORD *)(a1 + 256);
  v94 = 8 * ((v91 - 1) & (*(_QWORD *)(a1 + 272) + v90));
  if ( !*(_QWORD *)(v93 + v94) )
  {
    *(_QWORD *)(v94 + *(_QWORD *)(a1 + 256)) = std::_Allocate<16,std::_Default_allocate_traits,0>(40LL);
    v93 = *(_QWORD *)(a1 + 256);
  }
  v95 = *(_QWORD *)(v94 + v93);
  v96 = v191;
  *(_OWORD *)v95 = v82;
  v6 = v198;
  *(_OWORD *)(v95 + 16) = v92;
  v7 = v197;
  *(_QWORD *)(v95 + 32) = v96;
  ++*(_QWORD *)(a1 + 280);
  if ( *(_BYTE *)(a3 + 43) == 11 )
  {
LABEL_50:
    v97 = *(_DWORD *)(v186[0] + 8) + *(_DWORD *)(v187[0] + 8LL);
    if ( *(unsigned int **)(a1 + 104) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
    v98 = *(_QWORD *)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
      __int2c();
    v99 = 2 * v97 + 2;
    LODWORD(v185) = v99;
    if ( v99 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v100 = v12[2];
    v101 = (((unsigned __int64)v99 + 3) >> 2) + v100 + 5;
    if ( v101 <= (unsigned int)v100 )
      goto LABEL_114;
    v102 = v98;
    if ( v12[3] < v101 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v101);
      v102 = *(_QWORD *)v12;
      v99 = v185;
    }
    v12[2] = v101;
    v103 = 4 * v100;
    *(_DWORD *)(v103 + v102 + 4) &= 0xFF000004;
    v104 = L"name";
    *(_DWORD *)(v103 + v102 + 4) |= 4u;
    *(_BYTE *)(v103 + v102 + 7) = -11;
    *(_DWORD *)(v103 + v102) = 0;
    if ( v98 != *(_QWORD *)v12 && v98 < (unsigned __int64)L"name" && (unsigned __int64)L"name" < v103 + v98 )
      v104 = (wchar_t *)((char *)L"name" + *(_QWORD *)v12 - v98);
    v105 = v187[0];
    *(_QWORD *)(v103 + v102 + 12) = *(_QWORD *)v104;
    *(_DWORD *)(v103 + v102 + 8) = v99;
    v106 = *(unsigned int *)(a1 + 112);
    v107 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v106 + 8);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v106 + 8) = v100;
    v108 = (_DWORD *)(*(_QWORD *)v12 + 4 * v107);
    *(_DWORD *)(v103 + *(_QWORD *)v12) = *v108;
    *v108 = v100;
    v109 = (char *)(v103
                  + *(_QWORD *)v12
                  + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v103 + *(_QWORD *)v12 + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v109, *(const void **)v105, 2LL * *(_QWORD *)(v105 + 8));
    v110 = *(_QWORD *)(v105 + 8);
    v111 = (_QWORD *)v186[0];
    *(_WORD *)&v109[2 * v110] = 46;
    v112 = v111[1];
    v113 = (_WORD *)*v111;
    v114 = 2 * v112;
    v115 = &v109[2 * v110 + 2];
  }
  else
  {
    for ( i = 0; i < *(_WORD *)(a3 + 84); ++i )
    {
      if ( *(_WORD *)(*(_QWORD *)(a3 + 88) + 16LL * i + 2) == 11 )
        goto LABEL_50;
    }
    v169 = utl::_ToCharsImpl64<void>(v195, *(unsigned __int16 *)(a3 + 40));
    v170 = (char *)&Src[(_QWORD)v196 - v169];
    if ( v170 <= (char *)Src || v170 > &v192 )
    {
      v170 = &v192;
    }
    else
    {
      v171 = 0LL;
      do
      {
        Src[(_QWORD)v171] = *((char *)v171 + v169);
        v171 = (_QWORD *)((char *)v171 + 1);
      }
      while ( v171 != (_QWORD *)((char *)v196 - v169) );
    }
    v172 = *(unsigned __int8 *)(a3 + 42);
    v173 = (v170 - (char *)Src) >> 1;
    v174 = 2LL * (unsigned int)v173;
    Src[v174 / 2] = 0;
    v175 = utl::_ToCharsImpl64<void>(v195, v172);
    v176 = &v193[(_QWORD)v196 - v175];
    if ( v176 <= v193 || v176 > v194 )
    {
      v176 = v194;
    }
    else
    {
      v177 = 0LL;
      do
      {
        v193[(_QWORD)v177] = *((char *)v177 + v175);
        v177 = (_QWORD *)((char *)v177 + 1);
      }
      while ( v177 != (_QWORD *)((char *)v196 - v175) );
    }
    v186[1] = 4LL;
    v178 = (unsigned int)(v176 - v193);
    v186[0] = (__int64)L"name";
    v179 = 2 * v178;
    v193[v178] = 0;
    v180 = JsonPushBackReserve((JsonBuilder *)v12, a1 + 104, (char **)v186, (int)v173 + 38 + (int)v178);
    tlx::guid_to_string_upper<wchar_t>(v180, a3 + 24);
    *(_WORD *)(v180 + 72) = 46;
    memcpy_0((void *)(v180 + 74), Src, v174);
    *(_WORD *)(v180 + v174 + 74) = 95;
    v113 = v193;
    v115 = (char *)(v174 + v180 + 76);
    v114 = v179;
  }
  memcpy_0(v115, v113, v114);
  v186[0] = *(_QWORD *)(a1 + 48);
  *(_QWORD *)&v185 = v186[0];
  if ( *(unsigned int **)(a1 + 104) != v12 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
  v116 = *(_QWORD *)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
    __int2c();
  v117 = v12[2];
  v118 = (unsigned int)(v117 + 5);
  v119 = v117 + 7;
  if ( (int)v117 + 7 < (unsigned int)v117 )
    goto LABEL_114;
  v120 = *(_QWORD *)v12;
  if ( v12[3] < v119 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v119);
    v120 = *(_QWORD *)v12;
    v118 = (unsigned int)(v117 + 5);
  }
  v12[2] = v119;
  v121 = 4 * v117;
  *(_DWORD *)(v121 + v120 + 4) &= 0xFF000004;
  *(_DWORD *)(v121 + v120 + 4) |= 4u;
  *(_BYTE *)(v121 + v120 + 7) = -6;
  *(_DWORD *)(v121 + v120) = 0;
  v122 = *(_QWORD *)v12;
  if ( v116 == *(_QWORD *)v12 || v116 >= (unsigned __int64)L"time" || (unsigned __int64)L"time" >= v116 + v121 )
  {
    *(_QWORD *)(v121 + v120 + 12) = *(_QWORD *)L"time";
    v123 = v186[0];
    *(_DWORD *)(v121 + v120 + 8) = 8;
    v124 = v123;
    if ( v116 == v122 )
      goto LABEL_69;
  }
  else
  {
    *(_QWORD *)(v121 + v120 + 12) = *(_QWORD *)((char *)L"time" + v122 - v116);
    v123 = v186[0];
    *(_DWORD *)(v121 + v120 + 8) = 8;
  }
  v124 = v123;
  if ( v116 < (unsigned __int64)&v185 && (unsigned __int64)&v185 < v116 + v121 )
    v124 = *(__int64 *)((char *)&v186[-2] + v122 - v116);
LABEL_69:
  *(_QWORD *)(*(_QWORD *)v12 + 4 * v118) = v124;
  v125 = *(unsigned int *)(a1 + 112);
  v126 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v125 + 8);
  *(_DWORD *)(*(_QWORD *)v12 + 4 * v125 + 8) = v117;
  k = (unsigned __int16 *)(*(_QWORD *)v12 + 4 * v126);
  *(_DWORD *)(*(_QWORD *)v12 + 4 * v117) = *(_DWORD *)k;
  v128 = a6;
  *(_DWORD *)k = v117;
  if ( (a6 & 0x2000000) == 0 )
  {
    v129 = (_OWORD *)(a3 + 64);
    if ( !*(_DWORD *)(a3 + 64) && !*(_DWORD *)(a3 + 68) && !*(_DWORD *)(a3 + 72) && !*(_DWORD *)(a3 + 76) )
      goto LABEL_86;
    if ( (a6 & 0x4000000) != 0 )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v187,
        a3 + 64,
        16LL);
      v186[0] = (__int64)L"aId";
      v186[1] = 3LL;
      UtcJsonEtwReader::PushBackPartAHash(a1, a1 + 136, v186, v187);
LABEL_85:
      v128 = a6;
LABEL_86:
      v139 = 0;
      LOBYTE(v13) = 0;
      v184 = 0;
      for ( j = 0; ; ++j )
      {
        if ( j == *(unsigned __int16 *)(a3 + 84) )
          goto LABEL_92;
        v141 = *(_QWORD *)(a3 + 88) + 16LL * j;
        v142 = *(_WORD *)(v141 + 2);
        if ( v142 != 1 )
          break;
        if ( *(_WORD *)(v141 + 6) != 16 )
          goto LABEL_90;
        v181 = *(_QWORD *)(v141 + 8);
        if ( (v128 & 0x4000000) != 0 )
        {
          if ( !v181 )
          {
            _o_terminate(k, v141);
            __debugbreak();
            goto LABEL_175;
          }
          *(_QWORD *)&v185 = L"raId";
          *((_QWORD *)&v185 + 1) = 4LL;
          v187[0] = 16LL;
          v187[1] = v181;
          v182 = UtcJsonEtwReader::ComputeHash(a1, v187, 0LL);
          JsonPushBackPrintf(*(_QWORD *)(a1 + 40), a1 + 136, (unsigned int)&v185, (unsigned int)L"%I64u", v182);
        }
        else
        {
          v183 = *(char **)(v141 + 8);
          v186[0] = (__int64)L"raId";
          v186[1] = 4LL;
          JsonBuilder::AddValue((char **)v12, &v189, 0, a1 + 136, (char **)v186, 0xFBu, 0x10u, v183);
        }
        LOBYTE(v13) = 1;
LABEL_132:
        if ( v139 )
          goto LABEL_92;
LABEL_91:
        v128 = a6;
      }
      if ( v142 == 12 )
      {
        v158 = *(const char **)(v141 + 8);
        v159 = *(unsigned __int16 *)v158;
        v160 = (unsigned __int16 *)&v158[v159];
        if ( (unsigned int)v159 >= 3 )
        {
          for ( k = (unsigned __int16 *)&v158[strnlen(v158 + 2, (unsigned int)(v159 - 3)) + 3];
                k < v160;
                k = (unsigned __int16 *)((char *)k + v161) )
          {
            v161 = *k;
            if ( (unsigned int)v161 < 3 )
              break;
            if ( *((_BYTE *)k + 2) == 1 && (unsigned __int16 *)((char *)k + v161) <= v160 )
            {
              k = (unsigned __int16 *)((char *)k + 3);
              if ( k && (_DWORD)v161 == 19 )
              {
                v139 = 1;
                v184 = 1;
                *(_OWORD *)(a1 + 308) = *(_OWORD *)k;
                goto LABEL_90;
              }
              break;
            }
          }
        }
        v139 = v184;
      }
LABEL_90:
      if ( !(_BYTE)v13 )
        goto LABEL_91;
      goto LABEL_132;
    }
    if ( *(unsigned int **)(a1 + 136) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
    v130 = *(unsigned int *)(a1 + 144);
    v186[0] = *(_QWORD *)v12;
    if ( *(_BYTE *)(v186[0] + 4 * v130 + 7) < 0xFEu )
      __int2c();
    v131 = v12[2];
    v13 = (unsigned int)(v131 + 9);
    if ( (unsigned int)v13 >= (unsigned int)v131 )
    {
      JsonInternal::PodVector<unsigned int>::reserve((__int64)v12, v13);
      v132 = v186[0];
      v133 = 4 * v131;
      v12[2] = v13;
      v134 = 4 * v131 + *(_QWORD *)v12;
      v135 = L"aId";
      *(_DWORD *)(v134 + 4) &= 0xFF000003;
      *(_DWORD *)(v134 + 4) |= 3u;
      *(_BYTE *)(v134 + 7) = -5;
      *(_DWORD *)v134 = 0;
      v136 = *(_QWORD *)v12;
      if ( v132 != *(_QWORD *)v12 && v132 < (unsigned __int64)L"aId" && (unsigned __int64)L"aId" < v132 + v133 )
        v135 = (wchar_t *)((char *)L"aId" + v136 - v132);
      *(_DWORD *)(v134 + 12) = *(_DWORD *)v135;
      *(_WORD *)(v134 + 16) = v135[2];
      *(_DWORD *)(v134 + 8) = 16;
      if ( a3 != -64 )
      {
        if ( v132 != v136 && v132 < (unsigned __int64)v129 && (unsigned __int64)v129 < v132 + v133 )
          v129 = (_OWORD *)((char *)v129 + v136 - v132);
        *(_OWORD *)(*(_QWORD *)v12 + 4LL * (unsigned int)(v131 + 5)) = *v129;
      }
      v137 = *(unsigned int *)(a1 + 144);
      v138 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v137 + 8);
      *(_DWORD *)(*(_QWORD *)v12 + 4 * v137 + 8) = v131;
      k = (unsigned __int16 *)(*(_QWORD *)v12 + 4 * v138);
      *(_DWORD *)(*(_QWORD *)v12 + 4 * v131) = *(_DWORD *)k;
      *(_DWORD *)k = v131;
      goto LABEL_85;
    }
LABEL_114:
    std::_Xlength_error("JsonBuilder - too much data");
  }
LABEL_92:
  v143 = (char *)(a3 + 45);
  if ( *v143 )
  {
    v186[1] = 2LL;
    v186[0] = (__int64)L"op";
    if ( *(unsigned int **)(a1 + 136) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 144) + 7) < 0xFEu )
      __int2c();
    Value = JsonBuilder::CreateValue((char **)v12, (char **)v186, 0xF6u, 1u, v143);
    v163 = *(unsigned int *)(a1 + 144);
    v164 = Value;
    v165 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v163 + 8);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v163 + 8) = Value;
    v166 = *(_DWORD *)(*(_QWORD *)v12 + 4 * v165);
    v167 = (_DWORD *)(*(_QWORD *)v12 + 4 * v165);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v164) = v166;
    *v167 = v164;
  }
  JsonBuilder::EnsureRootExists((JsonBuilder *)v12);
  v144 = *(_QWORD *)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 7LL) < 0xFEu )
    __int2c();
  v145 = v12[2];
  v146 = (unsigned int)(v145 + 5);
  v147 = v145 + 7;
  if ( (int)v145 + 7 < (unsigned int)v145 )
    goto LABEL_114;
  v148 = *(_QWORD *)v12;
  if ( v12[3] < v147 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v147);
    v148 = *(_QWORD *)v12;
  }
  v12[2] = v147;
  v149 = 4 * v145;
  *(_DWORD *)(v148 + v149 + 4) &= 0xFF000004;
  v150 = L"data";
  *(_DWORD *)(v148 + v149 + 4) |= 4u;
  *(_BYTE *)(v148 + v149 + 7) = -1;
  *(_DWORD *)(v148 + v149) = 0;
  if ( v144 != *(_QWORD *)v12 && v144 < (unsigned __int64)L"data" && (unsigned __int64)L"data" < v144 + v149 )
    v150 = (wchar_t *)((char *)L"data" + *(_QWORD *)v12 - v144);
  *(_QWORD *)(v148 + v149 + 12) = *(_QWORD *)v150;
  *(_DWORD *)(v148 + v149 + 8) = v146;
  v151 = *(int **)v12;
  v186[0] = (__int64)v12;
  LODWORD(v186[1]) = v145;
  v152 = *(_OWORD *)v186;
  v153 = *v151;
  v154 = &v151[v146];
  v154[1] &= 0xFF000000;
  *v154 = v153;
  *((_BYTE *)v154 + 7) = -3;
  *v151 = v146;
  v155 = *(unsigned int *)(*(_QWORD *)v12 + 8LL);
  *(_DWORD *)(*(_QWORD *)v12 + 8LL) = v145;
  result = v188;
  v157 = (_DWORD *)(*(_QWORD *)v12 + 4 * v155);
  *(_DWORD *)(v149 + *(_QWORD *)v12) = *v157;
  *v157 = v145;
  *(_OWORD *)(a1 + 200) = v152;
  *result = v152;
  return result;
}
