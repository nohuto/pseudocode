/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180067604 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x180067810 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180067D3C (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E28E8 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148BDC (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        unsigned int a5,
        bool a6)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  char *v9; // rdi
  unsigned int v10; // ecx
  wchar_t *v11; // r15
  __int64 v12; // rax
  unsigned int v13; // eax
  const char *v14; // r9
  __int64 v15; // rbx
  __int64 v16; // rdi
  Microsoft::Diagnostics::ETWTriggerInst *v17; // r12
  int v18; // eax
  __int64 v19; // r11
  _QWORD *i; // r10
  __int64 v21; // rcx
  _QWORD *v22; // r9
  unsigned __int16 *v23; // rax
  const char *v24; // r9
  __int64 v25; // rax
  __int64 v26; // r9
  wchar_t **v27; // rcx
  wchar_t **v28; // rdi
  wchar_t **v29; // rbx
  char *v30; // r9
  unsigned __int16 v31; // dx
  unsigned int v32; // esi
  __int64 v33; // rax
  int v34; // edi
  unsigned int v35; // r10d
  int *v36; // rdx
  wchar_t v37; // ax
  char v38; // al
  __int64 NewCapacity; // rsi
  SIZE_T v40; // rbx
  struct UtcJsonEtwReader *v41; // r15
  DWORD v42; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v44; // rax
  char *v45; // rdi
  _DWORD *v46; // rax
  _DWORD *v47; // rdi
  const wchar_t *v48; // rbx
  wchar_t *v49; // rax
  unsigned int v50; // ebx
  __int64 v51; // r9
  __int64 v52; // rdx
  const wchar_t *v53; // r10
  __int64 v54; // r8
  wchar_t *v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  _DWORD *v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rdx
  void *v62; // rcx
  unsigned __int64 v63; // rdx
  wchar_t *v64; // rcx
  wchar_t *v65; // rax
  char v66; // cl
  __int128 *v67; // rax
  unsigned int v68; // edi
  const wchar_t *v69; // r12
  __int64 v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rax
  unsigned int j; // r9d
  int *v74; // rdx
  __int64 v75; // r10
  const wchar_t *k; // r8
  wchar_t v77; // ax
  unsigned int v78; // r9d
  unsigned int v79; // edi
  const wchar_t *v80; // r12
  __int64 v81; // rbx
  __int64 v82; // rcx
  __int64 v83; // rax
  unsigned int m; // r9d
  int *v85; // rdx
  __int64 v86; // r10
  const wchar_t *n; // r8
  wchar_t v88; // ax
  __int64 v89; // r15
  __int64 v90; // rdi
  unsigned int v91; // ebx
  __int64 v92; // r8
  __int64 v93; // rcx
  _DWORD *v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rcx
  _DWORD *v97; // rcx
  __int64 v98; // r15
  unsigned __int64 v99; // rsi
  __int64 v100; // rdi
  unsigned int v101; // ebx
  __int64 v102; // r8
  __int64 v103; // rcx
  _DWORD *v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rcx
  _DWORD *v107; // rcx
  unsigned int v108; // [rsp+20h] [rbp-E0h]
  __int128 v109; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::Diagnostics::ETWTriggerInst *v110; // [rsp+80h] [rbp-80h]
  wchar_t *EndPtr; // [rsp+88h] [rbp-78h] BYREF
  __int128 v112; // [rsp+90h] [rbp-70h]
  wchar_t *v113; // [rsp+A0h] [rbp-60h]
  void *v114; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v115; // [rsp+B0h] [rbp-50h] BYREF
  char v116; // [rsp+C0h] [rbp-40h]
  __int128 v117; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v118; // [rsp+E0h] [rbp-20h]
  _BYTE v119[24]; // [rsp+F0h] [rbp-10h] BYREF
  void *v120[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v121; // [rsp+118h] [rbp+18h]
  wchar_t *String[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v123; // [rsp+138h] [rbp+38h]
  unsigned __int64 v124; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v7 = (__int64)a2;
  v8 = (unsigned __int64)this;
  v110 = this;
  v9 = (char *)this + 8;
  v10 = ((*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1027) >> 2;
  if ( *(_DWORD *)(v8 + 20) < v10 )
  {
    NewCapacity = (unsigned int)JsonInternal::PodVectorBase::GetNewCapacity(v10);
    v40 = 4 * NewCapacity;
    v41 = *(struct UtcJsonEtwReader **)v9;
    v42 = v9[16] != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v41 )
      v44 = HeapReAlloc(ProcessHeap, v42, v41, v40);
    else
      v44 = HeapAlloc(ProcessHeap, v42, v40);
    if ( !v44 )
    {
      std::_Xbad_alloc();
      goto LABEL_170;
    }
    v45 = (char *)v110 + 8;
    *((_QWORD *)v110 + 1) = v44;
    *((_DWORD *)v45 + 3) = NewCapacity;
    v8 = (unsigned __int64)v110;
  }
  *(_QWORD *)&v121 = 0LL;
  *((_QWORD *)&v121 + 1) = 7LL;
  LOWORD(v120[0]) = 0;
  v114 = 0LL;
  v11 = (wchar_t *)(v8 + 320);
  v113 = (wchar_t *)(v8 + 320);
  v12 = v8 + 792;
  if ( *(char *)(v8 + 641) >= 0 )
    v12 = 0LL;
  v13 = UtcJsonEtwReader::EventRecordToJson(a4, a5, (__int64)v120, v8 + 320, (__int64)&v114, v12, v8 + 32, v8 + 552);
  if ( v13 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x121,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v13,
      v108);
  if ( *(char *)(v8 + 641) < 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields((Microsoft::Diagnostics::ITriggerInst *)v8);
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides((Microsoft::Diagnostics::ETWTriggerInst *)v8);
  }
  if ( !*(_QWORD *)(v8 + 304) )
    goto LABEL_72;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v14);
  v15 = xmmword_180404AD0;
  v7 = v8 + 288;
  v8 = *(_QWORD *)(v8 + 304);
  v16 = v7;
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v16 = *(_QWORD *)v7;
  v17 = (Microsoft::Diagnostics::ETWTriggerInst *)(xmmword_180404AD0 + 8);
  v18 = _Mtx_lock((_Mtx_t)(xmmword_180404AD0 + 8));
  if ( v18 )
  {
    std::_Throw_C_error(v18);
LABEL_154:
    if ( v8 < (unsigned __int64)v53 && (unsigned __int64)v53 < v8 + v51 )
      v53 = (const wchar_t *)((char *)v53 + v54 - v8);
    goto LABEL_68;
  }
  v19 = *(_QWORD *)(v15 + 256);
LABEL_13:
  if ( v19 == *(_QWORD *)(v15 + 264) )
  {
    _Mtx_unlock(v17);
    goto LABEL_71;
  }
  for ( i = *(_QWORD **)(v19 + 8); ; i += 14 )
  {
    if ( i == *(_QWORD **)(v19 + 16) )
    {
      v19 += 32LL;
      goto LABEL_13;
    }
    v21 = i[3];
    v22 = i + 1;
    if ( i[4] >= 8uLL )
      v22 = (_QWORD *)*v22;
    if ( v21 == v8 )
      break;
LABEL_168:
    ;
  }
  v23 = (unsigned __int16 *)v16;
  if ( v21 )
  {
    v30 = (char *)v22 - v16;
    while ( 1 )
    {
      v31 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v30);
      if ( v31 < *v23 || v31 > *v23 )
        goto LABEL_168;
      if ( v21 == 1 )
        break;
      --v21;
      ++v23;
    }
  }
  _Mtx_unlock(v17);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v24);
  v25 = *(_QWORD *)(v7 + 16);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  *(_QWORD *)&v109 = v7;
  *((_QWORD *)&v109 + 1) = v25;
  Microsoft::Diagnostics::UserManager::GetShellId(xmmword_180404AD0, String, &v109);
  if ( !v123 )
    goto LABEL_70;
  v27 = String;
  if ( v124 >= 8 )
    v27 = (wchar_t **)String[0];
  v28 = (wchar_t **)((char *)v27 + 2 * v123);
  v29 = String;
  if ( v124 >= 8 )
    v29 = (wchar_t **)String[0];
  while ( v29 != v28 )
  {
    if ( !(unsigned int)_o_isxdigit(*(unsigned __int16 *)v29) )
      goto LABEL_70;
    v29 = (wchar_t **)((char *)v29 + 2);
  }
  v32 = 0;
  a4 = (Microsoft::Diagnostics::ETWTriggerInst *)((char *)v110 + 8);
  if ( !*((_DWORD *)v110 + 4) )
    goto LABEL_49;
  v26 = *(_QWORD *)a4;
  if ( *(_BYTE *)(*(_QWORD *)a4 + 7LL) >= 0xFEu )
  {
    v33 = (2 * (*(_DWORD *)(v26 + 4) & 0xFFFFFFu) + 15) >> 2;
    v34 = *(_DWORD *)(v26 + 8);
    if ( (_DWORD)v33 != v34 )
    {
      v35 = *(_DWORD *)(v26 + 4 * v33);
      v7 = (__int64)L"a";
      while ( 1 )
      {
        v36 = (int *)(v26 + 4LL * v35);
        if ( *((_BYTE *)v36 + 7) != 0xFD && (v36[1] & 0xFFFFFF) == 1LL )
        {
          v37 = *((_WORD *)v36 + 6);
          if ( v37 >= aA_1[0] && v37 <= aA_1[0] )
            break;
        }
        if ( v35 == v34 )
          goto LABEL_48;
        v35 = *v36;
      }
      v32 = v35;
    }
  }
