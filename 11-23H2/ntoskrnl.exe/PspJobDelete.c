/*
 * XREFs of PspJobDelete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExDeleteResourceLite
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointer
 *     IoFreeMiniCompletionPacket
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     PsInvokeWin32Callout
 *     PspDeleteSilo
 *     PspEmptyPropertySet
 *     PspGetJobLockHierarchyForDeletion
 *     PspJobDeleteStorageArrays
 *     PspJobIoRateControlDisable
 *     PspLockJobConditionally
 *     PspLockJobExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspLockRootJobExclusive
 *     PspNetRateControlDispatch
 *     PspRemoveCpuRateControl
 *     PspRemoveIoAttribution
 *     PspRemoveRateControl
 *     PspUnlockJob
 *     PspUnlockJobConditionally
 *     PspUnlockJobListExclusive
 *     PspUnlockJobsAndProcessExclusive
 *     PsReturnSharedPoolQuota
 *     SeReleaseSubjectContext
 *     ZwDeleteWnfStateName
 */

_QWORD *__fastcall PspJobDelete(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  void *v8; // rcx
  _IO_MINI_COMPLETION_PACKET_USER *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  struct _KTHREAD *v12; // rax
  unsigned int v13; // eax
  _QWORD *v14; // rax
  _QWORD *result; // rax
  void *v16; // rcx
  _QWORD *v17; // rdx
  void *v18; // rcx
  __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-39h] BYREF
  __int128 v22; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+48h] [rbp-21h]
  _OWORD v24[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v25; // [rsp+70h] [rbp+7h]
  _OWORD v26[2]; // [rsp+78h] [rbp+Fh] BYREF
  int v27; // [rsp+98h] [rbp+2Fh]

  v25 = 0LL;
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  v27 = 0;
  v22 = 0LL;
  CurrentThread = KeGetCurrentThread();
  memset(v26, 0, sizeof(v26));
  v21 = 0LL;
  PspEmptyPropertySet((_QWORD *)(a1 + 1496));
  PspJobDeleteStorageArrays(a1);
  v3 = (__int64 *)(a1 + 1528);
  if ( *(_QWORD *)(a1 + 1224) || *v3 )
  {
    PspLockRootJobExclusive(a1, (__int64)CurrentThread, &v21);
    PspLockJobConditionally(a1, &v21);
    if ( *(_QWORD *)(a1 + 1224) )
    {
      PspRemoveCpuRateControl(a1);
    }
    v19 = *v3;
    if ( *v3 )
    {
      memset((char *)v24 + 8, 0, 24);
      v25 = 4LL;
      *(_QWORD *)&v24[0] = *(_QWORD *)(v19 + 56);
      PspNetRateControlDispatch((__int64)v24);
      PspRemoveRateControl(a1);
    }
    PspUnlockJobConditionally(a1, &v21);
    PspUnlockJob(v21, (__int64)CurrentThread);
  }
  PspJobIoRateControlDisable((_EX_RUNDOWN_REF *)a1);
  if ( *(_QWORD *)(a1 + 1568) )
  {
    PspLockRootJobExclusive(a1, (__int64)CurrentThread, &v21);
    PspLockJobConditionally(a1, &v21);
    if ( *(_QWORD *)(a1 + 1568) )
    {
      PspRemoveIoAttribution((PRTL_BALANCED_NODE *)a1);
    }
    PspUnlockJobConditionally(a1, &v21);
    PspUnlockJob(v21, (__int64)CurrentThread);
  }
  LODWORD(v21) = *(_DWORD *)(a1 + 576);
  if ( (unsigned int)v21 <= 0xFFFFFFFD )
  {
    *(_QWORD *)&v22 = a1;
    DWORD2(v22) = 2;
    v23 = 0LL;
    PspLockJobExclusive(a1, (__int64)CurrentThread);
    PsInvokeWin32Callout(6, (__int64)&v22, 1, (unsigned int *)&v21);
    PspUnlockJob(a1, (__int64)CurrentThread);
  }
  v4 = *(void **)(a1 + 552);
  *(_DWORD *)(a1 + 256) = 0;
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'bJsP');
    *(_QWORD *)(a1 + 552) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 528);
  if ( v5 )
  {
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v5 + 8));
    ExFreePoolWithTag(*(PVOID *)(a1 + 528), 'aJsP');
    PsReturnSharedPoolQuota(*(char **)(a1 + 536), 0x28uLL, 0LL);
  }
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx(&PspJobListLock, 0);
  v6 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v6 + 8) != a1 + 24 )
  {
    goto LABEL_40;
  }
  v7 = *(_QWORD **)(a1 + 32);
  if ( *v7 != a1 + 24 )
  {
    goto LABEL_40;
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  PspUnlockJobListExclusive((__int64)CurrentThread);
  v8 = *(void **)(a1 + 1200);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'bJsP');
    v20 = *(char **)(a1 + 1208);
    *(_QWORD *)(a1 + 1200) = 0LL;
    PsReturnSharedPoolQuota(v20, 0x88uLL, 0LL);
  }
  v9 = *(_IO_MINI_COMPLETION_PACKET_USER **)(a1 + 1216);
  if ( v9 )
  {
    IoFreeMiniCompletionPacket(v9);
  }
  if ( (*(_DWORD *)(a1 + 1536) & 0x800) != 0 )
  {
    ZwDeleteWnfStateName((PCWNF_STATE_NAME)(a1 + 1096));
  }
  PspGetJobLockHierarchyForDeletion(a1, (__int64)v26);
  PspLockJobsAndProcessExclusive((unsigned int *)v26, 0LL, (__int64)CurrentThread, 0);
  v10 = (_QWORD *)(a1 + 1256);
  v11 = *(_QWORD *)(a1 + 1256);
  if ( v11 != a1 + 1256 )
  {
    if ( *(_QWORD **)(v11 + 8) == v10 )
    {
      v17 = *(_QWORD **)(a1 + 1264);
      if ( (_QWORD *)*v17 == v10 )
      {
        *v17 = v11;
        *(_QWORD *)(v11 + 8) = v17;
        *(_QWORD *)(a1 + 1264) = a1 + 1256;
        *v10 = v10;
        ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)(a1 + 1288), 'sPsP');
        *(_QWORD *)(a1 + 1288) = 0LL;
        goto LABEL_19;
      }
    }
LABEL_40:
    __fastfail(3u);
  }
LABEL_19:
  PspUnlockJobsAndProcessExclusive((int *)v26, 0LL, (__int64)CurrentThread);
  ExDeleteResourceLite((PERESOURCE)(a1 + 56));
  if ( *(_QWORD *)(a1 + 1320) )
  {
    v18 = *(void **)(a1 + 1328);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 'bJsP');
      *(_QWORD *)(a1 + 1328) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a1 + 1536) & 0x40000000) != 0 )
  {
    PspDeleteSilo(a1);
  }
  v12 = KeGetCurrentThread();
  --v12->KernelApcDisable;
  v13 = *(_DWORD *)(a1 + 1452);
  if ( v13 )
  {
    v14 = (_QWORD *)ExMapHandleToPointer((unsigned int *)PspUniqueJobIdTable, v13);
    ExDestroyHandle(PspUniqueJobIdTable, *(unsigned int *)(a1 + 1452), v14);
  }
  result = KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v16 = *(void **)(a1 + 1776);
  if ( v16 )
  {
    return (_QWORD *)ObfDereferenceObjectWithTag(v16, 'bJsP');
  }
  return result;
}
