/*
 * XREFs of NtDeleteKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmDeleteKey
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockRegistry
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeDeleteObjectAuditAlarmWithTransaction
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteKey(HANDLE KeyHandle)
{
  __int64 v2; // rsi
  char v3; // r13
  char v4; // r12
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // bl
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // edi
  char v16; // si
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v23; // r8
  GUID *p_TransactionId; // r8
  char v25; // [rsp+48h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v31[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v32; // [rsp+90h] [rbp-78h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v34[2]; // [rsp+C0h] [rbp-48h] BYREF
  GUID TransactionId; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v36[2]; // [rsp+F0h] [rbp-18h] BYREF

  v28 = 0LL;
  v32 = 0LL;
  LODWORD(v27) = 0;
  v2 = 0LL;
  memset(v34, 0, sizeof(v34));
  v30 = 0LL;
  v29 = 0LL;
  memset(v36, 0, sizeof(v36));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v36, 0x20000u);
  }
  CmpInitializeThreadInfo((__int64)&v32);
  Object = 0LL;
  v3 = 0;
  v31[1] = v31;
  v4 = 0;
  v31[0] = v31;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v25 = CmpAcquireShutdownRundown(v7, v6, v8);
  v11 = v25;
  if ( !v25 )
  {
    v15 = -1073741431;
    goto LABEL_37;
  }
  v12 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v10, PreviousMode, &Object, &v28);
  v15 = v12;
  if ( v12 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmDoVirtualTest((__int64 *)&SubjectContext, (int *)&v27) )
    {
      v15 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v23, PreviousMode, &Object, &v28);
      if ( v15 < 0 )
      {
        goto LABEL_61;
      }
      v18 = Object;
      v15 = 0;
      if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
      {
        v16 = 1;
        goto LABEL_7;
      }
    }
    else
    {
      v18 = Object;
    }
    v15 = -1073741790;
    goto LABEL_46;
  }
  v16 = 0;
  if ( v12 < 0 )
  {
    goto LABEL_33;
  }
  v15 = 0;
LABEL_7:
  CurrentThread = KeGetCurrentThread();
  v4 = 1;
  v18 = Object;
  --CurrentThread->KernelApcDisable;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v9, v13, v14) )
  {
    *(_QWORD *)&v34[0] = v18;
    v19 = CmpCallCallBacksEx(0, v34, 0LL, 1, 15, (__int64)v18, (__int64)v31);
    v15 = v19;
    if ( v19 < 0 )
    {
      if ( v19 == -1073740541 )
      {
        v15 = 0;
      }
      goto LABEL_28;
    }
    v3 = 1;
    v15 = 0;
  }
  if ( CmpTraceRoutine && v18 )
  {
    v29 = v18[1];
  }
  v20 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&ExpKeyManipLock, 0, (__int64 *)v20, (__int64)&ExpKeyManipLock);
  }
  if ( v20 )
  {
    *(_BYTE *)(v20 + 18) = 1;
  }
  if ( (!ExpControlKey || *((_QWORD *)Object + 1) != *((_QWORD *)ExpControlKey + 1))
    && (!qword_140C318B8 || *((_QWORD *)Object + 1) != *((_QWORD *)qword_140C318B8 + 1)) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    v18 = Object;
    v9 = *((_QWORD *)Object + 1);
    if ( (*(_DWORD *)(v9 + 8) & 0x80u) != 0 || (v21 = *(_QWORD *)(v9 + 72)) != 0 && (*(_DWORD *)(v21 + 8) & 0x80u) != 0 )
    {
      v15 = -1073741790;
      goto LABEL_28;
    }
    if ( !v16 )
    {
      goto LABEL_26;
    }
    v15 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (__int64)&SubjectContext, &v27);
    if ( v15 >= 0 )
    {
      v18 = Object;
      if ( !CmpVEEnabled || (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) == 0 )
      {
        v15 = -1073741790;
        goto LABEL_46;
      }
LABEL_26:
      v15 = CmDeleteKey(v18);
      if ( v15 >= 0 && (v28 & 4) != 0 )
      {
        if ( v18[7] || v18[8] )
        {
          TransactionId = 0LL;
          CmpLockRegistry();
          CmpTransSearchAddTransFromKeyBody((__int64)v18, &v30);
          TransactionId = *(GUID *)(v30 + 88);
          CmpUnlockRegistry();
          p_TransactionId = &TransactionId;
        }
        else
        {
          p_TransactionId = 0LL;
        }
        SeDeleteObjectAuditAlarmWithTransaction(v18, KeyHandle, p_TransactionId);
      }
      goto LABEL_28;
    }
LABEL_61:
    v18 = Object;
    goto LABEL_46;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
  v18 = Object;
LABEL_28:
  if ( v16 )
  {
LABEL_46:
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v3 )
  {
    v15 = CmPostCallbackNotificationEx(15, (__int64)v18, v15, (__int64)v34, 0LL, v31);
  }
  if ( !v4 )
  {
    goto LABEL_34;
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_33:
  v18 = Object;
LABEL_34:
  if ( v18 )
  {
    ObfDereferenceObject(v18);
  }
  v2 = v29;
  v11 = v25;
LABEL_37:
  if ( CmpTraceRoutine )
  {
    LOBYTE(v9) = 12;
    CmpTraceRoutine(v9, v36, (unsigned int)v15, 0LL, v2, 0LL);
  }
  if ( v11 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v32);
  return v15;
}