LABEL_48:
  if ( v32 )
    v38 = 0;
  else
LABEL_49:
    v38 = 1;
  if ( v38 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x132,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v26);
  v68 = 0;
  v69 = L"ext";
  if ( *((_DWORD *)v110 + 4) )
  {
    v70 = *(_QWORD *)a4;
    v71 = *(_QWORD *)a4 + 4LL * v32;
    if ( *(_BYTE *)(v71 + 7) >= 0xFEu )
    {
      v72 = v32 + ((2 * (*(_DWORD *)(v71 + 4) & 0xFFFFFFu) + 15) >> 2);
      v7 = *(unsigned int *)(v71 + 8);
      if ( (_DWORD)v72 != (_DWORD)v7 )
      {
        for ( j = *(_DWORD *)(v70 + 4 * v72); ; j = *v74 )
        {
          v74 = (int *)(v70 + 4LL * j);
          if ( *((_BYTE *)v74 + 7) != 0xFD && (v74[1] & 0xFFFFFF) == 3LL )
          {
            v75 = 3LL;
            for ( k = L"ext"; ; ++k )
            {
              v77 = *(const wchar_t *)((char *)k + (char *)(v74 + 3) - (char *)L"ext");
              if ( v77 < *k || v77 > *k )
                break;
              if ( v75 == 1 )
              {
                v68 = j;
                goto LABEL_109;
              }
              --v75;
            }
          }
          if ( j == (_DWORD)v7 )
            break;
        }
      }
    }
LABEL_109:
    *(_QWORD *)&v109 = (char *)v110 + 8;
    DWORD2(v109) = v68;
    v112 = v109;
    if ( v68 )
    {
      v78 = 0;
      goto LABEL_111;
    }
  }
  JsonBuilder::EnsureRootExists((int **)v110 + 1);
  v98 = 4LL * v32;
  v99 = *(_QWORD *)a4;
  if ( *(_BYTE *)(v98 + *(_QWORD *)a4 + 7) < 0xFEu )
    __int2c();
  v100 = *((unsigned int *)a4 + 2);
  v7 = (unsigned int)(v100 + 5);
  v101 = v100 + 7;
  if ( (int)v100 + 7 < (unsigned int)v100 )
    goto LABEL_147;
  if ( *((_DWORD *)a4 + 3) < v101 )
    JsonInternal::PodVector<unsigned int>::GrowTo(a4, v101);
  *((_DWORD *)a4 + 2) = v101;
  v102 = 4 * v100;
  v103 = 4 * v100 + *(_QWORD *)a4;
  v78 = 0;
  *(_DWORD *)v103 = 0;
  *(_DWORD *)(v103 + 4) &= 0xFF000003;
  *(_DWORD *)(v103 + 4) |= 3u;
  *(_BYTE *)(v103 + 7) = -1;
  if ( v99 != *(_QWORD *)a4 && v99 < (unsigned __int64)L"ext" && (unsigned __int64)L"ext" < v102 + v99 )
    v69 = (wchar_t *)((char *)L"ext" + *(_QWORD *)a4 - v99);
  *(_DWORD *)(v103 + 12) = *(_DWORD *)v69;
  *(_WORD *)(v103 + 16) = v69[2];
  *(_DWORD *)(v103 + 8) = v7;
  v104 = *(_DWORD **)a4;
  v105 = *(_QWORD *)a4 + 4 * v7;
  *(_DWORD *)v105 = **(_DWORD **)a4;
  *(_DWORD *)(v105 + 4) &= 0xFF000000;
  *(_BYTE *)(v105 + 7) = -3;
  *v104 = v7;
  v106 = *(unsigned int *)(v98 + *(_QWORD *)a4 + 8);
  *(_DWORD *)(v98 + *(_QWORD *)a4 + 8) = v100;
  v107 = (_DWORD *)(*(_QWORD *)a4 + 4 * v106);
  *(_DWORD *)(v102 + *(_QWORD *)a4) = *v107;
  *v107 = v100;
  *(_QWORD *)&v109 = a4;
  DWORD2(v109) = v100;
  v112 = v109;
  if ( !(_DWORD)v100 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x327,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v108);
