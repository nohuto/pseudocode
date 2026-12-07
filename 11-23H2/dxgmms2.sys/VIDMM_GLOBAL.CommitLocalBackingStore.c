/*
 * XREFs of ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_LOCAL_ALLOC@@PEAEPEAX@Z
 * Callers:
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?VidMmiBuildMdlForContiguousMmIo@@YAPEAU_MDL@@PEAX_KT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::CommitLocalBackingStore(
        VIDMM_GLOBAL *this,
        struct _VIDMM_LOCAL_ALLOC *a2,
        unsigned __int8 *a3,
        unsigned __int64 a4)
{
  int v7; // r15d
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r13
  int v11; // eax
  int v12; // r8d
  unsigned int v13; // r15d
  char v14; // r9
  int v15; // eax
  int v16; // ecx
  VIDMM_PROCESS *v17; // rcx
  _OBJECT_TYPE *v19; // rax
  NTSTATUS v20; // eax
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  SIZE_T v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  const wchar_t *v32; // r9
  VIDMM_PROCESS *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rbx
  PMDL v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 ObjectType; // [rsp+20h] [rbp-D8h]
  int v41; // [rsp+48h] [rbp-B0h]
  PVOID Base; // [rsp+60h] [rbp-98h] BYREF
  __int64 v43; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int8 *v44; // [rsp+70h] [rbp-88h] BYREF
  __int64 v45; // [rsp+78h] [rbp-80h] BYREF
  struct _KAPC_STATE v46; // [rsp+80h] [rbp-78h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-48h]

  v44 = a3;
  v7 = 0;
  LODWORD(v8) = 0;
  Base = 0LL;
  v9 = *(_QWORD *)a2;
  v10 = *((_QWORD *)a2 + 1);
  v47 = v10;
  VIDMM_PROCESS::SafeAttach((PRKPROCESS *)v10, &v46);
  v11 = *(_DWORD *)(v9 + 72);
  if ( (v11 & 0x2000) != 0 )
  {
    Base = *(PVOID *)(v9 + 584);
    goto LABEL_23;
  }
  if ( (v11 & 0x44000) == 0x44000 )
  {
    v24 = *(_QWORD *)(v10 + 32);
    if ( v24 )
    {
      if ( (*(_DWORD *)(v24 + 424) & 0x100) != 0 )
      {
        Base = *(PVOID *)(v9 + 568);
        goto LABEL_23;
      }
    }
  }
  if ( (v11 & 0x8400) != 0 )
  {
LABEL_23:
    _InterlockedExchangeAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 16)
                                                        + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                                            + 48LL)
                                + 296LL * (*(_DWORD *)(v9 + 68) & 0x3F)
                                + 224),
      *(_QWORD *)(v9 + 8));
    v17 = (VIDMM_PROCESS *)Base;
    *((_QWORD *)a2 + 2) = Base;
LABEL_24:
    VIDMM_PROCESS::SafeDetach(v17, &v46);
    return (unsigned int)v8;
  }
  v12 = **(_DWORD **)(v9 + 552);
  if ( (v11 & 0x40000) != 0 )
  {
    if ( (v12 & 0x400000) == 0 )
    {
      v19 = (_OBJECT_TYPE *)ObGetObjectType(*(_QWORD *)(v9 + 400));
      v20 = ObOpenObjectByPointer(*(PVOID *)(v9 + 400), 0, 0LL, 0, v19, 1, (PHANDLE)a2 + 12);
      v8 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry2(1LL, *(_QWORD *)(v9 + 400), v20);
        DxgkLogInternalTriageEvent(
          *(_QWORD *)(v9 + 400),
          0x40000LL,
          v25,
          (__int64)L"Unable to open section object 0x%I64p into handle table, Status = 0x%I64p",
          *(_QWORD *)(v9 + 400),
          v8,
          0LL,
          0LL);
        goto LABEL_24;
      }
    }
    if ( (*(_DWORD *)(v9 + 72) & 0x80u) != 0 )
    {
      v44 = 0LL;
      v43 = *(_QWORD *)(v9 + 8);
      if ( (**(_DWORD **)(v9 + 552) & 4) != 0 )
      {
        CurrentProcess = PsGetCurrentProcess();
        v8 = *(_QWORD *)(v9 + 400);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v41 = 4;
      }
      else
      {
        CurrentProcess = PsGetCurrentProcess();
        v8 = *(_QWORD *)(v9 + 400);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v41 = 1028;
      }
      LODWORD(v8) = (*((__int64 (__fastcall **)(__int64, __int64, PVOID *, _QWORD, __int64, unsigned __int8 **, __int64, int, _DWORD, int))VirtualMemoryInterface
                     + 3))(
                      v8,
                      CurrentProcess,
                      &Base,
                      0LL,
                      v43,
                      &v44,
                      v9 + 8,
                      2,
                      0,
                      v41);
      if ( (int)v8 < 0 )
      {
        _InterlockedIncrement(&dword_1C00767AC);
        v26 = PsGetCurrentProcess();
        WdLogSingleEntry3(6LL, v9, v26, (int)v8);
        v27 = PsGetCurrentProcess();
        DxgkLogInternalTriageEvent(
          v28,
          262145LL,
          v29,
          (__int64)L"Failed to map a view of the shared allocation (0x%p) section inside process 0x%p, NtStatus=0x%08X",
          v9,
          v27,
          (int)v8,
          0LL);
        goto LABEL_24;
      }
    }
    goto LABEL_23;
  }
  if ( (v12 & 8) != 0 || (v12 & 0x20000) != 0 )
  {
    goto LABEL_23;
  }
  if ( (v12 & 0x10) != 0 )
  {
    if ( (v11 & 0x1000) != 0 )
    {
LABEL_47:
      Base = (PVOID)a4;
      goto LABEL_23;
    }
    if ( a4 == (a4 & 0xFFFFFFFFFFFFF000uLL) && *(_QWORD *)v9 == (*(_QWORD *)v9 & 0xFFFFFFFFFFFFF000uLL) )
    {
      v23 = *(_QWORD *)(v9 + 8);
      if ( (*(_DWORD *)(v9 + 68) & 0x1000) != 0 )
      {
        if ( v23 && (v23 + a4 > MmUserProbeAddress || v23 + a4 < a4) )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
      }
      else
      {
        ProbeForWrite((volatile void *)a4, v23, 1u);
      }
      goto LABEL_47;
    }
    WdLogSingleEntry1(1LL, 30255LL);
    ObjectType = 30255LL;
  }
  else
  {
    if ( (v12 & 0x20) == 0 )
    {
      if ( (v11 & 0x4000) != 0 )
      {
        LOBYTE(v7) = (v12 & 4) != 0;
        v13 = v7 + 9;
        goto LABEL_16;
      }
      if ( (v11 & 0x100000) != 0 )
      {
        goto LABEL_15;
      }
      if ( (v11 & 0x80u) == 0 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 8) != 0 || (v12 & 4) != 0 )
        {
          v13 = 4;
        }
        else
        {
          v13 = 3;
        }
      }
      else if ( (*(_DWORD *)(v9 + 68) & 0x100) != 0 )
      {
        if ( (v12 & 4) != 0 )
        {
          v13 = 6;
        }
        else
        {
          v13 = 5;
        }
      }
      else
      {
        if ( (v12 & 4) != 0 )
        {
          if ( (v12 & 0x800) != 0 )
          {
            v13 = 8;
            goto LABEL_16;
          }
LABEL_15:
          v13 = 2;
          goto LABEL_16;
        }
        if ( (v12 & 0x800) != 0 )
        {
          v13 = 7;
        }
        else
        {
          v13 = 1;
        }
      }
LABEL_16:
      v43 = 0LL;
      v14 = BYTE1(v11) & 1;
      if ( v13 - 3 > 3
        && (*(_DWORD *)(v9 + 68) & 0x80u) == 0
        && ((*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 8) != 0 || (v12 & 1) != 0) )
      {
        v14 = 0;
      }
      if ( v13 - 9 <= 1 )
      {
        v14 = 0;
      }
      v45 = 0LL;
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64 *, PVOID *, __int64 *, unsigned __int8 *, bool, char))(**(_QWORD **)(v10 + 24) + 16LL))(
              *(_QWORD *)(v10 + 24),
              *(_QWORD *)(v9 + 8),
              *(unsigned int *)(v9 + 32),
              v13,
              &v43,
              &Base,
              &v45,
              v44,
              (v11 & 0x80000) != 0,
              v14);
      v8 = v15;
      if ( v15 < 0 )
      {
        _InterlockedIncrement(&dword_1C0076838);
        WdLogSingleEntry2(6LL, *(_QWORD *)(v9 + 8), v15);
        DxgkLogInternalTriageEvent(
          v34,
          262145LL,
          v35,
          (__int64)L"Failed to allocate a backing store from the process private heap for this allocation. Size = 0xI64x, "
                    "Status = 0x%I64x\n",
          *(_QWORD *)(v9 + 8),
          v8,
          0LL,
          0LL);
      }
      else
      {
        *((_QWORD *)a2 + 3) = v43;
        v16 = *(_DWORD *)(v9 + 72);
        if ( (v16 & 0x4000) != 0 )
        {
          *(_QWORD *)(v9 + 584) = v45;
        }
        if ( (v16 & 0x100000) == 0 )
        {
          goto LABEL_23;
        }
        v36 = *(_QWORD *)(v9 + 536);
        MmGetPhysicalAddress(*(PVOID *)(v36 + 56));
        v37 = VidMmiBuildMdlForContiguousMmIo(
                (unsigned __int64)Base,
                *(_QWORD *)(v9 + 8),
                *(union _LARGE_INTEGER *)(v36 + 64));
        if ( v37 )
        {
          LODWORD(v8) = (*(__int64 (__fastcall **)(_QWORD, VIDMM_GLOBAL *, _QWORD, __int64, PMDL, _QWORD, _QWORD, _QWORD, _DWORD, __int64))(**(_QWORD **)(v10 + 24) + 48LL))(
                          *(_QWORD *)(v10 + 24),
                          this,
                          *((_QWORD *)a2 + 3),
                          1LL,
                          v37,
                          *(_QWORD *)(v9 + 8),
                          0LL,
                          0LL,
                          0,
                          v9);
          if ( (int)v8 < 0 )
          {
            ExFreePoolWithTag(v37, 0);
          }
          else
          {
            *((_BYTE *)a2 + 32) |= 1u;
          }
          if ( (int)v8 >= 0 )
          {
            goto LABEL_23;
          }
        }
        else
        {
          WdLogSingleEntry1(1LL, 30447LL);
          DxgkLogInternalTriageEvent(
            v38,
            0x40000LL,
            v39,
            (__int64)L"Unable build MDL for unbacked shared alloc.\n",
            30447LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v8) = -1073741801;
        }
        (*(void (__fastcall **)(_QWORD, struct _VIDMM_LOCAL_ALLOC *))(**(_QWORD **)(v10 + 24) + 24LL))(
          *(_QWORD *)(v10 + 24),
          a2);
      }
      goto LABEL_23;
    }
    if ( a4 < MmUserProbeAddress )
    {
      WdLogSingleEntry1(1LL, 30307LL);
      ObjectType = 30307LL;
      v32 = L"Trying to create an ExistingKernelSysMem allocation with a user mode address.\n";
      goto LABEL_62;
    }
    if ( a4 == (a4 & 0xFFFFFFFFFFFFF000uLL) && *(_QWORD *)v9 == (*(_QWORD *)v9 & 0xFFFFFFFFFFFFF000uLL) )
    {
      goto LABEL_47;
    }
    WdLogSingleEntry1(1LL, 30320LL);
    ObjectType = 30320LL;
  }
  v32 = L"Existing sysmem pointer must be paged aligned and a multiple of page in size.\n";
LABEL_62:
  DxgkLogInternalTriageEvent(v30, 0x40000LL, v31, (__int64)v32, ObjectType, 0LL, 0LL, 0LL);
  VIDMM_PROCESS::SafeDetach(v33, &v46);
  return 3221225485LL;
}
