/*
 * XREFs of IopCompleteUnloadOrDelete
 * Callers:
 *     IoDeleteDevice
 *     IoDetachDevice
 *     IopDecrementDeviceObjectRef
 * Callees:
 *     _guard_dispatch_icall
 *     ExQueueWorkItem
 *     Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage
 *     IopDecrementDeviceObjectRefCount
 *     IopGetDeviceAttachmentBase
 *     IopIncrementDeviceObjectRefCount
 *     IopInsertRemoveDevice
 *     IopLoadUnloadDriver
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KeWaitForSingleObject
 *     memset
 *     MmIsDriverVerifying
 *     ObDereferenceSecurityDescriptor
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     PnpChainDereferenceComplete
 *     PnpIsAnyDeviceInUse
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

char __fastcall IopCompleteUnloadOrDelete(ULONG_PTR BugCheckParameter2, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v5; // rsi
  KIRQL v7; // r14
  char v8; // r13
  char v9; // r12
  int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // rdx
  int v13; // eax
  int v14; // r8d
  int v15; // ebx
  __int64 v17; // rax
  __int64 v18; // r13
  void (__fastcall *v19)(__int64, ULONG_PTR); // r13
  _DWORD *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  _EJOB *v25; // rbx
  _BYTE WorkItem[80]; // [rsp+30h] [rbp-50h] BYREF
  __int64 DeviceAttachmentBase; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int8 v28; // [rsp+C8h] [rbp+48h]

  v28 = a2;
  v4 = 0;
  v5 = *(_QWORD *)(BugCheckParameter2 + 8);
  v7 = a3;
  v8 = 0;
  v9 = 1;
  v10 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 32LL);
  if ( (v10 & 4) == 0 )
  {
    if ( (v10 & 2) != 0 )
    {
      if ( (v10 & 1) == 0 || (*(_DWORD *)(v5 + 16) & 1) != 0 )
      {
        v9 = 0;
      }
      v17 = *(_QWORD *)(BugCheckParameter2 + 24);
      DeviceAttachmentBase = v17;
      if ( v17 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 80LL);
        IopIncrementDeviceObjectRefCount(BugCheckParameter2, 0, a3, a4);
        KeReleaseQueuedSpinLock(0xAuLL, v7);
        if ( v18 )
        {
          if ( *(_DWORD *)v18 > 0x68u )
          {
            v19 = *(void (__fastcall **)(__int64, ULONG_PTR))(v18 + 104);
            if ( v19 )
            {
              v20 = (MmVerifierData & 0x10) != 0
                 && MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(BugCheckParameter2 + 8))
                  ? VfFastIoSnapState()
                  : 0LL;
              v19(DeviceAttachmentBase, BugCheckParameter2);
              if ( v20 )
              {
                VfFastIoCheckState(v20, (ULONG_PTR)v19);
              }
            }
          }
        }
        v7 = KeAcquireQueuedSpinLock(0xAuLL);
        IopDecrementDeviceObjectRefCount(BugCheckParameter2, 0);
        if ( *(_QWORD *)(BugCheckParameter2 + 24) || *(_DWORD *)(BugCheckParameter2 + 4) )
        {
          goto LABEL_26;
        }
      }
      KeReleaseQueuedSpinLock(0xAuLL, v7);
      v21 = *(_QWORD *)(BugCheckParameter2 + 272);
      if ( v21 )
      {
        ObDereferenceSecurityDescriptor(v21, 1u);
      }
      IopInsertRemoveDevice(*(_QWORD *)(BugCheckParameter2 + 8), BugCheckParameter2, 0);
      ObfDereferenceObject((PVOID)BugCheckParameter2);
      v8 = 1;
      if ( !v9 )
      {
        return v8;
      }
      v7 = KeAcquireQueuedSpinLock(0xAuLL);
      if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
      {
        v4 = 1;
LABEL_26:
        KeReleaseQueuedSpinLock(0xAuLL, v7);
        return v4;
      }
    }
    v22 = *(_QWORD *)(v5 + 8);
    v23 = v22;
    if ( v22 )
    {
      while ( !*(_DWORD *)(v23 + 4) && !*(_QWORD *)(v23 + 24) && (*(_DWORD *)(*(_QWORD *)(v23 + 312) + 32LL) & 6) == 0 )
      {
        v23 = *(_QWORD *)(v23 + 16);
        if ( !v23 )
        {
          goto LABEL_34;
        }
      }
      v9 = 0;
    }
LABEL_34:
    v24 = *(_DWORD *)(v5 + 16);
    if ( (v24 & 0x80u) != 0 && v22 )
    {
      v9 = 0;
    }
    else if ( v9 )
    {
      *(_DWORD *)(v5 + 16) = v24 | 1;
    }
    KeReleaseQueuedSpinLock(0xAuLL, v7);
    if ( v9 )
    {
      memset(WorkItem, 0, sizeof(WorkItem));
      WorkItem[34] = 6;
      *(_QWORD *)&WorkItem[48] = &WorkItem[40];
      *(_QWORD *)&WorkItem[40] = &WorkItem[40];
      *(_DWORD *)&WorkItem[36] = 0;
      *(_QWORD *)&WorkItem[56] = v5;
      if ( v28 )
      {
        if ( (unsigned int)Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage() )
        {
          v25 = PsAttachSiloToCurrentThread(0LL);
          IopLoadUnloadDriver((__int64)WorkItem);
          PsDetachSiloFromCurrentThread(v25);
        }
        else
        {
          IopLoadUnloadDriver((__int64)WorkItem);
        }
      }
      else
      {
        *(_QWORD *)WorkItem = 0LL;
        *(_QWORD *)&WorkItem[16] = IopLoadUnloadDriver;
        *(_QWORD *)&WorkItem[24] = WorkItem;
        ExQueueWorkItem((PWORK_QUEUE_ITEM)WorkItem, DelayedWorkQueue);
        KeWaitForSingleObject(&WorkItem[32], Executive, 0, 0, 0LL);
      }
      ObMakeTemporaryObject((PVOID)v5);
      ObfDereferenceObject((PVOID)v5);
    }
    return v8;
  }
  DeviceAttachmentBase = IopGetDeviceAttachmentBase(BugCheckParameter2);
  v11 = DeviceAttachmentBase;
  LOBYTE(v13) = PnpIsAnyDeviceInUse(&DeviceAttachmentBase, v12, 0LL);
  v15 = v13;
  KeReleaseQueuedSpinLock((unsigned int)(v14 + 10), v7);
  if ( v15 != 1 )
  {
    PnpChainDereferenceComplete(v11, v28);
  }
  return 0;
}
