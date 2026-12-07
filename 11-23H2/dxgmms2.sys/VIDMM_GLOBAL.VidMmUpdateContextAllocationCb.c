/*
 * XREFs of ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmUpdateContextAllocationCb@@YAJPEAVVIDMM_GLOBAL@@PEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?UpdateContextAllocation@VIDMM_GLOBAL@@QEAAX_K0PEAXI@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

int __fastcall VIDMM_GLOBAL::VidMmUpdateContextAllocationCb(
        VIDMM_GLOBAL *this,
        const struct _DXGKARGCB_UPDATECONTEXTALLOCATION *a2,
        char a3)
{
  _QWORD *hAllocation; // rbx
  __int64 v6; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  int v10; // ecx
  VIDMM_SEGMENT *v11; // rbx
  struct VIDMM_VAD **v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r8
  _RTL_BALANCED_NODE *v19; // r13
  unsigned __int64 LogicalAddress; // rbx
  struct _MDL *FullMDL; // rax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int128 v25; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v26[12]; // [rsp+98h] [rbp-29h] BYREF
  DXGK_MULTIPLANE_OVERLAY_PLANE3 *v27; // [rsp+140h] [rbp+7Fh] BYREF

  hAllocation = a2->hAllocation;
  if ( a3 )
  {
    v8 = hAllocation[3];
    v9 = **(_QWORD **)v8;
    v10 = *(_DWORD *)(v9 + 68);
    v11 = *(VIDMM_SEGMENT **)(v9 + 120);
    v12 = (struct VIDMM_VAD **)*((_QWORD *)this + (v10 & 0x3F) + 5052);
    if ( (*(_DWORD *)(v8 + 28) & 3) == 2 )
    {
      v15 = CVirtualAddressAllocator::MapVirtualAddressRange(
              v12,
              v8,
              0LL,
              1,
              *(_QWORD *)(v9 + 16),
              0LL,
              0LL,
              0LL,
              *(_DWORD *)(v9 + 32),
              (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
              0LL,
              v10 & 0x3F,
              0LL,
              0,
              0);
      v16 = v15;
      if ( v15 )
      {
        v19 = *(_RTL_BALANCED_NODE **)(v15 + 96);
        v25 = 0LL;
        if ( (*((_DWORD *)v11 + 20) & 0x1001) != 0 )
        {
          LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(v9 + 544));
          FullMDL = VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)v9, 0LL);
          VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)&v25, FullMDL, LogicalAddress);
          v22 = 0;
        }
        else
        {
          v23 = *(_QWORD *)(v9 + 128) >> 12;
          LODWORD(v25) = *(_DWORD *)(v9 + 16) >> 12;
          *((_QWORD *)&v25 + 1) = v23;
          DWORD1(v25) = 1;
          v22 = VIDMM_SEGMENT::DriverId(v11);
        }
        v27 = 0LL;
        CVirtualAddressAllocator::CommitVirtualAddressRange(
          (__int64)v12,
          v16,
          *(_DWORD *)(v9 + 68) & 0x3F,
          v22,
          0LL,
          (struct _DXGK_ADL *)&v25,
          1,
          &v27,
          0LL);
        VIDMM_GLOBAL::UpdateContextAllocation(
          (ADAPTER_RENDER **)this,
          (D3DGPU_VIRTUAL_ADDRESS)v19,
          *(_QWORD *)(v9 + 16),
          (SIZE_T)a2->pPrivateDriverData,
          a2->PrivateDriverDataSize);
        CVirtualAddressAllocator::FreeVirtualAddressRange((CVirtualAddressAllocator *)v12, v19, v24);
        return 0;
      }
      else
      {
        WdLogSingleEntry1(1LL, 24901LL);
        DxgkLogInternalTriageEvent(
          v17,
          0x40000LL,
          v18,
          (__int64)L"Failed to allocate virtual address range for context allocation",
          24901LL,
          0LL,
          0LL,
          0LL);
        return -1073741823;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 24880LL);
      DxgkLogInternalTriageEvent(
        v13,
        0x40000LL,
        v14,
        (__int64)L"Trying to update context allocation, which is not resident",
        24880LL,
        0LL,
        0LL,
        0LL);
      return -1073741811;
    }
  }
  else
  {
    memset(v26, 0, 0x58uLL);
    v6 = hAllocation[3];
    LODWORD(v26[0]) = 117;
    v26[5] = a2;
    HIDWORD(v26[0]) = *(_DWORD *)(**(_QWORD **)v6 + 68LL) & 0x3F;
    return VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v26, 1);
  }
}
