/*
 * XREFs of NtCompactKeys
 * Callers:
 *     <none>
 * Callees:
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCompactKeys(ULONG Count, HANDLE KeyArray[])
{
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rsi
  ULONG v5; // r12d
  char v6; // r13
  NTSTATUS v7; // ebx
  __int64 v8; // rcx
  char v9; // al
  SIZE_T v10; // r13
  __int64 v11; // r8
  void **v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG v15; // r15d
  __int64 *v16; // r13
  __int64 v17; // rax
  __int16 v18; // cx
  PVOID *v19; // rdi
  __int64 v20; // r14
  KPROCESSOR_MODE PreviousMode; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  __int64 v24; // [rsp+40h] [rbp-48h]
  __int128 v25; // [rsp+50h] [rbp-38h] BYREF
  char v26; // [rsp+A8h] [rbp+20h]

  v25 = 0LL;
  TransientPoolWithQuota = 0LL;
  v5 = 0;
  v6 = 0;
  CmpInitializeThreadInfo((__int64)&v25);
  v7 = CmCheckNoTxContext();
  if ( v7 < 0 )
  {
    goto LABEL_4;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
  {
    v7 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_4:
    v9 = 0;
    goto LABEL_41;
  }
  if ( !Count )
  {
    v7 = 0;
    goto LABEL_7;
  }
  if ( Count >= 0x1FFFFFFF )
  {
    v7 = STATUS_INVALID_PARAMETER;
    goto LABEL_4;
  }
  v10 = 8 * Count;
  TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v8, v10, 0x61624D43u);
  if ( !TransientPoolWithQuota )
  {
    v7 = STATUS_INSUFFICIENT_RESOURCES;
    v9 = 0;
    v6 = 0;
    goto LABEL_41;
  }
  if ( PreviousMode == 1 && (_DWORD)v10 )
  {
    if ( ((unsigned __int8)KeyArray & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)&KeyArray[v10 / 8] > 0x7FFFFFFF0000LL || &KeyArray[v10 / 8] < KeyArray )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  memmove(TransientPoolWithQuota, KeyArray, (unsigned int)v10);
  v12 = (void **)TransientPoolWithQuota;
  do
  {
    v7 = CmObReferenceObjectByHandle(*v12, 0x20006u, v11, PreviousMode, (PVOID *)TransientPoolWithQuota + v5, 0LL);
    if ( v7 < 0 )
    {
      v9 = 0;
      v6 = 0;
      goto LABEL_41;
    }
    ++v5;
    ++v12;
  }
  while ( v5 < Count );
  v6 = CmpAcquireShutdownRundown(v14, v13, v11);
  v26 = v6;
  if ( !v6 )
  {
    v7 = STATUS_TOO_LATE;
    v9 = 0;
    goto LABEL_41;
  }
  CmpLockRegistryExclusive();
  v24 = 0LL;
  v15 = 0;
  v16 = (__int64 *)TransientPoolWithQuota;
  do
  {
    v23 = *v16;
    v7 = CmpPerformKeyBodyDeletionCheck(*v16, 0LL);
    if ( v7 < 0 )
    {
      goto LABEL_39;
    }
    if ( !v15 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 32LL);
    }
    v17 = *(_QWORD *)(v23 + 8);
    if ( v24 != *(_QWORD *)(v17 + 32) || (v18 = *(_WORD *)(v17 + 186), (v18 & 4) != 0) || (v18 & 0x10) != 0 )
    {
      v7 = STATUS_INVALID_PARAMETER;
      goto LABEL_39;
    }
    if ( *(_WORD *)(v17 + 66) )
    {
      v7 = STATUS_NOT_IMPLEMENTED;
LABEL_39:
      v9 = 1;
      v6 = v26;
      goto LABEL_41;
    }
    ++v15;
    ++v16;
  }
  while ( v15 < Count );
  v6 = v26;
  v7 = 0;
  CmpUnlockRegistry();
  CmpLogUnsupportedOperation(7u);
LABEL_7:
  v9 = 0;
LABEL_41:
  if ( v9 )
  {
    CmpUnlockRegistry();
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( TransientPoolWithQuota )
  {
    if ( v5 )
    {
      v19 = (PVOID *)TransientPoolWithQuota;
      v20 = v5;
      do
      {
        ObfDereferenceObject(*v19++);
        --v20;
      }
      while ( v20 );
    }
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  CmCleanupThreadInfo((__int64 *)&v25);
  return v7;
}
