/*
 * XREFs of ?DemoteAllocationsToFitGlobalAlloc@VIDMM_WORKER_THREAD@@AEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_DEVICE@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 * Callers:
 *     ?HandleRecoverablePageInFailure@VIDMM_WORKER_THREAD@@AEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@PEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_PAGE_IN_PASS@@PEAPEAV2@@Z
 * Callees:
 *     ??0VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@PEAT_LARGE_INTEGER@@PEAI_N@Z
 *     ??1VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@XZ
 *     ?CanSuspendThisDevice@VIDMM_DEVICE@@QEAA_NPEAV1@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEAV1@IW4_VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 *     ?GetCommitmentInformation@VIDMM_PROCESS@@QEAAPEAU_VIDMM_PROCESS_COMMITMENT_INFO@@KK@Z
 *     ?GetLargestGap@VIDMM_SEGMENT@@QEAA_KPEAU_VIDMM_GLOBAL_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@E@Z
 */

char VIDMM_WORKER_THREAD::DemoteAllocationsToFitGlobalAlloc(
        union _LARGE_INTEGER *a1,
        __int64 a2,
        VIDMM_DEVICE *a3,
        ...)
{
  union _LARGE_INTEGER *v4; // rdi
  unsigned int v5; // ecx
  int v6; // r9d
  unsigned int v7; // edx
  char v8; // al
  int v9; // r8d
  int v10; // r8d
  unsigned int v11; // eax
  LONGLONG QuadPart; // rdx
  int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // r10
  int v16; // r13d
  bool v17; // cf
  VIDMM_DEVICE *v18; // r9
  __int64 **v19; // r8
  unsigned __int64 v20; // rax
  unsigned int v21; // edx
  VIDMM_GLOBAL *v22; // rsi
  char v23; // al
  int *v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rdx
  __int64 v27; // rcx
  VIDMM_GLOBAL **v28; // r9
  _QWORD *v29; // r12
  _QWORD *v30; // r15
  VIDMM_GLOBAL **v31; // rdi
  __int64 v32; // rax
  __int64 *v33; // r15
  __int64 *v34; // rdi
  __int64 *v35; // r14
  __int64 *v36; // rcx
  _QWORD *v37; // r13
  _QWORD *v38; // r12
  VIDMM_GLOBAL **v39; // rdi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 **v45; // rcx
  __int64 v46; // rcx
  __int64 **v47; // rax
  unsigned __int64 LargestGap; // rdi
  __int64 v49; // rax
  unsigned __int64 v50; // rdi
  _QWORD *v51; // rax
  unsigned int v53; // [rsp+48h] [rbp-61h]
  unsigned int v54; // [rsp+4Ch] [rbp-5Dh]
  unsigned int v55; // [rsp+50h] [rbp-59h]
  int v56; // [rsp+54h] [rbp-55h]
  char v57; // [rsp+58h] [rbp-51h]
  unsigned int v58; // [rsp+5Ch] [rbp-4Dh] BYREF
  __int64 v59; // [rsp+60h] [rbp-49h]
  __int64 v60; // [rsp+68h] [rbp-41h]
  unsigned int v61; // [rsp+70h] [rbp-39h]
  unsigned int v62; // [rsp+74h] [rbp-35h]
  VIDMM_GLOBAL *v63; // [rsp+78h] [rbp-31h] BYREF
  int v64; // [rsp+80h] [rbp-29h]
  _DWORD v65[2]; // [rsp+88h] [rbp-21h] BYREF
  int *v66; // [rsp+90h] [rbp-19h]
  __int64 v67; // [rsp+98h] [rbp-11h]
  _BYTE v68[88]; // [rsp+A0h] [rbp-9h] BYREF
  int v70; // [rsp+110h] [rbp+67h]
  __int64 v72; // [rsp+120h] [rbp+77h] BYREF
  va_list va; // [rsp+120h] [rbp+77h]
  __int64 v74; // [rsp+128h] [rbp+7Fh]
  va_list va1; // [rsp+130h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v72 = va_arg(va1, _QWORD);
  v74 = va_arg(va1, _QWORD);
  v4 = a1;
  VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR(
    (VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v68,
    a1 + 41,
    (unsigned int *)&a1[46],
    1);
  v5 = 0;
  v70 = *(_DWORD *)(a2 + 60);
  v53 = 0;
  if ( !v70 )
  {
    goto LABEL_88;
  }
  v6 = *(_DWORD *)(a2 + 60);
  v7 = *(_DWORD *)(a2 + 64) == 0 ? 6 : 0;
  v54 = v7;
LABEL_3:
  if ( v7 > 5 )
  {
    v11 = v5;
    v10 = v5++;
    v53 = v5;
    if ( !_bittest(&v6, v11) )
    {
      goto LABEL_87;
    }
    v57 = 1;
  }
  else
  {
    v8 = 3 * v7++;
    v54 = v7;
    v9 = (*(_DWORD *)(a2 + 64) >> (2 * v8)) & 0x1F;
    if ( !v9 )
    {
      goto LABEL_86;
    }
    v10 = v9 - 1;
    v57 = ((*(_DWORD *)(a2 + 64) >> (6 * v7)) & 0x20) == 0;
  }
  QuadPart = v4->QuadPart;
  v13 = *(_DWORD *)(a2 + 68);
  v70 &= ~(1 << v10);
  v61 = v10 + *(_DWORD *)(1616LL * (v13 & 0x3F) + *(_QWORD *)(v4->QuadPart + 40224) + 28);
  v14 = *(_QWORD *)(QuadPart + 3712);
  v67 = v61;
  v15 = *(_QWORD *)(v14 + 8LL * v61);
  v60 = v15;
  if ( (*(_DWORD *)(v15 + 80) & 0x1001) != 0 )
  {
    goto LABEL_85;
  }
  v16 = 0;
  v17 = (v13 & 0x100) != 0;
  v56 = 0;
  v18 = a3;
  if ( v17 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 96LL) & 2) == 0 )
    {
      v16 = 7;
    }
    v56 = v16;
  }
  v19 = (__int64 **)(v15 + 136);
  v59 = v15 + 136;
