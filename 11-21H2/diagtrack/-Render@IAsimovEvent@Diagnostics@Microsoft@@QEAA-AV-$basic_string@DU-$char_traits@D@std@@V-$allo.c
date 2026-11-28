/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18009B0E8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180013BC0 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180043F90 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180061640 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061660 (-GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180061B04 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180061B50 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x180061C10 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800636A0 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180063958 (-GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063A3C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        void *a2,
        unsigned int *a3,
        const char *a4,
        struct _Mtx_internal_imp_t **a5)
{
  unsigned int *v5; // r12
  __int64 v6; // r15
  __int128 v7; // xmm7
  __int128 v8; // xmm8
  __int128 v9; // xmm9
  unsigned int *v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 v12; // r8
  __m128i *v13; // r13
  unsigned __int64 v14; // r14
  int v15; // eax
  unsigned int v16; // ecx
  const char *i; // r9
  unsigned int v18; // r15d
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // edi
  unsigned int *v22; // rcx
  wchar_t v23; // r10
  char v24; // al
  unsigned int v25; // r14d
  const wchar_t *v26; // r12
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // edi
  unsigned int j; // r9d
  int *v32; // rcx
  __int64 v33; // rdx
  const wchar_t *k; // rax
  wchar_t v35; // r10
  unsigned int *v36; // rdi
  int v37; // r14d
  const wchar_t *v38; // r13
  unsigned int v39; // r15d
  _DWORD *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // edi
  int m; // r9d
  _DWORD *v45; // rcx
  __int64 v46; // rdx
  const wchar_t *n; // rax
  wchar_t v48; // r10
  int v49; // r14d
  const wchar_t *v50; // r13
  const wchar_t *v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // edi
  int ii; // r11d
  const wchar_t *v56; // rcx
  __int64 v57; // rdx
  const wchar_t *jj; // rax
  wchar_t v59; // r9
  __int128 v60; // xmm6
  int v61; // r14d
  const wchar_t *v62; // r13
  const wchar_t *v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // edi
  int kk; // r11d
  const wchar_t *v68; // rcx
  __int64 v69; // rdx
  const wchar_t *mm; // rax
  wchar_t v71; // r9
  unsigned int v72; // ebx
  __int64 v73; // r9
  __int64 v74; // rcx
  const wchar_t *v75; // r8
  unsigned __int64 v76; // rdx
  const wchar_t *v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  _DWORD *v80; // rcx
  unsigned int *v81; // rdi
  __int64 v82; // r15
  __int64 v83; // r14
  __int64 v84; // r13
  size_t v85; // r10
  unsigned int v86; // ebx
  __int64 v87; // rbx
  __int64 v88; // rdx
  const wchar_t *v89; // r8
  unsigned __int64 v90; // r9
  __int64 v91; // rcx
  _DWORD *v92; // rcx
  struct _Mtx_internal_imp_t *v93; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v94; // rcx
  _QWORD *BuildId; // rax
  __m128i *v96; // rax
  __m128i v97; // xmm0
  __int64 v98; // r8
  char *v99; // rcx
  void **v100; // rdi
  __int64 v101; // rbx
  __int64 v102; // rbx
  __int64 v103; // r13
  unsigned int v104; // r14d
  __int64 v105; // r14
  __int64 v106; // rdx
  const wchar_t *v107; // r8
  unsigned __int64 v108; // r9
  __int64 v109; // rcx
  _DWORD *v110; // rcx
  unsigned __int64 v111; // rbx
  struct _Mtx_internal_imp_t *v112; // rcx
  __int64 v113; // r13
  unsigned __int64 v114; // r14
  __int64 v115; // rbx
  __int64 v116; // r15
  unsigned int v117; // edi
  __int64 v118; // r8
  __int64 v119; // rcx
  _DWORD *v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rcx
  _DWORD *v123; // rcx
  __int64 v124; // r12
  const wchar_t *v125; // r14
  __int64 v126; // rbx
  __int64 v127; // r15
  unsigned int v128; // edi
  __int64 v129; // r8
  __int64 v130; // rcx
  wchar_t *v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rcx
  _DWORD *v134; // rcx
  __int64 v135; // r12
  const wchar_t *v136; // r14
  __int64 v137; // rbx
  __int64 v138; // r15
  unsigned int v139; // edi
  __int64 v140; // r8
  __int64 v141; // rcx
  wchar_t *v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rcx
  _DWORD *v145; // rcx
  __int64 v146; // r12
  const wchar_t *v147; // r14
  __int64 v148; // rbx
  __int64 v149; // r15
  unsigned int v150; // edi
  __int64 v151; // r8
  __int64 v152; // rcx
  wchar_t *v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // rcx
  _DWORD *v156; // rcx
  unsigned __int64 v157; // rdx
  char *v158; // rax
  int v159; // eax
  void (__fastcall *v160)(const char *, _QWORD, _QWORD, _QWORD, void **); // r12
  unsigned __int64 v161; // rbx
  size_t v162; // rbx
  unsigned int v163; // eax
  size_t v164; // rsi
  void *v165; // r14
  _QWORD *v166; // r15
  void *v167; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v170; // rdx
  void *v171; // rcx
  __int64 v172; // r15
  __int64 size_of; // rax
  char *v174; // rdi
  size_t v175; // rbx
  __int64 v176; // rdi
  void *v177; // rbx
  unsigned int v178; // [rsp+28h] [rbp-E0h]
  __m128i *v179; // [rsp+38h] [rbp-D0h]
  size_t Size_8[2]; // [rsp+48h] [rbp-C0h]
  int v181[4]; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v182; // [rsp+68h] [rbp-A0h]
  __int128 v183; // [rsp+78h] [rbp-90h] BYREF
  __int64 v184[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v185; // [rsp+98h] [rbp-70h]
  unsigned __int64 v186; // [rsp+A0h] [rbp-68h]
  const char *v187; // [rsp+A8h] [rbp-60h]
  struct _Mtx_internal_imp_t **v188; // [rsp+B0h] [rbp-58h]
  void **v189; // [rsp+B8h] [rbp-50h] BYREF
  void *lpMem; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v191; // [rsp+C8h] [rbp-40h]
  char v192; // [rsp+D0h] [rbp-38h]
  const char *v193; // [rsp+D8h] [rbp-30h]
  __int64 v194; // [rsp+E0h] [rbp-28h]
  int v195; // [rsp+E8h] [rbp-20h]
  int v196; // [rsp+ECh] [rbp-1Ch]
  char v197; // [rsp+F0h] [rbp-18h]
  __int128 v198; // [rsp+F8h] [rbp-10h] BYREF
  void *v199; // [rsp+108h] [rbp+0h]
  DWORD dwFlags[2]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v201; // [rsp+118h] [rbp+10h]
  unsigned int *v202; // [rsp+120h] [rbp+18h] BYREF
  int v203; // [rsp+128h] [rbp+20h]
  __int64 v204; // [rsp+130h] [rbp+28h] BYREF
  __int128 v205; // [rsp+140h] [rbp+38h] BYREF
  void *v206[2]; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int64 v207; // [rsp+160h] [rbp+58h]
  unsigned __int64 v208; // [rsp+168h] [rbp+60h]
  void *Src[3]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v210; // [rsp+188h] [rbp+80h]
  _BYTE v211[16]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v212; // [rsp+1A0h] [rbp+98h]
  _BYTE v213[32]; // [rsp+1B0h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v187 = a4;
  v10 = a3;
  v185 = (__int64)a3;
  v199 = a2;
  v11 = (__int64)a1;
  v182 = a1;
  v188 = a5;
  v12 = *((_QWORD *)a1 + 32);
  v13 = 0LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A50, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x51,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v14 = v12 / (600000000 * (unsigned __int64)*(unsigned int *)(xmmword_180404A50 + 8));
  v186 = v14;
  v15 = _Mtx_lock((_Mtx_t)(v10 + 80));
  if ( v15 )
    goto LABEL_186;
  v16 = v10[100];
  if ( v16 != (_DWORD)v14 && v16 != (_DWORD)v14 + 1 )
  {
    v10[100] = v14;
    *((_QWORD *)v10 + 51) = 0LL;
    *((_QWORD *)v10 + 52) = 0LL;
  }
  _Mtx_unlock((_Mtx_t)(v10 + 80));
  v10 = (unsigned int *)(v11 + 8);
  v18 = 0;
  if ( *(_DWORD *)(v11 + 16) )
  {
    v19 = *(_QWORD *)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 7LL) >= 0xFEu )
    {
      v20 = (2 * (*(_DWORD *)(v19 + 4) & 0xFFFFFFu) + 15) >> 2;
      v21 = *(_DWORD *)(v19 + 8);
      if ( (_DWORD)v20 != v21 )
      {
        for ( i = (const char *)*(unsigned int *)(v19 + 4 * v20); ; i = (const char *)*v22 )
        {
          v22 = (unsigned int *)(v19 + 4LL * (unsigned int)i);
          if ( *((_BYTE *)v22 + 7) != 0xFD && (v22[1] & 0xFFFFFF) == 1LL )
          {
            v23 = *((_WORD *)v22 + 6);
            if ( v23 >= aA_1[0] && v23 <= aA_1[0] )
              break;
          }
          if ( (_DWORD)i == v21 )
            goto LABEL_15;
        }
        v18 = (unsigned int)i;
      }
LABEL_15:
      v11 = (__int64)v182;
    }
    Size_8[0] = (size_t)v10;
    LODWORD(Size_8[1]) = v18;
    if ( v18 )
    {
      v24 = 0;
      goto LABEL_18;
    }
  }
  else
  {
    Size_8[0] = v11 + 8;
    LODWORD(Size_8[1]) = 0;
  }
  v24 = 1;
LABEL_18:
  if ( v24 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x38,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      i);
  v198 = *(_OWORD *)Size_8;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(v11, (const char *)&v198, 1);
  v25 = 0;
  v26 = L"ext";
  if ( !v10[2] )
    goto LABEL_134;
  v27 = *(_QWORD *)v10;
  v28 = *(_QWORD *)v10 + 4LL * v18;
  if ( *(_BYTE *)(v28 + 7) >= 0xFEu )
  {
    v29 = v18 + ((2 * (*(_DWORD *)(v28 + 4) & 0xFFFFFFu) + 15) >> 2);
    v30 = *(_DWORD *)(v28 + 8);
    if ( (_DWORD)v29 != v30 )
    {
      for ( j = *(_DWORD *)(v27 + 4 * v29); ; j = *v32 )
      {
        v32 = (int *)(v27 + 4LL * j);
        if ( *((_BYTE *)v32 + 7) != 0xFD && (v32[1] & 0xFFFFFF) == 3LL )
        {
          v33 = 3LL;
          for ( k = L"ext"; ; ++k )
          {
            v35 = *(const wchar_t *)((char *)k + (char *)(v32 + 3) - (char *)L"ext");
            if ( v35 < *k || v35 > *k )
              break;
            if ( v33 == 1 )
            {
              v25 = j;
              goto LABEL_33;
            }
            --v33;
          }
        }
        if ( j == v30 )
          break;
      }
    }
  }
LABEL_33:
  Size_8[0] = (size_t)v10;
  LODWORD(Size_8[1]) = v25;
  v9 = *(_OWORD *)Size_8;
  if ( !v25 )
  {
LABEL_134:
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v113 = 4LL * v18;
    v114 = *(_QWORD *)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + v113 + 7) < 0xFEu )
      __int2c();
    v115 = v10[2];
    v116 = (unsigned int)(v115 + 5);
    v117 = v115 + 7;
    if ( (int)v115 + 7 < (unsigned int)v115 )
      goto LABEL_180;
    if ( v10[3] < v117 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v10, v117);
    v10[2] = v117;
    v118 = 4 * v115;
    v119 = 4 * v115 + *(_QWORD *)v10;
    *(_DWORD *)v119 = 0;
    *(_DWORD *)(v119 + 4) &= 0xFF000003;
    *(_DWORD *)(v119 + 4) |= 3u;
    *(_BYTE *)(v119 + 7) = -1;
    if ( v114 != *(_QWORD *)v10 && v114 < (unsigned __int64)L"ext" && (unsigned __int64)L"ext" < v118 + v114 )
      v26 = (wchar_t *)((char *)L"ext" + *(_QWORD *)v10 - v114);
    *(_DWORD *)(v119 + 12) = *(_DWORD *)v26;
    *(_WORD *)(v119 + 16) = v26[2];
    *(_DWORD *)(v119 + 8) = v116;
    v120 = *(_DWORD **)v10;
    v121 = *(_QWORD *)v10 + 4 * v116;
    *(_DWORD *)v121 = **(_DWORD **)v10;
    *(_DWORD *)(v121 + 4) &= 0xFF000000;
    *(_BYTE *)(v121 + 7) = -3;
    *v120 = v116;
    v122 = *(unsigned int *)(*(_QWORD *)v10 + v113 + 8);
    *(_DWORD *)(*(_QWORD *)v10 + v113 + 8) = v115;
    v123 = (_DWORD *)(*(_QWORD *)v10 + 4 * v122);
    *(_DWORD *)(v118 + *(_QWORD *)v10) = *v123;
    *v123 = v115;
    Size_8[0] = (size_t)v10;
    LODWORD(Size_8[1]) = v115;
    v9 = *(_OWORD *)Size_8;
    if ( !(_DWORD)v115 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x327,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v178);
  }
  v36 = (unsigned int *)v9;
  if ( (unsigned int *)v9 != v10 )
    __int2c();
  v37 = 0;
  v38 = L"utc";
  v39 = Size_8[1];
  if ( !v10[2] )
    goto LABEL_142;
  v40 = *(_DWORD **)v10;
  v41 = *(_QWORD *)v10 + 4LL * LODWORD(Size_8[1]);
  if ( *(_BYTE *)(v41 + 7) >= 0xFEu )
  {
    v42 = LODWORD(Size_8[1]) + ((2 * (*(_DWORD *)(v41 + 4) & 0xFFFFFFu) + 15) >> 2);
    v43 = *(_DWORD *)(v41 + 8);
    if ( (_DWORD)v42 != v43 )
    {
      for ( m = v40[v42]; ; m = *v45 )
      {
        v45 = &v40[m];
        if ( *((_BYTE *)v45 + 7) != 0xFD && (v45[1] & 0xFFFFFF) == 3LL )
        {
          v46 = 3LL;
          for ( n = L"utc"; ; ++n )
          {
            v48 = *(const wchar_t *)((char *)n + (char *)(v45 + 3) - (char *)L"utc");
            if ( v48 < *n || v48 > *n )
              break;
            if ( v46 == 1 )
            {
              v37 = m;
              goto LABEL_50;
            }
            --v46;
          }
        }
        if ( m == v43 )
          break;
      }
    }
LABEL_50:
    v36 = (unsigned int *)v9;
  }
  *(_QWORD *)v181 = v10;
  v181[2] = v37;
  v8 = *(_OWORD *)v181;
  if ( !v37 )
  {
LABEL_142:
    if ( v36 != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v124 = 4LL * LODWORD(Size_8[1]);
    v125 = *(const wchar_t **)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + v124 + 7) < 0xFEu )
      __int2c();
    v126 = v10[2];
    v127 = (unsigned int)(v126 + 5);
    v128 = v126 + 7;
    if ( (int)v126 + 7 < (unsigned int)v126 )
      goto LABEL_180;
    if ( v10[3] < v128 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v10, v128);
    v10[2] = v128;
    v129 = 2 * v126;
    v130 = 4 * v126 + *(_QWORD *)v10;
    *(_DWORD *)v130 = 0;
    *(_DWORD *)(v130 + 4) &= 0xFF000003;
    *(_DWORD *)(v130 + 4) |= 3u;
    *(_BYTE *)(v130 + 7) = -1;
    if ( v125 != *(const wchar_t **)v10 && v125 < L"utc" && L"utc" < &v125[v129] )
      v38 = (wchar_t *)((char *)L"utc" + *(_QWORD *)v10 - (_QWORD)v125);
    *(_DWORD *)(v130 + 12) = *(_DWORD *)v38;
    *(_WORD *)(v130 + 16) = v38[2];
    *(_DWORD *)(v130 + 8) = v127;
    v131 = *(wchar_t **)v10;
    v132 = *(_QWORD *)v10 + 4 * v127;
    *(_DWORD *)v132 = **(_DWORD **)v10;
    *(_DWORD *)(v132 + 4) &= 0xFF000000;
    *(_BYTE *)(v132 + 7) = -3;
    *(_DWORD *)v131 = v127;
    v133 = *(unsigned int *)(v124 + *(_QWORD *)v10 + 8);
    *(_DWORD *)(v124 + *(_QWORD *)v10 + 8) = v126;
    v134 = (_DWORD *)(*(_QWORD *)v10 + 4 * v133);
    *(_DWORD *)(v129 * 2 + *(_QWORD *)v10) = *v134;
    *v134 = v126;
    *(_QWORD *)v181 = v10;
    v181[2] = v126;
    v8 = *(_OWORD *)v181;
    if ( !(_DWORD)v126 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x327,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v178);
    v39 = Size_8[1];
    v36 = (unsigned int *)v9;
  }
  if ( v36 != v10 )
    __int2c();
  v49 = 0;
  v50 = L"os";
  if ( !v10[2] )
    goto LABEL_152;
  v51 = *(const wchar_t **)v10;
  v52 = *(_QWORD *)v10 + 4LL * v39;
  if ( *(_BYTE *)(v52 + 7) >= 0xFEu )
  {
    v53 = v39 + ((2 * (*(_DWORD *)(v52 + 4) & 0xFFFFFFu) + 15) >> 2);
    v54 = *(_DWORD *)(v52 + 8);
    if ( (_DWORD)v53 != v54 )
    {
      for ( ii = *(_DWORD *)&v51[2 * v53]; ; ii = *(_DWORD *)v56 )
      {
        v56 = &v51[2 * ii];
        if ( *((_BYTE *)v56 + 7) != 0xFD && (*((_DWORD *)v56 + 1) & 0xFFFFFF) == 2LL )
        {
          v57 = 2LL;
          for ( jj = L"os"; ; ++jj )
          {
            v59 = *(const wchar_t *)((char *)jj + (char *)(v56 + 6) - (char *)L"os");
            if ( v59 < *jj || v59 > *jj )
              break;
            if ( v57 == 1 )
            {
              v49 = ii;
              goto LABEL_68;
            }
            --v57;
          }
        }
        if ( ii == v54 )
          break;
      }
    }
LABEL_68:
    v36 = (unsigned int *)v9;
  }
  *(_QWORD *)v181 = v10;
  v181[2] = v49;
  v60 = *(_OWORD *)v181;
  v198 = *(_OWORD *)v181;
  if ( !v49 )
  {
LABEL_152:
    if ( v36 != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v135 = 4LL * v39;
    v136 = *(const wchar_t **)v10;
    if ( *(_BYTE *)(v135 + *(_QWORD *)v10 + 7) < 0xFEu )
      __int2c();
    v137 = v10[2];
    v138 = (unsigned int)(v137 + 4);
    v139 = v137 + 6;
    if ( (int)v137 + 6 < (unsigned int)v137 )
      goto LABEL_180;
    if ( v10[3] < v139 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v10, v139);
    v10[2] = v139;
    v140 = 2 * v137;
    v141 = 4 * v137 + *(_QWORD *)v10;
    *(_DWORD *)v141 = 0;
    *(_DWORD *)(v141 + 4) &= 0xFF000002;
    *(_DWORD *)(v141 + 4) |= 2u;
    *(_BYTE *)(v141 + 7) = -1;
    if ( v136 != *(const wchar_t **)v10 && v136 < L"os" && L"os" < &v136[v140] )
      v50 = (const wchar_t *)((char *)L"os" + *(_QWORD *)v10 - (_QWORD)v136);
    *(_DWORD *)(v141 + 12) = *(_DWORD *)v50;
    *(_DWORD *)(v141 + 8) = v138;
    v142 = *(wchar_t **)v10;
    v143 = *(_QWORD *)v10 + 4 * v138;
    *(_DWORD *)v143 = **(_DWORD **)v10;
    *(_DWORD *)(v143 + 4) &= 0xFF000000;
    *(_BYTE *)(v143 + 7) = -3;
    *(_DWORD *)v142 = v138;
    v144 = *(unsigned int *)(v135 + *(_QWORD *)v10 + 8);
    *(_DWORD *)(v135 + *(_QWORD *)v10 + 8) = v137;
    v145 = (_DWORD *)(*(_QWORD *)v10 + 4 * v144);
    *(_DWORD *)(v140 * 2 + *(_QWORD *)v10) = *v145;
    *v145 = v137;
    *(_QWORD *)v181 = v10;
    v181[2] = v137;
    v60 = *(_OWORD *)v181;
    v198 = *(_OWORD *)v181;
    if ( !(_DWORD)v137 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x327,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v178);
    v39 = Size_8[1];
    v36 = (unsigned int *)v9;
  }
  if ( v36 != v10 )
    __int2c();
  v61 = 0;
  v62 = L"app";
  if ( !v10[2] )
    goto LABEL_162;
  v63 = *(const wchar_t **)v10;
  v64 = *(_QWORD *)v10 + 4LL * v39;
  if ( *(_BYTE *)(v64 + 7) >= 0xFEu )
  {
    v65 = v39 + ((2 * (*(_DWORD *)(v64 + 4) & 0xFFFFFFu) + 15) >> 2);
    v66 = *(_DWORD *)(v64 + 8);
    if ( (_DWORD)v65 != v66 )
    {
      for ( kk = *(_DWORD *)&v63[2 * v65]; ; kk = *(_DWORD *)v68 )
      {
        v68 = &v63[2 * kk];
        if ( *((_BYTE *)v68 + 7) != 0xFD && (*((_DWORD *)v68 + 1) & 0xFFFFFF) == 3LL )
        {
          v69 = 3LL;
          for ( mm = L"app"; ; ++mm )
          {
            v71 = *(const wchar_t *)((char *)mm + (char *)(v68 + 6) - (char *)L"app");
            if ( v71 < *mm || v71 > *mm )
              break;
            if ( v69 == 1 )
            {
              v61 = kk;
              goto LABEL_86;
            }
            --v69;
          }
        }
        if ( kk == v66 )
          break;
      }
    }
LABEL_86:
    v36 = (unsigned int *)v9;
  }
  *(_QWORD *)v181 = v10;
  v181[2] = v61;
  v7 = *(_OWORD *)v181;
  if ( !v61 )
  {
LABEL_162:
    if ( v36 != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v146 = 4LL * v39;
    v147 = *(const wchar_t **)v10;
    if ( *(_BYTE *)(v146 + *(_QWORD *)v10 + 7) < 0xFEu )
      __int2c();
    v148 = v10[2];
    v149 = (unsigned int)(v148 + 5);
    v150 = v148 + 7;
    if ( (int)v148 + 7 >= (unsigned int)v148 )
    {
      if ( v10[3] < v150 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v10, v150);
      v10[2] = v150;
      v151 = 2 * v148;
      v152 = 4 * v148 + *(_QWORD *)v10;
      *(_DWORD *)v152 = 0;
      *(_DWORD *)(v152 + 4) &= 0xFF000003;
      *(_DWORD *)(v152 + 4) |= 3u;
      *(_BYTE *)(v152 + 7) = -1;
      if ( v147 != *(const wchar_t **)v10 && v147 < L"app" && L"app" < &v147[v151] )
        v62 = (wchar_t *)((char *)L"app" + *(_QWORD *)v10 - (_QWORD)v147);
      *(_DWORD *)(v152 + 12) = *(_DWORD *)v62;
      *(_WORD *)(v152 + 16) = v62[2];
      *(_DWORD *)(v152 + 8) = v149;
      v153 = *(wchar_t **)v10;
      v154 = *(_QWORD *)v10 + 4 * v149;
      *(_DWORD *)v154 = **(_DWORD **)v10;
      *(_DWORD *)(v154 + 4) &= 0xFF000000;
      *(_BYTE *)(v154 + 7) = -3;
      *(_DWORD *)v153 = v149;
      v155 = *(unsigned int *)(v146 + *(_QWORD *)v10 + 8);
      *(_DWORD *)(v146 + *(_QWORD *)v10 + 8) = v148;
      v156 = (_DWORD *)(*(_QWORD *)v10 + 4 * v155);
      *(_DWORD *)(v151 * 2 + *(_QWORD *)v10) = *v156;
      *v156 = v148;
      *(_QWORD *)v181 = v10;
      v181[2] = v148;
      v7 = *(_OWORD *)v181;
      if ( !(_DWORD)v148 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x327,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v178);
      goto LABEL_88;
    }
LABEL_180:
    std::_Xlength_error("JsonBuilder - too much data");
  }
LABEL_88:
  *(_OWORD *)v181 = v60;
  v5 = (unsigned int *)v60;
  Size_8[0] = v60;
  if ( (unsigned int *)v60 != v10 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v13 = (__m128i *)(4LL * DWORD2(v198));
  v179 = v13;
  v14 = *(_QWORD *)v10;
  if ( v13->m128i_i8[*(_QWORD *)v10 + 7] < 0xFEu )
    __int2c();
  v11 = v10[2];
  v6 = (unsigned int)(v11 + 5);
  v72 = v11 + 9;
  if ( (int)v11 + 9 < (unsigned int)v11 )
    goto LABEL_180;
  if ( v10[3] < v72 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v72);
  v10[2] = v72;
  v73 = 4 * v11;
  v74 = 4 * v11 + *(_QWORD *)v10;
  *(_DWORD *)v74 = 0;
  *(_DWORD *)(v74 + 4) &= 0xFF000004;
  *(_DWORD *)(v74 + 4) |= 4u;
  *(_BYTE *)(v74 + 7) = -11;
  v75 = L"name";
  v76 = *(_QWORD *)v10;
  if ( v14 != *(_QWORD *)v10 )
    goto LABEL_187;
LABEL_96:
  *(_QWORD *)(v74 + 12) = *(_QWORD *)v75;
  *(_DWORD *)(v74 + 8) = 14;
  v77 = L"Windows";
  if ( v14 != v76 )
    goto LABEL_190;
  while ( 1 )
  {
    v78 = *(_QWORD *)v10 + 4 * v6;
    *(_QWORD *)v78 = *(_QWORD *)v77;
    *(_DWORD *)(v78 + 8) = *((_DWORD *)v77 + 2);
    *(_WORD *)(v78 + 12) = v77[6];
    v79 = *(unsigned int *)((char *)&v13->m128i_u32[2] + *(_QWORD *)v10);
    *(__int32 *)((char *)&v13->m128i_i32[2] + *(_QWORD *)v10) = v11;
    v80 = (_DWORD *)(*(_QWORD *)v10 + 4 * v79);
    *(_DWORD *)(v73 + *(_QWORD *)v10) = *v80;
    *v80 = v11;
    v81 = (unsigned int *)((char *)v182 + 384);
    if ( *((_QWORD *)v182 + 51) >= 8uLL )
      v81 = *(unsigned int **)v81;
    v82 = 2 * (unsigned int)*((_QWORD *)v182 + 50);
    if ( v5 != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v5 = *(unsigned int **)v10;
    if ( v13->m128i_i8[*(_QWORD *)v10 + 7] < 0xFEu )
      __int2c();
    if ( (unsigned int)v82 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v83 = v10[2];
    v84 = (unsigned int)(v83 + 5);
    v85 = (unsigned int)v82;
    v86 = v84 + ((unsigned __int64)(v82 + 3) >> 2);
    if ( v86 <= (unsigned int)v83 )
      goto LABEL_180;
    if ( v10[3] < v86 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v10, v86);
      v85 = (unsigned int)v82;
    }
    v10[2] = v86;
    v87 = v83;
    v88 = 4 * v83 + *(_QWORD *)v10;
    *(_DWORD *)v88 = 0;
    *(_DWORD *)(v88 + 4) &= 0xFF000003;
    *(_DWORD *)(v88 + 4) |= 3u;
    *(_BYTE *)(v88 + 7) = -11;
    v89 = L"ver";
    v90 = *(_QWORD *)v10;
    if ( v5 != *(unsigned int **)v10 && v5 < (unsigned int *)L"ver" && L"ver" < (wchar_t *)&v5[v87] )
      v89 = (wchar_t *)((char *)L"ver" + v90 - (_QWORD)v5);
    *(_DWORD *)(v88 + 12) = *(_DWORD *)v89;
    *(_WORD *)(v88 + 16) = v89[2];
    *(_DWORD *)(v88 + 8) = v82;
    if ( v81 )
    {
      if ( v5 != (unsigned int *)v90 && v5 < v81 && v81 < &v5[v87] )
        v81 = (unsigned int *)((char *)v81 + v90 - (_QWORD)v5);
      memcpy_0((void *)(*(_QWORD *)v10 + 4 * v84), v81, v85);
    }
    v6 = (__int64)v179;
    v91 = *(unsigned int *)((char *)&v179->m128i_u32[2] + *(_QWORD *)v10);
    *(__int32 *)((char *)&v179->m128i_i32[2] + *(_QWORD *)v10) = v83;
    v92 = (_DWORD *)(*(_QWORD *)v10 + 4 * v91);
    *(_DWORD *)(v87 * 4 + *(_QWORD *)v10) = *v92;
    *v92 = v83;
    v11 = v185;
    v93 = (struct _Mtx_internal_imp_t *)(v185 + 6808);
    *(_QWORD *)&v183 = v185 + 6808;
    std::_Mutex_base::lock((std::_Mutex_base *)(v185 + 6808));
    BYTE8(v183) = 1;
    std::wstring::wstring(v211, v11 + 6888);
    _Mtx_unlock(v93);
    v94 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v211;
    if ( v212 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v211);
      BuildId = (_QWORD *)Microsoft::Diagnostics::AsimovSharedPartAState::GetBuildId(v11, (__int64)v213);
      v96 = (__m128i *)std::wstring::operator std::wstring_view(BuildId, &v204);
      v97 = *v96;
      *(_QWORD *)dwFlags = v96->m128i_i64[0];
      v201 = _mm_srli_si128(v97, 8).m128i_u64[0];
      v184[0] = (__int64)L"buildId";
      v184[1] = 7LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v205,
        v10,
        v98,
        (__int64)v181,
        (char **)v184,
        (__int64)dwFlags);
      v94 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v213;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v94);
    v183 = v8;
    *(_OWORD *)v184 = v9;
    v14 = v186;
    v13 = (__m128i *)v182;
    Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(v182, v11, v184, &v183, v186);
    Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList(v11, Src);
    v99 = (char *)Src[0];
    if ( Src[2] )
    {
      v100 = Src;
      if ( v210 >= 8 )
        v100 = (void **)Src[0];
      v101 = -1LL;
      do
        ++v101;
      while ( *((_WORD *)v100 + v101) );
      v102 = (unsigned int)(2 * v101);
      if ( (unsigned int *)Size_8[0] != v10 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
      v5 = *(unsigned int **)v10;
      if ( v179->m128i_i8[*(_QWORD *)v10 + 7] < 0xFEu )
        __int2c();
      if ( (unsigned int)v102 > 0xF0000000 )
        std::_Xlength_error("JsonBuilder - cbValue too large");
      v6 = v10[2];
      v103 = (unsigned int)(v6 + 6);
      Size_8[0] = (unsigned int)v102;
      v104 = v103 + ((unsigned __int64)(v102 + 3) >> 2);
      if ( v104 <= (unsigned int)v6 )
        std::_Xlength_error("JsonBuilder - too much data");
      if ( v10[3] < v104 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v10, v104);
      v10[2] = v104;
      v105 = v6;
      v106 = 4 * v6 + *(_QWORD *)v10;
      *(_DWORD *)v106 = 0;
      *(_DWORD *)(v106 + 4) &= 0xFF000005;
      *(_DWORD *)(v106 + 4) |= 5u;
      *(_BYTE *)(v106 + 7) = -11;
      v107 = L"expId";
      v108 = *(_QWORD *)v10;
      if ( v5 != *(unsigned int **)v10 && v5 < (unsigned int *)L"expId" && L"expId" < (wchar_t *)&v5[v105] )
        v107 = (wchar_t *)((char *)L"expId" + v108 - (_QWORD)v5);
      *(_QWORD *)(v106 + 12) = *(_QWORD *)v107;
      *(_WORD *)(v106 + 20) = v107[4];
      *(_DWORD *)(v106 + 8) = v102;
      if ( v100 )
      {
        if ( v5 != (unsigned int *)v108 && v5 < (unsigned int *)v100 && v100 < (void **)&v5[v105] )
          v100 = (void **)(v108 + (char *)v100 - (char *)v5);
        memcpy_0((void *)(*(_QWORD *)v10 + 4 * v103), v100, (unsigned int)v102);
      }
      v109 = *(unsigned int *)((char *)&v179->m128i_u32[2] + *(_QWORD *)v10);
      *(__int32 *)((char *)&v179->m128i_i32[2] + *(_QWORD *)v10) = v6;
      v110 = (_DWORD *)(*(_QWORD *)v10 + 4 * v109);
      *(_DWORD *)(v105 * 4 + *(_QWORD *)v10) = *v110;
      *v110 = v6;
      v99 = (char *)Src[0];
      v13 = (__m128i *)v182;
      v11 = v185;
      v14 = v186;
    }
    if ( v210 < 8 )
      goto LABEL_132;
    v157 = 2 * v210 + 2;
    v158 = v99;
    if ( v157 < 0x1000 )
      break;
    v157 = 2 * v210 + 41;
    v99 = (char *)*((_QWORD *)v99 - 1);
    if ( (unsigned __int64)(v158 - v99 - 8) <= 0x1F )
      break;
    v15 = _o__invalid_parameter_noinfo_noreturn(v99, v157);
LABEL_186:
    std::_Throw_C_error(v15);
LABEL_187:
    if ( v14 >= (unsigned __int64)v75 || (unsigned __int64)v75 >= v14 + v73 )
      goto LABEL_96;
    *(_QWORD *)(v74 + 12) = *(_QWORD *)((char *)v75 + v76 - v14);
    *(_DWORD *)(v74 + 8) = 14;
    v77 = L"Windows";
LABEL_190:
    if ( v14 < (unsigned __int64)L"Windows" && (unsigned __int64)L"Windows" < v14 + v73 )
      v77 = (wchar_t *)((char *)L"Windows" + v76 - v14);
  }
  operator delete(v99, v157);
LABEL_132:
  v111 = (unsigned __int64)v188;
  v112 = *v188;
  if ( !*v188 )
    std::_Throw_system_error(1);
  while ( 2 )
  {
    if ( *(_BYTE *)(v111 + 8) )
      std::_Throw_system_error(36);
    v159 = _Mtx_lock(v112);
    if ( v159 )
    {
LABEL_242:
      std::_Throw_C_error(v159);
      __debugbreak();
      continue;
    }
    break;
  }
  *(_BYTE *)(v111 + 8) = 1;
  v183 = v8;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(v13, v11, &v183, (unsigned int)v14);
  v160 = *(void (__fastcall **)(const char *, _QWORD, _QWORD, _QWORD, void **))(*(_QWORD *)v187 + 104LL);
  v14 = (unsigned __int64)&v13[22];
  v161 = v13[23].m128i_u64[0];
  if ( v13[23].m128i_i64[1] >= 8uLL )
    v14 = *(_QWORD *)v14;
  v11 = 0LL;
  v207 = 0LL;
  v208 = 7LL;
  LOWORD(v206[0]) = 0;
  if ( v161 > 7 )
  {
    v172 = 0x7FFFFFFFFFFFFFFELL;
    if ( v161 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (v161 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v172 = v161 | 7;
      if ( (v161 | 7) < 0xA )
        v172 = 10LL;
    }
    size_of = std::_Get_size_of_n<2>(v172 + 1);
    v174 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v207 = v161;
    v208 = v172;
    v175 = 2 * v161;
    memcpy_0(v174, (const void *)v14, v175);
    *(_WORD *)&v174[v175] = 0;
    v206[0] = v174;
    v11 = 0LL;
  }
  else
  {
    v207 = v161;
    v162 = 2 * v161;
    memmove_0(v206, (const void *)v14, v162);
    *(_WORD *)((char *)v206 + v162) = 0;
  }
  v111 = (unsigned __int64)v187;
  v160(v187, v13[17].m128i_u8[2], v13[16].m128i_u8[13], v13[16].m128i_u8[15], v206);
  if ( v208 < 8 )
    goto LABEL_223;
  v170 = 2 * v208 + 2;
  v171 = v206[0];
  if ( v170 >= 0x1000 )
  {
    v170 = 2 * v208 + 41;
    v171 = (void *)*((_QWORD *)v206[0] - 1);
    if ( (unsigned __int64)((char *)v206[0] - (char *)v171 - 8) > 0x1F )
    {
      v159 = _o__invalid_parameter_noinfo_noreturn(v171, v170);
      __debugbreak();
      goto LABEL_242;
    }
  }
  operator delete(v171, v170);
LABEL_223:
  v183 = v7;
  *(_OWORD *)v184 = v9;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(v13, v111, (__m128i *)v184, &v183);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot((Microsoft::Diagnostics::IAsimovEvent *)v13);
  lpMem = 0LL;
  v191 = 0LL;
  v192 = 0;
  v193 = "\r\n";
  v194 = 2LL;
  v195 = 2;
  v197 = 0;
  v189 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::reserve((__int64)&lpMem);
  v202 = v10;
  v203 = 0;
  LODWORD(v191) = 0;
  v196 = 0;
  JsonRenderer::RenderStructure((JsonRenderer *)&v189, (__int64 **)&v202, 1);
  v163 = v191;
  if ( (_DWORD)v191 == HIDWORD(v191) )
  {
    JsonInternal::PodVector<char>::GrowTo((__int64)&lpMem, HIDWORD(v191) + 1);
    v163 = v191;
  }
  *((_BYTE *)lpMem + v163) = 0;
  LODWORD(v191) = v191 + 1;
  v164 = (unsigned int)(v191 - 1);
  v165 = lpMem;
  v166 = v199;
  *((_QWORD *)v199 + 2) = 0LL;
  v166[3] = 15LL;
  *(_BYTE *)v166 = 0;
  if ( v164 > 0xF )
  {
    v176 = v164 | 0xF;
    if ( (v164 | 0xF) < 0x16 )
      v176 = 22LL;
    v177 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v176 + 1);
    v166[2] = v164;
    v166[3] = v176;
    memcpy_0(v177, v165, v164);
    *((_BYTE *)v177 + v164) = 0;
    *v166 = v177;
  }
  else
  {
    v166[2] = v164;
    memmove_0(v166, v165, (unsigned int)v164);
    *((_BYTE *)v166 + v164) = 0;
  }
  v167 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v167);
  }
  return v166;
}
