/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009BA94
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18009431C (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18009B0E8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18015A628 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18009C178 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  int **v1; // rbx
  unsigned int v2; // esi
  int *v3; // rcx
  __int64 v4; // rax
  int i; // edx
  unsigned int v6; // r10d
  const wchar_t *v7; // rdi
  int *v8; // rcx
  int v9; // r14d
  __int64 v10; // rax
  unsigned int j; // edx
  __int64 v12; // r9
  __int64 v13; // r11
  const wchar_t *k; // rax
  int v15; // r10d
  const wchar_t *v16; // r14
  int *v17; // rcx
  int v18; // esi
  __int64 v19; // rax
  int m; // edx
  __int64 v21; // r9
  __int64 v22; // r11
  const wchar_t *n; // rax
  __int128 v24; // xmm6
  int v25; // r9d
  const wchar_t *v26; // rdi
  int *v27; // rcx
  int v28; // ebp
  __int64 v29; // rax
  int ii; // edx
  __int64 v31; // r10
  __int64 v32; // r11
  const wchar_t *jj; // rax
  __int128 v34; // xmm0
  __int64 v35; // r12
  int *v36; // rsi
  __int64 v37; // r14
  __int64 v38; // r15
  unsigned int v39; // ebp
  int *v40; // rcx
  int *v41; // rdx
  __int128 v42; // xmm0
  int v43; // eax
  int *v44; // rcx
  __int64 v45; // rax
  int *v46; // rdx
  __int64 v47; // r12
  int *v48; // rdi
  __int64 v49; // rbp
  __int64 v50; // r15
  unsigned int v51; // esi
  int *v52; // rcx
  int *v53; // rdx
  int v54; // eax
  __int64 v55; // rax
  int *v56; // rdx
  __int64 v57; // r12
  int *v58; // rsi
  __int64 v59; // rbp
  __int64 v60; // r15
  unsigned int v61; // r14d
  int *v62; // rcx
  int *v63; // rdx
  int v64; // eax
  __int64 v65; // rax
  int *v66; // rdx
  unsigned int v67[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v68; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (*((_BYTE *)this + 642) & 4) == 0 && (*((_BYTE *)this + 641) & 4) == 0 )
  {
    v1 = (int **)((char *)this + 8);
    v2 = 0;
    if ( *((_DWORD *)this + 4) )
    {
      v3 = *v1;
      if ( *((_BYTE *)*v1 + 7) >= 0xFEu )
      {
        v4 = (2 * (v3[1] & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v4 != v3[2] )
        {
          for ( i = v3[v4];
                HIBYTE(v3[i + 1]) == 0xFD
             || (v3[i + 1] & 0xFFFFFF) != 1
             || LOWORD(v3[i + 3]) < aA_1[0]
             || LOWORD(v3[i + 3]) > aA_1[0];
                i = v3[i] )
          {
            if ( i == v3[2] )
              goto LABEL_14;
          }
          v2 = i;
        }
      }
    }
LABEL_14:
    if ( !v2 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x27F,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL);
      return;
    }
    v6 = 0;
    v7 = L"ext";
    if ( *((_DWORD *)v1 + 2) )
    {
      v8 = *v1;
      if ( HIBYTE((*v1)[v2 + 1]) >= 0xFEu )
      {
        v9 = v8[v2 + 2];
        v10 = v2 + ((2 * (v8[v2 + 1] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v10 != v9 )
        {
          for ( j = v8[v10]; ; j = v8[j] )
          {
            if ( HIBYTE(v8[j + 1]) != 0xFD && (v8[j + 1] & 0xFFFFFF) == 3 )
            {
              v12 = 3LL;
              v13 = (char *)&v8[j + 3] - (char *)L"ext";
              for ( k = L"ext"; *(const wchar_t *)((char *)k + v13) >= *k && *(const wchar_t *)((char *)k + v13) <= *k; ++k )
              {
                if ( v12 == 1 )
                {
                  v6 = j;
                  goto LABEL_29;
                }
                --v12;
              }
            }
            if ( j == v9 )
              break;
          }
        }
      }
    }
LABEL_29:
    *(_QWORD *)v67 = v1;
    v67[2] = v6;
    if ( !v6 )
    {
      JsonBuilder::EnsureRootExists(v1);
      v35 = v2;
      v36 = *v1;
      if ( HIBYTE((*v1)[v35 + 1]) < 0xFEu )
        __int2c();
      v37 = *((unsigned int *)v1 + 2);
      v38 = (unsigned int)(v37 + 5);
      v39 = v37 + 7;
      if ( (int)v37 + 7 < (unsigned int)v37 )
        goto LABEL_95;
      if ( *((_DWORD *)v1 + 3) < v39 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v1, v39);
      *((_DWORD *)v1 + 2) = v39;
      v40 = *v1;
      v40[v37 + 1] &= 0xFF000003;
      v40[v37 + 1] |= 3u;
      v40[v37] = 0;
      HIBYTE(v40[v37 + 1]) = -1;
      if ( v36 != *v1 && v36 < (int *)L"ext" && L"ext" < (wchar_t *)&v36[v37] )
        v7 = (wchar_t *)((char *)L"ext" + (char *)*v1 - (char *)v36);
      v40[v37 + 3] = *(_DWORD *)v7;
      LOWORD(v40[v37 + 4]) = v7[2];
      v40[v37 + 2] = v38;
      v41 = *v1;
      *(_QWORD *)v67 = v1;
      v67[2] = v37;
      v42 = *(_OWORD *)v67;
      v43 = *v41;
      v41[v38 + 1] &= 0xFF000000;
      HIBYTE(v41[v38 + 1]) = -3;
      v41[v38] = v43;
      *v41 = v38;
      v44 = *v1;
      *(_OWORD *)v67 = v42;
      v45 = (unsigned int)v44[v35 + 2];
      v44[v35 + 2] = v37;
      v46 = *v1;
      v46[v37] = (*v1)[v45];
      v46[(unsigned int)v45] = v37;
      if ( !(_DWORD)v37 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x327,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v67[0]);
    }
    if ( *(int ***)v67 != v1 )
      __int2c();
    v15 = 0;
    v16 = L"os";
    if ( *((_DWORD *)v1 + 2) )
    {
      v17 = *v1;
      if ( HIBYTE((*v1)[v67[2] + 1]) >= 0xFEu )
      {
        v18 = v17[v67[2] + 2];
        v19 = v67[2] + ((2 * (v17[v67[2] + 1] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v19 != v18 )
        {
          for ( m = v17[v19]; ; m = v17[m] )
          {
            if ( HIBYTE(v17[m + 1]) != 0xFD && (v17[m + 1] & 0xFFFFFF) == 2 )
            {
              v21 = 2LL;
              v22 = (char *)&v17[m + 3] - (char *)L"os";
              for ( n = L"os"; *(const wchar_t *)((char *)n + v22) >= *n && *(const wchar_t *)((char *)n + v22) <= *n; ++n )
              {
                if ( v21 == 1 )
                {
                  v15 = m;
                  goto LABEL_46;
                }
                --v21;
              }
            }
            if ( m == v18 )
              break;
          }
        }
      }
    }
LABEL_46:
    *(_QWORD *)&v68 = v1;
    DWORD2(v68) = v15;
    v24 = v68;
    if ( !v15 )
    {
      if ( *(int ***)v67 != v1 )
        __int2c();
      JsonBuilder::EnsureRootExists(v1);
      v47 = v67[2];
      v48 = *v1;
      if ( HIBYTE((*v1)[v67[2] + 1]) < 0xFEu )
        __int2c();
      v49 = *((unsigned int *)v1 + 2);
      v50 = (unsigned int)(v49 + 4);
      v51 = v49 + 6;
      if ( (int)v49 + 6 < (unsigned int)v49 )
        goto LABEL_95;
      if ( *((_DWORD *)v1 + 3) < v51 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v1, v51);
      *((_DWORD *)v1 + 2) = v51;
      v52 = *v1;
      v52[v49 + 1] &= 0xFF000002;
      v52[v49 + 1] |= 2u;
      v52[v49] = 0;
      HIBYTE(v52[v49 + 1]) = -1;
      if ( v48 != *v1 && v48 < (int *)L"os" && L"os" < (const wchar_t *)&v48[v49] )
        v16 = (const wchar_t *)((char *)L"os" + (char *)*v1 - (char *)v48);
      v52[v49 + 3] = *(_DWORD *)v16;
      v52[v49 + 2] = v50;
      v53 = *v1;
      *(_QWORD *)&v68 = v1;
      DWORD2(v68) = v49;
      v24 = v68;
      v54 = *v53;
      v53[v50 + 1] &= 0xFF000000;
      HIBYTE(v53[v50 + 1]) = -3;
      v53[v50] = v54;
      *v53 = v50;
      v55 = (unsigned int)(*v1)[v47 + 2];
      (*v1)[v47 + 2] = v49;
      v56 = *v1;
      v56[v49] = (*v1)[v55];
      v56[(unsigned int)v55] = v49;
      if ( !(_DWORD)v49 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x327,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v67[0]);
    }
    if ( *(int ***)v67 != v1 )
      __int2c();
    v25 = 0;
    v26 = L"app";
    if ( *((_DWORD *)v1 + 2) )
    {
      v27 = *v1;
      if ( HIBYTE((*v1)[v67[2] + 1]) >= 0xFEu )
      {
        v28 = v27[v67[2] + 2];
        v29 = v67[2] + ((2 * (v27[v67[2] + 1] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v29 != v28 )
        {
          for ( ii = v27[v29]; ; ii = v27[ii] )
          {
            if ( HIBYTE(v27[ii + 1]) != 0xFD && (v27[ii + 1] & 0xFFFFFF) == 3 )
            {
              v31 = 3LL;
              v32 = (char *)&v27[ii + 3] - (char *)L"app";
              for ( jj = L"app";
                    *(const wchar_t *)((char *)jj + v32) >= *jj && *(const wchar_t *)((char *)jj + v32) <= *jj;
                    ++jj )
              {
                if ( v31 == 1 )
                {
                  v25 = ii;
                  goto LABEL_63;
                }
                --v31;
              }
            }
            if ( ii == v28 )
              break;
          }
        }
      }
    }
LABEL_63:
    *(_QWORD *)&v68 = v1;
    DWORD2(v68) = v25;
    v34 = v68;
    if ( v25 )
      goto LABEL_64;
    if ( *(int ***)v67 != v1 )
      __int2c();
    JsonBuilder::EnsureRootExists(v1);
    v57 = v67[2];
    v58 = *v1;
    if ( HIBYTE((*v1)[v67[2] + 1]) < 0xFEu )
      __int2c();
    v59 = *((unsigned int *)v1 + 2);
    v60 = (unsigned int)(v59 + 5);
    v61 = v59 + 7;
    if ( (int)v59 + 7 >= (unsigned int)v59 )
    {
      if ( *((_DWORD *)v1 + 3) < v61 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v1, v61);
      *((_DWORD *)v1 + 2) = v61;
      v62 = *v1;
      v62[v59 + 1] &= 0xFF000003;
      v62[v59 + 1] |= 3u;
      v62[v59] = 0;
      HIBYTE(v62[v59 + 1]) = -1;
      if ( v58 != *v1 && v58 < (int *)L"app" && L"app" < (wchar_t *)&v58[v59] )
        v26 = (wchar_t *)((char *)L"app" + (char *)*v1 - (char *)v58);
      v62[v59 + 3] = *(_DWORD *)v26;
      LOWORD(v62[v59 + 4]) = v26[2];
      v62[v59 + 2] = v60;
      v63 = *v1;
      *(_QWORD *)&v68 = v1;
      DWORD2(v68) = v59;
      v34 = v68;
      v64 = *v63;
      v63[v60 + 1] &= 0xFF000000;
      HIBYTE(v63[v60 + 1]) = -3;
      v63[v60] = v64;
      *v63 = v60;
      v65 = (unsigned int)(*v1)[v57 + 2];
      (*v1)[v57 + 2] = v59;
      v66 = *v1;
      v66[v59] = (*v1)[v65];
      v66[(unsigned int)v65] = v59;
      if ( !(_DWORD)v59 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x327,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v67[0]);
LABEL_64:
      v68 = v34;
      *(_OWORD *)v67 = v24;
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(this, v67, &v68);
      return;
    }
LABEL_95:
    std::_Xlength_error("JsonBuilder - too much data");
  }
}
