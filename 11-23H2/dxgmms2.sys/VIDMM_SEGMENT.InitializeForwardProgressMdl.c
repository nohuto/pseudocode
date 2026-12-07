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
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  const wchar_t *v6; // r9
  int LogicalMemory; // edi
  __int64 v8; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 LogicalAddress; // rax
  int v16; // eax
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v17; // rdx

  v2 = operator new(0x18uLL, 0x35336956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 33) = v2;
  if ( v2 )
  {
    *(_QWORD *)(*((_QWORD *)this + 33) + 8LL) = MmAllocatePagesForMdl(
                                                  0LL,
                                                  *(PHYSICAL_ADDRESS *)((char *)this + 120),
                                                  0LL,
                                                  0x10000uLL);
    v8 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL);
    if ( v8 )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v10 = (*((__int64 (__fastcall **)(__int64, _QWORD, __int64))VirtualMemoryInterface + 5))(v8, 0LL, 2LL);
      *((_QWORD *)this + 32) = v10;
      if ( v10 )
      {
        v11 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v11 + 40179) )
        {
          if ( *(_BYTE *)(v11 + 40180) )
          {
            LogicalMemory = SysMmAllocateLogicalMemory(
                              *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v11 + 24) + 224LL),
                              0x10000LL,
                              *((const void **)this + 33),
                              (void **)this + 61);
            if ( LogicalMemory < 0 )
            {
              _InterlockedIncrement(&dword_1C0076870);
              WdLogSingleEntry1(6LL, 855LL);
              DxgkLogInternalTriageEvent(
                v12,
                262145LL,
                v13,
                (__int64)L"Failed to allocate logical address for forward progress MDL.\n",
                855LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_14;
            }
          }
          v14 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL);
          LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 61), 0LL);
          v16 = SysMmMapIommuRange(
                  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL),
                  LogicalAddress,
                  v14,
                  0LL);
          LogicalMemory = v16;
          if ( v16 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)this, v16);
            goto LABEL_14;
          }
        }
        return 0LL;
      }
      _InterlockedIncrement(&dword_1C0076870);
      v3 = 832LL;
      WdLogSingleEntry1(6LL, 832LL);
      v6 = L"Couldn't map the segment's forward progress Mdl in syspte region.\n";
    }
    else
    {
      _InterlockedIncrement(&dword_1C0076840);
      v3 = 817LL;
      WdLogSingleEntry1(6LL, 817LL);
      v6 = L"Couldn't allocate pages for segment's forward progress Mdl.\n";
    }
  }
  else
  {
    _InterlockedIncrement(&dword_1C0076874);
    v3 = 802LL;
    WdLogSingleEntry1(6LL, 802LL);
    v6 = L"Couldn't allocate VIDMM_MDL for segment's forward progress Mdl.\n";
  }
  DxgkLogInternalTriageEvent(v4, 262145LL, v5, (__int64)v6, v3, 0LL, 0LL, 0LL);
  LogicalMemory = -1073741801;
LABEL_14:
  v17 = (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)*((_QWORD *)this + 61);
  if ( v17 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL), v17);
    *((_QWORD *)this + 61) = 0LL;
  }
  return (unsigned int)LogicalMemory;
}