LABEL_111:
  v41 = (struct UtcJsonEtwReader *)v112;
  if ( (struct UtcJsonEtwReader *)v112 != a4 )
LABEL_170:
    __int2c();
  v79 = v78;
  v80 = L"utc";
  v8 = DWORD2(v112);
  if ( !*((_DWORD *)a4 + 2) )
    goto LABEL_127;
  v81 = *(_QWORD *)a4;
  v82 = *(_QWORD *)a4 + 4LL * DWORD2(v112);
  if ( *(_BYTE *)(v82 + 7) >= 0xFEu )
  {
    v83 = DWORD2(v112) + ((2 * (*(_DWORD *)(v82 + 4) & 0xFFFFFFu) + 15) >> 2);
    v7 = *(unsigned int *)(v82 + 8);
    if ( (_DWORD)v83 != (_DWORD)v7 )
    {
      for ( m = *(_DWORD *)(v81 + 4 * v83); ; m = *v85 )
      {
        v85 = (int *)(v81 + 4LL * m);
        if ( *((_BYTE *)v85 + 7) != 0xFD && (v85[1] & 0xFFFFFF) == 3LL )
        {
          v86 = 3LL;
          for ( n = L"utc"; ; ++n )
          {
            v88 = *(const wchar_t *)((char *)n + (char *)(v85 + 3) - (char *)L"utc");
            if ( v88 < *n || v88 > *n )
              break;
            if ( v86 == 1 )
            {
              v79 = m;
              goto LABEL_126;
            }
            --v86;
          }
        }
        if ( m == (_DWORD)v7 )
          break;
      }
    }
  }
