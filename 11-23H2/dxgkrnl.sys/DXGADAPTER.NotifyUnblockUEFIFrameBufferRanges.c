/*
 * XREFs of ?NotifyUnblockUEFIFrameBufferRanges@DXGADAPTER@@QEAAJPEBU_DXGK_QUERYSEGMENTMEMORYSTATE@@@Z
 * Callers:
 *     DxgkUnblockUEFIFrameBufferRangesCB
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::NotifyUnblockUEFIFrameBufferRanges(
        DXGADAPTER *this,
        const struct _DXGK_QUERYSEGMENTMEMORYSTATE *a2)
{
  UINT NumInvalidMemoryRanges; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char *Pool2; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _IO_WORKITEM *WorkItem; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  DXGK_MEMORYRANGE *pMemoryRanges; // rcx
  __int64 v18; // rax

  NumInvalidMemoryRanges = a2->NumInvalidMemoryRanges;
  v5 = 0;
  if ( NumInvalidMemoryRanges == 1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)this + 27));
      if ( WorkItem )
      {
        pMemoryRanges = a2->pMemoryRanges;
        v18 = *(_QWORD *)((char *)this + 404);
        *(struct _DXGK_QUERYSEGMENTMEMORYSTATE *)(Pool2 + 8) = *a2;
        *((_QWORD *)Pool2 + 2) = Pool2 + 24;
        *(_QWORD *)Pool2 = v18;
        *(DXGK_MEMORYRANGE *)(Pool2 + 24) = *pMemoryRanges;
        WdLogSingleEntry1(4LL, 2642LL);
        IoQueueWorkItemEx(WorkItem, HandleUnblockUEFIFrameBufferRanges, DelayedWorkQueue, Pool2);
      }
      else
      {
        v5 = -1073741670;
        WdLogSingleEntry1(6LL, 2633LL);
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v15,
            v14,
            v16,
            0LL,
            1,
            -1,
            L"Can't allocate memory to hold IO work item.",
            73,
            0,
            0,
            0,
            0);
        }
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else
    {
      v5 = -1073741670;
      WdLogSingleEntry1(6LL, 2625LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v11,
          v10,
          v12,
          0LL,
          1,
          -1,
          L"Can't allocate memory to hold IO work item data.",
          65,
          0,
          0,
          0,
          0);
      }
    }
  }
  else
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, NumInvalidMemoryRanges);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v7,
        v6,
        v8,
        0LL,
        0,
        -1,
        L"UnblockUEFIFrameBufferRanges: NumUEFIFrameBufferRanges must be 1, but 0x%08X",
        a2->NumInvalidMemoryRanges,
        0,
        0,
        0,
        0);
    }
  }
  return v5;
}
