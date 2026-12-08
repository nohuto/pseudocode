/*
 * XREFs of ?AddDmaBufferToPool@VIDMM_DMA_POOL@@IEAAJ_KII@Z
 * Callers:
 *     ?AcquireBuffer@VIDMM_DMA_POOL@@QEAAJPEAPEAU_VIDMM_DMA_BUFFER@@EE@Z
 *     ?Init@VIDMM_DMA_POOL@@QEAAJXZ
 *     ?ResizeBuffersInPool@VIDMM_DMA_POOL@@QEAAJ_KII@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocatePagingBufferResources@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEAVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?LockAllPoolForAddRemove@VIDMM_DMA_POOL@@KAXE@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAPEAU_VIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAXHPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppxxxp_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_DMA_POOL::AddDmaBufferToPool(VIDMM_DMA_POOL *this, SIZE_T a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  SIZE_T v6; // r13
  int OneAllocation; // ebp
  _QWORD *v9; // r14
  unsigned int v10; // r8d
  int v11; // eax
  int v12; // edx
  VIDMM_GLOBAL *v13; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v14; // r8
  struct VIDMM_ALLOC **v15; // rdi
  struct VIDMM_DEVICE ***v16; // rdx
  __int64 v17; // r13
  __int64 v18; // rax
  VIDMM_GLOBAL *v19; // rcx
  struct _VIDSCH_SYNC_OBJECT **v20; // r13
  int Resident; // eax
  unsigned int v22; // ecx
  SIZE_T v23; // rax
  PVOID v24; // rax
  SIZE_T v25; // rax
  PVOID v26; // rax
  SIZE_T v27; // rax
  PVOID v28; // rax
  unsigned int v29; // eax
  PVOID v30; // rax
  __int64 v31; // rsi
  struct VIDMM_VAD **VirtualAddressAllocator; // rdi
  __int64 v33; // r10
  unsigned int v34; // r11d
  VIDMM_MAPPED_VA_RANGE *v35; // rax
  VIDMM_MAPPED_VA_RANGE *v36; // rsi
  _QWORD *v37; // r8
  __int64 v38; // rdi
  _QWORD *v39; // rax
  __int64 v40; // rdx
  _ERESOURCE *v41; // rcx
  __int64 v42; // rcx
  PVOID v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  PHYSICAL_ADDRESS v54; // r8
  PVOID ContiguousNodeMemory; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  _KEVENT *v58; // rdx
  struct _VIDMM_GLOBAL_ALLOC *v59; // r8
  void *v60; // rcx
  unsigned __int64 v61; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v62; // [rsp+A8h] [rbp-50h] BYREF
  struct _VIDMM_MULTI_ALLOC *v63; // [rsp+B0h] [rbp-48h] BYREF
  unsigned __int8 v64; // [rsp+100h] [rbp+8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+108h] [rbp+10h]
  unsigned int v66; // [rsp+118h] [rbp+20h]

  v66 = a4;
  NumberOfBytes = a2;
  v4 = a4;
  LODWORD(v5) = a3;
  v6 = a2;
  OneAllocation = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  }
  if ( *((_DWORD *)this + 23) > VIDMM_DMA_POOL::_NbDmaBufferLimitCompareWatermark )
  {
    v45 = *((_QWORD *)this + 2);
    if ( !v45
      || (v46 = *(_QWORD *)(v45 + 24), *(_DWORD *)(v46 + 464) != 2)
      && (*(_DWORD *)(*(_QWORD *)(v46 + 40) + 424LL) & 4) == 0 )
    {
      if ( VIDMM_DMA_POOL::_TotalDmaBufferBytes > VIDMM_DMA_POOL::_MaxDmaBufferBytes
        || VIDMM_DMA_POOL::_TotalAllocationListBytes > VIDMM_DMA_POOL::_MaxAllocationListBytes
        || VIDMM_DMA_POOL::_TotalPatchLocationListBytes > VIDMM_DMA_POOL::_MaxPatchLocationListBytes )
      {
        _InterlockedAdd(&dword_1C007685C, 1u);
        WdLogSingleEntry1(6LL, 1101LL);
LABEL_64:
        DxgkLogInternalTriageEvent(v47, 262145LL, v48);
        return 3221225495LL;
      }
    }
  }
  if ( (*((_BYTE *)this + 32) & 1) != 0 || (_DWORD)v5 )
  {
    v9 = operator new(0xB8uLL, 0x32326956u, POOL_FLAG_NON_PAGED);
    if ( !v9 )
    {
      _InterlockedAdd(&dword_1C00767C0, 1u);
      WdLogSingleEntry1(6LL, 1124LL);
      goto LABEL_64;
    }
    v10 = *((_DWORD *)this + 9);
    if ( !v10 )
    {
      v54 = *(PHYSICAL_ADDRESS *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 2216LL);
      *((_DWORD *)v9 + 20) = 2;
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               v6,
                               gs_PhysicalAddressZero,
                               v54,
                               gs_PhysicalAddressZero,
                               0x404u,
                               0x80000000);
      v9[9] = ContiguousNodeMemory;
      if ( !ContiguousNodeMemory )
      {
        _InterlockedAdd(&dword_1C00767D4, 1u);
        WdLogSingleEntry1(6LL, 1270LL);
        goto LABEL_81;
      }
      *((PHYSICAL_ADDRESS *)v9 + 11) = MmGetPhysicalAddress(ContiguousNodeMemory);
LABEL_21:
      if ( (_DWORD)v5 )
      {
        v22 = 3;
        if ( (unsigned int)v5 > 3 )
        {
          v22 = v5;
        }
        v5 = v22;
        v23 = 8LL * v22;
        if ( !is_mul_ok(v22, 8uLL) )
        {
          v23 = -1LL;
        }
        v24 = operator new[](v23, 0x33326956u, POOL_FLAG_NON_PAGED);
        v9[13] = v24;
        if ( !v24 )
        {
          _InterlockedAdd(&dword_1C00767E0, 1u);
          WdLogSingleEntry1(6LL, 1297LL);
          goto LABEL_81;
        }
        v25 = 24 * v5;
        if ( !is_mul_ok(v5, 0x18uLL) )
        {
          v25 = -1LL;
        }
        v26 = operator new[](v25, 0x34326956u, POOL_FLAG_NON_PAGED);
        v9[14] = v26;
        if ( !v26 )
        {
          _InterlockedAdd(&dword_1C00767D8, 1u);
          WdLogSingleEntry1(6LL, 1310LL);
          goto LABEL_81;
        }
      }
      if ( !v4 )
      {
        goto LABEL_34;
      }
      v27 = 24LL * v4;
      if ( !is_mul_ok(v4, 0x18uLL) )
      {
        v27 = -1LL;
      }
      v28 = operator new[](v27, 0x35326956u, POOL_FLAG_PAGED);
      v9[15] = v28;
      if ( !v28 )
      {
        _InterlockedAdd(&dword_1C00767DC, 1u);
        WdLogSingleEntry1(6LL, 1326LL);
      }
      else
      {
LABEL_34:
        v29 = *((_DWORD *)this + 22);
        if ( v29 && (v30 = operator new[](v29, 0x32336956u, POOL_FLAG_NON_PAGED), (v9[16] = v30) == 0LL) )
        {
          _InterlockedAdd(&dword_1C007683C, 1u);
          WdLogSingleEntry1(6LL, 1339LL);
        }
        else
        {
          if ( (*((_BYTE *)this + 32) & 1) == 0 )
          {
            goto LABEL_37;
          }
          v44 = operator new[](0x2000uLL, 0x37336956u, POOL_FLAG_PAGED);
          v9[22] = v44;
          if ( v44 )
          {
            v9[21] = 0LL;
LABEL_37:
            v9[5] = v6;
            *((_DWORD *)v9 + 12) = v5;
            *((_DWORD *)v9 + 13) = v4;
            v9[17] = this;
            v9[20] = 0LL;
            if ( (*((_DWORD *)this + 8) & 0x10) != 0 )
            {
              if ( !*(_BYTE *)(*((_QWORD *)this + 3) + 439LL) )
              {
                v31 = *(_QWORD *)this;
                VirtualAddressAllocator = (struct VIDMM_VAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                                                 *(VIDMM_PROCESS **)(*((_QWORD *)this + 2) + 8LL),
                                                                 *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 240LL),
                                                                 *((_DWORD *)this + 2));
                if ( VirtualAddressAllocator )
                {
                  v35 = (VIDMM_MAPPED_VA_RANGE *)CVirtualAddressAllocator::MapVirtualAddressRange(
                                                   VirtualAddressAllocator,
                                                   v9[8],
                                                   0LL,
                                                   1,
                                                   v6,
                                                   0LL,
                                                   *(_QWORD *)(v33 + 2768),
                                                   *(_QWORD *)(v33 + 2776),
                                                   0x1000u,
                                                   (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)((*(_DWORD *)(v31 + 32) < 0x6000u) | 0x12LL),
                                                   0LL,
                                                   v34,
                                                   0LL,
                                                   1,
                                                   0);
                  v36 = v35;
                  if ( v35 )
                  {
                    v9[12] = *((_QWORD *)v35 + 12);
                    OneAllocation = VIDMM_GLOBAL::CommitVirtualAddressRange(
                                      *(VIDMM_GLOBAL **)this,
                                      (struct CVirtualAddressAllocator *)VirtualAddressAllocator,
                                      (struct VIDMM_PAGING_QUEUE *)(*(_QWORD *)(*(_QWORD *)(v9[8] + 8LL) + 80LL)
                                                                  + 176LL * *((unsigned int *)this + 2)),
                                      v35,
                                      KeGetCurrentThread() == *(struct _KTHREAD **)(**(_QWORD **)this + 8LL),
                                      (const struct _DXGK_ADL *)&xmmword_1C004F0D8,
                                      0LL,
                                      0LL);
                    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v36, VirtualAddressAllocator);
                    if ( OneAllocation >= 0 )
                    {
                      goto LABEL_42;
                    }
                  }
LABEL_83:
                  operator delete((void *)v9[22]);
                  operator delete((void *)v9[16]);
                  operator delete((void *)v9[15]);
                  operator delete((void *)v9[14]);
                  operator delete((void *)v9[13]);
                  v58 = (_KEVENT *)v9[8];
                  if ( v58 )
                  {
                    VIDMM_GLOBAL::CloseOneAllocation(*(VIDMM_GLOBAL **)this, v58, 0LL, 0, 0, 0LL);
                  }
                  v59 = (struct _VIDMM_GLOBAL_ALLOC *)v9[7];
                  if ( v59 )
                  {
                    VIDMM_GLOBAL::DestroyOneAllocation(
                      *(VIDMM_GLOBAL **)this,
                      *((struct VIDMM_DEVICE **)this + 2),
                      v59,
                      1);
                  }
                  v60 = (void *)v9[9];
                  if ( v60 )
                  {
                    MmFreeContiguousMemorySpecifyCache(v60, NumberOfBytes, *((MEMORY_CACHING_TYPE *)v9 + 20));
                  }
                  operator delete(v9);
                  return (unsigned int)OneAllocation;
                }
LABEL_82:
                OneAllocation = -1073741801;
                goto LABEL_83;
              }
              v9[12] = *(_QWORD *)(v9[8] + 160LL);
            }
LABEL_42:
            *((_DWORD *)this + 8) &= ~8u;
            *((_DWORD *)this + 32) += *((_DWORD *)v9 + 10);
            v37 = (_QWORD *)*((_QWORD *)this + 2);
            *((_DWORD *)this + 33) += 24 * *((_DWORD *)v9 + 12);
            *((_DWORD *)this + 34) += 24 * *((_DWORD *)v9 + 13);
            if ( v37 )
            {
              v38 = *(_QWORD *)(*(_QWORD *)(v37[1] + 16LL) + 8LL * *(unsigned int *)(*(_QWORD *)(*v37 + 24LL) + 240LL));
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx((PULONG_PTR)(v38 + 440), 0);
              *(_QWORD *)(v38 + 456) += v9[5];
              ++*(_DWORD *)(v38 + 448);
              *(_DWORD *)(v38 + 464) += 24 * *((_DWORD *)v9 + 12);
              *(_DWORD *)(v38 + 468) += 24 * *((_DWORD *)v9 + 13);
              ExReleasePushLockExclusiveEx((PULONG_PTR)(v38 + 440), 0);
              KeLeaveCriticalRegion();
            }
            _InterlockedExchangeAdd64(&VIDMM_DMA_POOL::_TotalDmaBufferBytes, v9[5]);
            _InterlockedExchangeAdd64(&VIDMM_DMA_POOL::_TotalAllocationListBytes, 24LL * *((unsigned int *)v9 + 12));
            _InterlockedExchangeAdd64(&VIDMM_DMA_POOL::_TotalPatchLocationListBytes, 24LL * *((unsigned int *)v9 + 13));
            ++*((_DWORD *)this + 23);
            VIDMM_DMA_POOL::LockAllPoolForAddRemove(0);
            v39 = (_QWORD *)((char *)this + 96);
            v40 = *((_QWORD *)this + 12);
            if ( *(VIDMM_DMA_POOL **)(v40 + 8) != (VIDMM_DMA_POOL *)((char *)this + 96) )
            {
              __fastfail(3u);
            }
            v41 = VIDMM_DMA_POOL::_DmaPoolsAddRemoveLock;
            *v9 = v40;
            v9[1] = v39;
            *(_QWORD *)(v40 + 8) = v9;
            *v39 = v9;
            ExReleaseResourceLite(v41);
            if ( g_IsInternalReleaseOrDbg )
            {
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v42) + 24) = v9;
            }
            if ( bTracingEnabled )
            {
              if ( (byte_1C0076A41 & 1) != 0 )
              {
                McTemplateK0pppxxxp_EtwWriteTransfer(
                  *((unsigned int *)v9 + 13),
                  *((unsigned int *)v9 + 12),
                  *(_QWORD *)this,
                  *((_QWORD *)this + 3),
                  *(_QWORD *)(*(_QWORD *)this + 24LL),
                  v9,
                  v9[5],
                  *((unsigned int *)v9 + 12),
                  *((unsigned int *)v9 + 13),
                  v9[7]);
              }
            }
            return (unsigned int)OneAllocation;
          }
          _InterlockedAdd(&dword_1C00767E4, 1u);
          WdLogSingleEntry1(6LL, 1356LL);
        }
      }
LABEL_81:
      DxgkLogInternalTriageEvent(v56, 262145LL, v57);
      goto LABEL_82;
    }
    if ( (*((_BYTE *)this + 32) & 1) != 0 )
    {
      v11 = ((~*(_BYTE *)(1616LL * *((unsigned int *)this + 2) + *(_QWORD *)(*(_QWORD *)this + 40224LL) + 444) & 0x10) << 11) | 0x10000040;
    }
    else
    {
      v11 = *(_BYTE *)(*((_QWORD *)this + 3) + 438LL) != 0 ? 72 : 32840;
    }
    v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 436LL);
    if ( (v12 & 8) != 0 || (v12 & 0x10) != 0 )
    {
      v11 |= 4u;
    }
    OneAllocation = VIDMM_GLOBAL::CreateOneAllocation(
                      *(_QWORD *)this,
                      *((_QWORD **)this + 2),
                      *((_DWORD *)this + 2),
                      v6,
                      v6,
                      0,
                      v10,
                      0,
                      0,
                      (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v11,
                      0,
                      0LL,
                      0LL,
                      0LL,
                      -1610612736,
                      0,
                      0LL,
                      0LL,
                      0LL,
                      v9 + 7);
    if ( OneAllocation < 0 )
    {
      _InterlockedAdd(&dword_1C00767C8, 1u);
      WdLogSingleEntry1(6LL, 1187LL);
    }
    else
    {
      v13 = *(VIDMM_GLOBAL **)this;
      v14 = (struct _VIDMM_GLOBAL_ALLOC *)v9[7];
      v15 = (struct VIDMM_ALLOC **)(v9 + 8);
      v16 = (struct VIDMM_DEVICE ***)*((_QWORD *)this + 2);
      v64 = 0;
      OneAllocation = VIDMM_GLOBAL::OpenOneAllocation(v13, v16, v14, 0LL, 0, 0LL, (struct VIDMM_ALLOC **)v9 + 8, &v64);
      if ( OneAllocation >= 0 )
      {
        if ( (*((_DWORD *)*v15 + 7) & 3) != 0 )
        {
LABEL_20:
          v4 = v66;
          goto LABEL_21;
        }
        if ( (*((_BYTE *)this + 32) & 1) != 0 )
        {
          VIDMM_GLOBAL::AllocatePagingBufferResources(*(VIDMM_GLOBAL **)this, *v15);
          goto LABEL_20;
        }
        v17 = 176LL * *((unsigned int *)this + 2);
        v18 = *((_QWORD *)*v15 + 1);
        v63 = *v15;
        v19 = *(VIDMM_GLOBAL **)this;
        v61 = 0LL;
        v20 = (struct _VIDSCH_SYNC_OBJECT **)(*(_QWORD *)(v18 + 80) + v17);
        v62 = 0LL;
        Resident = VIDMM_GLOBAL::MakeResident(
                     v19,
                     (struct VIDMM_PAGING_QUEUE *)v20,
                     (__int64 ***)&v63,
                     1LL,
                     3,
                     &v61,
                     &v62);
        OneAllocation = Resident;
        if ( Resident == 259 )
        {
          VIDMM_GLOBAL::WaitForFence(*(VIDMM_GLOBAL **)this, v20[11], v61);
          OneAllocation = 0;
LABEL_19:
          v6 = NumberOfBytes;
          goto LABEL_20;
        }
        if ( Resident >= 0 )
        {
          goto LABEL_19;
        }
        WdLogSingleEntry1(1LL, (__int64)*v15);
        v53 = 0x40000LL;
LABEL_70:
        DxgkLogInternalTriageEvent(v51, v53, v52);
        goto LABEL_83;
      }
      _InterlockedAdd(&dword_1C00767CC, 1u);
      WdLogSingleEntry1(6LL, 1207LL);
    }
    v53 = 262145LL;
    goto LABEL_70;
  }
  WdLogSingleEntry1(1LL, 1112LL);
  DxgkLogInternalTriageEvent(v49, 0x40000LL, v50);
  return 3221225485LL;
}
