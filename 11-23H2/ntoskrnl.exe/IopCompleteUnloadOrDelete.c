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

char __fastcall IopCompleteUnloadOrDelete(ULONG_PTR BugCheckParameter2, unsigned __int8 a2, KIRQL a3)
{
  char v3; // bl
  __int64 v4; // rsi
  char v7; // r13
  char v8; // r12
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r8d
  int v14; // ebx
  __int64 v16; // rax
  __int64 v17; // r13
  void (__fastcall *v18)(__int64, ULONG_PTR); // r13
  _DWORD *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // eax
  _EJOB *v24; // rbx
  _BYTE WorkItem[80]; // [rsp+30h] [rbp-50h] BYREF
  __int64 DeviceAttachmentBase; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int8 v27; // [rsp+C8h] [rbp+48h]

  v27 = a2;
  v3 = 0;
  v4 = *(_QWORD *)(BugCheckParameter2 + 8);
  v7 = 0;
  v8 = 1;
  v9 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 32LL);
  if ( (v9 & 4) == 0 )
  {
    if ( (v9 & 2) != 0 )
    {
      if ( (v9 & 1) == 0 || (*(_DWORD *)(v4 + 16) & 1) != 0 )
      {
        v8 = 0;
      }
      v16 = *(_QWORD *)(BugCheckParameter2 + 24);
      DeviceAttachmentBase = v16;
      if ( v16 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 80LL);
        IopIncrementDeviceObjectRefCount(BugCheckParameter2, 0);
        KeReleaseQueuedSpinLock(0xAuLL, a3);
        if ( v17 )
        {
          if ( *(_DWORD *)v17 > 0x68u )
          {
            v18 = *(void (__fastcall **)(__int64, ULONG_PTR))(v17 + 104);
            if ( v18 )
            {
              v19 = (MmVerifierData & 0x10) != 0
                 && MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(BugCheckParameter2 + 8))
                  ? VfFastIoSnapState()
                  : 0LL;
              v18(DeviceAttachmentBase, BugCheckParameter2);
              if ( v19 )
              {
                VfFastIoCheckState(v19, (ULONG_PTR)v18);
              }
            }
          }
        }
        a3 = KeAcquireQueuedSpinLock(0xAuLL);
        IopDecrementDeviceObjectRefCount(BugCheckParameter2, 0);
        if ( *(_QWORD *)(BugCheckParameter2 + 24) || *(_DWORD *)(BugCheckParameter2 + 4) )
        {
          goto LABEL_26;
        }
      }
      KeReleaseQueuedSpinLock(0xAuLL, a3);
      v20 = *(_QWORD *)(BugCheckParameter2 + 272);
      if ( v20 )
      {
        ObDereferenceSecurityDescriptor(v20, 1u);
      }
      IopInsertRemoveDevice(*(PDRIVER_OBJECT *)(BugCheckParameter2 + 8), BugCheckParameter2, 0);
      ObfDereferenceObject((PVOID)BugCheckParameter2);
      v7 = 1;
      if ( !v8 )
      {
        return v7;
      }
      a3 = KeAcquireQueuedSpinLock(0xAuLL);
      if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
      {
        v3 = 1;
LABEL_26:
        KeReleaseQueuedSpinLock(0xAuLL, a3);
        return v3;
      }
    }
    v21 = *(_QWORD *)(v4 + 8);
    v22 = v21;
    if ( v21 )
    {
      while ( !*(_DWORD *)(v22 + 4) && !*(_QWORD *)(v22 + 24) && (*(_DWORD *)(*(_QWORD *)(v22 + 312) + 32LL) & 6) == 0 )
      {
        v22 = *(_QWORD *)(v22 + 16);
        if ( !v22 )
        {
          goto LABEL_34;
        }
      }
      v8 = 0;
    }
LABEL_34:
    v23 = *(_DWORD *)(v4 + 16);
    if ( (v23 & 0x80u) != 0 && v21 )
    {
      v8 = 0;
    }
    else if ( v8 )
    {
      *(_DWORD *)(v4 + 16) = v23 | 1;
    }
    KeReleaseQueuedSpinLock(0xAuLL, a3);
    if ( v8 )
    {
      memset(WorkItem, 0, sizeof(WorkItem));
      WorkItem[34] = 6;
      *(_QWORD *)&WorkItem[48] = &WorkItem[40];
      *(_QWORD *)&WorkItem[40] = &WorkItem[40];
      *(_DWORD *)&WorkItem[36] = 0;
      *(_QWORD *)&WorkItem[56] = v4;
      if ( v27 )
      {
        if ( (unsigned int)Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage() )
        {
          v24 = PsAttachSiloToCurrentThread(0LL);
          IopLoadUnloadDriver((__int64)WorkItem);
          PsDetachSiloFromCurrentThread(v24);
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
      ObMakeTemporaryObject((PVOID)v4);
      ObfDereferenceObject((PVOID)v4);
    }
    return v7;
  }
  DeviceAttachmentBase = IopGetDeviceAttachmentBase(BugCheckParameter2);
  v10 = DeviceAttachmentBase;
  LOBYTE(v12) = PnpIsAnyDeviceInUse(&DeviceAttachmentBase, v11, 0LL);
  v14 = v12;
  KeReleaseQueuedSpinLock((unsigned int)(v13 + 10), a3);
  if ( v14 != 1 )
  {
    PnpChainDereferenceComplete(v10, v27);
  }
  return 0;
}