LABEL_126:
  *(_QWORD *)&v109 = a4;
  DWORD2(v109) = v79;
  v112 = v109;
  if ( !v79 )
  {
LABEL_127:
    if ( v41 != a4 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)a4);
    v89 = 4 * v8;
    v8 = *(_QWORD *)a4;
    if ( *(_BYTE *)(v89 + *(_QWORD *)a4 + 7) < 0xFEu )
      __int2c();
    v90 = *((unsigned int *)a4 + 2);
    v7 = (unsigned int)(v90 + 5);
    v91 = v90 + 7;
    if ( (int)v90 + 7 >= (unsigned int)v90 )
    {
      if ( *((_DWORD *)a4 + 3) < v91 )
        JsonInternal::PodVector<unsigned int>::GrowTo(a4, v91);
      *((_DWORD *)a4 + 2) = v91;
      v92 = 4 * v90;
      v93 = 4 * v90 + *(_QWORD *)a4;
      *(_DWORD *)v93 = 0;
      *(_DWORD *)(v93 + 4) &= 0xFF000003;
      *(_DWORD *)(v93 + 4) |= 3u;
      *(_BYTE *)(v93 + 7) = -1;
      if ( v8 != *(_QWORD *)a4 && v8 < (unsigned __int64)L"utc" && (unsigned __int64)L"utc" < v8 + v92 )
        v80 = (wchar_t *)((char *)L"utc" + *(_QWORD *)a4 - v8);
      *(_DWORD *)(v93 + 12) = *(_DWORD *)v80;
      *(_WORD *)(v93 + 16) = v80[2];
      *(_DWORD *)(v93 + 8) = v7;
      v94 = *(_DWORD **)a4;
      v95 = *(_QWORD *)a4 + 4 * v7;
      *(_DWORD *)v95 = **(_DWORD **)a4;
      *(_DWORD *)(v95 + 4) &= 0xFF000000;
      *(_BYTE *)(v95 + 7) = -3;
      *v94 = v7;
      v96 = *(unsigned int *)(v89 + *(_QWORD *)a4 + 8);
      *(_DWORD *)(v89 + *(_QWORD *)a4 + 8) = v90;
      v97 = (_DWORD *)(*(_QWORD *)a4 + 4 * v96);
      *(_DWORD *)(v92 + *(_QWORD *)a4) = *v97;
      *v97 = v90;
      *(_QWORD *)&v109 = a4;
      DWORD2(v109) = v90;
      v112 = v109;
      if ( !(_DWORD)v90 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x327,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v108);
      goto LABEL_57;
    }
