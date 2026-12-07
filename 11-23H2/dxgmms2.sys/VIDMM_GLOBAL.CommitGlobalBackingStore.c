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
  __int64 v2; // rdi
  int v4; // edx
  VIDMM_GLOBAL *v5; // rbx
  __int64 v6; // r15
  char *v7; // r12
  _DWORD *v8; // rcx
  unsigned __int64 *v9; // r13
  unsigned __int64 v10; // rax
  __int64 v11; // rdi
  PVOID *v12; // r14
  __int64 CurrentPartitionHandle; // rax
  int Section; // eax
  PVOID v15; // rcx
  NTSTATUS inserted; // eax
  int v17; // edx
  int v18; // eax
  int v19; // ecx
  NTSTATUS v21; // eax
  PMDL PagesForMdl; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  const wchar_t *v32; // r9
  __int64 v33; // rdx
  ADAPTER_RENDER *v34; // rcx
  PVOID *NewObject; // [rsp+20h] [rbp-40h]
  PHANDLE Handle; // [rsp+28h] [rbp-38h]
  _QWORD v37[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v39; // [rsp+A8h] [rbp+48h] BYREF
  HANDLE v40; // [rsp+B0h] [rbp+50h] BYREF

  v2 = 0LL;
  v4 = *((_DWORD *)a2 + 18);
  v5 = this;
  LODWORD(v6) = 0;
  if ( (v4 & 0x2000) == 0 )
  {
    v7 = (char *)a2 + 552;
    if ( (v4 & 0x40000) == 0 && (**(_DWORD **)v7 & 0x20008) == 0 )
    {
LABEL_18:
      v18 = *((_DWORD *)a2 + 17);
      *((_DWORD *)a2 + 19) |= 0x20u;
      _InterlockedExchangeAdd64(
        (volatile signed __int64 *)(1616LL * (v18 & 0x3F) + *((_QWORD *)v5 + 5028) + 1584),
        *((_QWORD *)a2 + 1));
      v19 = *((_DWORD *)a2 + 18);
      if ( (v19 & 0x400000) != 0 )
      {
        v33 = *((_QWORD *)a2 + 51);
        if ( v33 )
        {
          if ( (v19 & 0x800000) == 0 )
          {
            v37[0] = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
            v34 = (ADAPTER_RENDER *)*((_QWORD *)v5 + 2);
            v37[1] = v33;
            LODWORD(v6) = ADAPTER_RENDER::DdiSetAllocationBackingStore(
                            v34,
                            (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v37);
          }
        }
      }
LABEL_19:
      *((_DWORD *)a2 + 19) ^= (*((_DWORD *)a2 + 19) ^ (*((_DWORD *)a2 + 18) >> 14)) & 8;
      return (unsigned int)v6;
    }
    v8 = *(_DWORD **)v7;
    v39 = 0LL;
    if ( (*v8 & 0x400000) != 0 )
    {
      v12 = (PVOID *)((char *)a2 + 400);
      ObfReferenceObject(*((PVOID *)a2 + 50));
      v9 = (unsigned __int64 *)((char *)a2 + 8);
    }
    else
    {
      v9 = (unsigned __int64 *)((char *)a2 + 8);
      v10 = *((_QWORD *)a2 + 1);
      v39 = v10;
      v11 = ~(*v8 << 28) & 0x40000000 | 0x8040000u;
      if ( (v4 & 0x100) != 0 )
      {
        LODWORD(v11) = ~(*v8 << 28) & 0x40000000 | 0x80C0000;
        v39 = (v10 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
      }
      v12 = (PVOID *)((char *)a2 + 400);
      CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
      LODWORD(Handle) = v11;
      LODWORD(NewObject) = 4;
      Section = MmCreateSection(
                  (__int64)a2 + 400,
                  0LL,
                  0LL,
                  (__int64)&v39,
                  (__int64)NewObject,
                  (__int64)Handle,
                  CurrentPartitionHandle,
                  0LL);
      v6 = Section;
      if ( Section < 0 )
      {
        _InterlockedIncrement(&dword_1C00768FC);
        WdLogSingleEntry4(6LL, (__int64)a2, v39, v11, Section);
        DxgkLogInternalTriageEvent(
          v25,
          262145LL,
          v26,
          (__int64)L"Failed to allocate section object for global backing store. GlobalAlloc=0x%I64x, Size=%I64u, Attr=0x%"
                    ".8x, Status=0x%.8x",
          (__int64)a2,
          v39,
          v11,
          v6);
        v5 = this;
      }
      v2 = 0LL;
      if ( (**(_DWORD **)v7 & 0x20000000) != 0 && *v12 )
      {
        ObfReferenceObject(*v12);
        v15 = *v12;
        v40 = 0LL;
        inserted = ObInsertObject(v15, 0LL, 0, 0, 0LL, &v40);
        v6 = inserted;
        if ( inserted < 0 )
        {
          WdLogSingleEntry2(1LL, (__int64)a2, inserted);
          DxgkLogInternalTriageEvent(
            v27,
            0x40000LL,
            v28,
            (__int64)L"ObInsertObject for GlobalAlloc: 0x%I64p failed with: 0x%I64x",
            (__int64)a2,
            v6,
            0LL,
            0LL);
          goto LABEL_34;
        }
        ObCloseHandle(v40, ((unsigned __int64)v40 & 0xFFFFFFFF80000000uLL) == 0);
      }
      else if ( (int)v6 < 0 )
      {
        goto LABEL_34;
      }
    }
    v17 = *((_DWORD *)a2 + 18);
    if ( (v17 & 0x4000) != 0 )
    {
      v29 = VIDMM_PROCESS::MapHostVirtualAddressToGuest(
              *((VIDMM_PROCESS **)a2 + 70),
              (__int64)*v12,
              *v9,
              0,
              4u,
              (void **)a2 + 72,
              (unsigned __int64 *)a2 + 73,
              (void **)a2 + 71);
      v6 = v29;
      if ( v29 < 0 )
      {
        _InterlockedIncrement(&dword_1C0076900);
        v2 = 30013LL;
        WdLogSingleEntry4(6LL, (__int64)a2, (__int64)*v12, v29, 30013LL);
        v32 = L"Failed to map view of global backing store section to VMMEM process. GlobalAlloc=0x%I64x, Section=0x%I64x, Status=0x%.8x";
LABEL_33:
        DxgkLogInternalTriageEvent(v30, 262145LL, v31, (__int64)v32, (__int64)a2, (__int64)*v12, v6, v2);
        goto LABEL_34;
      }
      if ( (*((_DWORD *)a2 + 18) & 0x400000) == 0 )
      {
        goto LABEL_17;
      }
    }
    else if ( (**(_DWORD **)v7 & 0x20008) == 0 && (v17 & 0x400000) == 0 )
    {
LABEL_17:
      if ( (int)v6 >= 0 )
      {
        goto LABEL_18;
      }
LABEL_34:
      if ( *v12 )
      {
        ObfDereferenceObject(*v12);
      }
      goto LABEL_19;
    }
    v21 = MmMapViewInSystemSpace(*v12, (PVOID *)a2 + 51, v9);
    v6 = v21;
    if ( v21 >= 0 )
    {
      *((_DWORD *)a2 + 18) |= 0x1000000u;
      goto LABEL_18;
    }
    _InterlockedIncrement(&dword_1C0076900);
    WdLogSingleEntry3(6LL, (__int64)a2, (__int64)*v12, v21);
    v32 = L"Failed to map view of global backing store section in system space. GlobalAlloc=0x%I64x, Section=0x%I64x, Status=0x%.8x";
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
    v7 = (char *)a2 + 552;
    goto LABEL_18;
  }
  WdLogSingleEntry1(1LL, 29876LL);
  DxgkLogInternalTriageEvent(
    v23,
    0x40000LL,
    v24,
    (__int64)L"Failed to allocate pages for the backing store",
    29876LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
