/*
 * XREFs of CmKtmNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmLogTmRmAction
 *     CmpAccountForLogReservation
 *     CmpCleanupTransactionState
 *     CmpInitializeThreadInfo
 *     CmpIsCmRm
 *     CmpQueryNameString
 *     CmpRecoverEnlistment
 *     CmpTransMgrCommit
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     EtwGetKernelTraceTimestamp
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_HIVE_LOAD
 *     RtlFreeUnicodeString
 *     TmCommitComplete
 *     TmDereferenceEnlistmentKey
 *     TmPrepareComplete
 *     TmReadOnlyEnlistment
 *     TmReferenceEnlistmentKey
 *     TmRollbackComplete
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmKtmNotification(
        PKENLISTMENT EnlistmentObject,
        char *RMContext,
        PVOID TransactionContext,
        int TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  char v8; // r13
  __int64 v11; // rdx
  int v12; // ebx
  NTSTATUS v13; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v15; // eax
  __int64 v16; // rcx
  char v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v21; // eax
  int v22; // r8d
  char v23; // r15
  NTSTATUS OnlyEnlistment; // eax
  UNICODE_STRING *p_UnicodeString; // rcx
  char v26; // [rsp+40h] [rbp-71h] BYREF
  char v27; // [rsp+41h] [rbp-70h]
  char v28; // [rsp+42h] [rbp-6Fh]
  PVOID Key; // [rsp+48h] [rbp-69h] BYREF
  int v30; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-5Dh]
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-49h]
  __int128 v34; // [rsp+78h] [rbp-39h] BYREF
  __int128 v35; // [rsp+88h] [rbp-29h] BYREF
  _OWORD v36[2]; // [rsp+98h] [rbp-19h] BYREF

  Key = 0LL;
  Handle = 0LL;
  v28 = 0;
  v26 = 0;
  v34 = 0LL;
  v30 = 0;
  v8 = 0;
  v35 = 0LL;
  UnicodeString = 0LL;
  v27 = 1;
  memset(v36, 0, sizeof(v36));
  CmpInitializeThreadInfo((__int64)&v34, RMContext, TransactionContext);
  if ( !CmpIsCmRm(RMContext) )
  {
    v12 = -1073741811;
    goto LABEL_84;
  }
  if ( (*((_DWORD *)RMContext + 26) & 8) != 0 )
  {
    goto LABEL_83;
  }
  if ( TransactionNotification == 256 )
  {
    v13 = CmpRecoverEnlistment(RMContext, v11, Argument);
    goto LABEL_6;
  }
  if ( (TransactionNotification & 0xE) == 0 )
  {
LABEL_83:
    v12 = 0;
    goto LABEL_84;
  }
  v12 = TmReferenceEnlistmentKey(EnlistmentObject, &Key);
  if ( v12 )
  {
    goto LABEL_84;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
  v15 = *((_DWORD *)Key + 12);
  if ( (v15 & 8) != 0 )
  {
    switch ( TransactionNotification )
    {
      case 2:
        *((_DWORD *)Key + 12) = v15 | 1;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        v13 = TmPrepareComplete(EnlistmentObject, 0LL);
        break;
      case 4:
        *((_DWORD *)Key + 12) = v15 | 4;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        TmCommitComplete(EnlistmentObject, 0LL);
        goto LABEL_84;
      case 8:
        *((_DWORD *)Key + 12) = v15 | 2;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        v13 = TmRollbackComplete(EnlistmentObject, 0LL);
        break;
      default:
LABEL_84:
        CmCleanupThreadInfo((__int64 *)&v34);
        return (unsigned int)v12;
    }
LABEL_6:
    v12 = v13;
    goto LABEL_84;
  }
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  v16 = qword_140C028D0;
  if ( CmRmSystem != RMContext )
  {
    v16 = *((_QWORD *)RMContext + 10);
  }
  if ( CmpTraceTxrRoutine && CmpQueryNameString(*(void **)(v16 + 1544), &UnicodeString) >= 0 )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v36, 0x20000u);
    v35 = *(_OWORD *)((char *)Key + 88);
  }
  if ( (struct _KTHREAD *)CmpLoadHiveLockOwner == KeGetCurrentThread() )
  {
    v17 = 0;
  }
  else
  {
    LOCK_HIVE_LOAD();
    v17 = 1;
  }
  if ( CmpIsCmRm(RMContext) )
  {
    switch ( TransactionNotification )
    {
      case 2:
        v21 = CmpTransMgrPrepare((__int64)RMContext, (__int64)Key, &v30, &v26);
        v22 = 4;
        break;
      case 4:
        v21 = CmpTransMgrCommit(v19, (__int64)Key, &v30);
        v22 = 16;
        break;
      case 8:
        v21 = CmpTransMgrRollback((__int64)Key, &v30);
        v22 = 8;
        break;
      default:
        v12 = -1073741811;
        v31 = -1073741811;
        goto LABEL_46;
    }
    v31 = v21;
    v12 = v21;
    if ( v21 >= 0 || TransactionNotification == 4 )
    {
      v31 = v21;
      if ( *((PVOID *)Key + 2) == (char *)Key + 16 || v21 < 0 )
      {
        v27 = 0;
      }
      else
      {
        v12 = CmLogTmRmAction((__int64)RMContext, (__int64)Key, v22);
        if ( TransactionNotification != 2 )
        {
          v12 = 0;
        }
      }
      v28 = 1;
      if ( TransactionNotification == 4 )
      {
        goto LABEL_48;
      }
    }
    if ( TransactionNotification == 8 )
    {
LABEL_48:
      v23 = v26;
LABEL_49:
      if ( *((_QWORD *)Key + 9) )
      {
        Handle = (HANDLE)*((_QWORD *)Key + 10);
      }
      if ( (*((_DWORD *)Key + 12) & 0x20) != 0 && (int)CmpAccountForLogReservation((__int64)RMContext, v18, 0) >= 0 )
      {
        *((_DWORD *)Key + 12) &= ~0x20u;
      }
      if ( v12 >= 0 || TransactionNotification != 4 )
      {
        v12 = CmpTransMgrRollback((__int64)Key, &v30);
        CmpCleanupTransactionState((__int64)RMContext, Key, TransactionNotification, v27);
      }
LABEL_57:
      TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
      if ( v17 )
      {
        UNLOCK_HIVE_LOAD();
      }
      if ( v28 == 1 )
      {
        switch ( TransactionNotification )
        {
          case 2:
            if ( v23 == 1 )
            {
              OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
            }
            else
            {
              OnlyEnlistment = TmPrepareComplete(EnlistmentObject, 0LL);
            }
            break;
          case 4:
            TmCommitComplete(EnlistmentObject, 0LL);
            goto LABEL_69;
          case 8:
            OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
            break;
          default:
            goto LABEL_69;
        }
        v12 = OnlyEnlistment;
      }
LABEL_69:
      if ( Handle )
      {
        ZwClose(Handle);
      }
      switch ( TransactionNotification )
      {
        case 2:
          v8 = 31;
          break;
        case 4:
          v8 = 30;
          break;
        case 8:
          v8 = 32;
          break;
      }
      if ( CmpTraceTxrRoutine && v8 )
      {
        if ( !UnicodeString.Buffer )
        {
          goto LABEL_84;
        }
        p_UnicodeString = &UnicodeString;
        LOBYTE(p_UnicodeString) = v8;
        CmpTraceTxrRoutine(p_UnicodeString, v36, &v35, v31, v30, &UnicodeString);
      }
      if ( UnicodeString.Buffer )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
      goto LABEL_84;
    }
LABEL_46:
    v23 = v26;
    if ( v26 != 1 )
    {
      goto LABEL_57;
    }
    goto LABEL_49;
  }
  if ( v17 )
  {
    UNLOCK_HIVE_LOAD();
  }
  TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return 3221225485LL;
}
