/*
 * XREFs of ?VidMmProcessAsyncOperation@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?IsAllocationInPresentQueue@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_MULTI_ALLOC@@PEAI@Z
 *     ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@I@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppp_EtwWriteTransfer
 */

void __fastcall VidMmProcessAsyncOperation(void *a1)
{
  int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // r8
  VIDMM_GLOBAL *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  struct VIDMM_ALLOC *v13; // rdi
  unsigned __int64 *v14; // rsi
  VIDMM_GLOBAL *v15; // rcx
  int v16; // eax
  unsigned int v18; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF
  struct VIDMM_ALLOC *v20; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_DWORD *)a1 + 8) - 1;
  if ( v2 )
  {
    v5 = (VIDMM_GLOBAL *)(unsigned int)(v2 - 1);
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 == 1 )
      {
        v12 = *((_QWORD *)a1 + 5);
        v13 = *(struct VIDMM_ALLOC **)(*((_QWORD *)a1 + 6) + 24LL);
        v20 = v13;
        v14 = (unsigned __int64 *)(**(_QWORD **)v13 + 392LL);
        if ( **(_QWORD **)v13 != -392LL )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v14, 0);
        }
        while ( 1 )
        {
          v18 = 0;
          if ( !VIDMM_GLOBAL::IsAllocationInPresentQueue(v5, (_VIDMM_GLOBAL_ALLOC_NONPAGED **)v13, &v18) )
          {
            break;
          }
          if ( v18 > 1 )
          {
            break;
          }
          v16 = VIDMM_GLOBAL::WaitOnAllocationPresentQueue(v15, v13);
          if ( v16 >= 0 )
          {
            break;
          }
          WdLogSingleEntry1(3LL, v16);
          Interval.QuadPart = -150LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
        VidMmCompleteAsyncUnpin((struct _KTHREAD **)v12, &v20, (struct DXGPUSHLOCKBASE *)v14);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 44416), 0);
        *(_QWORD *)(v12 + 44424) = KeGetCurrentThread();
        if ( (*(_DWORD *)(v12 + 44464))-- == 1 )
        {
          KeSetEvent((PRKEVENT)(v12 + 44440), 0, 0);
        }
        *(_QWORD *)(v12 + 44424) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 44416), 0);
        KeLeaveCriticalRegion();
        DxgkUnreferenceDxgResource(*(_QWORD *)(*((_QWORD *)a1 + 6) + 40LL));
        DxgkUnreferenceDxgAllocation(*((_QWORD *)a1 + 6));
      }
    }
    else
    {
      v6 = *((_QWORD *)a1 + 5);
      v7 = *((_QWORD *)a1 + 7);
      if ( v6 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 4))(v6, v7);
      }
      else
      {
        MmUnmapViewInSystemSpace(*((PVOID *)a1 + 7));
      }
      v9 = *((_QWORD *)a1 + 8);
      if ( v9 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 444));
      }
      ObfDereferenceObject(*((PVOID *)a1 + 6));
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(
          v10,
          &EndVidMmUnmapViewAsync,
          v11,
          *((_QWORD *)a1 + 5),
          *((_QWORD *)a1 + 6),
          *((_QWORD *)a1 + 7));
      }
    }
  }
  else
  {
    ObfDereferenceObject(*((PVOID *)a1 + 5));
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v3, &EndVidMmDereferenceObjectAsync, v4, *((_QWORD *)a1 + 5));
    }
  }
  operator delete(a1);
  _InterlockedDecrement(&g_VidMmAsyncOpPendingCount);
}
