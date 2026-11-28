/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008B370
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18008CE90 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18008D150 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801226E4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017FE8C (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180283D34 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A8DD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18008A460 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18008B320 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18008BC9C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  int **v1; // rbx
  unsigned int v2; // esi
  int *v3; // rcx
  __int64 v4; // rax
  int i; // edx
  unsigned __int64 v6; // rdi
  int v7; // r10d
  int v8; // r14d
  __int64 v9; // rax
  int j; // edx
  __int64 v11; // r9
  const wchar_t *v12; // rax
  __int64 v13; // r11
  unsigned int v14; // r14d
  unsigned __int64 v15; // rbp
  unsigned int v16; // r10d
  int *v17; // rcx
  int v18; // esi
  __int64 v19; // rax
  unsigned int k; // edx
  __int64 v21; // r9
  const wchar_t *v22; // rax
  __int64 v23; // r11
  int *v24; // r14
  __int64 v25; // r13
  __int64 v26; // r12
  size_t v27; // rdx
  unsigned int v28; // esi
  int *v29; // r15
  HANDLE ProcessHeap; // rax
  int *v31; // rax
  int v32; // eax
  int *v33; // rdx
  __int128 v34; // xmm0
  int v35; // eax
  int *v36; // rcx
  __int64 v37; // rax
  int *v38; // rdx
  __int128 v39; // xmm6
  unsigned int v40; // r9d
  int *v41; // rcx
  int v42; // ebp
  __int64 v43; // rax
  unsigned int m; // edx
  __int64 v45; // r10
  const wchar_t *v46; // rax
  __int64 v47; // r11
  int *v48; // rsi
  __int64 v49; // r12
  size_t v50; // rdx
  HANDLE v51; // rax
  int *v52; // rax
  int *v53; // r15
  int v54; // eax
  int *v55; // rdx
  int v56; // eax
  __int64 v57; // rax
  int *v58; // rdx
  __int128 v59; // xmm0
  __int64 v60; // r13
  size_t v61; // rdx
  unsigned int v62; // esi
  HANDLE v63; // rax
  int *v64; // rax
  int *v65; // r15
  int v66; // eax
  int *v67; // rdx
  int v68; // eax
  __int64 v69; // rax
  int *v70; // rdx
  unsigned int v71[4]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v72; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int NewCapacity; // [rsp+A8h] [rbp+10h]
  unsigned int v76; // [rsp+A8h] [rbp+10h]
  unsigned int v77; // [rsp+A8h] [rbp+10h]
  int *lpMem; // [rsp+B0h] [rbp+18h]
  int *lpMema; // [rsp+B0h] [rbp+18h]
  int *lpMemb; // [rsp+B0h] [rbp+18h]
  __int64 v81; // [rsp+B8h] [rbp+20h]
  __int64 v82; // [rsp+B8h] [rbp+20h]

  if ( (*((_BYTE *)this + 698) & 8) != 0 || (*((_BYTE *)this + 697) & 4) != 0 )
    return;
  v1 = (int **)((char *)this + 16);
  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
    goto LABEL_116;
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
          goto LABEL_16;
      }
      v2 = i;
    }
  }
