/*
 * XREFs of ?MapLocked@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAXXZ
 * Callers:
 *     ?MapLocked@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAXPEAX@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?VidMmRecycleHeapMapSection@@YAJPEAX_K1EPEAPEAX2EPEAE@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void *__fastcall VIDMM_RECYCLE_MULTIRANGE::MapLocked(VIDMM_RECYCLE_MULTIRANGE *this)
{
  void *result; // rax
  void *v3; // r15
  __int64 *v4; // r12
  __int64 v5; // rcx
  int v6; // edx
  char v7; // r14
  int v8; // eax
  _MDL *Mdl; // rax
  char *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _EPROCESS *v18; // r14
  __int64 v19; // r9
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v20; // rax
  _MDL *v21; // rcx
  PVOID MappedSystemVa; // rax
  _MDL *v23; // rcx
  struct _EPROCESS *CurrentProcess; // rdi
  __int64 v25; // r9
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  unsigned __int8 v27; // [rsp+50h] [rbp-88h] BYREF
  char v28; // [rsp+51h] [rbp-87h]
  PVOID MappedBase; // [rsp+58h] [rbp-80h] BYREF
  PVOID VirtualAddress[4]; // [rsp+60h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-58h] BYREF

  result = (void *)*((_QWORD *)this + 22);
  if ( !result )
  {
    VirtualAddress[0] = 0LL;
    MappedBase = 0LL;
    v3 = (void *)(*((_QWORD *)this + 5) - *((_QWORD *)this + 6));
    VirtualAddress[1] = v3;
    v27 = 0;
    memset(&ApcState, 0, sizeof(ApcState));
    v4 = (__int64 *)((char *)this + 80);
    VirtualAddress[3] = (char *)this + 80;
    KeStackAttachProcess(
      **(PRKPROCESS **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 10) + 32LL) + 8LL) + 8LL),
      &ApcState);
    v5 = *v4;
    v6 = **(_DWORD **)(*v4 + 32);
    if ( (unsigned int)(v6 - 3) > 1 )
    {
      v7 = 0;
      v28 = 0;
      VirtualAddress[0] = *((PVOID *)this + 6);
    }
    else
    {
      v7 = 1;
      v28 = 1;
      v8 = VidMmRecycleHeapMapSection(
             *(PVOID *)(v5 + 56),
             *((_QWORD *)this + 6),
             (__int64)v3,
             v6 == 4,
             VirtualAddress,
             &MappedBase,
             0,
             &v27);
      if ( v8 < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          (__int64)v3,
          *((_QWORD *)this + 6),
          *v4,
          v8,
          **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*v4 + 32) + 8LL) + 8LL));
LABEL_32:
        KeUnstackDetachProcess(&ApcState);
        return 0LL;
      }
    }
    Mdl = IoAllocateMdl(VirtualAddress[0], (ULONG)v3, 0, 0, 0LL);
    v10 = (char *)this + 184;
    VirtualAddress[2] = (char *)this + 184;
    *((_QWORD *)this + 23) = Mdl;
    if ( !Mdl )
    {
      _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
      WdLogSingleEntry1(6LL, 4444LL);
      DxgkLogInternalTriageEvent(
        v11,
        262145LL,
        v12,
        (__int64)L"Failed to allocate memory for Mdl.\n",
        4444LL,
        0LL,
        0LL,
        0LL);
      v23 = *(_MDL **)v10;
      if ( *(_QWORD *)v10 )
      {
        IoFreeMdl(v23);
        *(_QWORD *)v10 = 0LL;
      }
      if ( v7 )
      {
        if ( v27 )
        {
          CurrentProcess = 0LL;
        }
        else
        {
          CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v23, v13, v14);
        }
        if ( (unsigned __int64)v3 <= VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize(
                                       *(VIDMM_RECYCLE_HEAP_MGR **)(*v4 + 32),
                                       (unsigned int)(**(_DWORD **)(*v4 + 32) - 5) <= 1) )
        {
          if ( CurrentProcess )
          {
            VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
            (*((void (__fastcall **)(struct _EPROCESS *, PVOID))VirtualMemoryInterface + 4))(CurrentProcess, MappedBase);
          }
          else
          {
            MmUnmapViewInSystemSpace(MappedBase);
          }
        }
        else
        {
          VidMmUnmapViewAsync(CurrentProcess, *(void **)(v25 + 56), MappedBase);
        }
      }
      goto LABEL_32;
    }
    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
    if ( v7 )
    {
      if ( v27 )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = (struct _EPROCESS *)PsGetCurrentProcess(v16, v15, v17);
      }
      if ( (unsigned __int64)v3 <= VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize(
                                     *(VIDMM_RECYCLE_HEAP_MGR **)(*v4 + 32),
                                     (unsigned int)(**(_DWORD **)(*v4 + 32) - 5) <= 1) )
      {
        if ( v18 )
        {
          v20 = DxgkGetVirtualMemoryInterface();
          (*((void (__fastcall **)(struct _EPROCESS *, PVOID))v20 + 4))(v18, MappedBase);
        }
        else
        {
          MmUnmapViewInSystemSpace(MappedBase);
        }
      }
      else
      {
        VidMmUnmapViewAsync(v18, *(void **)(v19 + 56), MappedBase);
      }
    }
    v21 = *(_MDL **)v10;
    if ( (*(_BYTE *)(*(_QWORD *)v10 + 10LL) & 5) != 0 )
    {
      MappedSystemVa = v21->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v21, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    *((_QWORD *)this + 22) = MappedSystemVa;
    KeUnstackDetachProcess(&ApcState);
    return (void *)*((_QWORD *)this + 22);
  }
  return result;
}
