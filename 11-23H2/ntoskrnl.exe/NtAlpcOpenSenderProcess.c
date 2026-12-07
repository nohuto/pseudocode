/*
 * XREFs of NtAlpcOpenSenderProcess
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpLookupMessage
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpUnlockMessage
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsOpenProcess
 */

NTSTATUS NtAlpcOpenSenderProcess(
        PHANDLE ProcessHandle,
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ULONG Flags,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v11; // ebx
  POBJECT_ATTRIBUTES v12; // r9
  __int64 v13; // rcx
  PVOID v14; // rdi
  ULONG_PTR v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // rax
  _QWORD *v18; // rsi
  __int64 v20; // rsi
  signed __int64 *v21; // rbx
  PVOID v22; // rcx
  PVOID Object; // [rsp+30h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-90h] BYREF
  void *v25; // [rsp+40h] [rbp-88h] BYREF
  __int128 v26; // [rsp+48h] [rbp-80h] BYREF
  __int128 v27; // [rsp+58h] [rbp-70h]
  unsigned __int64 ClientViewSize; // [rsp+68h] [rbp-60h]
  OBJECT_ATTRIBUTES v29; // [rsp+70h] [rbp-58h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  ClientViewSize = 0LL;
  memset(&v29, 0, 44);
  v25 = 0LL;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v11 < 0 )
  {
    goto LABEL_17;
  }
  if ( PreviousMode )
  {
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ProcessHandle < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)ProcessHandle;
    }
    *(_QWORD *)v13 = *(_QWORD *)v13;
    AlpcpProbeAndCaptureMessageHeader((unsigned __int64)PortMessage, (__int64)&v26, Flags);
    if ( ObjectAttributes < v12 )
    {
      v12 = ObjectAttributes;
    }
    v29 = *v12;
  }
  else
  {
    v26 = *(_OWORD *)&PortMessage->u1.s1.DataLength;
    v27 = *(__int128 *)((char *)&PortMessage->8 + 8);
    ClientViewSize = PortMessage->ClientViewSize;
    v29 = *ObjectAttributes;
  }
  v14 = Object;
  v11 = AlpcpLookupMessage((__int64)Object, SDWORD2(v27), ClientViewSize, (__int64)v12, &BugCheckParameter2);
  if ( v11 < 0 )
  {
    ObfDereferenceObject(v14);
    goto LABEL_17;
  }
  v15 = BugCheckParameter2;
  if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
  {
    AlpcpUnlockMessage(BugCheckParameter2);
    ObfDereferenceObject(v14);
    v11 = STATUS_REQUEST_CANCELED;
    goto LABEL_17;
  }
  v16 = *(_QWORD **)(BugCheckParameter2 + 32);
  if ( v16 )
  {
    v17 = v16[153] - *((_QWORD *)&v26 + 1);
    if ( !v17 )
    {
      v17 = v16[154] - v27;
    }
    if ( v17 )
    {
      AlpcpUnlockMessage(BugCheckParameter2);
      ObfDereferenceObject(v14);
      v11 = STATUS_INVALID_CID;
      goto LABEL_17;
    }
    v18 = (_QWORD *)v16[68];
    ObfReferenceObjectWithTag(v18, 'cplA');
    goto LABEL_15;
  }
  v20 = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( !v20 )
  {
    AlpcpUnlockMessage(BugCheckParameter2);
    v22 = v14;
    goto LABEL_30;
  }
  v21 = (signed __int64 *)(v20 + 352);
  ExAcquirePushLockSharedEx((PULONG_PTR)(v20 + 352), 0);
  if ( (*(_DWORD *)(v20 + 416) & 0x40) == 0 )
  {
    v18 = *(_QWORD **)(v20 + 24);
    if ( v18[136] == *((_QWORD *)&v26 + 1) )
    {
      ObfReferenceObjectWithTag(v18, 'cplA');
      if ( _InterlockedCompareExchange64(v21, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v21);
      }
      KeAbPostRelease((ULONG_PTR)v21);
      v15 = BugCheckParameter2;
      v14 = Object;
LABEL_15:
      AlpcpUnlockMessage(v15);
      *(_QWORD *)&v27 = 0LL;
      v11 = PsOpenProcess(
              (unsigned __int64)&v25,
              DesiredAccess,
              (__int64)&v29,
              (__int128 *)((char *)&v26 + 8),
              0,
              PreviousMode);
      ObfDereferenceObjectWithTag(v18, 'cplA');
      ObfDereferenceObject(v14);
      if ( v11 >= 0 )
      {
        *ProcessHandle = v25;
      }
      goto LABEL_17;
    }
    if ( _InterlockedCompareExchange64(v21, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v21);
    }
    KeAbPostRelease((ULONG_PTR)v21);
    AlpcpUnlockMessage(BugCheckParameter2);
    v22 = Object;
LABEL_30:
    ObfDereferenceObject(v22);
    v11 = STATUS_ACCESS_DENIED;
    goto LABEL_17;
  }
  if ( _InterlockedCompareExchange64(v21, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v20 + 352));
  }
  KeAbPostRelease(v20 + 352);
  AlpcpUnlockMessage(BugCheckParameter2);
  ObfDereferenceObject(Object);
  v11 = STATUS_PORT_DISCONNECTED;
LABEL_17:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v11;
}
