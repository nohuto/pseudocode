/*
 * XREFs of ?InitializeForwardProgressMdl@VIDMM_SEGMENT@@IEAAJXZ
 * Callers:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::InitializeForwardProgressMdl(VIDMM_SEGMENT *this)
{
  PVOID v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  int LogicalMemory; // edi
  __int64 v6; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 LogicalAddress; // rax
  int v14; // eax
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v15; // rdx

  v2 = operator new(0x18uLL, 0x35336956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 33) = v2;
  if ( v2 )
  {
    *(_QWORD *)(*((_QWORD *)this + 33) + 8LL) = MmAllocatePagesForMdl(
                                                  0LL,
                                                  *(PHYSICAL_ADDRESS *)((char *)this + 120),
                                                  0LL,
                                                  0x10000uLL);
    v6 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL);
    if ( v6 )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v8 = (*((__int64 (__fastcall **)(__int64, _QWORD, __int64))VirtualMemoryInterface + 5))(v6, 0LL, 2LL);
      *((_QWORD *)this + 32) = v8;
      if ( v8 )
      {
        v9 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v9 + 40179) )
        {
          if ( *(_BYTE *)(v9 + 40180) )
          {
            LogicalMemory = SysMmAllocateLogicalMemory(
                              *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v9 + 24) + 224LL),
                              0x10000LL,
                              *((const void **)this + 33),
                              (void **)this + 61);
            if ( LogicalMemory < 0 )
            {
              _InterlockedIncrement(&dword_1C0076870);
              WdLogSingleEntry1(6LL, 855LL);
              DxgkLogInternalTriageEvent(v10, 262145LL, v11);
              goto LABEL_14;
            }
          }
          v12 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL);
          LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 61), 0LL);
          v14 = SysMmMapIommuRange(
                  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL),
                  LogicalAddress,
                  v12,
                  0LL);
          LogicalMemory = v14;
          if ( v14 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)this, v14);
            goto LABEL_14;
          }
        }
        return 0LL;
      }
      _InterlockedIncrement(&dword_1C0076870);
      WdLogSingleEntry1(6LL, 832LL);
    }
    else
    {
      _InterlockedIncrement(&dword_1C0076840);
      WdLogSingleEntry1(6LL, 817LL);
    }
  }
  else
  {
    _InterlockedIncrement(&dword_1C0076874);
    WdLogSingleEntry1(6LL, 802LL);
  }
  DxgkLogInternalTriageEvent(v3, 262145LL, v4);
  LogicalMemory = -1073741801;
LABEL_14:
  v15 = (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)*((_QWORD *)this + 61);
  if ( v15 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL), v15);
    *((_QWORD *)this + 61) = 0LL;
  }
  return (unsigned int)LogicalMemory;
}