LABEL_16:
  if ( !v2 )
  {
LABEL_116:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x307,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x80004005LL);
    return;
  }
  v6 = (unsigned __int64)L"ext";
  v7 = 0;
  if ( HIBYTE(v3[v2 + 1]) >= 0xFEu )
  {
    v8 = v3[v2 + 2];
    v9 = v2 + ((2 * (v3[v2 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v9 != v8 )
    {
      for ( j = v3[v9]; ; j = v3[j] )
      {
        if ( HIBYTE(v3[j + 1]) != 0xFD && (v3[j + 1] & 0xFFFFFFLL) == 3 )
        {
          v11 = 3LL;
          v12 = L"ext";
          v13 = (char *)&v3[j + 3] - (char *)L"ext";
          while ( *(const wchar_t *)((char *)v12 + v13) >= *v12 && *(const wchar_t *)((char *)v12 + v13) <= *v12 )
          {
            if ( v11 == 1 )
            {
              v7 = j;
              goto LABEL_30;
            }
            --v11;
            ++v12;
          }
        }
        if ( j == v8 )
          break;
      }
    }
  }
LABEL_30:
  *(_QWORD *)&v72 = v1;
  DWORD2(v72) = v7;
  if ( !v7 )
  {
    JsonBuilder::EnsureRootExists(v1);
    v24 = *v1;
    v25 = v2;
    v81 = v2;
    if ( HIBYTE((*v1)[v2 + 1]) < 0xFEu )
      __int2c();
    v26 = *((unsigned int *)v1 + 2);
    v27 = 6LL;
    *(_QWORD *)v71 = 6LL;
    v15 = (unsigned int)(v26 + 5);
    v28 = v26 + 7;
    if ( (int)v26 + 7 > (unsigned int)v26 )
    {
      if ( *((_DWORD *)v1 + 3) < v28 )
      {
        NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v28);
        v29 = (int *)(4LL * NewCapacity);
        lpMem = *v1;
        v25 = *((_BYTE *)v1 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( lpMem )
          v31 = (int *)HeapReAlloc(ProcessHeap, v25, lpMem, (SIZE_T)v29);
        else
          v31 = (int *)HeapAlloc(ProcessHeap, v25, (SIZE_T)v29);
        if ( !v31 )
          goto LABEL_106;
        v25 = v81;
        v27 = *(_QWORD *)v71;
        *v1 = v31;
        *((_DWORD *)v1 + 3) = NewCapacity;
      }
      *((_DWORD *)v1 + 2) = v28;
      v29 = *v1;
      v32 = (*v1)[v26 + 1] ^ 3;
      v29[v26] = 0;
      v29[v26 + 1] ^= v32 & 0xFFFFFF;
      HIBYTE(v29[v26 + 1]) = -1;
      if ( v24 != *v1 )
        goto LABEL_107;
      goto LABEL_53;
    }
LABEL_100:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  while ( 1 )
  {
    v14 = DWORD2(v72);
    v15 = (unsigned __int64)L"os";
    v16 = 0;
    if ( *((_DWORD *)v1 + 2) )
    {
      v17 = *v1;
      if ( HIBYTE((*v1)[DWORD2(v72) + 1]) >= 0xFEu )
      {
        v18 = v17[DWORD2(v72) + 2];
        v19 = DWORD2(v72) + ((2 * (v17[DWORD2(v72) + 1] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v19 != v18 )
        {
          for ( k = v17[v19]; ; k = v17[k] )
          {
            if ( HIBYTE(v17[k + 1]) != 0xFD && (v17[k + 1] & 0xFFFFFFLL) == 2 )
            {
              v21 = 2LL;
              v22 = L"os";
              v23 = (char *)&v17[k + 3] - (char *)L"os";
              while ( *(const wchar_t *)((char *)v22 + v23) >= *v22 && *(const wchar_t *)((char *)v22 + v23) <= *v22 )
              {
                if ( v21 == 1 )
                {
                  v16 = k;
                  goto LABEL_56;
                }
                --v21;
                ++v22;
              }
            }
            if ( k == v18 )
              break;
          }
        }
      }
    }
LABEL_56:
    *(_QWORD *)v71 = v1;
    v71[2] = v16;
    v39 = *(_OWORD *)v71;
    if ( !v16 )
    {
      if ( (int **)v72 != v1 )
        __int2c();
      JsonBuilder::EnsureRootExists(v1);
      v48 = *v1;
      v49 = DWORD2(v72);
      if ( HIBYTE((*v1)[DWORD2(v72) + 1]) < 0xFEu )
        __int2c();
      v25 = *((unsigned int *)v1 + 2);
      v50 = 4LL;
      *(_QWORD *)v71 = 4LL;
      v24 = (int *)(unsigned int)(v25 + 4);
      v6 = (unsigned int)(v25 + 6);
      if ( (unsigned int)v6 < (unsigned int)v25 )
        goto LABEL_100;
      if ( *((_DWORD *)v1 + 3) < (unsigned int)v6 )
      {
        v76 = JsonInternal::PodVectorBase::GetNewCapacity(v6);
        v29 = (int *)(4LL * v76);
        lpMema = *v1;
        v26 = *((_BYTE *)v1 + 16) != 0 ? 8 : 0;
        v51 = GetProcessHeap();
        if ( lpMema )
          v52 = (int *)HeapReAlloc(v51, v26, lpMema, (SIZE_T)v29);
        else
          v52 = (int *)HeapAlloc(v51, v26, (SIZE_T)v29);
        if ( !v52 )
          goto LABEL_106;
        v49 = DWORD2(v72);
        v50 = *(_QWORD *)v71;
        *v1 = v52;
        *((_DWORD *)v1 + 3) = v76;
      }
      *((_DWORD *)v1 + 2) = v6;
      v53 = *v1;
      v54 = (*v1)[v25 + 1] ^ 2;
      v53[v25] = 0;
      v53[v25 + 1] ^= v54 & 0xFFFFFF;
      HIBYTE(v53[v25 + 1]) = -1;
      if ( v48 != *v1 && v48 < (int *)L"os" && L"os" < (const wchar_t *)&v48[v25] )
        v15 = (unsigned __int64)L"os" + (char *)*v1 - (char *)v48;
      memcpy_0(&v53[v25 + 3], (const void *)v15, v50);
      v53[v25 + 2] = (int)v24;
      v55 = *v1;
      *(_QWORD *)v71 = v1;
      v71[2] = v25;
      v39 = *(_OWORD *)v71;
      v56 = *v55;
      v55[(_QWORD)v24 + 1] &= 0xFF000000;
      HIBYTE(v55[(_QWORD)v24 + 1]) = -3;
      v55[(_QWORD)v24] = v56;
      *v55 = (int)v24;
      v57 = (unsigned int)(*v1)[v49 + 2];
      (*v1)[v49 + 2] = v25;
      v58 = *v1;
      v58[v25] = (*v1)[v57];
      v58[(unsigned int)v57] = v25;
      if ( !(_DWORD)v25 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x406,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v71[0]);
      v14 = DWORD2(v72);
    }
    v6 = (unsigned __int64)L"app";
    if ( (int **)v72 != v1 )
      __int2c();
    v40 = 0;
    if ( *((_DWORD *)v1 + 2) )
    {
      v41 = *v1;
      if ( HIBYTE((*v1)[v14 + 1]) >= 0xFEu )
      {
        v42 = v41[v14 + 2];
        v43 = v14 + ((2 * (v41[v14 + 1] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v43 != v42 )
        {
          for ( m = v41[v43]; ; m = v41[m] )
          {
            if ( HIBYTE(v41[m + 1]) != 0xFD )
            {
              v45 = 3LL;
              if ( (v41[m + 1] & 0xFFFFFF) == 3LL )
              {
                v46 = L"app";
                v47 = (char *)&v41[m + 3] - (char *)L"app";
                while ( *(const wchar_t *)((char *)v46 + v47) >= *v46 && *(const wchar_t *)((char *)v46 + v47) <= *v46 )
                {
                  if ( v45 == 1 )
                  {
                    v40 = m;
                    goto LABEL_86;
                  }
                  --v45;
                  ++v46;
                }
              }
            }
            if ( m == v42 )
              break;
          }
        }
      }
    }
LABEL_86:
    *(_QWORD *)v71 = v1;
    v71[2] = v40;
    v59 = *(_OWORD *)v71;
    if ( v40 )
      goto LABEL_14;
    if ( (int **)v72 != v1 )
      __int2c();
    JsonBuilder::EnsureRootExists(v1);
    v60 = v14;
    v24 = *v1;
    v82 = v60;
    if ( HIBYTE((*v1)[v60 + 1]) < 0xFEu )
      __int2c();
    v26 = *((unsigned int *)v1 + 2);
    v61 = 6LL;
    *(_QWORD *)v71 = 6LL;
    v15 = (unsigned int)(v26 + 5);
    v62 = v26 + 7;
    if ( (int)v26 + 7 < (unsigned int)v26 )
      goto LABEL_100;
    if ( *((_DWORD *)v1 + 3) >= v62 )
      goto LABEL_97;
    v77 = JsonInternal::PodVectorBase::GetNewCapacity(v62);
    v29 = (int *)(4LL * v77);
    lpMemb = *v1;
    v25 = *((_BYTE *)v1 + 16) != 0 ? 8 : 0;
    v63 = GetProcessHeap();
    v64 = (int *)(lpMemb ? HeapReAlloc(v63, v25, lpMemb, (SIZE_T)v29) : HeapAlloc(v63, v25, (SIZE_T)v29));
    if ( v64 )
      break;
LABEL_106:
    std::_Xbad_alloc();
    __debugbreak();
LABEL_107:
    if ( (unsigned __int64)v24 < v6 && v6 < (unsigned __int64)&v24[v26] )
      v6 = (unsigned __int64)*v1 + v6 - (_QWORD)v24;
LABEL_53:
    memcpy_0(&v29[v26 + 3], (const void *)v6, v27);
    v29[v26 + 2] = v15;
    v33 = *v1;
    *(_QWORD *)&v72 = v1;
    DWORD2(v72) = v26;
    v34 = v72;
    v35 = *v33;
    v33[v15 + 1] &= 0xFF000000;
    HIBYTE(v33[v15 + 1]) = -3;
    v33[v15] = v35;
    *v33 = v15;
    v36 = *v1;
    v72 = v34;
    v37 = (unsigned int)v36[v25 + 2];
    v36[v25 + 2] = v26;
    v38 = *v1;
    v38[v26] = (*v1)[v37];
    v38[(unsigned int)v37] = v26;
    if ( !(_DWORD)v26 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x406,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v71[0]);
  }
  v60 = v82;
  v61 = *(_QWORD *)v71;
  *v1 = v64;
  *((_DWORD *)v1 + 3) = v77;
LABEL_97:
  *((_DWORD *)v1 + 2) = v62;
  v65 = *v1;
  v66 = (*v1)[v26 + 1] ^ 3;
  v65[v26] = 0;
  v65[v26 + 1] ^= v66 & 0xFFFFFF;
  HIBYTE(v65[v26 + 1]) = -1;
  if ( v24 != *v1 && v24 < (int *)L"app" && L"app" < (wchar_t *)&v24[v26] )
    v6 = (unsigned __int64)*v1 + (char *)L"app" - (char *)v24;
  memcpy_0(&v65[v26 + 3], (const void *)v6, v61);
  v65[v26 + 2] = v15;
  v67 = *v1;
  *(_QWORD *)&v72 = v1;
  DWORD2(v72) = v26;
  v59 = v72;
  v68 = *v67;
  v67[v15 + 1] &= 0xFF000000;
  HIBYTE(v67[v15 + 1]) = -3;
  v67[v15] = v68;
  *v67 = v15;
  v69 = (unsigned int)(*v1)[v60 + 2];
  (*v1)[v60 + 2] = v26;
  v70 = *v1;
  v70[v26] = (*v1)[v69];
  v70[(unsigned int)v69] = v26;
  if ( !(_DWORD)v26 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x406,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v71[0]);
LABEL_14:
  v72 = v59;
  *(_OWORD *)v71 = v39;
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(this, v71, &v72);
}
