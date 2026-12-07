/*
 * XREFs of VfDeadlockAcquireResource
 * Callers:
 *     ViDeadlockExAcquireFastMutex_Exit
 *     ViDeadlockExAcquireFastMutexUnsafe_Exit
 *     ViDeadlockExAcquireSharedStarveExclusive_Exit
 *     ViDeadlockExEnterCriticalRegionAndAcquireResourceExclusive_Exit
 *     ViDeadlockExTryToAcquireFastMutex_Exit
 *     ViDeadlockKeAcquireInStackQueuedSpinLockRaiseToSynch_Exit
 *     ViDeadlockKeAcquireSpinLockRaiseToDpc_Exit
 *     ViDeadlockKeInitializeMutant_Exit
 *     ViDeadlockKeTryToAcquireSpinLockAtDpcLevel_Exit
 *     ViDeadlockObjectAcquired
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlCaptureStackBackTrace
 *     VfReportIssueWithOptions
 *     ViDeadlockAddResource
 *     ViDeadlockAddThread
 *     ViDeadlockAllocate
 *     ViDeadlockAnalyze
 *     ViDeadlockCanProceed
 *     ViDeadlockCheckDuplicatesAmongChildren
 *     ViDeadlockCheckDuplicatesAmongRoots
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveThread
 *     ViDeadlockSearchResource
 *     ViDeadlockSearchThread
 *     ViDeadlockSimilarNode
 *     ViDeadlockUpdateChildrenCount
 *     ViIsThreadInsidePagingCodePaths
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall VfDeadlockAcquireResource(LONG *a1, int a2, unsigned __int64 a3, int a4, void *a5)
{
  ULONG_PTR v6; // rdi
  void *v8; // r15
  _QWORD *v9; // r14
  USHORT v10; // ax
  int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // r10d
  void *v14; // rsi
  int v15; // edi
  _QWORD *v16; // rax
  void *v17; // r11
  _QWORD *v18; // rsi
  __int64 v19; // rcx
  ULONG_PTR v20; // r13
  _QWORD *v21; // rax
  unsigned __int16 v22; // ax
  int v23; // edx
  __int64 v24; // r15
  __int64 *v25; // r9
  __int64 *v26; // rdi
  int v27; // eax
  __int64 v28; // r9
  _QWORD *v29; // r10
  int v30; // edx
  _QWORD *v31; // rdx
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rax
  int v36; // eax
  _OWORD *v37; // rax
  __int64 v38; // rax
  _QWORD *v39; // rcx
  _QWORD *v40; // rbx
  unsigned __int8 v41; // [rsp+34h] [rbp-8Dh]
  PVOID v42; // [rsp+38h] [rbp-89h]
  PVOID v43; // [rsp+40h] [rbp-81h]
  PVOID Entry; // [rsp+50h] [rbp-71h] BYREF
  int v46; // [rsp+58h] [rbp-69h]
  PVOID v47; // [rsp+60h] [rbp-61h]
  int v48; // [rsp+68h] [rbp-59h]
  int v49; // [rsp+6Ch] [rbp-55h]
  PVOID v50; // [rsp+70h] [rbp-51h]
  PVOID v51; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-41h]
  PVOID BackTrace[8]; // [rsp+90h] [rbp-31h] BYREF

  v6 = a2;
  v49 = a2;
  v52 = (unsigned __int64)a5;
  memset(BackTrace, 0, sizeof(BackTrace));
  v46 = 0;
  v8 = 0LL;
  v51 = 0LL;
  Entry = 0LL;
  if ( (_DWORD)v6 == 8
    && (!VfWin32kDllBase
     || VfWin32kDllBase > (unsigned __int64)a5
     || VfWin32kDllBase + (unsigned __int64)(unsigned int)VfWin32kSizeOfImage <= (unsigned __int64)a5)
    || !ViDeadlockCanProceed(a1)
    || ViIsThreadInsidePagingCodePaths()
    || *((_DWORD *)ViDeadlockGlobals + 8196)
    || *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return;
  }
  v47 = 0LL;
  v9 = 0LL;
  v48 = ViDeadlockResourceTypeInfo[v6];
  v42 = ViDeadlockAllocate(3);
  v50 = ViDeadlockAllocate(2);
  v43 = ViDeadlockAllocate(1);
  v10 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  v11 = v10;
  if ( !v10 )
  {
    BackTrace[0] = a5;
    v11 = 1;
LABEL_12:
    BackTrace[v11] = 0LL;
    goto LABEL_13;
  }
  if ( v10 < 8u )
  {
    goto LABEL_12;
  }
LABEL_13:
  v41 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  if ( !ViDeadlockDetectionEnabled || (v47 = v50, v50 = 0LL, !v47) )
  {
    v14 = v43;
    goto LABEL_77;
  }
  v9 = ViDeadlockSearchThread(a3);
  if ( v9 )
  {
    v13 = 1;
    goto LABEL_19;
  }
  v12 = ViDeadlockAddThread(a3, (__int64)v42);
  v42 = 0LL;
  v9 = (_QWORD *)v12;
  v13 = 1;
  if ( v12 )
  {
    LODWORD(v8) = 1;
LABEL_19:
    if ( (_DWORD)v6 == 8 )
    {
      *((_BYTE *)v9 + 48) = 1;
LABEL_21:
      v14 = v43;
      v15 = 0;
LABEL_79:
      v8 = v42;
      goto LABEL_80;
    }
    v16 = ViDeadlockSearchResource((unsigned __int64)a1, (__int64)&Entry);
    v17 = 0LL;
    v18 = v16;
    if ( v16 )
    {
LABEL_25:
      v19 = *(int *)v18;
      v13 = 1;
      if ( (_DWORD)v19 != (_DWORD)v6 )
      {
        if ( ((unsigned int)(v6 - 3) > 1 || (unsigned int)(v19 - 3) > 1)
          && ((_DWORD)v19 != 7 || (unsigned int)(v6 - 5) > 1) )
        {
          ViDeadlockPreprocessOptions(
            byte_140C0DE7C,
            "Acquiring lock 0x%p using mismatched API for this lock type.",
            4104LL,
            (__int64)a1,
            v19,
            v6);
          VfReportIssueWithOptions(0xC4u, 0x1008uLL, (ULONG_PTR)a1, *(int *)v18, v6, byte_140C0DE7C);
LABEL_36:
          v14 = v43;
          v15 = 0;
LABEL_78:
          v13 = 1;
          goto LABEL_79;
        }
        *(_DWORD *)v18 = v6;
      }
      if ( (unsigned int)(v6 - 5) <= 1 )
      {
        v20 = v9[1];
      }
      else
      {
        v20 = v9[2];
      }
      v21 = (_QWORD *)v18[2];
      if ( v21 && v21 != v9 )
      {
        *((_WORD *)v18 + 3) = 0;
      }
      v22 = *((_WORD *)v18 + 3) + 1;
      v18[2] = v9;
      *((_WORD *)v18 + 3) = v22;
      if ( v20 )
      {
        if ( v22 > 1u )
        {
          if ( (v48 & 1) != 0 )
          {
            goto LABEL_21;
          }
          ViDeadlockPreprocessOptions(
            &dword_140C0DE80,
            "Lock 0x%p doesn't support recursive acquire.",
            4096LL,
            (__int64)a1,
            (__int64)v18,
            (__int64)v9);
          VfReportIssueWithOptions(0xC4u, 0x1000uLL, (ULONG_PTR)a1, (ULONG_PTR)v18, (ULONG_PTR)v9, &dword_140C0DE80);
          goto LABEL_36;
        }
        v23 = a4;
        v24 = v20 + 8;
        v25 = *(__int64 **)(v20 + 8);
        while ( v25 != (__int64 *)v24 )
        {
          v26 = v25 - 3;
          if ( ViDeadlockSimilarNode((__int64)a1, v23, (__int64)(v25 - 3), *v25) )
          {
            ViDeadlockCheckDuplicatesAmongChildren(v20, (__int64)v26, (__int64 *)&Entry);
            goto LABEL_65;
          }
        }
        if ( !*((_WORD *)v18 + 2)
          || v23
          || (v27 = ViDeadlockAnalyze((ULONG_PTR)a1, v20, v13, 0, v52), v17 = 0LL, v13 = 1, !v27) )
        {
          v28 = (__int64)(v18 + 3);
LABEL_59:
          v26 = (__int64 *)v47;
          v47 = v17;
          v26[9] = 0LL;
          v26[8] = (__int64)v17;
          v31 = v26 + 3;
          v26[10] = (__int64)v17;
          v26[18] = (__int64)v17;
          *v26 = v20;
          v26[7] = (__int64)v18;
          v32 = *((_DWORD *)ViDeadlockGlobals + 8201);
          v26[2] = (__int64)(v26 + 1);
          v26[1] = (__int64)(v26 + 1);
          v26[4] = (__int64)(v26 + 3);
          v26[3] = (__int64)(v26 + 3);
          *((_DWORD *)v26 + 18) = 2 * (v13 & a4 | (4 * v32));
          if ( v46 == (_DWORD)v17 )
          {
            v33 = *(_QWORD *)v24;
            if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 )
            {
              goto LABEL_63;
            }
            *v31 = v33;
            v26[4] = v24;
            *(_QWORD *)(v33 + 8) = v31;
            *(_QWORD *)v24 = v31;
            ViDeadlockUpdateChildrenCount((__int64 **)v20, v13);
          }
          v34 = *(_QWORD *)v28;
          v35 = v26 + 5;
          if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
          {
LABEL_63:
            __fastfail(3u);
          }
          *v35 = v34;
          v26[6] = v28;
          *(_QWORD *)(v34 + 8) = v35;
          *(_QWORD *)v28 = v35;
          *((_WORD *)v18 + 2) += v13;
          if ( (unsigned __int16)*((_DWORD *)v18 + 1) > 0xFFF0u )
          {
            ViDeadlockState |= 0x20u;
          }
LABEL_69:
          v36 = v49;
          *((_DWORD *)v26 + 18) |= v13;
          v26[8] = (__int64)v9;
          if ( v36 - 5 <= v13 )
          {
            v9[1] = v26;
          }
          else
          {
            v9[2] = v26;
          }
          *((_DWORD *)v9 + 10) += v13;
          v37 = (_OWORD *)*v26;
          if ( *v26 )
          {
            *((_OWORD *)v26 + 9) = v37[5];
            *((_OWORD *)v26 + 10) = v37[6];
            *((_OWORD *)v26 + 11) = v37[7];
            *((_OWORD *)v26 + 12) = v37[8];
          }
          v38 = v26[7];
          *((_OWORD *)v26 + 5) = *(_OWORD *)BackTrace;
          *((_OWORD *)v26 + 6) = *(_OWORD *)&BackTrace[2];
          *((_OWORD *)v26 + 7) = *(_OWORD *)&BackTrace[4];
          *((_OWORD *)v26 + 8) = *(_OWORD *)&BackTrace[6];
          *(_OWORD *)(v38 + 120) = *((_OWORD *)v26 + 5);
          *(_OWORD *)(v38 + 136) = *((_OWORD *)v26 + 6);
          *(_OWORD *)(v38 + 152) = *((_OWORD *)v26 + 7);
          *(_OWORD *)(v38 + 168) = *((_OWORD *)v26 + 8);
          goto LABEL_21;
        }
      }
      else
      {
        v28 = (__int64)(v18 + 3);
        v29 = (_QWORD *)v18[3];
        if ( v29 == v18 + 3 )
        {
LABEL_58:
          v13 = 1;
          v24 = 8LL;
          v46 = 1;
          goto LABEL_59;
        }
        v30 = a4;
        while ( 1 )
        {
          v26 = v29 - 5;
          v29 = (_QWORD *)*v29;
          if ( (void *)*v26 == v17 && ViDeadlockSimilarNode((__int64)a1, v30, (__int64)v26, v28) )
          {
            break;
          }
          if ( v29 == (_QWORD *)v28 )
          {
            goto LABEL_58;
          }
        }
        ViDeadlockCheckDuplicatesAmongRoots((__int64)v26, (__int64 *)&Entry);
LABEL_65:
        v13 = 1;
        if ( v26 )
        {
          goto LABEL_69;
        }
      }
      v14 = v43;
      v15 = 0;
      goto LABEL_79;
    }
    v14 = v43;
    if ( (unsigned int)ViDeadlockAddResource(
                         (unsigned __int64)a1,
                         v6,
                         (__int64)v43,
                         BackTrace,
                         (ULONG_PTR *)&v51,
                         (int **)&Entry) )
    {
      v43 = 0LL;
      v18 = ViDeadlockSearchResource((unsigned __int64)a1, (__int64)&Entry);
      v17 = 0LL;
      goto LABEL_25;
    }
    if ( (_DWORD)v8 )
    {
      v15 = 1;
      ViDeadlockRemoveThread((ULONG_PTR)v9, 0);
      v13 = 1;
      goto LABEL_79;
    }
LABEL_77:
    v15 = 0;
    goto LABEL_78;
  }
  v14 = v43;
  v15 = 0;
LABEL_80:
  if ( *(__int64 *)ViDeadlockGlobals < 0 )
  {
    *(_QWORD *)ViDeadlockGlobals = 0LL;
  }
  ViDeadlockDetectionUnlock(v13);
  ViLowerIrql(v41);
  v39 = Entry;
  if ( Entry )
  {
    do
    {
      v40 = (_QWORD *)*v39;
      ViDeadlockFree(v39, 2);
      v39 = v40;
    }
    while ( v40 );
  }
  if ( v51 )
  {
    ViDeadlockFree(v51, 1);
  }
  if ( v15 )
  {
    ViDeadlockFree(v9, 3);
  }
  if ( v47 )
  {
    ViDeadlockFree(v47, 2);
  }
  if ( v14 )
  {
    ViDeadlockFree(v14, 1);
  }
  if ( v50 )
  {
    ViDeadlockFree(v50, 2);
  }
  if ( v8 )
  {
    ViDeadlockFree(v8, 3);
  }
}
