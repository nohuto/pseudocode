/*
 * XREFs of ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEAVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?DdiSetAllocationBackingStore@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETALLOCATIONBACKINGSTORE@@@Z
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::CommitGlobalBackingStore(VIDMM_GLOBAL *this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  int v3; // edx
  VIDMM_GLOBAL *v4; // rbx
  int v5; // r15d
  char *v6; // r12
  _DWORD *v7; // rcx
  unsigned __int64 *v8; // r13
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  PVOID *v11; // r14
  __int64 CurrentPartitionHandle; // rax
  int Section; // eax
  PVOID v14; // rcx
  NTSTATUS inserted; // eax
  int v16; // edx
  int v17; // eax
  int v18; // ecx
  NTSTATUS v20; // eax
  PMDL PagesForMdl; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  ADAPTER_RENDER *v31; // rcx
  PVOID *NewObject; // [rsp+20h] [rbp-40h]
  PHANDLE Handle; // [rsp+28h] [rbp-38h]
  _QWORD v34[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp+48h] BYREF
  HANDLE v37; // [rsp+B0h] [rbp+50h] BYREF

  v3 = *((_DWORD *)a2 + 18);
  v4 = this;
  v5 = 0;
  if ( (v3 & 0x2000) == 0 )
  {
    v6 = (char *)a2 + 552;
    if ( (v3 & 0x40000) == 0 && (**(_DWORD **)v6 & 0x20008) == 0 )
    {
LABEL_18:
      v17 = *((_DWORD *)a2 + 17);
      *((_DWORD *)a2 + 19) |= 0x20u;
      _InterlockedExchangeAdd64(
        (volatile signed __int64 *)(1616LL * (v17 & 0x3F) + *((_QWORD *)v4 + 5028) + 1584),
        *((_QWORD *)a2 + 1));
      v18 = *((_DWORD *)a2 + 18);
      if ( (v18 & 0x400000) != 0 )
      {
        v30 = *((_QWORD *)a2 + 51);
        if ( v30 )
        {
          if ( (v18 & 0x800000) == 0 )
          {
            v34[0] = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
            v31 = (ADAPTER_RENDER *)*((_QWORD *)v4 + 2);
            v34[1] = v30;
            v5 = ADAPTER_RENDER::DdiSetAllocationBackingStore(
                   v31,
                   (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v34);
          }
        }
      }
LABEL_19:
      *((_DWORD *)a2 + 19) ^= (*((_DWORD *)a2 + 19) ^ (*((_DWORD *)a2 + 18) >> 14)) & 8;
      return (unsigned int)v5;
    }
    v7 = *(_DWORD **)v6;
    v36 = 0LL;
    if ( (*v7 & 0x400000) != 0 )
    {
      v11 = (PVOID *)((char *)a2 + 400);
      ObfReferenceObject(*((PVOID *)a2 + 50));
      v8 = (unsigned __int64 *)((char *)a2 + 8);
    }
    else
    {
      v8 = (unsigned __int64 *)((char *)a2 + 8);
      v9 = *((_QWORD *)a2 + 1);
      v36 = v9;
      v10 = ~(*v7 << 28) & 0x40000000 | 0x8040000u;
      if ( (v3 & 0x100) != 0 )
      {
        LODWORD(v10) = ~(*v7 << 28) & 0x40000000 | 0x80C0000;
        v36 = (v9 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
      }
      v11 = (PVOID *)((char *)a2 + 400);
      CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
      LODWORD(Handle) = v10;
      LODWORD(NewObject) = 4;
      Section = MmCreateSection(
                  (__int64)a2 + 400,
                  0LL,
                  0LL,
                  (__int64)&v36,
                  (__int64)NewObject,
                  (__int64)Handle,
                  CurrentPartitionHandle,
                  0LL);
      v5 = Section;
      if ( Section < 0 )
      {
        _InterlockedIncrement(&dword_1C00768FC);
        WdLogSingleEntry4(6LL, (__int64)a2, v36, v10, Section);
        DxgkLogInternalTriageEvent(v24, 262145LL, v25);
        v4 = this;
      }
      if ( (**(_DWORD **)v6 & 0x20000000) != 0 && *v11 )
      {
        ObfReferenceObject(*v11);
        v14 = *v11;
        v37 = 0LL;
        inserted = ObInsertObject(v14, 0LL, 0, 0, 0LL, &v37);
        v5 = inserted;
        if ( inserted < 0 )
        {
          WdLogSingleEntry2(1LL, (__int64)a2, inserted);
          v28 = 0x40000LL;
LABEL_34:
          DxgkLogInternalTriageEvent(v26, v28, v27);
          goto LABEL_35;
        }
        ObCloseHandle(v37, ((unsigned __int64)v37 & 0xFFFFFFFF80000000uLL) == 0);
      }
      else if ( v5 < 0 )
      {
        goto LABEL_35;
      }
    }
    v16 = *((_DWORD *)a2 + 18);
    if ( (v16 & 0x4000) != 0 )
    {
      v29 = VIDMM_PROCESS::MapHostVirtualAddressToGuest(
              *((VIDMM_PROCESS **)a2 + 70),
              (__int64)*v11,
              *v8,
              0,
              4u,
              (void **)a2 + 72,
              (unsigned __int64 *)a2 + 73,
              (void **)a2 + 71);
      v5 = v29;
      if ( v29 < 0 )
      {
        _InterlockedIncrement(&dword_1C0076900);
        WdLogSingleEntry4(6LL, (__int64)a2, (__int64)*v11, v29, 30013LL);
LABEL_33:
        v28 = 262145LL;
        goto LABEL_34;
      }
      if ( (*((_DWORD *)a2 + 18) & 0x400000) == 0 )
      {
        goto LABEL_17;
      }
    }
    else if ( (**(_DWORD **)v6 & 0x20008) == 0 && (v16 & 0x400000) == 0 )
    {
LABEL_17:
      if ( v5 >= 0 )
      {
        goto LABEL_18;
      }
LABEL_35:
      if ( *v11 )
      {
        ObfDereferenceObject(*v11);
      }
      goto LABEL_19;
    }
    v20 = MmMapViewInSystemSpace(*v11, (PVOID *)a2 + 51, v8);
    v5 = v20;
    if ( v20 >= 0 )
    {
      *((_DWORD *)a2 + 18) |= 0x1000000u;
      goto LABEL_18;
    }
    _InterlockedIncrement(&dword_1C0076900);
    WdLogSingleEntry3(6LL, (__int64)a2, (__int64)*v11, v20);
    goto LABEL_33;
  }
  if ( *((_QWORD *)a2 + 71)
    || (PagesForMdl = MmAllocatePagesForMdlEx(
                        gs_PhysicalAddressZero,
                        (PHYSICAL_ADDRESS)-1LL,
                        gs_PhysicalAddressZero,
                        *((_QWORD *)a2 + 1),
                        (MEMORY_CACHING_TYPE)(2 - ((**((_DWORD **)a2 + 69) & 4) != 0)),
                        4u),
        (*((_QWORD *)a2 + 71) = PagesForMdl) != 0LL) )
  {
    *((_DWORD *)a2 + 19) |= 0x20u;
    v6 = (char *)a2 + 552;
    goto LABEL_18;
  }
  WdLogSingleEntry1(1LL, 29876LL);
  DxgkLogInternalTriageEvent(v22, 0x40000LL, v23);
  return 3221225495LL;
}
