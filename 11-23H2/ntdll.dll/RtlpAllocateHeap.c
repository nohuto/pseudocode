/*
 * XREFs of RtlpAllocateHeap
 * Callers:
 *     RtlpAllocateHeapInternal
 * Callees:
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     RtlBackoff
 *     RtlCompareMemoryUlong
 *     RtlDebugAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 *     RtlpFindEntry
 *     RtlpGetExtraStuffPointer
 *     RtlpGetLFHContext
 *     RtlpHeapAddListEntry
 *     RtlpHeapGenerateRandomValue32
 *     RtlpHeapLogRangeReserve
 *     RtlpHeapRemoveListEntry
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpLogHeapFailure
 *     RtlpNotOwnerCriticalSection
 *     RtlpPerformHeapMaintenance
 *     RtlpUnWaitCriticalSectionEx
 *     RtlpUpdateHeapRates
 *     RtlpUpdateHeapWatermarks
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

PVOID __fastcall RtlpAllocateHeap(__int64 a1, ULONG a2, SIZE_T a3, unsigned __int64 a4, __int64 **a5, _DWORD *a6)
{
  ULONG v6; // r14d
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // r14
  char v13; // si
  unsigned __int16 *v14; // rdi
  unsigned __int16 v15; // cx
  __int64 *v16; // rdi
  __int64 *i; // rsi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  __int64 v20; // r15
  __int64 *v21; // r14
  __int64 *v22; // r12
  __int64 *v23; // rax
  _DWORD *v24; // r13
  int v25; // edi
  unsigned __int64 v26; // r8
  int v27; // edi
  __int64 v28; // rdi
  unsigned int v29; // r9d
  unsigned int *v30; // r8
  unsigned int v31; // edx
  int v32; // ecx
  __int64 v33; // rdi
  __int64 v34; // rsi
  int v35; // edx
  unsigned __int64 v36; // rcx
  __int64 v37; // r13
  __int64 *v38; // r12
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  _BYTE *v44; // r12
  char v45; // r13
  unsigned int v46; // r10d
  unsigned __int64 v47; // rdi
  SIZE_T v48; // r9
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // r12
  __int64 v52; // rax
  __int64 v53; // r9
  unsigned __int64 v54; // r14
  __int64 v55; // rdx
  unsigned __int64 v56; // r15
  unsigned __int64 v57; // r15
  __int64 **v58; // r15
  __int64 *v59; // r8
  int v60; // eax
  __int64 **v61; // r15
  __int64 *v62; // rax
  __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rdi
  unsigned __int16 v66; // cx
  __int64 v67; // r8
  unsigned int v68; // eax
  unsigned int v69; // ecx
  unsigned __int64 v70; // rdx
  unsigned int v71; // eax
  _RTL_CRITICAL_SECTION *v72; // rdi
  int v73; // eax
  signed __int32 LockCount; // esi
  __int64 *j; // r15
  int v76; // edi
  int v77; // edx
  __int64 v78; // r14
  __int64 *v79; // r12
  __int64 v80; // rax
  __int64 v81; // r9
  __int64 v82; // rdx
  unsigned __int64 v83; // rcx
  unsigned __int64 v84; // rax
  __int64 *v85; // rax
  __int64 *v86; // r8
  __int64 v87; // r14
  __int64 *v88; // r12
  __int64 v89; // rax
  __int64 v90; // r9
  __int64 v91; // rdx
  unsigned __int64 v92; // rcx
  unsigned __int64 v93; // rdi
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rdx
  __int64 *v96; // rcx
  unsigned __int16 LFHContext; // ax
  SIZE_T v98; // rdi
  SIZE_T v99; // r14
  unsigned int v100; // r14d
  _BYTE *v101; // rdx
  _OWORD *ExtraStuffPointer; // rdi
  _DWORD *v103; // rdx
  unsigned __int64 v104; // r8
  char *v105; // r9
  unsigned __int64 v106; // r8
  HANDLE LockSemaphore; // r14
  __int64 v108; // rdx
  __int64 v109; // rdx
  __int64 v110; // rcx
  unsigned __int64 v111; // rcx
  __int64 v112; // rdi
  unsigned __int8 *v113; // rsi
  _BYTE *v114; // rcx
  _BYTE *v115; // rcx
  unsigned __int8 *v116; // rsi
  _BYTE *v117; // rcx
  __int64 v118; // rcx
  unsigned __int64 v119; // r8
  __int64 *v120; // rax
  __int64 v121; // rdi
  unsigned __int64 v122; // r15
  __int64 **v123; // rdi
  __int64 *v124; // r8
  int v125; // eax
  __int64 **v126; // rdi
  __int64 *v127; // rax
  __int64 v128; // rdx
  __int64 *v129; // rcx
  unsigned __int64 v130; // r8
  unsigned int v131; // eax
  int v132; // edx
  unsigned __int64 v133; // r8
  __int64 v134; // r13
  __int64 *v135; // rdx
  __int64 v136; // rax
  __int64 v137; // r9
  __int64 v138; // r10
  SIZE_T v139; // rcx
  SIZE_T v140; // rdx
  unsigned __int64 v141; // r8
  unsigned __int64 v142; // r15
  __int64 **v143; // rdi
  __int64 *Entry; // r8
  __int64 *v145; // rax
  unsigned __int64 v146; // r8
  _DWORD *v147; // r8
  unsigned __int64 v148; // rdx
  char v149; // al
  SIZE_T v150; // r13
  int v151; // eax
  _DWORD *v152; // r8
  unsigned __int64 v153; // rdx
  __int64 **v154; // rdi
  __int64 *v155; // r8
  int v156; // eax
  __int64 *v157; // rax
  unsigned __int64 v158; // r8
  _DWORD *SharedData; // rcx
  _BYTE *v160; // rcx
  void *v161; // rdi
  __int64 v163; // rax
  unsigned __int64 v164; // r15
  _RTL_CRITICAL_SECTION *v165; // rdi
  signed __int32 v167; // esi
  HANDLE DeferredCriticalSectionEvent; // r14
  __int64 v169; // rdx
  char v170; // [rsp+30h] [rbp-228h]
  unsigned int v171; // [rsp+34h] [rbp-224h] BYREF
  unsigned __int64 v172; // [rsp+38h] [rbp-220h]
  char v173; // [rsp+40h] [rbp-218h]
  char v174; // [rsp+41h] [rbp-217h]
  void *v175; // [rsp+48h] [rbp-210h]
  int v176[2]; // [rsp+50h] [rbp-208h]
  unsigned __int64 v177; // [rsp+58h] [rbp-200h]
  __int16 v178; // [rsp+60h] [rbp-1F8h]
  __int16 v179; // [rsp+62h] [rbp-1F6h]
  __int16 v180; // [rsp+64h] [rbp-1F4h]
  __int16 v181; // [rsp+66h] [rbp-1F2h]
  unsigned __int64 v182; // [rsp+68h] [rbp-1F0h]
  int v183; // [rsp+70h] [rbp-1E8h]
  unsigned int v184; // [rsp+74h] [rbp-1E4h]
  int v185; // [rsp+78h] [rbp-1E0h]
  __int64 v186; // [rsp+80h] [rbp-1D8h]
  __int64 *v187; // [rsp+90h] [rbp-1C8h]
  __int64 *v188; // [rsp+98h] [rbp-1C0h]
  SIZE_T v189; // [rsp+A0h] [rbp-1B8h]
  unsigned __int64 v190; // [rsp+A8h] [rbp-1B0h]
  unsigned __int64 v191; // [rsp+B0h] [rbp-1A8h]
  __int64 v192; // [rsp+B8h] [rbp-1A0h]
  unsigned __int64 v193; // [rsp+C0h] [rbp-198h]
  unsigned __int64 v194; // [rsp+C8h] [rbp-190h]
  unsigned int NtGlobalFlag; // [rsp+D0h] [rbp-188h]
  unsigned int *v196; // [rsp+D8h] [rbp-180h]
  __int64 *v197; // [rsp+E0h] [rbp-178h]
  unsigned __int64 v198; // [rsp+E8h] [rbp-170h]
  SIZE_T v199; // [rsp+F0h] [rbp-168h]
  __int64 v200; // [rsp+F8h] [rbp-160h]
  unsigned __int64 v201; // [rsp+100h] [rbp-158h]
  unsigned int v202; // [rsp+108h] [rbp-150h]
  unsigned int v203; // [rsp+10Ch] [rbp-14Ch]
  SIZE_T v204; // [rsp+110h] [rbp-148h]
  unsigned __int64 v205; // [rsp+118h] [rbp-140h]
  __int64 *v206; // [rsp+120h] [rbp-138h]
  unsigned __int64 v207; // [rsp+128h] [rbp-130h]
  __int64 *v208; // [rsp+130h] [rbp-128h]
  void *v209; // [rsp+138h] [rbp-120h]
  _OWORD *v210; // [rsp+140h] [rbp-118h]
  ULONG_PTR v211; // [rsp+148h] [rbp-110h] BYREF
  struct _TEB *v212; // [rsp+150h] [rbp-108h]
  struct _TEB *v213; // [rsp+158h] [rbp-100h]
  unsigned __int16 *v214; // [rsp+160h] [rbp-F8h]
  struct _TEB *v215; // [rsp+168h] [rbp-F0h]
  struct _TEB *v216; // [rsp+170h] [rbp-E8h]
  unsigned __int64 v217; // [rsp+178h] [rbp-E0h]
  unsigned __int64 v218; // [rsp+180h] [rbp-D8h]
  unsigned __int64 v219; // [rsp+188h] [rbp-D0h]
  struct _TEB *v220; // [rsp+190h] [rbp-C8h]
  struct _TEB *v221; // [rsp+198h] [rbp-C0h]
  ULONG_PTR v222; // [rsp+1A0h] [rbp-B8h]
  int v223; // [rsp+1B0h] [rbp-A8h]
  int v224; // [rsp+1C0h] [rbp-98h]
  int v225; // [rsp+1D0h] [rbp-88h]
  int v226; // [rsp+1E0h] [rbp-78h]
  int v227; // [rsp+1F0h] [rbp-68h]
  int v228; // [rsp+200h] [rbp-58h]
  int v229; // [rsp+210h] [rbp-48h]
  ULONG v230; // [rsp+268h] [rbp+10h] BYREF
  SIZE_T v231; // [rsp+270h] [rbp+18h]
  unsigned __int64 v232; // [rsp+278h] [rbp+20h] BYREF

  v232 = a4;
  v231 = a3;
  v230 = a2;
  v171 = 1;
  v170 = 0;
  v175 = 0LL;
  *(_QWORD *)v176 = 0LL;
  v183 = 0;
  v10 = a4 >> 4;
  if ( (a2 & 0x7D010F60) != 0 || a3 >= 0x80000000 )
  {
    v171 = 0;
    *a6 = 4;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    {
      return 0LL;
    }
    if ( (a2 & 0x61000000) != 0 && (a2 & 0x10000000) == 0 )
    {
      return RtlDebugAllocateHeap((_DWORD *)a1, a2, a3);
    }
    if ( a3 )
    {
      v163 = a3;
    }
    else
    {
      v163 = 1LL;
    }
    v164 = *(_QWORD *)(a1 + 264) & (v163 + *(_QWORD *)(a1 + 256));
    if ( v164 < 0x20 )
    {
      v164 = 32LL;
    }
    v232 = v164;
    v6 = a2 >> 4;
    LOBYTE(v6) = (a2 >> 4) & 0xE0 | 1;
    LODWORD(v177) = v6;
    if ( (a2 & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) )
    {
      LOBYTE(v6) = (a2 >> 4) & 0xE0 | 3;
      LODWORD(v177) = v6;
      v164 += 16LL;
      v232 = v164;
    }
    v11 = v164 >> 4;
    v172 = v11;
  }
  else
  {
    LOBYTE(v6) = 1;
    LODWORD(v177) = v6;
    v11 = a4 >> 4;
    v172 = a4 >> 4;
    if ( v10 < 2 )
    {
      v232 += 16LL;
      v11 = 2LL;
      v172 = 2LL;
    }
    *a6 = 3;
  }
  if ( (a2 & 0x800000) != 0 && (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    LOBYTE(v6) = v6 | 8;
    LODWORD(v177) = v6;
  }
  if ( (a2 & 1) == 0 )
  {
    if ( RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
    {
      ++*(_DWORD *)(a1 + 616);
    }
    else
    {
      if ( byte_180187488 )
      {
        v212 = NtCurrentTeb();
        v212->LastStatusValue = -1073741420;
        v213 = NtCurrentTeb();
        v213->LastErrorValue = RtlNtStatusToDosError(STATUS_POSSIBLE_DEADLOCK);
        goto LABEL_402;
      }
      v183 = 1;
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v170 = 1;
    if ( (*(_DWORD *)(a1 + 120) & 0x30000000) != 0 )
    {
      RtlpPerformHeapMaintenance(a1);
    }
  }
  if ( v11 > *(unsigned int *)(a1 + 148) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    {
      v232 += 56LL;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                           (v232 + 4095) & 0xFFFFFFFFFFFFF000uLL,
                           *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 664),
                           a1,
                           (__int64 *)(a1 + 376)) )
      {
        v222 = (RtlpHeapGenerateRandomValue32(v110, v109) & 0xF) << 12;
        *(_QWORD *)v176 = RtlpHpAllocVirtBlockCommitFirst((_DWORD *)a1, &v232, v222, &v211);
        if ( *(_QWORD *)v176 )
        {
          v111 = v232;
          v112 = *(_QWORD *)v176;
          *(_WORD *)(*(_QWORD *)v176 + 56LL) = v232 - a3;
          *(_BYTE *)(v112 + 58) = v6 | 2;
          *(_QWORD *)(v112 + 32) = v111;
          *(_QWORD *)(v112 + 40) = v211;
          *(_BYTE *)(v112 + 63) = 4;
          *(_QWORD *)(a1 + 592) += v111;
          v113 = (_BYTE *)(&SharedUserData + 896);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v114 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v114 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v114 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapCommit(a1, *(__int64 *)v176, v232, 9);
          }
          if ( RtlGetCurrentServiceSessionId() )
          {
            v115 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v115 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v115 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v113 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
            }
            RtlpLogHeapExtendEvent(a1, *(__int64 *)v176, v232, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v113);
          }
          v116 = (_BYTE *)(&SharedUserData + 906);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v117 = (char *)NtCurrentPeb()->SharedData + 560;
          }
          else
          {
            v117 = (_BYTE *)(&SharedUserData + 906);
          }
          if ( *v117 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v116 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
            }
            RtlpLogHeapExtendEvent(a1, *(__int64 *)v176, v232, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v116);
          }
          if ( (*(_DWORD *)(a1 + 112) & 0x8000000) != 0 )
          {
            *(_WORD *)(*(_QWORD *)v176 + 16LL) = RtlLogStackBackTraceEx(1);
          }
          NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
          if ( (NtGlobalFlag & 0x800) != 0 )
          {
            *(_WORD *)(*(_QWORD *)v176 + 18LL) = RtlpUpdateTagEntry(
                                                   a1,
                                                   (unsigned __int8)(a2 >> 18),
                                                   0LL,
                                                   *(_QWORD *)(v112 + 32) >> 4,
                                                   1);
          }
          v118 = *(_QWORD *)v176;
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_BYTE *)(*(_QWORD *)v176 + 59LL) = *(_BYTE *)(*(_QWORD *)v176 + 56LL) ^ *(_BYTE *)(*(_QWORD *)v176 + 57LL) ^ *(_BYTE *)(*(_QWORD *)v176 + 58LL);
            *(_DWORD *)(v118 + 56) ^= *(_DWORD *)(a1 + 136);
          }
          v119 = a1 + 272;
          v120 = *(__int64 **)(a1 + 280);
          if ( *v120 == a1 + 272 )
          {
            v121 = *(_QWORD *)v176;
            **(_QWORD **)v176 = v119;
            *(_QWORD *)(v121 + 8) = v120;
            *v120 = v121;
            *(_QWORD *)(a1 + 280) = v121;
          }
          else
          {
            RtlpLogHeapFailure(13, 0LL, v119, 0LL, *v120, 0LL);
          }
          v175 = (void *)(*(_QWORD *)v176 + 64LL);
        }
        else
        {
          v175 = 0LL;
          ++*(_DWORD *)(a1 + 632);
        }
        goto LABEL_402;
      }
    }
    goto LABEL_224;
  }
  if ( (a2 & 0x800000) == 0 )
  {
    if ( v10 >= *(unsigned __int16 *)(a1 + 432) )
    {
      if ( a3 <= RtlpLargestLfhBlock
        && (*(_BYTE *)(a1 + 418) != 2 || !*(_QWORD *)(a1 + 408))
        && *(_BYTE *)(a1 + 419) == 2 )
      {
        *(_DWORD *)(a1 + 120) |= 0x20000000u;
      }
    }
    else if ( a3 <= RtlpLargestLfhBlock )
    {
      v12 = v10 >> 3;
      v13 = v10 & 7;
      if ( ((unsigned __int8)(1 << (v10 & 7)) & *(_BYTE *)((v10 >> 3) + a1 + 434)) == 0 )
      {
        v14 = (unsigned __int16 *)(*(_QWORD *)(a1 + 424) + 2 * v10);
        v214 = v14;
        v15 = *v14 + 33;
        *v14 = v15;
        if ( v183 || (v15 & 0x1Fu) > 0x10 || v15 > 0xFF00u )
        {
          if ( a3 )
          {
            v95 = a3;
          }
          else
          {
            v95 = 1LL;
          }
          if ( *(_BYTE *)(a1 + 418) == 2 )
          {
            v96 = *(__int64 **)(a1 + 408);
          }
          else
          {
            v96 = 0LL;
          }
          LFHContext = RtlpGetLFHContext(v96, v95);
          if ( LFHContext == 0xFFFF )
          {
            if ( *(_BYTE *)(a1 + 418) != 2 || !*(_QWORD *)(a1 + 408) )
            {
              *(_DWORD *)(a1 + 120) |= 0x20000000u;
            }
          }
          else
          {
            *v14 = LFHContext;
            *(_BYTE *)(v12 + a1 + 434) |= 1 << v13;
            ++*(_DWORD *)(a1 + 656);
          }
        }
      }
    }
  }
  if ( a5 )
  {
    v16 = *a5;
    if ( *a5 )
    {
      v34 = (__int64)(v16 - 2);
      v187 = v16 - 2;
      if ( *(_DWORD *)(a1 + 124) )
      {
        v77 = *(_DWORD *)(v34 + 8) ^ *(_DWORD *)(a1 + 136);
        *(_DWORD *)(v34 + 8) = v77;
        if ( HIBYTE(v77) != ((unsigned __int8)v77 ^ (unsigned __int8)(BYTE1(v77) ^ BYTE2(v77))) )
        {
          RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v16 - 2));
        }
      }
      v78 = *v16;
      v79 = *(__int64 **)(v34 + 24);
      v80 = *v79;
      v81 = *(_QWORD *)(*v16 + 8);
      if ( *v79 == v81 && (__int64 *)v80 == v16 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v34 + 8);
        v82 = *(_QWORD *)(a1 + 312);
        if ( v82 )
        {
          v83 = *(unsigned __int16 *)(v34 + 8);
          while ( 1 )
          {
            v84 = *(unsigned int *)(v82 + 8);
            if ( v83 < v84 )
            {
              break;
            }
            if ( !*(_QWORD *)v82 )
            {
              v83 = (unsigned int)(v84 - 1);
              break;
            }
            v82 = *(_QWORD *)v82;
          }
          v182 = v83;
          RtlpHeapRemoveListEntry(a1, v82, 1, v16, v83, *(unsigned __int16 *)(v34 + 8));
        }
        *v79 = v78;
        *(_QWORD *)(v78 + 8) = v79;
        if ( (*(_BYTE *)(v34 + 10) & 8) == 0 || RtlpCommitBlock(a1, (__int64)(v16 - 2)) )
        {
LABEL_62:
          v44 = (_BYTE *)(v34 + 10);
          v172 = v34 + 10;
          v45 = *(_BYTE *)(v34 + 10);
          v173 = v45;
          v46 = v171;
          if ( !v171 && (v45 & 4) != 0 )
          {
            v98 = 16LL * *(unsigned __int16 *)(v34 + 8) - 32;
            v199 = v98;
            if ( (v45 & 2) != 0 && v98 > 4 )
            {
              v98 -= 4LL;
              v199 = v98;
            }
            v99 = RtlCompareMemoryUlong((PVOID)(v34 + 32), v98, 0xFEEEFEEE);
            if ( v99 != v98 )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
              }
              else
              {
                DbgPrint("HEAP: ");
              }
              v34 = (__int64)v187;
              DbgPrint("HEAP: Free Heap block %p modified at %p after it was freed\n", v187, (char *)v187 + v99 + 32);
              RtlpBreakPointHeap();
              v45 = v173;
            }
            v46 = v171;
          }
          v192 = v34;
          if ( (*v44 & 1) != 0 )
          {
            RtlpLogHeapFailure(3, a1, v34, 0LL, 0LL, 0LL);
            goto LABEL_402;
          }
          *v44 = v177;
          v47 = *(unsigned __int16 *)(v34 + 8) - v11;
          *(_WORD *)(v34 + 8) = v11;
          v48 = v231;
          v49 = v232 - v231;
          v217 = v232 - v231;
          v50 = 16 * v11;
          if ( v232 - v231 >= 0x3F )
          {
            *(_QWORD *)(v50 + v34) = v49;
            *(_BYTE *)(v34 + 15) = 63;
          }
          else
          {
            *(_BYTE *)(v34 + 15) = v49;
          }
          *(_BYTE *)(v34 + 11) = 0;
          if ( v47 )
          {
            if ( v47 != 1 )
            {
              if ( v46 )
              {
                v51 = 0;
                v185 = 0;
              }
              else
              {
                v51 = 1;
                v185 = 1;
              }
              v52 = *(unsigned __int8 *)(v34 + 14);
              if ( (_BYTE)v52 )
              {
                v53 = (v34 & 0xFFFFFFFFFFFF0000uLL) - (v52 << 16) + 0x10000;
                v200 = v53;
              }
              else
              {
                v53 = a1;
                v200 = a1;
              }
              v205 = v47;
              v54 = v50 + v34;
              LODWORD(v177) = 0;
              *(_BYTE *)(v54 + 10) = v45;
              *(_BYTE *)(v54 + 15) = 0;
              *(_WORD *)(v54 + 12) = *(_WORD *)(a1 + 140) ^ v11;
              v55 = *(_QWORD *)(v53 + 40);
              if ( v55 == v53 )
              {
                LOBYTE(v56) = 0;
              }
              else
              {
                v56 = ((v54 - v53) >> 16) + 1;
                v219 = v56;
                if ( v56 >= 0xFE )
                {
                  RtlpLogHeapFailure(3, v55, v50 + v34, v53, 0LL, 0LL);
                }
              }
              v174 = v56;
              *(_BYTE *)(v54 + 14) = v56;
              *(_BYTE *)(v54 + 11) = 0;
              *(_WORD *)(v54 + 8) = v47;
              while ( 1 )
              {
                v57 = v54 + 16 * v47;
                if ( ((*(_BYTE *)(v57 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) != 0 )
                {
                  break;
                }
                if ( *(_DWORD *)(a1 + 124) )
                {
                  v132 = *(_DWORD *)(v57 + 8) ^ *(_DWORD *)(a1 + 136);
                  *(_DWORD *)(v57 + 8) = v132;
                  if ( HIBYTE(v132) != ((unsigned __int8)v132 ^ (unsigned __int8)(BYTE1(v132) ^ BYTE2(v132))) )
                  {
                    RtlpAnalyzeHeapFailure(a1, v54 + 16 * v47);
                  }
                }
                v133 = v57 + 16;
                v134 = *(_QWORD *)(v57 + 16);
                v135 = *(__int64 **)(v57 + 24);
                v188 = v135;
                v136 = *v135;
                v137 = *(_QWORD *)(v134 + 8);
                if ( *v135 == v137 && v136 == v133 )
                {
                  *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v57 + 8);
                  v138 = *(_QWORD *)(a1 + 312);
                  if ( v138 )
                  {
                    v139 = *(unsigned __int16 *)(v57 + 8);
                    while ( 1 )
                    {
                      v140 = *(unsigned int *)(v138 + 8);
                      if ( v139 < v140 )
                      {
                        break;
                      }
                      if ( !*(_QWORD *)v138 )
                      {
                        v139 = (unsigned int)(v140 - 1);
                        break;
                      }
                      v138 = *(_QWORD *)v138;
                    }
                    v189 = v139;
                    RtlpHeapRemoveListEntry(a1, v138, 1, (__int64 *)(v57 + 16), v139, *(unsigned __int16 *)(v57 + 8));
                    v135 = v188;
                  }
                  *v135 = v134;
                  *(_QWORD *)(v134 + 8) = v135;
                  if ( (*(_BYTE *)(v57 + 10) & 8) == 0 || RtlpCommitBlock(a1, v54 + 16 * v47) )
                  {
                    if ( v51 )
                    {
                      v149 = *(_BYTE *)(v57 + 10);
                      if ( (v149 & 4) != 0 )
                      {
                        v150 = 16LL * *(unsigned __int16 *)(v57 + 8) - 32;
                        v204 = v150;
                        if ( (v149 & 2) != 0 && v150 > 4 )
                        {
                          v150 -= 4LL;
                          v204 = v150;
                        }
                        v189 = RtlCompareMemoryUlong((PVOID)(v57 + 32), v150, 0xFEEEFEEE);
                        if ( v189 != v150 )
                        {
                          if ( NtCurrentPeb()->Ldr )
                          {
                            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
                          }
                          else
                          {
                            DbgPrint("HEAP: ");
                          }
                          DbgPrint(
                            "HEAP: Free Heap block %p modified at %p after it was freed\n",
                            (const void *)(v54 + 16 * v47),
                            (const void *)(v57 + v189 + 32));
                          RtlpBreakPointHeap();
                          v51 = v185;
                        }
                      }
                    }
                    *(_BYTE *)(v54 + 10) = *(_BYTE *)(v57 + 10);
                    v141 = v47 + *(unsigned __int16 *)(v57 + 8);
                    v205 = v141;
                    if ( v141 > 0xFF00 )
                    {
                      RtlpInsertFreeBlock(a1, v54, v141);
                      v44 = (_BYTE *)v172;
                    }
                    else
                    {
                      *(_WORD *)(v54 + 8) = v141;
                      *(_WORD *)(v54 + 16 * v141 + 12) = *(_WORD *)(a1 + 140) ^ v141;
                      v142 = (unsigned __int16)v141;
                      if ( !v51 )
                      {
                        *(_BYTE *)(v54 + 10) = 0;
                        *(_BYTE *)(v54 + 15) = 0;
                        v143 = (__int64 **)(a1 + 336);
                        if ( *(_QWORD *)(a1 + 312) )
                        {
                          Entry = RtlpFindEntry(a1, (unsigned __int16)v141);
                        }
                        else
                        {
                          Entry = *v143;
                        }
                        while ( v143 != (__int64 **)Entry )
                        {
                          if ( *(_DWORD *)(a1 + 124) )
                          {
                            v151 = *((_DWORD *)Entry - 2);
                            v228 = v151;
                            if ( (v151 & *(_DWORD *)(a1 + 124)) != 0 )
                            {
                              v151 ^= *(_DWORD *)(a1 + 136);
                              v228 = v151;
                            }
                          }
                          else
                          {
                            LOWORD(v151) = *((_WORD *)Entry - 4);
                          }
                          v180 = v151;
                          if ( v142 <= (unsigned __int16)v151 )
                          {
                            break;
                          }
                          Entry = (__int64 *)*Entry;
                        }
                        v126 = (__int64 **)(v54 + 16);
                        v145 = (__int64 *)Entry[1];
                        if ( (__int64 *)*v145 == Entry )
                        {
                          *v126 = Entry;
                          *(_QWORD *)(v54 + 24) = v145;
                          *v145 = (__int64)v126;
                          Entry[1] = (__int64)v126;
                        }
                        else
                        {
                          RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v145, 0LL);
                        }
                        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v54 + 8);
                        v128 = *(_QWORD *)(a1 + 312);
                        if ( v128 )
                        {
                          v129 = (__int64 *)*(unsigned __int16 *)(v54 + 8);
                          while ( 1 )
                          {
                            v146 = *(unsigned int *)(v128 + 8);
                            if ( (unsigned __int64)v129 < v146 )
                            {
                              break;
                            }
                            if ( !*(_QWORD *)v128 )
                            {
                              v129 = (__int64 *)(unsigned int)(v146 - 1);
                              break;
                            }
                            v128 = *(_QWORD *)v128;
                          }
                          v206 = v129;
                          goto LABEL_263;
                        }
                        goto LABEL_94;
                      }
                      *(_BYTE *)(v54 + 10) &= 0xF0u;
                      *(_BYTE *)(v54 + 15) = 0;
                      if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
                      {
                        v152 = (_DWORD *)(v54 + 32);
                        v207 = v54 + 32;
                        v153 = (16 * v142 - 32) >> 2;
                        v190 = v153;
                        if ( v153 )
                        {
                          if ( ((unsigned __int8)v152 & 4) != 0 )
                          {
                            *v152 = -17891602;
                            v190 = --v153;
                            if ( v153 )
                            {
                              v152 = (_DWORD *)(v54 + 36);
                              v207 = v54 + 36;
                              goto LABEL_359;
                            }
                          }
                          else
                          {
LABEL_359:
                            memset64(v152, 0xFEEEFEEEFEEEFEEEuLL, v153 >> 1);
                            if ( (v153 & 1) != 0 )
                            {
                              v152[v153 - 1] = -17891602;
                            }
                          }
                        }
                        *(_BYTE *)(v54 + 10) |= 4u;
                      }
                      v154 = (__int64 **)(a1 + 336);
                      if ( *(_QWORD *)(a1 + 312) )
                      {
                        v155 = RtlpFindEntry(a1, v142);
                      }
                      else
                      {
                        v155 = *v154;
                      }
                      while ( v154 != (__int64 **)v155 )
                      {
                        if ( *(_DWORD *)(a1 + 124) )
                        {
                          v156 = *((_DWORD *)v155 - 2);
                          v229 = v156;
                          if ( (v156 & *(_DWORD *)(a1 + 124)) != 0 )
                          {
                            v156 ^= *(_DWORD *)(a1 + 136);
                            v229 = v156;
                          }
                        }
                        else
                        {
                          LOWORD(v156) = *((_WORD *)v155 - 4);
                        }
                        v181 = v156;
                        if ( v142 <= (unsigned __int16)v156 )
                        {
                          break;
                        }
                        v155 = (__int64 *)*v155;
                      }
                      v126 = (__int64 **)(v54 + 16);
                      v157 = (__int64 *)v155[1];
                      if ( (__int64 *)*v157 == v155 )
                      {
                        *v126 = v155;
                        *(_QWORD *)(v54 + 24) = v157;
                        *v157 = (__int64)v126;
                        v155[1] = (__int64)v126;
                      }
                      else
                      {
                        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v155, 0LL, *v157, 0LL);
                      }
                      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v54 + 8);
                      v128 = *(_QWORD *)(a1 + 312);
                      if ( v128 )
                      {
                        v129 = (__int64 *)*(unsigned __int16 *)(v54 + 8);
                        while ( 1 )
                        {
                          v158 = *(unsigned int *)(v128 + 8);
                          if ( (unsigned __int64)v129 < v158 )
                          {
                            break;
                          }
                          if ( !*(_QWORD *)v128 )
                          {
                            v129 = (__int64 *)(unsigned int)(v158 - 1);
                            break;
                          }
                          v128 = *(_QWORD *)v128;
                        }
                        v208 = v129;
LABEL_263:
                        RtlpHeapAddListEntry(a1, v128, 1, (__int64)v126, (int)v129, *(unsigned __int16 *)(v54 + 8));
                      }
LABEL_94:
                      v44 = (_BYTE *)v172;
                      if ( *(_DWORD *)(a1 + 124) )
                      {
                        *(_BYTE *)(v54 + 11) = *(_BYTE *)(v54 + 8) ^ *(_BYTE *)(v54 + 9) ^ *(_BYTE *)(v54 + 10);
                        *(_DWORD *)(v54 + 8) ^= *(_DWORD *)(a1 + 136);
                      }
                    }
                    v48 = v231;
                    v46 = v171;
                    goto LABEL_97;
                  }
                  RtlpDeCommitFreeBlock(a1, v54 + 16 * v47, *(unsigned __int16 *)(v57 + 8), 1);
                }
                else
                {
                  RtlpLogHeapFailure(13, a1, v133, v137, v136, 0LL);
                }
                if ( (_DWORD)v177 )
                {
                  v220 = NtCurrentTeb();
                  v220->LastStatusValue = -1073741764;
                  v221 = NtCurrentTeb();
                  v221->LastErrorValue = RtlNtStatusToDosError(STATUS_DATA_OVERRUN);
                  goto LABEL_402;
                }
                LODWORD(v177) = 1;
              }
              *(_WORD *)(v57 + 12) = *(_WORD *)(a1 + 140) ^ v47;
              if ( !v51 )
              {
                *(_BYTE *)(v54 + 10) = 0;
                *(_BYTE *)(v54 + 15) = 0;
                v58 = (__int64 **)(a1 + 336);
                if ( *(_QWORD *)(a1 + 312) )
                {
                  v59 = RtlpFindEntry(a1, (unsigned __int16)v47);
                }
                else
                {
                  v59 = *v58;
                }
                while ( v58 != (__int64 **)v59 )
                {
                  if ( *(_DWORD *)(a1 + 124) )
                  {
                    v60 = *((_DWORD *)v59 - 2);
                    v226 = v60;
                    if ( (v60 & *(_DWORD *)(a1 + 124)) != 0 )
                    {
                      v60 ^= *(_DWORD *)(a1 + 136);
                      v226 = v60;
                    }
                  }
                  else
                  {
                    LOWORD(v60) = *((_WORD *)v59 - 4);
                  }
                  v178 = v60;
                  if ( (unsigned __int16)v47 <= (unsigned __int64)(unsigned __int16)v60 )
                  {
                    break;
                  }
                  v59 = (__int64 *)*v59;
                }
                v61 = (__int64 **)(v54 + 16);
                v62 = (__int64 *)v59[1];
                if ( (__int64 *)*v62 == v59 )
                {
                  *v61 = v59;
                  *(_QWORD *)(v54 + 24) = v62;
                  *v62 = (__int64)v61;
                  v59[1] = (__int64)v61;
                }
                else
                {
                  RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v59, 0LL, *v62, 0LL);
                }
                *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v54 + 8);
                v63 = *(_QWORD *)(a1 + 312);
                if ( v63 )
                {
                  v64 = *(unsigned __int16 *)(v54 + 8);
                  while ( 1 )
                  {
                    v65 = *(unsigned int *)(v63 + 8);
                    if ( v64 < v65 )
                    {
                      break;
                    }
                    if ( !*(_QWORD *)v63 )
                    {
                      v64 = (unsigned int)(v65 - 1);
                      break;
                    }
                    v63 = *(_QWORD *)v63;
                  }
                  v177 = v64;
                  RtlpHeapAddListEntry(a1, v63, 1, v54 + 16, v64, *(unsigned __int16 *)(v54 + 8));
                }
                goto LABEL_94;
              }
              v122 = (unsigned __int16)v47;
              *(_BYTE *)(v54 + 10) &= 0xF0u;
              *(_BYTE *)(v54 + 15) = 0;
              if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
              {
LABEL_249:
                v123 = (__int64 **)(a1 + 336);
                if ( *(_QWORD *)(a1 + 312) )
                {
                  v124 = RtlpFindEntry(a1, v122);
                }
                else
                {
                  v124 = *v123;
                }
                while ( v123 != (__int64 **)v124 )
                {
                  if ( *(_DWORD *)(a1 + 124) )
                  {
                    v125 = *((_DWORD *)v124 - 2);
                    v227 = v125;
                    if ( (v125 & *(_DWORD *)(a1 + 124)) != 0 )
                    {
                      v125 ^= *(_DWORD *)(a1 + 136);
                      v227 = v125;
                    }
                  }
                  else
                  {
                    LOWORD(v125) = *((_WORD *)v124 - 4);
                  }
                  v179 = v125;
                  if ( v122 <= (unsigned __int16)v125 )
                  {
                    break;
                  }
                  v124 = (__int64 *)*v124;
                }
                v126 = (__int64 **)(v54 + 16);
                v127 = (__int64 *)v124[1];
                if ( (__int64 *)*v127 == v124 )
                {
                  *v126 = v124;
                  *(_QWORD *)(v54 + 24) = v127;
                  *v127 = (__int64)v126;
                  v124[1] = (__int64)v126;
                }
                else
                {
                  RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v124, 0LL, *v127, 0LL);
                }
                *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v54 + 8);
                v128 = *(_QWORD *)(a1 + 312);
                if ( v128 )
                {
                  v129 = (__int64 *)*(unsigned __int16 *)(v54 + 8);
                  while ( 1 )
                  {
                    v130 = *(unsigned int *)(v128 + 8);
                    if ( (unsigned __int64)v129 < v130 )
                    {
                      break;
                    }
                    if ( !*(_QWORD *)v128 )
                    {
                      v129 = (__int64 *)(unsigned int)(v130 - 1);
                      break;
                    }
                    v128 = *(_QWORD *)v128;
                  }
                  v188 = v129;
                  goto LABEL_263;
                }
                goto LABEL_94;
              }
              v147 = (_DWORD *)(v54 + 32);
              v201 = v54 + 32;
              v148 = (16 * (unsigned __int64)(unsigned __int16)v47 - 32) >> 2;
              v194 = v148;
              if ( v148 )
              {
                if ( ((unsigned __int8)v147 & 4) == 0 )
                {
                  goto LABEL_335;
                }
                *v147 = -17891602;
                v194 = --v148;
                if ( v148 )
                {
                  v147 = (_DWORD *)(v54 + 36);
                  v201 = v54 + 36;
LABEL_335:
                  memset64(v147, 0xFEEEFEEEFEEEFEEEuLL, v148 >> 1);
                  if ( (v148 & 1) != 0 )
                  {
                    v147[v148 - 1] = -17891602;
                  }
                }
              }
              *(_BYTE *)(v54 + 10) |= 4u;
              goto LABEL_249;
            }
            ++*(_WORD *)(v34 + 8);
            v94 = v232 - v48 + 16;
            v218 = v94;
            if ( v94 >= 0x3F )
            {
              *(_QWORD *)(v50 + v34 + 16) = v94;
              *(_BYTE *)(v34 + 15) = 63;
            }
            else
            {
              *(_BYTE *)(v34 + 15) = v94;
            }
          }
LABEL_97:
          v175 = (void *)(v192 + 16);
          v66 = *(_WORD *)(v34 + 8);
          v67 = 16LL * v66;
          v186 = v67;
          if ( (*(_BYTE *)(v34 + 15) & 0x3F) == 0x3F )
          {
            v67 -= 8LL;
            v186 = v67;
          }
          if ( v46 )
          {
            if ( *(_DWORD *)(a1 + 124) )
            {
              *(_BYTE *)(v34 + 11) = *v44 ^ HIBYTE(v66) ^ v66;
              *(_DWORD *)(v34 + 8) ^= *(_DWORD *)(a1 + 136);
            }
            if ( v170 )
            {
              if ( (*(_DWORD *)(a1 + 116) & 0x1000000) == 0 )
              {
                v68 = *(_DWORD *)(a1 + 640) + 1;
                *(_DWORD *)(a1 + 640) = v68;
                v69 = *(_DWORD *)(a1 + 648);
                if ( v68 > v69 )
                {
                  *(_DWORD *)(a1 + 640) = 0;
                  v70 = *(_QWORD *)(a1 + 576) - 16LL * *(_QWORD *)(a1 + 192);
                  if ( v70 > *(_QWORD *)(a1 + 672) )
                  {
                    *(_QWORD *)(a1 + 672) = v70;
                  }
                  *(_QWORD *)(a1 + 680) = v70;
                }
                v71 = *(_DWORD *)(a1 + 652) + 1;
                *(_DWORD *)(a1 + 652) = v71;
                if ( v71 >= 0x1000 )
                {
                  if ( *(_BYTE *)(a1 + 418) == 2 && *(_DWORD *)(a1 + 656) > 0x10u )
                  {
                    v131 = 256;
                  }
                  else
                  {
                    v131 = 16;
                  }
                  if ( *(_DWORD *)(a1 + 644) > v131 && v69 < 0x10000 )
                  {
                    *(_DWORD *)(a1 + 648) = 2 * v69;
                  }
                  *(_DWORD *)(a1 + 644) = 0;
                  *(_DWORD *)(a1 + 652) = 0;
                }
              }
              v72 = *(_RTL_CRITICAL_SECTION **)(a1 + 352);
              v73 = v72->RecursionCount - 1;
              v72->RecursionCount = v73;
              if ( !v73 )
              {
                v72->OwningThread = 0LL;
                LockCount = _InterlockedCompareExchange(&v72->LockCount, -1, -2);
                if ( LockCount != -2 )
                {
                  if ( (v72->LockCount & 1) != 0 )
                  {
                    RtlpNotOwnerCriticalSection(v72);
                  }
                  LockSemaphore = v72->LockSemaphore;
                  if ( !LockSemaphore )
                  {
                    LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v72);
                  }
                  v171 = 0;
                  while ( 1 )
                  {
                    v108 = LockCount + (LockCount & 2 | 1u);
                    if ( LockCount == _InterlockedCompareExchange(&v72->LockCount, v108, LockCount) )
                    {
                      break;
                    }
                    RtlBackoff(&v171, v108);
                    _m_prefetchw(&v72->LockCount);
                    LockCount = v72->LockCount;
                  }
                  if ( (LockCount & 2) != 0 )
                  {
                    RtlpUnWaitCriticalSectionEx((__int64)v72, LockSemaphore);
                  }
                }
                v67 = v186;
              }
              v170 = 0;
            }
            if ( (v230 & 8) != 0 )
            {
              memset_thunk_772440563353939046(v175, 0, v67 - 8);
            }
            goto LABEL_402;
          }
          v100 = v230;
          if ( (v230 & 8) != 0 )
          {
            memset_thunk_772440563353939046(v175, 0, v67 - 8);
          }
          else
          {
            v101 = (_BYTE *)(a1 + 112);
            if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
            {
              goto LABEL_197;
            }
            v104 = v48 & 0xFFFFFFFFFFFFFFFCuLL;
            v105 = (char *)v175;
            v209 = v175;
            v106 = v104 >> 2;
            v191 = v106;
            v101 = (_BYTE *)(a1 + 112);
            if ( !v106 )
            {
              goto LABEL_197;
            }
            if ( ((unsigned __int8)v175 & 4) != 0 )
            {
              *(_DWORD *)v175 = -1163005939;
              v191 = --v106;
              v101 = (_BYTE *)(a1 + 112);
              if ( !v106 )
              {
                goto LABEL_197;
              }
              v105 += 4;
              v209 = v105;
            }
            memset64(v105, 0xBAADF00DBAADF00DuLL, v106 >> 1);
            v101 = (_BYTE *)(a1 + 112);
            if ( (v106 & 1) == 0 )
            {
              goto LABEL_197;
            }
            *(_DWORD *)&v105[4 * v106 - 4] = -1163005939;
          }
          v101 = (_BYTE *)(a1 + 112);
LABEL_197:
          if ( (*v101 & 0x20) != 0 )
          {
            *(__m128i *)((char *)v175 + v231) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
            *v44 |= 4u;
          }
          *(_BYTE *)(v34 + 11) = 0;
          if ( (*v44 & 2) != 0 )
          {
            ExtraStuffPointer = (_OWORD *)RtlpGetExtraStuffPointer(v192);
            v210 = ExtraStuffPointer;
            *ExtraStuffPointer = 0LL;
            if ( (*v103 & 0x8000000) != 0 )
            {
              *(_WORD *)ExtraStuffPointer = RtlLogStackBackTraceEx(1);
            }
            v202 = NtCurrentPeb()->NtGlobalFlag;
            if ( (v202 & 0x800) != 0 )
            {
              *((_WORD *)v210 + 1) = RtlpUpdateTagEntry(
                                       a1,
                                       (v100 >> 18) & 0xFFF,
                                       0LL,
                                       *(unsigned __int16 *)(v34 + 8),
                                       0);
            }
          }
          else
          {
            v203 = NtCurrentPeb()->NtGlobalFlag;
            if ( (v203 & 0x800) != 0 )
            {
              *(_BYTE *)(v34 + 11) = RtlpUpdateTagEntry(
                                       a1,
                                       (unsigned __int8)(v100 >> 18),
                                       0LL,
                                       *(unsigned __int16 *)(v34 + 8),
                                       0);
            }
          }
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_BYTE *)(v34 + 11) = *(_BYTE *)(v34 + 8) ^ *(_BYTE *)(v34 + 9) ^ *(_BYTE *)(v34 + 10);
            *(_DWORD *)(v34 + 8) ^= *(_DWORD *)(a1 + 136);
          }
          goto LABEL_402;
        }
        RtlpDeCommitFreeBlock(a1, (unsigned __int64)(v16 - 2), *(unsigned __int16 *)(v34 + 8), 1);
      }
      else
      {
        RtlpLogHeapFailure(13, a1, (unsigned __int64)v16, v81, v80, 0LL);
      }
      v215 = NtCurrentTeb();
      v215->LastStatusValue = -1073741801;
      v216 = NtCurrentTeb();
      v216->LastErrorValue = RtlNtStatusToDosError(STATUS_NO_MEMORY);
      goto LABEL_402;
    }
  }
  v197 = (__int64 *)(a1 + 336);
  for ( i = *(__int64 **)(a1 + 312); ; i = (__int64 *)*i )
  {
    v18 = *((unsigned int *)i + 2);
    if ( v11 < v18 )
    {
      v193 = v11;
      v19 = (unsigned int)v11;
      goto LABEL_25;
    }
    if ( !*i )
    {
      break;
    }
  }
  v19 = (unsigned int)(v18 - 1);
  v193 = v19;
LABEL_25:
  v182 = v19;
  while ( 1 )
  {
    v20 = (unsigned int)(v19 - *((_DWORD *)i + 6));
    v21 = 0LL;
    v22 = (__int64 *)i[4];
    v23 = (__int64 *)v22[1];
    v24 = (_DWORD *)(a1 + 124);
    if ( v22 == v23 )
    {
      v21 = (__int64 *)i[4];
    }
    else
    {
      v25 = *((_DWORD *)v23 - 2);
      v223 = v25;
      if ( *v24 )
      {
        v25 ^= *(_DWORD *)(a1 + 136);
        v223 = v25;
        if ( HIBYTE(v25) != ((unsigned __int8)v25 ^ (unsigned __int8)(BYTE1(v25) ^ BYTE2(v25))) )
        {
          RtlpLogHeapFailure(3, a1, (unsigned __int64)(v23 - 2), 0LL, 0LL, 0LL);
          LODWORD(v19) = v182;
        }
      }
      if ( (int)(v172 - (unsigned __int16)v25) > 0 )
      {
        v21 = v22;
      }
      else
      {
        v26 = *v22 - 16;
        v27 = *(_DWORD *)(v26 + 8);
        v224 = v27;
        if ( *v24 )
        {
          v27 ^= *(_DWORD *)(a1 + 136);
          v224 = v27;
          if ( HIBYTE(v27) != ((unsigned __int8)v27 ^ (unsigned __int8)(BYTE1(v27) ^ BYTE2(v27))) )
          {
            RtlpLogHeapFailure(3, a1, v26, 0LL, 0LL, 0LL);
            LODWORD(v19) = v182;
          }
        }
        if ( (int)(v172 - (unsigned __int16)v27) <= 0 )
        {
          v21 = (__int64 *)*v22;
        }
        else if ( *i || (_DWORD)v19 != *((_DWORD *)i + 2) - 1 )
        {
          v28 = (unsigned int)v20 >> 5;
          v184 = (unsigned int)v20 >> 5;
          v29 = ((unsigned int)(*((_DWORD *)i + 2) - *((_DWORD *)i + 6)) >> 5) - 1;
          v30 = (unsigned int *)(i[5] + 4 * v28);
          v196 = v30;
          v31 = *v30 & (-1 << (v20 & 0x1F));
          while ( !v31 )
          {
            if ( (unsigned int)v28 > v29 )
            {
              goto LABEL_46;
            }
            v196 = ++v30;
            v31 = *v30;
            LODWORD(v28) = v28 + 1;
            v184 = v28;
          }
          if ( (_WORD)v31 )
          {
            if ( (_BYTE)v31 )
            {
              v32 = RtlpBitsClearLow[(unsigned __int8)v31];
            }
            else
            {
              v32 = RtlpBitsClearLow[BYTE1(v31)] + 8;
            }
          }
          else if ( (v31 & 0xFF0000) != 0 )
          {
            v32 = RtlpBitsClearLow[BYTE2(v31)] + 16;
          }
          else
          {
            v32 = RtlpBitsClearLow[(unsigned __int64)v31 >> 24] + 24;
          }
          v33 = (unsigned int)(v32 + 32 * v28);
          v184 = v33;
          if ( *((_DWORD *)i + 3) )
          {
            v33 = (unsigned int)(2 * v33);
          }
          v21 = *(__int64 **)(i[6] + 8 * v33);
        }
        else
        {
          if ( *((_DWORD *)i + 3) )
          {
            v20 = (unsigned int)(2 * v20);
          }
          for ( j = *(__int64 **)(i[6] + 8 * v20); v22 != j; j = (__int64 *)*j )
          {
            v76 = *((_DWORD *)j - 2);
            v225 = v76;
            if ( *v24 )
            {
              v76 ^= *(_DWORD *)(a1 + 136);
              v225 = v76;
              if ( HIBYTE(v76) != ((unsigned __int8)v76 ^ (unsigned __int8)(BYTE1(v76) ^ BYTE2(v76))) )
              {
                RtlpLogHeapFailure(3, a1, (unsigned __int64)(j - 2), 0LL, 0LL, 0LL);
              }
            }
            if ( (int)(v172 - (unsigned __int16)v76) <= 0 )
            {
              v21 = j;
              break;
            }
          }
        }
      }
    }
LABEL_46:
    if ( v21 )
    {
      break;
    }
    i = (__int64 *)*i;
    v19 = *((unsigned int *)i + 6);
    v182 = v19;
    v193 = v19;
  }
  if ( v197 == v21 )
  {
    v11 = v172;
  }
  else
  {
    v34 = (__int64)(v21 - 2);
    v187 = v21 - 2;
    if ( *v24 )
    {
      v35 = *(_DWORD *)(v34 + 8) ^ *(_DWORD *)(a1 + 136);
      *(_DWORD *)(v34 + 8) = v35;
      if ( HIBYTE(v35) != ((unsigned __int8)v35 ^ (unsigned __int8)(BYTE1(v35) ^ BYTE2(v35))) )
      {
        RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v21 - 2));
      }
    }
    v36 = *(unsigned __int16 *)(v34 + 8);
    v11 = v172;
    if ( v36 >= v172 )
    {
      v37 = *v21;
      v38 = *(__int64 **)(v34 + 24);
      v39 = *v38;
      v40 = *(_QWORD *)(*v21 + 8);
      if ( *v38 != v40 || (__int64 *)v39 != v21 )
      {
        RtlpLogHeapFailure(13, a1, (unsigned __int64)v21, v40, v39, 0LL);
        goto LABEL_402;
      }
      *(_QWORD *)(a1 + 192) -= v36;
      v41 = *(_QWORD *)(a1 + 312);
      if ( v41 )
      {
        v42 = *(unsigned __int16 *)(v34 + 8);
        while ( 1 )
        {
          v43 = *(unsigned int *)(v41 + 8);
          if ( v42 < v43 )
          {
            break;
          }
          if ( !*(_QWORD *)v41 )
          {
            v42 = (unsigned int)(v43 - 1);
            break;
          }
          v41 = *(_QWORD *)v41;
        }
        v172 = v42;
        RtlpHeapRemoveListEntry(a1, v41, 1, v21, v42, *(unsigned __int16 *)(v34 + 8));
      }
      *v38 = v37;
      *(_QWORD *)(v37 + 8) = v38;
LABEL_61:
      if ( (*(_BYTE *)(v34 + 10) & 8) != 0 && !RtlpCommitBlock(a1, v34) )
      {
        RtlpDeCommitFreeBlock(a1, v34, *(unsigned __int16 *)(v34 + 8), 1);
        goto LABEL_402;
      }
      goto LABEL_62;
    }
    if ( *v24 )
    {
      *(_BYTE *)(v34 + 11) = v36 ^ *(_BYTE *)(v34 + 10) ^ BYTE1(v36);
      *(_DWORD *)(v34 + 8) ^= *(_DWORD *)(a1 + 136);
    }
  }
  v85 = (__int64 *)RtlpExtendHeap(a1, v232);
  v34 = (__int64)v85;
  v187 = v85;
  if ( !v85 )
  {
LABEL_224:
    v175 = 0LL;
    goto LABEL_402;
  }
  v86 = v85 + 2;
  v87 = v85[2];
  v88 = (__int64 *)v85[3];
  v89 = *v88;
  v90 = *(_QWORD *)(v87 + 8);
  if ( *v88 == v90 && (__int64 *)v89 == v86 )
  {
    *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v34 + 8);
    v91 = *(_QWORD *)(a1 + 312);
    if ( v91 )
    {
      v92 = *(unsigned __int16 *)(v34 + 8);
      while ( 1 )
      {
        v93 = *(unsigned int *)(v91 + 8);
        if ( v92 < v93 )
        {
          break;
        }
        if ( !*(_QWORD *)v91 )
        {
          v92 = (unsigned int)(v93 - 1);
          break;
        }
        v91 = *(_QWORD *)v91;
      }
      v198 = v92;
      RtlpHeapRemoveListEntry(a1, v91, 1, v86, v92, *(unsigned __int16 *)(v34 + 8));
    }
    *v88 = v87;
    *(_QWORD *)(v87 + 8) = v88;
    goto LABEL_61;
  }
  RtlpLogHeapFailure(13, a1, (unsigned __int64)v86, v90, v89, 0LL);
LABEL_402:
  if ( v170 )
  {
    if ( !*(_QWORD *)v176 && v175 )
    {
      RtlpUpdateHeapWatermarks(a1);
    }
    v165 = *(_RTL_CRITICAL_SECTION **)(a1 + 352);
    if ( v165->RecursionCount-- == 1 )
    {
      v165->OwningThread = 0LL;
      v167 = _InterlockedCompareExchange(&v165->LockCount, -1, -2);
      if ( v167 != -2 )
      {
        if ( (v165->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v165);
        }
        DeferredCriticalSectionEvent = v165->LockSemaphore;
        if ( !DeferredCriticalSectionEvent )
        {
          DeferredCriticalSectionEvent = RtlpCreateDeferredCriticalSectionEvent((__int64)v165);
        }
        v230 = 0;
        while ( 1 )
        {
          v169 = v167 & 2 | 1u;
          if ( v167 == _InterlockedCompareExchange(&v165->LockCount, v169 + v167, v167) )
          {
            break;
          }
          RtlBackoff(&v230, v169);
          _m_prefetchw(&v165->LockCount);
          v167 = v165->LockCount;
        }
        if ( (v167 & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v165, DeferredCriticalSectionEvent);
        }
      }
    }
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v160 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v160 = (_BYTE *)(&SharedUserData + 904);
  }
  v161 = v175;
  if ( *v160 && v175 )
  {
    if ( *(_QWORD *)v176 )
    {
      RtlpHeapLogRangeReserve(a1, *(_QWORD *)v176 & 0xFFFFFFFFFFFF0000uLL, *(_QWORD *)(*(_QWORD *)v176 + 40LL));
    }
  }
  return v161;
}
