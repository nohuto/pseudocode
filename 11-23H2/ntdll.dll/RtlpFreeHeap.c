/*
 * XREFs of RtlpFreeHeap
 * Callers:
 *     RtlpFreeHeapInternal
 * Callees:
 *     DbgPrint
 *     RtlBackoff
 *     RtlCompareMemoryUlong
 *     RtlDebugFreeHeap
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpHeapLogRangeRelease
 *     RtlpHeapRemoveListEntry
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUpdateHeapRates
 *     RtlpUpdateHeapWatermarks
 *     RtlpUpdateTagEntry
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     RtlTryEnterCriticalSection
 *     ZwSetEvent
 */

__int64 __fastcall RtlpFreeHeap(__int64 a1, int a2, unsigned __int64 a3, char *a4)
{
  char v5; // r14
  ULONG v6; // edi
  int v7; // r8d
  _DWORD *SharedData; // rcx
  unsigned __int8 *v9; // r12
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rsi
  int v12; // edx
  __int64 **v13; // rcx
  _BYTE *v14; // r8
  char v15; // al
  unsigned __int16 *v16; // rdi
  unsigned __int64 v17; // rax
  _WORD *v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // r14
  int v23; // edx
  unsigned __int64 v24; // r8
  __int64 v25; // r15
  __int64 *v26; // r12
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdi
  char v32; // al
  _BYTE *v33; // r13
  unsigned __int64 v34; // rdi
  __int64 **v35; // r14
  __int64 *Entry; // r8
  _DWORD *v37; // r12
  int v38; // eax
  __int64 **v39; // r15
  __int64 *v40; // rax
  unsigned __int16 *v41; // r14
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rdi
  SIZE_T v45; // rdi
  SIZE_T v46; // r15
  int v47; // edx
  __int64 v48; // r14
  __int64 *v49; // r15
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // rdx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  char v55; // al
  SIZE_T v56; // rsi
  SIZE_T v57; // r14
  unsigned int v58; // ecx
  unsigned __int16 v59; // dx
  unsigned __int64 v60; // r14
  __int64 **v61; // rdi
  __int64 *v62; // r8
  int v63; // eax
  __int64 *v64; // rax
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // rsi
  __int64 v67; // rax
  __int64 *v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // r9
  _RTL_CRITICAL_SECTION *v71; // rdi
  int v72; // eax
  signed __int32 LockCount; // r15d
  __int64 v74; // rdi
  _BYTE *v75; // rcx
  _BYTE *v76; // rcx
  unsigned __int8 *v77; // rdi
  _BYTE *v78; // rcx
  HANDLE LockSemaphore; // r10
  __int64 v80; // rdx
  int v81; // eax
  int v82; // edx
  _DWORD *v83; // r8
  unsigned __int64 v84; // rdx
  int v85; // edx
  unsigned __int64 v86; // rdi
  unsigned int v87; // edi
  _BYTE *v88; // rcx
  unsigned int v89; // eax
  unsigned int v90; // ecx
  unsigned int v91; // eax
  _RTL_CRITICAL_SECTION *v92; // rdi
  signed __int32 v94; // esi
  unsigned __int64 v96; // rdx
  HANDLE DeferredCriticalSectionEvent; // r10
  __int64 v98; // rdx
  int v99; // eax
  signed __int32 v100[8]; // [rsp+58h] [rbp-158h] BYREF
  char v101[8]; // [rsp+78h] [rbp-138h]
  char v102; // [rsp+98h] [rbp-118h]
  __int16 updated; // [rsp+9Ch] [rbp-114h]
  __int16 v104; // [rsp+A0h] [rbp-110h]
  char v105; // [rsp+A8h] [rbp-108h]
  ULONG_PTR v106; // [rsp+B0h] [rbp-100h] BYREF
  __int16 v107; // [rsp+B8h] [rbp-F8h]
  unsigned int v108; // [rsp+BCh] [rbp-F4h]
  int v109[2]; // [rsp+C0h] [rbp-F0h]
  unsigned __int64 v110; // [rsp+C8h] [rbp-E8h]
  unsigned int v111; // [rsp+D0h] [rbp-E0h] BYREF
  signed __int64 v112; // [rsp+D8h] [rbp-D8h] BYREF
  unsigned __int64 v113; // [rsp+E0h] [rbp-D0h]
  int v114[2]; // [rsp+E8h] [rbp-C8h]
  unsigned int v115; // [rsp+F0h] [rbp-C0h]
  unsigned int NtGlobalFlag; // [rsp+F4h] [rbp-BCh]
  SIZE_T v117; // [rsp+F8h] [rbp-B8h]
  unsigned __int64 v118; // [rsp+100h] [rbp-B0h]
  unsigned __int64 v119; // [rsp+118h] [rbp-98h]
  SIZE_T v120; // [rsp+120h] [rbp-90h]
  unsigned __int64 v121; // [rsp+128h] [rbp-88h]
  unsigned __int64 v122; // [rsp+130h] [rbp-80h]
  unsigned __int64 v123; // [rsp+138h] [rbp-78h]
  __int64 v124; // [rsp+140h] [rbp-70h]
  struct _TEB *v125; // [rsp+148h] [rbp-68h]
  struct _TEB *v126; // [rsp+150h] [rbp-60h]
  int v127; // [rsp+160h] [rbp-50h]
  int v128; // [rsp+170h] [rbp-40h]
  int v129; // [rsp+180h] [rbp-30h]
  __int64 v130; // [rsp+1B8h] [rbp+8h] BYREF
  _BYTE *v131; // [rsp+1C8h] [rbp+18h]

  v131 = (_BYTE *)a3;
  v130 = a1;
  v5 = 1;
  LOBYTE(v104) = 1;
  v102 = 0;
  v108 = 1;
  v112 = 0LL;
  updated = 0;
  if ( a1 == a3 )
  {
    RtlpLogHeapFailure(9, a1, a3, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v6 = *(_DWORD *)(a1 + 116) | a2;
  if ( (v6 & 0x7D010F60) != 0 )
  {
    v5 = 0;
    LOBYTE(v104) = 0;
    v7 = 4;
    if ( (v6 & 0x61000000) != 0 && (v6 & 0x10000000) == 0 )
    {
      return RtlDebugFreeHeap((_DWORD *)a1, v6, a4);
    }
  }
  else
  {
    v7 = 3;
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 550;
    v9 = (_BYTE *)(&SharedUserData + 896);
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 896);
    v10 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v10 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    v11 = (unsigned __int64)v131;
    if ( ((v131[10] ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 17))) & 8) == 0 )
    {
      RtlpLogHeapFreeEvent(a1, (__int64)a4, v7);
    }
  }
  else
  {
    v11 = (unsigned __int64)v131;
  }
  if ( (v6 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      v82 = *(_DWORD *)(v11 + 8) ^ *(_DWORD *)(a1 + 136);
      *(_DWORD *)(v11 + 8) = v82;
      if ( HIBYTE(v82) != ((unsigned __int8)v82 ^ (unsigned __int8)(BYTE1(v82) ^ BYTE2(v82))) )
      {
        RtlpAnalyzeHeapFailure(a1, v11);
      }
    }
LABEL_16:
    v14 = (_BYTE *)(v11 + 10);
    v15 = *(_BYTE *)(v11 + 10);
    if ( (v15 & 8) != 0 )
    {
      *v14 = v15 & 0xF7;
    }
    if ( *(_BYTE *)(v11 + 15) == 4 )
    {
      v66 = v11 - 48;
      *(_QWORD *)v109 = v66;
      *(_QWORD *)v114 = *(_QWORD *)(v66 + 32);
      v112 = v66 & 0xFFFFFFFFFFFF0000uLL;
      *(_QWORD *)(a1 + 592) -= *(_QWORD *)v114;
      v67 = *(_QWORD *)v66;
      v68 = *(__int64 **)(v66 + 8);
      v69 = *v68;
      v70 = *(_QWORD *)(*(_QWORD *)v66 + 8LL);
      if ( *v68 == v70 && v69 == v66 )
      {
        *v68 = v67;
        *(_QWORD *)(v67 + 8) = v68;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, *(unsigned __int64 *)v109, v70, v69, 0LL);
      }
      if ( !v5 )
      {
        NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
        if ( (NtGlobalFlag & 0x800) != 0 )
        {
          RtlpUpdateTagEntry(a1, *(_WORD *)(*(_QWORD *)v109 + 18LL), *(_QWORD *)(v66 + 32) >> 4, 0LL, 3);
        }
      }
      v131 = 0LL;
      if ( v102 )
      {
        v71 = *(_RTL_CRITICAL_SECTION **)(a1 + 352);
        v72 = v71->RecursionCount - 1;
        v71->RecursionCount = v72;
        if ( !v72 )
        {
          v71->OwningThread = 0LL;
          LockCount = _InterlockedCompareExchange(&v71->LockCount, -1, -2);
          if ( LockCount != -2 )
          {
            if ( (v71->LockCount & 1) != 0 )
            {
              RtlpNotOwnerCriticalSection(v71);
            }
            LockSemaphore = v71->LockSemaphore;
            if ( !LockSemaphore )
            {
              LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v71);
            }
            v111 = 0;
            while ( 1 )
            {
              v80 = LockCount & 2 | 1u;
              if ( LockCount == _InterlockedCompareExchange(&v71->LockCount, LockCount + v80, LockCount) )
              {
                break;
              }
              RtlBackoff(&v111, v80);
              _m_prefetchw(&v71->LockCount);
              LockCount = v71->LockCount;
            }
            if ( (LockCount & 2) != 0 )
            {
              if ( LockSemaphore == (HANDLE)-1LL )
              {
                _InterlockedOr(v100, 0);
                RtlpWakeByAddress((unsigned __int64)&v71->LockCount, 0);
              }
              else
              {
                v81 = ZwSetEvent(LockSemaphore, 0LL);
                if ( v81 < 0 )
                {
                  RtlRaiseStatus(v81);
                }
              }
            }
          }
        }
        v102 = 0;
      }
      v74 = *(_QWORD *)(*(_QWORD *)v109 + 40LL);
      v124 = v74;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v75 = (char *)NtCurrentPeb()->SharedData + 558;
        v74 = v124;
      }
      else
      {
        v75 = (_BYTE *)(&SharedUserData + 904);
      }
      if ( *v75 )
      {
        RtlpHeapLogRangeRelease(a1, v112, v74);
      }
      v106 = 0LL;
      RtlpSecMemFreeVirtualMemory((__int64)v75, (PVOID *)&v112, &v106, 0x8000u);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v76 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v76 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v76 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
        }
        RtlpLogHeapContractEvent(
          a1,
          *(__int64 *)v109,
          *(__int64 *)v114,
          16LL * *(_QWORD *)(a1 + 192),
          0,
          0LL,
          (HANDLE)*v9);
      }
      v77 = (_BYTE *)(&SharedUserData + 906);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v78 = (char *)NtCurrentPeb()->SharedData + 560;
      }
      else
      {
        v78 = (_BYTE *)(&SharedUserData + 906);
      }
      if ( *v78 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v77 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
        }
        RtlpLogHeapContractEvent(
          a1,
          *(__int64 *)v109,
          *(__int64 *)v114,
          16LL * *(_QWORD *)(a1 + 192),
          0,
          0LL,
          (HANDLE)*v77);
      }
      goto LABEL_218;
    }
    v16 = (unsigned __int16 *)(v11 + 8);
    v17 = *(unsigned __int16 *)(v11 + 8);
    if ( (unsigned __int16)v17 < *(_WORD *)(a1 + 432) )
    {
      if ( ((unsigned __int8)(1 << (*(_WORD *)(v11 + 8) & 7)) & *(_BYTE *)((v17 >> 3) + a1 + 434)) == 0 )
      {
        v18 = (_WORD *)(*(_QWORD *)(a1 + 424) + 2LL * *v16);
        if ( *v18 > 1u )
        {
          --*v18;
        }
      }
      v11 = (unsigned __int64)v131;
    }
    if ( !v5 )
    {
      v115 = NtCurrentPeb()->NtGlobalFlag;
      v11 = (unsigned __int64)v131;
      if ( (v115 & 0x800) != 0 )
      {
        v58 = *v16;
        *(_DWORD *)v101 = 2;
        if ( (*v14 & 2) != 0 )
        {
          v59 = *(_WORD *)&v131[16 * v58 - 14];
        }
        else
        {
          v59 = (unsigned __int8)v131[11];
        }
        updated = RtlpUpdateTagEntry(a1, v59, v58, 0LL, *(int *)v101);
      }
    }
    v19 = *v16;
    v106 = v19;
    if ( *(char *)(a1 + 112) >= 0 )
    {
      v105 = 0;
      v118 = v11;
      v20 = 16 * (*(unsigned __int16 *)(a1 + 140) ^ (unsigned __int64)*(unsigned __int16 *)(v11 + 12));
      v21 = v11 - v20;
      if ( v11 - v20 != v11
        && ((*(_BYTE *)(v21 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v47 = *(_DWORD *)(v21 + 8) ^ *(_DWORD *)(a1 + 136);
          *(_DWORD *)(v21 + 8) = v47;
          if ( HIBYTE(v47) != ((unsigned __int8)v47 ^ (unsigned __int8)(BYTE1(v47) ^ BYTE2(v47))) )
          {
            RtlpAnalyzeHeapFailure(a1, v21);
          }
        }
        v48 = *(_QWORD *)(v21 + 16);
        v49 = *(__int64 **)(v21 + 24);
        v50 = *v49;
        v51 = *(_QWORD *)(v48 + 8);
        if ( *v49 == v51 && v50 == v21 + 16 )
        {
          *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v21 + 8);
          v52 = *(_QWORD *)(a1 + 312);
          if ( v52 )
          {
            v53 = *(unsigned __int16 *)(v21 + 8);
            while ( 1 )
            {
              v54 = *(unsigned int *)(v52 + 8);
              if ( v53 < v54 )
              {
                break;
              }
              if ( !*(_QWORD *)v52 )
              {
                v53 = (unsigned int)(v54 - 1);
                break;
              }
              v52 = *(_QWORD *)v52;
            }
            v110 = v53;
            RtlpHeapRemoveListEntry(a1, v52, 1, (__int64 *)(v21 + 16), v53, *(unsigned __int16 *)(v21 + 8));
          }
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
          if ( (*(_BYTE *)(v21 + 10) & 8) == 0 || RtlpCommitBlock(a1, v21) )
          {
            v55 = *(_BYTE *)(v21 + 10);
            if ( (v55 & 4) != 0 )
            {
              v56 = 16LL * *(unsigned __int16 *)(v21 + 8) - 32;
              v117 = v56;
              if ( (v55 & 2) != 0 && v56 > 4 )
              {
                v56 -= 4LL;
                v117 = v56;
              }
              v57 = RtlCompareMemoryUlong((PVOID)(v21 + 32), v56, 0xFEEEFEEE);
              if ( v57 != v56 )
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
                  (const void *)v21,
                  (const void *)(v57 + v21 + 32));
                RtlpBreakPointHeap();
              }
            }
            *(_BYTE *)(v21 + 10) = 0;
            *(_BYTE *)(v21 + 15) = 0;
            v11 = v21;
            v118 = v21;
            v106 += *(unsigned __int16 *)(v21 + 8);
            *(_WORD *)(v21 + 8) = v106;
            *(_WORD *)(v21 + 16 * v106 + 12) = *(_WORD *)(a1 + 140) ^ v106;
          }
          else
          {
            RtlpDeCommitFreeBlock(a1, v21, *(unsigned __int16 *)(v21 + 8), 1);
          }
        }
        else
        {
          RtlpLogHeapFailure(13, a1, v21 + 16, v51, v50, 0LL);
        }
        v19 = v106;
      }
      v22 = v11 + 16 * v19;
      if ( *(_DWORD *)(a1 + 124) )
      {
        v127 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v22 + 8);
        if ( HIBYTE(v127) != ((unsigned __int8)v127 ^ (unsigned __int8)(BYTE1(v127) ^ BYTE2(v127))) )
        {
          RtlpLogHeapFailure(3, a1, v11 + 16 * v19, 0LL, 0LL, 0LL);
        }
        v19 = v106;
      }
      while ( ((*(_BYTE *)(v22 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v23 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v22 + 8);
          *(_DWORD *)(v22 + 8) = v23;
          if ( HIBYTE(v23) != ((unsigned __int8)v23 ^ (unsigned __int8)(BYTE1(v23) ^ BYTE2(v23))) )
          {
            RtlpAnalyzeHeapFailure(a1, v22);
          }
        }
        v24 = v22 + 16;
        v25 = *(_QWORD *)(v22 + 16);
        v26 = *(__int64 **)(v22 + 24);
        v27 = *v26;
        v28 = *(_QWORD *)(v25 + 8);
        if ( *v26 == v28 && v27 == v24 )
        {
          *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v22 + 8);
          v29 = *(_QWORD *)(a1 + 312);
          if ( v29 )
          {
            v30 = *(unsigned __int16 *)(v22 + 8);
            while ( 1 )
            {
              v31 = *(unsigned int *)(v29 + 8);
              if ( v30 < v31 )
              {
                break;
              }
              if ( !*(_QWORD *)v29 )
              {
                v30 = (unsigned int)(v31 - 1);
                break;
              }
              v29 = *(_QWORD *)v29;
            }
            v119 = v30;
            RtlpHeapRemoveListEntry(a1, v29, 1, (__int64 *)(v22 + 16), v30, *(unsigned __int16 *)(v22 + 8));
          }
          *v26 = v25;
          *(_QWORD *)(v25 + 8) = v26;
          if ( (*(_BYTE *)(v22 + 10) & 8) == 0 || RtlpCommitBlock(a1, v22) )
          {
            v32 = *(_BYTE *)(v22 + 10);
            if ( (v32 & 4) != 0 )
            {
              v45 = 16LL * *(unsigned __int16 *)(v22 + 8) - 32;
              v120 = v45;
              if ( (v32 & 2) != 0 && v45 > 4 )
              {
                v45 -= 4LL;
                v120 = v45;
              }
              v46 = RtlCompareMemoryUlong((PVOID)(v22 + 32), v45, 0xFEEEFEEE);
              if ( v46 != v45 )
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
                  (const void *)v22,
                  (const void *)(v46 + v22 + 32));
                RtlpBreakPointHeap();
              }
            }
            *(_BYTE *)(v11 + 10) = 0;
            *(_BYTE *)(v11 + 15) = 0;
            v106 += *(unsigned __int16 *)(v22 + 8);
            *(_WORD *)(v11 + 8) = v106;
            *(_WORD *)(v11 + 16 * v106 + 12) = *(_WORD *)(a1 + 140) ^ v106;
            v19 = v106;
            break;
          }
          RtlpDeCommitFreeBlock(a1, v22, *(unsigned __int16 *)(v22 + 8), 1);
        }
        else
        {
          RtlpLogHeapFailure(13, a1, v24, v28, v27, 0LL);
        }
        v19 = v106;
      }
      v131 = (_BYTE *)v11;
      v5 = v104;
    }
    if ( v19 >= *(_QWORD *)(a1 + 176) && v19 + *(_QWORD *)(a1 + 192) >= *(_QWORD *)(a1 + 184) )
    {
      RtlpDeCommitFreeBlock(a1, v11, v19, 0);
      v131 = 0LL;
      goto LABEL_218;
    }
    if ( v19 + *(_QWORD *)(a1 + 192) > *(_QWORD *)(a1 + 184)
      && v19 >= 0x100
      && *(_WORD *)(a1 + 140) == *(_WORD *)(v11 + 12) )
    {
      RtlpDeCommitFreeBlock(a1, v11, v19, 0);
      updated = 0;
      v131 = 0LL;
      goto LABEL_218;
    }
    if ( v19 > 0xFF00 )
    {
      RtlpInsertFreeBlock(a1, v11, v19);
      v37 = (_DWORD *)(a1 + 124);
      v41 = (unsigned __int16 *)(v11 + 8);
      v33 = (_BYTE *)(v11 + 10);
LABEL_72:
      if ( updated )
      {
        if ( *v37 )
        {
          v85 = *(_DWORD *)v41 ^ *(_DWORD *)(a1 + 136);
          *(_DWORD *)v41 = v85;
          if ( HIBYTE(v85) != ((unsigned __int8)v85 ^ (unsigned __int8)(BYTE1(v85) ^ BYTE2(v85))) )
          {
            RtlpAnalyzeHeapFailure(a1, v11);
          }
        }
        *v33 |= 2u;
        v86 = 16LL * *v41 + v11;
        if ( *v37 )
        {
          *(_BYTE *)(v11 + 11) = HIBYTE(*v41) ^ *((_BYTE *)v41 + 2) ^ *v41;
          *(_DWORD *)v41 ^= *(_DWORD *)(a1 + 136);
        }
        *(_WORD *)(v86 - 4) = updated;
        *(_WORD *)(v86 - 2) = 0;
        if ( (*(_DWORD *)(a1 + 112) & 0x8000000) != 0 )
        {
          *(_WORD *)(v86 - 2) = RtlLogStackBackTraceEx(1);
        }
      }
      v131 = 0LL;
      goto LABEL_218;
    }
    v33 = (_BYTE *)(v11 + 10);
    if ( v5 )
    {
      v34 = (unsigned __int16)v19;
      *v33 = 0;
      *(_BYTE *)(v11 + 15) = 0;
      v35 = (__int64 **)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) )
      {
        Entry = RtlpFindEntry(a1, (unsigned __int16)v19);
      }
      else
      {
        Entry = *v35;
      }
      v37 = (_DWORD *)(a1 + 124);
      while ( v35 != (__int64 **)Entry )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v38 = *((_DWORD *)Entry - 2);
          v128 = v38;
          if ( (v38 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v38 ^= *(_DWORD *)(a1 + 136);
            v128 = v38;
          }
          v11 = (unsigned __int64)v131;
        }
        else
        {
          LOWORD(v38) = *((_WORD *)Entry - 4);
        }
        v104 = v38;
        if ( v34 <= (unsigned __int16)v38 )
        {
          break;
        }
        Entry = (__int64 *)*Entry;
      }
      v39 = (__int64 **)(v11 + 16);
      v40 = (__int64 *)Entry[1];
      if ( (__int64 *)*v40 == Entry )
      {
        *v39 = Entry;
        *(_QWORD *)(v11 + 24) = v40;
        *v40 = (__int64)v39;
        Entry[1] = (__int64)v39;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v40, 0LL);
      }
      v41 = (unsigned __int16 *)(v11 + 8);
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v11 + 8);
      v42 = *(_QWORD *)(a1 + 312);
      if ( !v42 )
      {
        goto LABEL_70;
      }
      v43 = *v41;
      while ( 1 )
      {
        v44 = *(unsigned int *)(v42 + 8);
        if ( v43 < v44 )
        {
          break;
        }
        if ( !*(_QWORD *)v42 )
        {
          v43 = (unsigned int)(v44 - 1);
          break;
        }
        v42 = *(_QWORD *)v42;
      }
      v121 = v43;
