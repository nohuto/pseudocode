/*
 * XREFs of WfpVpnInitNrptTriggers @ 0x1C01606D8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00AED50 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C01611E0 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnInitNrptTriggers(__int64 a1, _QWORD *a2, __int64 a3)
{
  char *StartContext; // rdi
  void *v5; // r15
  void *v6; // r12
  __int64 v7; // rax
  int *v8; // rsi
  unsigned int v9; // ebx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v11; // rcx
  struct _IO_WORKITEM *v12; // r14
  int v13; // r8d
  __int64 v14; // rax
  NTSTATUS v15; // eax
  __int64 v16; // rax
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // rax
  bool v21; // zf
  HANDLE ThreadHandle; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  PVOID DeferredContext; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+50h] BYREF
  PVOID Context; // [rsp+D8h] [rbp+58h] BYREF

  v25 = a3;
  *a2 = 0LL;
  ThreadHandle = 0LL;
  Context = 0LL;
  StartContext = 0LL;
  LOWORD(v25) = 0;
  BYTE2(v25) = 0;
  DeferredContext = 0LL;
  v5 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v6 = 0LL;
  v7 = WfpPoolAllocNonPaged(56LL, 0x6E707641u, (__int64 *)&Context);
  v8 = (int *)Context;
  v9 = v7;
  if ( !v7 )
  {
    KeInitializeEvent((PRKEVENT)((char *)Context + 32), SynchronizationEvent, 0);
    *(_QWORD *)v8 = a1;
    WorkItem = IoAllocateWorkItem(TcpipDeviceObject);
    v12 = WorkItem;
    if ( WorkItem )
    {
      IoQueueWorkItemEx(WorkItem, WfpVpnNrptEventInitWorkItemHandler, DelayedWorkQueue, v8);
      KeWaitForSingleObject(v8 + 8, Executive, 0, 0, 0LL);
      v13 = v8[6];
      if ( !v13 )
      {
        v5 = (void *)*((_QWORD *)v8 + 1);
        v6 = (void *)*((_QWORD *)v8 + 2);
        v14 = WfpPoolAllocNonPaged(216LL, 0x6E707641u, (__int64 *)&DeferredContext);
        StartContext = (char *)DeferredContext;
        v9 = v14;
        if ( v14 )
        {
LABEL_9:
          if ( v6 )
            ObfDereferenceObject(v6);
          if ( v5 )
            ZwClose(v5);
          if ( StartContext )
            WfpPoolFree(&DeferredContext);
LABEL_15:
          if ( !v12 )
            goto LABEL_17;
          goto LABEL_16;
        }
        KeInitializeDpc((PRKDPC)((char *)DeferredContext + 112), WfpVpnNrptDpcHandler, DeferredContext);
        KeInitializeTimer((PKTIMER)(StartContext + 48));
        *((_DWORD *)StartContext + 45) = 2;
        KeInitializeEvent((PRKEVENT)(StartContext + 184), NotificationEvent, 0);
        *((_QWORD *)StartContext + 4) = v6;
        *((_QWORD *)StartContext + 5) = v5;
        StartContext[24] = 0;
        StartContext[208] = 1;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 512;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v15 = PsCreateSystemThread(
                &ThreadHandle,
                0x1FFFFFu,
                &ObjectAttributes,
                0LL,
                0LL,
                WfpVpnNrptTriggerHandlerThread,
                StartContext);
        if ( v15 >= 0 )
        {
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v25);
          v18 = 0LL;
          if ( nrpEventThreadHandle )
            v18 = nrpEventThreadHandle;
          nrpEventThreadHandle = (__int64)ThreadHandle;
          v19 = 0LL;
          v20 = nrptTriggerContext;
          v21 = nrptTriggerContext == 0;
          nrptTriggerContext = (__int64)StartContext;
          if ( !v21 )
            v19 = v20;
          WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v25);
          if ( v18 )
            WfpVpnUninitNrptTriggerInternal(0LL, v19, v18);
LABEL_16:
          IoFreeWorkItem(v12);
          goto LABEL_17;
        }
        v13 = v15;
      }
    }
    else
    {
      v13 = -1073741670;
    }
    v16 = WfpReportSysErrorAsNtStatus(v11, (int)"WfpVpnInitNrptTriggers", v13);
    v9 = v16;
    if ( !v16 )
      goto LABEL_15;
    goto LABEL_9;
  }
LABEL_17:
  if ( v8 )
    WfpPoolFree(&Context);
  return v9;
}
