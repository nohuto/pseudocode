/*
 * XREFs of ?NotifyHardwareContentProtectionTeardown@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     DxgkHardwareContentProtectionTeardownCB
 * Callees:
 *     ?HandleAdapterTeardownEvent@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::NotifyHardwareContentProtectionTeardown(DXGADAPTER *this, int a2)
{
  _QWORD *Pool2; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  const wchar_t *v11; // rax
  KIRQL CurrentIrql; // al
  _DEVICE_OBJECT *v13; // rcx
  _IO_WORKITEM *WorkItem; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'KgxD');
  v6 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = this;
    *((_DWORD *)Pool2 + 2) = a2;
    *((_DWORD *)Pool2 + 3) = PsGetCurrentProcessSessionId(v5);
    v6[2] = *(_QWORD *)((char *)this + 404);
    CurrentIrql = KeGetCurrentIrql();
    v13 = (_DEVICE_OBJECT *)*((_QWORD *)this + 27);
    if ( CurrentIrql >= 2u )
    {
      WorkItem = IoAllocateWorkItem(v13);
      if ( WorkItem )
      {
        WdLogSingleEntry1(4LL, 2438LL);
        IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)HandleAdapterTeardownEvent, DelayedWorkQueue, v6);
      }
      else
      {
        v7 = -126;
        WdLogSingleEntry1(6LL, 2434LL);
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          v11 = L"Can't allocate memory to hold IO work item.";
          goto LABEL_5;
        }
      }
    }
    else
    {
      HandleAdapterTeardownEvent(v13, v6, 0LL);
    }
  }
  else
  {
    v7 = 109;
    WdLogSingleEntry1(6LL, 2413LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      v11 = L"Cannot allocate memory for teardown event structure";
LABEL_5:
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(v9, v8, v10, 0LL, 1, -1, v11, v7, 0, 0, 0, 0);
    }
  }
}