LABEL_69:
      RtlpHeapAddListEntry(a1, v42, 1, (__int64)v39, v43, *v41);
LABEL_70:
      if ( *v37 )
      {
        *(_BYTE *)(v11 + 11) = *(_BYTE *)v41 ^ *((_BYTE *)v41 + 1) ^ *((_BYTE *)v41 + 2);
        *(_DWORD *)v41 ^= *(_DWORD *)(a1 + 136);
      }
      goto LABEL_72;
    }
    v60 = (unsigned __int16)v19;
    *v33 &= 0xF0u;
    *(_BYTE *)(v11 + 15) = 0;
    if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
    {
LABEL_127:
      v61 = (__int64 **)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) )
      {
        v62 = RtlpFindEntry(a1, v60);
      }
      else
      {
        v62 = *v61;
      }
      v37 = (_DWORD *)(a1 + 124);
      while ( v61 != (__int64 **)v62 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v63 = *((_DWORD *)v62 - 2);
          v129 = v63;
          if ( (v63 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v63 ^= *(_DWORD *)(a1 + 136);
            v129 = v63;
          }
          v11 = (unsigned __int64)v131;
        }
        else
        {
          LOWORD(v63) = *((_WORD *)v62 - 4);
        }
        v107 = v63;
        if ( v60 <= (unsigned __int16)v63 )
        {
          break;
        }
        v62 = (__int64 *)*v62;
      }
      v39 = (__int64 **)(v11 + 16);
      v64 = (__int64 *)v62[1];
      if ( (__int64 *)*v64 == v62 )
      {
        *v39 = v62;
        *(_QWORD *)(v11 + 24) = v64;
        *v64 = (__int64)v39;
        v62[1] = (__int64)v39;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v62, 0LL, *v64, 0LL);
      }
      v41 = (unsigned __int16 *)(v11 + 8);
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v11 + 8);
      v42 = *(_QWORD *)(a1 + 312);
      if ( !v42 )
      {
        goto LABEL_70;
      }
      v43 = *v41;
      while ( 1 )
      {
        v65 = *(unsigned int *)(v42 + 8);
        if ( v43 < v65 )
        {
          break;
        }
        if ( !*(_QWORD *)v42 )
        {
          v43 = (unsigned int)(v65 - 1);
          break;
        }
        v42 = *(_QWORD *)v42;
      }
      v123 = v43;
      goto LABEL_69;
    }
    v83 = (_DWORD *)(v11 + 32);
    v122 = v11 + 32;
    v84 = (16 * v60 - 32) >> 2;
    v113 = v84;
    if ( v84 )
    {
      if ( ((unsigned __int8)v83 & 4) == 0 )
      {
        goto LABEL_194;
      }
      *v83 = -17891602;
      v113 = --v84;
      if ( v84 )
      {
        v83 = (_DWORD *)(v11 + 36);
        v122 = v11 + 36;
LABEL_194:
        memset64(v83, 0xFEEEFEEEFEEEFEEEuLL, v84 >> 1);
        if ( (v84 & 1) != 0 )
        {
          v83[v84 - 1] = -17891602;
        }
      }
    }
    *v33 |= 4u;
    goto LABEL_127;
  }
  if ( RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
  {
    ++*(_DWORD *)(a1 + 616);
    goto LABEL_11;
  }
  if ( !byte_180187488 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
    RtlpUpdateHeapRates(a1, 1);
LABEL_11:
    v102 = 1;
    if ( *(_DWORD *)(a1 + 124) )
    {
      v12 = *(_DWORD *)(v11 + 8) ^ *(_DWORD *)(a1 + 136);
      *(_DWORD *)(v11 + 8) = v12;
      if ( HIBYTE(v12) != ((unsigned __int8)v12 ^ (unsigned __int8)(BYTE1(v12) ^ BYTE2(v12))) )
      {
        RtlpAnalyzeHeapFailure(a1, v11);
      }
    }
    v13 = *(__int64 ***)(a1 + 312);
    do
    {
      if ( *(unsigned __int16 *)(v11 + 8) < (unsigned __int64)*((unsigned int *)v13 + 2) )
      {
        break;
      }
      v13 = (__int64 **)*v13;
    }
    while ( v13 );
    goto LABEL_16;
  }
  v125 = NtCurrentTeb();
  v125->LastStatusValue = -1073741420;
  v126 = NtCurrentTeb();
  v126->LastErrorValue = RtlNtStatusToDosError(STATUS_POSSIBLE_DEADLOCK);
  v108 = 0;
  v131 = 0LL;
LABEL_218:
  v87 = 256;
  v88 = v131;
  if ( v131 && *(_DWORD *)(a1 + 124) )
  {
    v131[11] = v131[8] ^ v131[9] ^ v131[10];
    *((_DWORD *)v88 + 2) ^= *(_DWORD *)(a1 + 136);
  }
  if ( v102 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) == 0 )
    {
      v89 = *(_DWORD *)(a1 + 640) + 1;
      *(_DWORD *)(a1 + 640) = v89;
      v90 = *(_DWORD *)(a1 + 648);
      if ( v89 > v90 )
      {
        *(_DWORD *)(a1 + 640) = 0;
        v96 = *(_QWORD *)(a1 + 576) - 16LL * *(_QWORD *)(a1 + 192);
        if ( v96 > *(_QWORD *)(a1 + 672) )
        {
          *(_QWORD *)(a1 + 672) = v96;
        }
        *(_QWORD *)(a1 + 680) = v96;
      }
      v91 = *(_DWORD *)(a1 + 652) + 1;
      *(_DWORD *)(a1 + 652) = v91;
      if ( v91 >= 0x1000 )
      {
        if ( *(_BYTE *)(a1 + 418) != 2 || *(_DWORD *)(a1 + 656) <= 0x10u )
        {
          v87 = 16;
        }
        if ( *(_DWORD *)(a1 + 644) > v87 && v90 < 0x10000 )
        {
          *(_DWORD *)(a1 + 648) = 2 * v90;
        }
        *(_DWORD *)(a1 + 644) = 0;
        *(_DWORD *)(a1 + 652) = 0;
      }
    }
    v92 = *(_RTL_CRITICAL_SECTION **)(a1 + 352);
    if ( v92->RecursionCount-- == 1 )
    {
      v92->OwningThread = 0LL;
      v94 = _InterlockedCompareExchange(&v92->LockCount, -1, -2);
      if ( v94 != -2 )
      {
        if ( (v92->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v92);
        }
        DeferredCriticalSectionEvent = v92->LockSemaphore;
        if ( !DeferredCriticalSectionEvent )
        {
          DeferredCriticalSectionEvent = RtlpCreateDeferredCriticalSectionEvent((__int64)v92);
        }
        LODWORD(v130) = 0;
        while ( 1 )
        {
          v98 = v94 & 2 | 1u;
          if ( v94 == _InterlockedCompareExchange(&v92->LockCount, v94 + v98, v94) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v130, v98);
          _m_prefetchw(&v92->LockCount);
          v94 = v92->LockCount;
        }
        if ( (v94 & 2) != 0 )
        {
          if ( DeferredCriticalSectionEvent == (HANDLE)-1LL )
          {
            _InterlockedOr(v100, 0);
            RtlpWakeByAddress((unsigned __int64)&v92->LockCount, 0);
          }
          else
          {
            v99 = ZwSetEvent(DeferredCriticalSectionEvent, 0LL);
            if ( v99 < 0 )
            {
              RtlRaiseStatus(v99);
            }
          }
        }
      }
    }
  }
  return v108;
}