LABEL_147:
    std::_Xlength_error("JsonBuilder - too much data");
  }
LABEL_57:
  v46 = (_DWORD *)_o__errno();
  v47 = v46;
  v48 = (const wchar_t *)String;
  if ( v124 >= 8 )
    v48 = String[0];
  *v46 = 0;
  v49 = (wchar_t *)wcstoull(v48, &EndPtr, 16);
  v11 = v49;
  if ( v48 == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoull argument");
    __debugbreak();
    goto LABEL_172;
  }
  if ( *v47 == 34 )
  {
LABEL_172:
    std::_Xout_of_range("stoull argument out of range");
    __debugbreak();
LABEL_173:
    __int2c();
    goto LABEL_64;
  }
  EndPtr = v49;
  if ( (struct UtcJsonEtwReader *)v112 != a4 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)a4);
  v7 = 4LL * DWORD2(v112);
  v8 = *(_QWORD *)a4;
  if ( *(_BYTE *)(*(_QWORD *)a4 + v7 + 7) < 0xFEu )
    goto LABEL_173;
LABEL_64:
  v16 = *((unsigned int *)a4 + 2);
  a4 = (struct UtcJsonEtwReader *)(unsigned int)(v16 + 7);
  v50 = v16 + 9;
  if ( (int)v16 + 9 < (unsigned int)v16 )
    goto LABEL_147;
  v17 = v110;
  if ( *((_DWORD *)v110 + 5) < v50 )
    JsonInternal::PodVector<unsigned int>::GrowTo((char *)v110 + 8, v50);
  *((_DWORD *)v17 + 4) = v50;
  v51 = 4 * v16;
  v52 = 4 * v16 + *((_QWORD *)v17 + 1);
  *(_DWORD *)v52 = 0;
  *(_DWORD *)(v52 + 4) &= 0xFF000007;
  *(_DWORD *)(v52 + 4) |= 7u;
  *(_BYTE *)(v52 + 7) = -10;
  v53 = L"shellId";
  v54 = *((_QWORD *)v17 + 1);
  if ( v8 != v54 )
    goto LABEL_154;
