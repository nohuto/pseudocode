/*
 * XREFs of VfDeadlockReleaseResource
 * Callers:
 *     ViDeadlockExReleaseFastMutex_Entry
 *     ViDeadlockExReleaseFastMutexUnsafe_Entry
 *     ViDeadlockKeReleaseInStackQueuedSpinLockForDpc_Entry
 *     ViDeadlockKeReleaseMutant_Entry
 *     ViDeadlockKeReleaseMutex_Entry
 *     ViDeadlockKeReleaseSpinLock_Entry
 *     ViDeadlockKeReleaseSpinLockFromDpcLevel_Entry
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memset
 *     RtlCaptureStackBackTrace
 *     VfReportIssueWithOptions
 *     ViDeadlockCanProceed
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveThread
 *     ViDeadlockSearchResource
 *     ViDeadlockSearchThread
 *     ViIsThreadInsidePagingCodePaths
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall VfDeadlockReleaseResource(LONG *a1, int a2, unsigned __int64 a3, void *a4)
{
  ULONG_PTR v4; // rdi
  int v8; // r12d
  __int64 *v9; // r15
  __int64 *v10; // r14
  __int64 v11; // rax
  unsigned __int8 v12; // si
  int v13; // r10d
  int *v14; // rax
  int *v15; // rsi
  __int64 v16; // rax
  __int16 v17; // cx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // r12
  __int64 *v21; // rdi
  __int16 v22; // cx
  _DWORD *v23; // rax
  unsigned int v24; // eax
  __int64 **v25; // rcx
  __int64 *v26; // rax
  __int64 **v27; // rcx
  __int64 *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rbx
  unsigned __int8 v31; // [rsp+40h] [rbp-98h]
  PVOID Entry; // [rsp+48h] [rbp-90h] BYREF
  PVOID BackTrace[8]; // [rsp+50h] [rbp-88h] BYREF

  v4 = a2;
  Entry = 0LL;
  memset(BackTrace, 0, sizeof(BackTrace));
  v8 = 0;
  if ( !ViDeadlockCanProceed(a1)
    || ViIsThreadInsidePagingCodePaths()
    || *((_DWORD *)ViDeadlockGlobals + 8196)
    || *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  if ( (_WORD)v11 )
  {
    if ( (unsigned __int16)v11 >= 8u )
    {
      goto LABEL_9;
    }
  }
  else
  {
    BackTrace[0] = a4;
    v11 = 1LL;
  }
  BackTrace[v11] = 0LL;
LABEL_9:
  v31 = ViRaiseIrqlToDpcLevel();
  v12 = v31;
  ViDeadlockDetectionLock(v13);
  if ( ViDeadlockDetectionEnabled )
  {
    v14 = (int *)ViDeadlockSearchResource((unsigned __int64)a1, (__int64)&Entry);
    v15 = v14;
    if ( !v14 )
    {
LABEL_57:
      v12 = v31;
      goto LABEL_58;
    }
    v16 = *v14;
    if ( (_DWORD)v16 == (_DWORD)v4 )
    {
      goto LABEL_15;
    }
    if ( (_DWORD)v16 == 7 )
    {
      if ( (unsigned int)(v4 - 5) <= 1 )
      {
        *v15 = v4;
        LODWORD(v16) = v4;
        goto LABEL_15;
      }
    }
    else if ( (_DWORD)v16 == 1 && (_DWORD)v4 == 2 )
    {
      if ( *((_WORD *)v15 + 3) > 1u )
      {
        *((_WORD *)v15 + 3) = 1;
      }
LABEL_15:
      v17 = *((_WORD *)v15 + 3);
      if ( v17 )
      {
        v10 = (__int64 *)*((_QWORD *)v15 + 2);
        v20 = *v10;
        if ( (unsigned int)(v16 - 5) <= 1 )
        {
          v21 = (__int64 *)v10[1];
        }
        else
        {
          v21 = (__int64 *)v10[2];
        }
        v22 = v17 - 1;
        *((_WORD *)v15 + 3) = v22;
        if ( v22 )
        {
          v8 = 0;
        }
        else
        {
          v23 = ViDeadlockGlobals;
          *((_QWORD *)v15 + 2) = 0LL;
          ++v23[8210];
          if ( (int *)v21[7] == v15 )
          {
            *((_DWORD *)v21 + 18) &= ~1u;
            v9 = v21;
          }
          else
          {
            ++v23[8208];
            if ( (ViDeadlockResourceTypeInfo[*(int *)v21[7]] & 4) == 0 && (ViDeadlockResourceTypeInfo[*v15] & 4) == 0 )
            {
              DbgPrintEx(0x5Du, 0, "Deadlock detection: Must release resources in reverse-order\n");
              DbgPrintEx(
                0x5Du,
                0,
                "Resource %p acquired before resource %p -- \nCurrent thread (%p) is trying to release %p first\n",
                a1,
                *(const void **)(v21[7] + 8),
                v10,
                a1);
              ViDeadlockPreprocessOptions(
                byte_140C0DE6C,
                "Releasing two locks in reverse order of their acquire.",
                4099LL,
                (__int64)a1,
                *(_QWORD *)(v21[7] + 8),
                (__int64)v10);
              VfReportIssueWithOptions(
                0xC4u,
                0x1003uLL,
                (ULONG_PTR)a1,
                *(_QWORD *)(v21[7] + 8),
                (ULONG_PTR)v10,
                byte_140C0DE6C);
            }
            while ( (int *)v21[7] != v15 )
            {
              v21 = (__int64 *)*v21;
              if ( !v21 )
              {
                goto LABEL_39;
              }
            }
            v9 = v21;
            v24 = v21[9] & 0xFFFFFFFE;
            *((_DWORD *)v21 + 18) = v24;
            if ( (v24 & 4) == 0 )
            {
              ++*((_DWORD *)ViDeadlockGlobals + 8209);
            }
            *((_DWORD *)v21 + 18) |= 4u;
          }
LABEL_39:
          if ( (unsigned int)(*v15 - 5) <= 1 )
          {
            v27 = (__int64 **)v10[1];
            if ( v27 )
            {
              do
              {
                if ( ((_DWORD)v27[9] & 1) != 0 && v27[8] == v10 )
                {
                  break;
                }
                v28 = *v27;
                v10[1] = (__int64)*v27;
                v27 = (__int64 **)v28;
              }
              while ( v28 );
            }
          }
          else
          {
            v25 = (__int64 **)v10[2];
            if ( v25 )
            {
              do
              {
                if ( ((_DWORD)v25[9] & 1) != 0 && v25[8] == v10 )
                {
                  break;
                }
                v26 = *v25;
                v10[2] = (__int64)*v25;
                v25 = (__int64 **)v26;
              }
              while ( v26 );
            }
          }
          if ( !v9 )
          {
            goto LABEL_55;
          }
          v9[8] = 0LL;
          --*((_DWORD *)v10 + 10);
          if ( v20 != a3 )
          {
            *((_DWORD *)v9 + 18) |= 4u;
          }
          if ( *((_DWORD *)v10 + 10) )
          {
LABEL_55:
            v8 = 0;
          }
          else
          {
            v8 = 1;
            ViDeadlockRemoveThread((ULONG_PTR)v10, 0);
          }
        }
      }
      else if ( !*((_DWORD *)ViDeadlockGlobals + 8196) && *((int *)ViDeadlockGlobals + 8282) <= 1024 )
      {
        v18 = ViDeadlockSearchThread((struct _KTHREAD *)a3);
        ViDeadlockPreprocessOptions(
          &dword_140C0DE68,
          "Releasing lock 0x%p that is not owned by the current thread.",
          4103LL,
          (__int64)a1,
          (__int64)v15,
          (__int64)v18);
        v19 = ViDeadlockSearchThread((struct _KTHREAD *)a3);
        VfReportIssueWithOptions(0xC4u, 0x1007uLL, (ULONG_PTR)a1, (ULONG_PTR)v15, (ULONG_PTR)v19, &dword_140C0DE68);
      }
      goto LABEL_56;
    }
    ViDeadlockPreprocessOptions(
      byte_140C0DE78,
      "Releasing lock 0x%p using mismatched API for this lock type.",
      4105LL,
      (__int64)a1,
      v16,
      v4);
    VfReportIssueWithOptions(0xC4u, 0x1009uLL, (ULONG_PTR)a1, *v15, v4, byte_140C0DE78);
LABEL_56:
    *(_OWORD *)(v15 + 46) = *(_OWORD *)BackTrace;
    *(_OWORD *)(v15 + 50) = *(_OWORD *)&BackTrace[2];
    *(_OWORD *)(v15 + 54) = *(_OWORD *)&BackTrace[4];
    *(_OWORD *)(v15 + 58) = *(_OWORD *)&BackTrace[6];
    goto LABEL_57;
  }
LABEL_58:
  if ( *((__int64 *)ViDeadlockGlobals + 1) < 0 )
  {
    *((_QWORD *)ViDeadlockGlobals + 1) = 0LL;
  }
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v12);
  v29 = Entry;
  if ( Entry )
  {
    do
    {
      v30 = (_QWORD *)*v29;
      ViDeadlockFree(v29, 2);
      v29 = v30;
    }
    while ( v30 );
  }
  if ( v8 )
  {
    ViDeadlockFree(v10, 3);
  }
}