LABEL_14:
  while ( 2 )
  {
    v20 = *(_QWORD *)(a2 + 16);
    v21 = 2013265919;
    v65[1] = 2;
    v22 = (VIDMM_GLOBAL *)(v20 + (v20 >> 2));
    v65[0] = 0;
    v63 = v22;
    while ( 2 )
    {
      v58 = 0;
      v23 = *((_BYTE *)v18 + 58) & 0x10;
      v55 = v21;
      v62 = v23 != 0;
      v24 = (_DWORD *)((char *)v65 + (-v62 & 4));
      v66 = v24;
      do
      {
        v25 = v21;
        v64 = *v24;
        if ( v64 == 2 )
        {
          if ( (*(_DWORD *)(a2 + 68) & 0x40) != 0 && v21 >= *(_DWORD *)(a2 + 416) - 1 )
          {
            v25 = *(_DWORD *)(a2 + 416) - 1;
          }
          v29 = (_QWORD *)((char *)VIDMM_PROCESS::GetCommitmentInformation(
                                     *((VIDMM_PROCESS **)v18 + 1),
                                     *(_DWORD *)(*(_QWORD *)(v4->QuadPart + 24) + 240LL),
                                     *(_DWORD *)(v15 + 20))
                         + 40);
          v30 = (_QWORD *)*v29;
          if ( (_QWORD *)*v29 == v29 )
          {
            v19 = (__int64 **)v59;
            goto LABEL_55;
          }
          do
          {
            v31 = (VIDMM_GLOBAL **)v30[4];
            v30 = (_QWORD *)*v30;
            if ( (v31 != v28
               || (VIDMM_GLOBAL::_Config & 0x40) != 0
               && (*(_DWORD *)(a2 + 416) >= 0xA0000000 || (*(_DWORD *)(a2 + 68) & 0x40) == 0))
              && ((*((_BYTE *)v28 + 58) & 0x10) == 0 || v31 == v28) )
            {
              if ( g_IsInternalReleaseOrDbg )
              {
                *(_QWORD *)(WdLogNewEntry5_WdTrace(v27) + 24) = v31;
              }
              LOBYTE(v72) = 0;
              VIDMM_DEVICE::FaultAllDemotableAllocations(v31, v26, v61, v16, v25, &v58, &v63, (__int64 *)va);
              if ( (_BYTE)v72 && g_IsInternalReleaseOrDbg )
              {
                v32 = WdLogNewEntry5_WdTrace(v27);
                v27 = v25;
                *(_QWORD *)(v32 + 24) = v31;
                *(_QWORD *)(v32 + 32) = v25;
              }
              v22 = v63;
              if ( !v63 )
              {
                goto LABEL_66;
              }
              v28 = (VIDMM_GLOBAL **)a3;
            }
          }
          while ( v30 != v29 );
          v19 = (__int64 **)v59;
        }
        else
        {
          v33 = *v19;
          if ( *v19 == (__int64 *)v19 )
          {
            goto LABEL_56;
          }
          do
          {
            v34 = v33 - 3;
            v35 = v33;
            v36 = (__int64 *)*(v33 - 3);
            v33 = (__int64 *)*v33;
            if ( !(unsigned __int8)PsIsSystemProcess(*v36) )
            {
              v37 = v34 + 5;
              v38 = (_QWORD *)v34[5];
              while ( v38 != v37 )
              {
                v39 = (VIDMM_GLOBAL **)v38[4];
                v38 = (_QWORD *)*v38;
                if ( VIDMM_DEVICE::CanSuspendThisDevice((VIDMM_DEVICE *)v39, a3, v64, v74) )
                {
                  if ( g_IsInternalReleaseOrDbg )
                  {
                    *(_QWORD *)(WdLogNewEntry5_WdTrace(v41) + 24) = v39;
                  }
                  LOBYTE(v72) = 0;
                  VIDMM_DEVICE::FaultAllDemotableAllocations(v39, v40, v61, v56, v55, &v58, &v63, (__int64 *)va);
                  if ( (_BYTE)v72 )
                  {
                    if ( g_IsInternalReleaseOrDbg )
                    {
                      v43 = WdLogNewEntry5_WdTrace(v42);
                      *(_QWORD *)(v43 + 24) = v39;
                      *(_QWORD *)(v43 + 32) = v55;
                    }
                    v44 = *v35;
                    if ( *v35 )
                    {
                      if ( *(__int64 **)(v44 + 8) != v35
                        || (v45 = (__int64 **)v35[1], *v45 != v35)
                        || (*v45 = (__int64 *)v44,
                            *(_QWORD *)(v44 + 8) = v45,
                            v46 = v59,
                            v47 = *(__int64 ***)(v59 + 8),
                            *v47 != (__int64 *)v59) )
                      {
                        __fastfail(3u);
                      }
                      *v35 = v59;
                      v35[1] = (__int64)v47;
                      *v47 = v35;
                      *(_QWORD *)(v46 + 8) = v35;
                    }
                  }
                  v22 = v63;
                  if ( !v63 )
                  {
                    v16 = v56;
LABEL_66:
                    LargestGap = VIDMM_SEGMENT::GetLargestGap(v60, a2, v16, v57);
                    if ( g_IsInternalReleaseOrDbg )
                    {
                      v49 = WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
                      *(_QWORD *)(v49 + 24) = LargestGap;
                      *(_QWORD *)(v49 + 32) = *(_QWORD *)(a2 + 16);
                    }
                    if ( LargestGap < *(_QWORD *)(a2 + 16) )
                    {
                      v19 = (__int64 **)v59;
                      v15 = v60;
                      v18 = a3;
                      v4 = a1;
                      goto LABEL_14;
                    }
                    goto LABEL_90;
                  }
                }
              }
            }
            v19 = (__int64 **)v59;
          }
          while ( v33 != (__int64 *)v59 );
          v16 = v56;
        }
        v4 = a1;
        v15 = v60;
LABEL_55:
        v21 = v55;
LABEL_56:
        v18 = a3;
        v24 = v66 + 1;
        ++v62;
        ++v66;
      }
      while ( v62 < 2 );
      if ( v58 - 1 <= 0xC7FFFFFE )
      {
        if ( v21 == 2013265919 )
        {
          v21 = -939524097;
          if ( v58 <= 0x9FFFFFFF )
          {
            v21 = -1610612737;
          }
          goto LABEL_65;
        }
        if ( v21 == -1610612737 )
        {
          v21 = -939524097;
LABEL_65:
          v18 = a3;
          continue;
        }
      }
      break;
    }
    if ( v22 == (VIDMM_GLOBAL *)(*(_QWORD *)(a2 + 16) + (*(_QWORD *)(a2 + 16) >> 2)) )
    {
      goto LABEL_93;
    }
    v50 = VIDMM_SEGMENT::GetLargestGap(v15, a2, 0, v57);
    if ( g_IsInternalReleaseOrDbg )
    {
      v51 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
      v51[3] = v67;
      v51[4] = v50;
      v51[5] = *(_QWORD *)(a2 + 16);
    }
    if ( v50 < *(_QWORD *)(a2 + 16) )
    {
LABEL_93:
      if ( (VIDMM_GLOBAL::_Config & 0x40) == 0
        || (_DWORD)v74 == 2
        || *(_DWORD *)(a2 + 416) < 0xA0000000 && (*(_DWORD *)(a2 + 68) & 0x40) != 0
        || !dword_1C00765C0
        || g_DemotedHighPriAllocDebugMode
        || KdRefreshDebuggerNotPresent() )
      {
        v4 = a1;
        goto LABEL_85;
      }
      DbgPrintEx(0x65u, 0, "\nCouldn't find preferred memory for a high priority allocation 0x%p.\n", (const void *)a2);
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "We broke into the debugger to allow a chance for debugging this issue.\n"
        "\n"
        "To disable debug breaks on high priority allocation page-in failures, run \"?? dxgmms2!g_DemotedHighPriAllocDebu"
        "gMode=1\"\n"
        "or \"ed 0x%p 1\"\n"
        "To re-attempt the suspend attempt for debugging purposes, run \"?? dxgmms2!g_DemotedHighPriAllocDebugMode=2\"\n"
        "or \"ed 0x%p 2\"\n"
        "\n",
        (const void *)&g_DemotedHighPriAllocDebugMode,
        (const void *)&g_DemotedHighPriAllocDebugMode);
      __debugbreak();
      v19 = (__int64 **)v59;
      v15 = v60;
      v18 = a3;
      v4 = a1;
      if ( g_DemotedHighPriAllocDebugMode == 2 )
      {
        continue;
      }
LABEL_85:
      v7 = v54;
      v6 = v70;
LABEL_86:
      v5 = v53;
LABEL_87:
      if ( !v6 )
      {
LABEL_88:
        VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::~VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR((VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v68);
        return 0;
      }
      goto LABEL_3;
    }
    break;
  }
LABEL_90:
  VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::~VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR((VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v68);
  return 1;
}
