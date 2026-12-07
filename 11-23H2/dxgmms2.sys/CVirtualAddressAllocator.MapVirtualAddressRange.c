/*
 * XREFs of ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 * Callers:
 *     ?AddDmaBufferToPool@VIDMM_DMA_POOL@@IEAAJ_KII@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_K@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAU_VIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@E@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?CompareVadAddressInsideAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToReservedListForNewVaRange@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@@Z
 *     ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CVirtualAddressAllocator::MapVirtualAddressRange(
        struct VIDMM_VAD **a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned int a9,
        _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE a10,
        __int64 a11,
        unsigned int a12,
        void **a13,
        char a14,
        char a15)
{
  struct _RTL_AVL_TREE *v16; // rdx
  __int64 v17; // r14
  unsigned __int64 v18; // r12
  char v19; // r13
  __int64 Value; // rbx
  struct VIDMM_VAD *v21; // rdi
  unsigned __int64 v22; // rsi
  int v23; // eax
  unsigned __int64 v24; // rax
  char v25; // dl
  __int64 v26; // rcx
  __int64 v27; // r8
  int v29; // eax
  void **v30; // rsi
  PVOID v31; // rax
  __int64 v32; // r8
  int v33; // eax
  char v34; // al
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  char *v38; // rdi
  char **v39; // rcx
  char *v40; // rax
  _BYTE v41[96]; // [rsp+68h] [rbp-21h] BYREF
  struct VIDMM_VAD *v42; // [rsp+D8h] [rbp+4Fh] BYREF
  __int64 v43; // [rsp+E0h] [rbp+57h]
  __int64 v44; // [rsp+E8h] [rbp+5Fh]
  int v45; // [rsp+F0h] [rbp+67h]

  v45 = a4;
  v44 = a3;
  v43 = a2;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v41, a1 + 7);
  v42 = 0LL;
  v17 = 0LL;
  v18 = a6;
  v19 = 0;
  Value = a10.Value;
  if ( !a6 )
  {
    goto LABEL_16;
  }
  v21 = a1[6];
  v22 = a6 + a5;
  if ( !v21 )
  {
    goto LABEL_16;
  }
  do
  {
    v23 = CompareVadAddressInsideAvl((_RTL_BALANCED_NODE **)&a6, (struct _RTL_BALANCED_NODE *)v21);
    if ( v23 >= 0 )
    {
      if ( v23 <= 0 )
      {
        break;
      }
      v21 = (struct VIDMM_VAD *)*((_QWORD *)v21 + 1);
    }
    else
    {
      v21 = *(struct VIDMM_VAD **)v21;
    }
  }
  while ( v21 );
  if ( v21 )
  {
    v24 = *((_QWORD *)v21 + 4) - 4096LL;
    if ( (*((_DWORD *)v21 + 18) & 0x1000) == 0 )
    {
      v24 = *((_QWORD *)v21 + 4);
    }
    if ( v24 < v22 )
    {
      WdLogSingleEntry3(3LL, a6, v22, (__int64)v21);
      goto LABEL_15;
    }
    v25 = Value ^ ((unsigned __int64)*((unsigned int *)v21 + 18) >> 7);
    v42 = v21;
    if ( (v25 & 0x10) != 0 )
    {
      WdLogSingleEntry1(1LL, 1810LL);
      DxgkLogInternalTriageEvent(
        v26,
        0x40000LL,
        v27,
        (__int64)L"Mapped VA range has inconsistent protection with VAD",
        1810LL,
        0LL,
        0LL,
        0LL);
LABEL_15:
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v41);
      return 0LL;
    }
  }
  else
  {
LABEL_16:
    v29 = CVirtualAddressAllocator::AllocateVirtualAddressRange(
            (CVirtualAddressAllocator *)a1,
            v16,
            a5,
            v18,
            a7,
            a8,
            a9,
            &v42,
            1u);
    v21 = v42;
    if ( v29 >= 0 )
    {
      v19 = 1;
      CVirtualAddressAllocator::InsertVadToReservedListForNewVaRange(
        (CVirtualAddressAllocator *)a1,
        v42,
        (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)Value);
    }
  }
  if ( v21 )
  {
    v30 = a13;
    if ( a13 )
    {
      v31 = operator new(0x18uLL, 0x39346956u, POOL_FLAG_PAGED);
      *v30 = v31;
      if ( !v31 )
      {
        goto LABEL_33;
      }
    }
    v33 = *((_DWORD *)v21 + 18) & 0xF;
    if ( v33 == 3 && ((Value & 8) != 0 || (Value & 4) != 0) )
    {
      WdLogSingleEntry0(3LL);
LABEL_33:
      if ( v19 )
      {
        CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal((CVirtualAddressAllocator *)a1, v21, v32);
      }
      if ( v30 )
      {
        operator delete(*v30);
        *v30 = 0LL;
      }
      goto LABEL_15;
    }
    v34 = a15 && v33 == 2;
    if ( v19 )
    {
      v18 = *((_QWORD *)v21 + 3);
    }
    v35 = CVirtualAddressAllocator::MapVadVaRange(
            (CVirtualAddressAllocator *)a1,
            v21,
            a12,
            v45,
            v43,
            v44,
            Value,
            a11,
            v18,
            a5,
            v34);
    v17 = v35;
    if ( !v35 )
    {
      WdLogSingleEntry1(1LL, 1854LL);
      DxgkLogInternalTriageEvent(
        v36,
        0x40000LL,
        v37,
        (__int64)L"Failed to create a mapped VA range",
        1854LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_33;
    }
    if ( v30 )
    {
      v38 = (char *)v21 + 80;
      *((_QWORD *)*v30 + 2) = v35;
      v39 = (char **)*((_QWORD *)v38 + 1);
      v40 = (char *)*v30;
      if ( *v39 != v38 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v40 = v38;
      *((_QWORD *)v40 + 1) = v39;
      *v39 = v40;
      *((_QWORD *)v38 + 1) = v40;
    }
    if ( a14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 128));
    }
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v41);
  return v17;
}