LABEL_68:
  *(_QWORD *)(v52 + 12) = *(_QWORD *)v53;
  *(_DWORD *)(v52 + 20) = *((_DWORD *)v53 + 2);
  *(_WORD *)(v52 + 24) = v53[6];
  *(_DWORD *)(v52 + 8) = 8;
  v55 = v11;
  if ( v8 != v54 && v8 < (unsigned __int64)&EndPtr && (unsigned __int64)&EndPtr < v8 + v51 )
    v55 = *(wchar_t **)((char *)&EndPtr + v54 - v8);
  *(_QWORD *)(*((_QWORD *)v17 + 1) + 4LL * (_QWORD)a4) = v55;
  v56 = *((_QWORD *)v17 + 1);
  v57 = *(unsigned int *)(v7 + v56 + 8);
  *(_DWORD *)(v7 + v56 + 8) = v16;
  v58 = *((_QWORD *)v17 + 1);
  v59 = (_DWORD *)(v58 + 4 * v57);
  *(_DWORD *)(v51 + v58) = *v59;
  *v59 = v16;
LABEL_70:
  if ( v124 < 8 )
    goto LABEL_71;
  v63 = 2 * v124 + 2;
  v64 = String[0];
  v65 = String[0];
  if ( v63 < 0x1000 )
    goto LABEL_87;
  while ( 2 )
  {
    v63 += 39LL;
    v64 = (wchar_t *)*((_QWORD *)v64 - 1);
    if ( (unsigned __int64)((char *)v65 - (char *)v64 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v64, v63);
      __debugbreak();
      goto LABEL_152;
    }
LABEL_87:
    operator delete(v64, v63);
LABEL_71:
    v8 = (unsigned __int64)v110;
    v11 = v113;
LABEL_72:
    if ( (_QWORD)v121 && (void **)(v8 + 288) != v120 )
    {
      std::wstring::_Tidy_deallocate(v8 + 288);
      *(_OWORD *)(v8 + 288) = *(_OWORD *)v120;
      *(_OWORD *)(v8 + 304) = v121;
      *(_QWORD *)&v121 = 0LL;
      *((_QWORD *)&v121 + 1) = 7LL;
      LOWORD(v120[0]) = 0;
    }
    v60 = *((_QWORD *)v11 + 2);
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(wchar_t **)v11;
    if ( v60 >= 6 )
    {
      v109 = *(_OWORD *)&off_180332A08;
      if ( !(unsigned int)_o__wcsnicmp(v11, L"P-ARIA", 6LL) && 6 == DWORD2(v109) )
LABEL_152:
        *(_WORD *)(v8 + 273) = 769;
    }
    Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy((Microsoft::Diagnostics::ETWTriggerInst *)v8);
    if ( a6 )
    {
      if ( v114 )
      {
        v66 = 1;
        v115 = *(_OWORD *)v114;
        v116 = 1;
      }
      else
      {
        v66 = 0;
        v119[16] = 0;
      }
      v67 = (__int128 *)v119;
      if ( v66 )
        v67 = &v115;
      v117 = *v67;
      v118 = *((_QWORD *)v67 + 2);
      Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        (Microsoft::Diagnostics::IAsimovEvent *)v8,
        *(_BYTE *)(v8 + 1048) & 1,
        &v117);
    }
    if ( v114 )
      operator delete(v114, 0x10uLL);
    if ( *((_QWORD *)&v121 + 1) < 8uLL )
      return;
    v61 = 2LL * *((_QWORD *)&v121 + 1) + 2;
    v62 = v120[0];
    if ( v61 >= 0x1000 )
    {
      v61 = 2LL * *((_QWORD *)&v121 + 1) + 41;
      v62 = (void *)*((_QWORD *)v120[0] - 1);
      if ( (unsigned __int64)((char *)v120[0] - (char *)v62 - 8) > 0x1F )
      {
        v65 = (wchar_t *)_o__invalid_parameter_noinfo_noreturn(v62, v61);
        continue;
      }
    }
    break;
  }
  operator delete(v62, v61);
}
