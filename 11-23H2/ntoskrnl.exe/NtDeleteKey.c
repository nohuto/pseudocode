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
  __int64 v6; // rcx
  __int64 v7; // r8
  BOOLEAN v8; // bl
  int v9; // eax
  int v10; // edi
  char v11; // si
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v18; // r8
  GUID *p_TransactionId; // r8
  BOOLEAN v20; // [rsp+48h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v27; // [rsp+90h] [rbp-78h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v29[2]; // [rsp+C0h] [rbp-48h] BYREF
  GUID TransactionId; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v31[2]; // [rsp+F0h] [rbp-18h] BYREF

  v23 = 0LL;
  v27 = 0LL;
  LODWORD(v22) = 0;
  v2 = 0LL;
  memset(v29, 0, sizeof(v29));
  v25 = 0LL;
  v24 = 0LL;
  memset(v31, 0, sizeof(v31));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v31, 0x20000u);
  }
  CmpInitializeThreadInfo((__int64)&v27);
  Object = 0LL;
  v3 = 0;
  v26[1] = v26;
  v4 = 0;
  v26[0] = v26;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v20 = CmpAcquireShutdownRundown();
  v8 = v20;
  if ( !v20 )
  {
    v10 = -1073741431;
    goto LABEL_37;
  }
  v9 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v7, PreviousMode, &Object, &v23);
  v10 = v9;
  if ( v9 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmDoVirtualTest((__int64 *)&SubjectContext, (int *)&v22) )
    {
      v10 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v18, PreviousMode, &Object, &v23);
      if ( v10 < 0 )
      {
        goto LABEL_61;
      }
      v13 = Object;
      v10 = 0;
      if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
      {
        v11 = 1;
        goto LABEL_7;
      }
    }
    else
    {
      v13 = Object;
    }
    v10 = -1073741790;
    goto LABEL_46;
  }
  v11 = 0;
  if ( v9 < 0 )
  {
    goto LABEL_33;
  }
  v10 = 0;
LABEL_7:
  CurrentThread = KeGetCurrentThread();
  v4 = 1;
  v13 = Object;
  --CurrentThread->KernelApcDisable;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v29[0] = v13;
    v14 = CmpCallCallBacksEx(0, v29, 0LL, 1, 15, (__int64)v13, (__int64)v26);
    v10 = v14;
    if ( v14 < 0 )
    {
      if ( v14 == -1073740541 )
      {
        v10 = 0;
      }
      goto LABEL_28;
    }
    v3 = 1;
    v10 = 0;
  }
  if ( CmpTraceRoutine && v13 )
  {
    v24 = v13[1];
  }
  v15 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&ExpKeyManipLock, 0, (__int64 *)v15, (__int64)&ExpKeyManipLock);
  }
  if ( v15 )
  {
    *(_BYTE *)(v15 + 18) = 1;
  }
  if ( (!ExpControlKey || *((_QWORD *)Object + 1) != *((_QWORD *)ExpControlKey + 1))
    && (!qword_140C318B8 || *((_QWORD *)Object + 1) != *((_QWORD *)qword_140C318B8 + 1)) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    v13 = Object;
    v6 = *((_QWORD *)Object + 1);
    if ( (*(_DWORD *)(v6 + 8) & 0x80u) != 0 || (v16 = *(_QWORD *)(v6 + 72)) != 0 && (*(_DWORD *)(v16 + 8) & 0x80u) != 0 )
    {
      v10 = -1073741790;
      goto LABEL_28;
    }
    if ( !v11 )
    {
      goto LABEL_26;
    }
    v10 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (__int64)&SubjectContext, &v22);
    if ( v10 >= 0 )
    {
      v13 = Object;
      if ( !CmpVEEnabled || (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) == 0 )
      {
        v10 = -1073741790;
        goto LABEL_46;
      }
LABEL_26:
      v10 = CmDeleteKey(v13);
      if ( v10 >= 0 && (v23 & 4) != 0 )
      {
        if ( v13[7] || v13[8] )
        {
          TransactionId = 0LL;
          CmpLockRegistry();
          CmpTransSearchAddTransFromKeyBody((__int64)v13, &v25);
          TransactionId = *(GUID *)(v25 + 88);
          CmpUnlockRegistry();
          p_TransactionId = &TransactionId;
        }
        else
        {
          p_TransactionId = 0LL;
        }
        SeDeleteObjectAuditAlarmWithTransaction(v13, KeyHandle, p_TransactionId);
      }
      goto LABEL_28;
    }
LABEL_61:
    v13 = Object;
    goto LABEL_46;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&ExpKeyManipLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
  v13 = Object;
LABEL_28:
  if ( v11 )
  {
LABEL_46:
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v3 )
  {
    v10 = CmPostCallbackNotificationEx(15, (__int64)v13, v10, (__int64)v29, 0LL, v26);
  }
  if ( !v4 )
  {
    goto LABEL_34;
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_33:
  v13 = Object;
LABEL_34:
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
  v2 = v24;
  v8 = v20;
LABEL_37:
  if ( CmpTraceRoutine )
  {
    LOBYTE(v6) = 12;
    CmpTraceRoutine(v6, v31, (unsigned int)v10, 0LL, v2, 0LL);
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v27);
  return v10;
}
