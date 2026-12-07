/*
 * XREFs of ?NotifyMultiPlaneOverlayDisable@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkMultiPlaneOverlayDisabledCB
 * Callees:
 *     ?HandleAdapterMultiPlaneDisableEvent@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::NotifyMultiPlaneOverlayDisable(DXGADAPTER *this, int a2)
{
  __int64 *Pool2; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  KIRQL CurrentIrql; // al
  _DEVICE_OBJECT *v8; // rcx
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  const wchar_t *v13; // rax
  _IO_WORKITEM *WorkItem; // rdi

  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
  v6 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = (__int64)this;
    *((_DWORD *)Pool2 + 2) = a2;
    *((_DWORD *)Pool2 + 3) = PsGetCurrentProcessSessionId(v5);
    CurrentIrql = KeGetCurrentIrql();
    v8 = (_DEVICE_OBJECT *)*((_QWORD *)this + 27);
    if ( CurrentIrql < 2u )
    {
      HandleAdapterMultiPlaneDisableEvent(v8, v6, 0LL);
      return;
    }
    WorkItem = IoAllocateWorkItem(v8);
    if ( WorkItem )
    {
      WdLogSingleEntry1(4LL, 2502LL);
      IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)HandleAdapterMultiPlaneDisableEvent, DelayedWorkQueue, v6);
      return;
    }
    v9 = -62;
    WdLogSingleEntry1(6LL, 2498LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      v13 = L"Can't allocate memory to hold IO work item.";
      goto LABEL_8;
    }
  }
  else
  {
    v9 = -82;
    WdLogSingleEntry1(6LL, 2478LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      v13 = L"Cannot allocate memory for teardown event structure";
LABEL_8:
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(v11, v10, v12, 0LL, 1, -1, v13, v9, 0, 0, 0, 0);
    }
  }
}
