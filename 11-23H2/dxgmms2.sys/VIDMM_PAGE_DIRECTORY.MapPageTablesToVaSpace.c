/*
 * XREFs of ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?GetGpuVirtualAddress@VIDMM_ALLOC@@QEAA_KI@Z
 *     ?GetNumPde@CVirtualAddressAllocator@@QEBAIPEAVVIDMM_PAGE_DIRECTORY@@@Z
 *     ?GetSegmentAddressMdl@VIDMM_PAGE_TABLE_BASE@@QEAAPEAU_MDL@@XZ
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2)
{
  unsigned int NumPde; // eax
  unsigned int v5; // ebp
  int v6; // r12d
  __int64 i; // r14
  __int64 v8; // rax
  VIDMM_ALLOC **v9; // rdi
  VIDMM_ALLOC **v11; // r15
  unsigned int v12; // r9d
  struct _MDL *SegmentAddressMdl; // rax
  VIDMM_ALLOC *v14; // rcx
  struct _MDL *v15; // rdi
  unsigned __int64 LogicalAddress; // rax
  unsigned int v17; // r8d
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  int v20; // edi
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int128 v26; // [rsp+80h] [rbp-38h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+18h]

  NumPde = CVirtualAddressAllocator::GetNumPde(a2, this);
  v5 = 2 * NumPde;
  if ( (*(_DWORD *)this & 0x1020) != 0x1020 )
  {
    v5 = NumPde;
  }
  v6 = 0;
  if ( !v5 )
  {
    return 0LL;
  }
  for ( i = 0LL; ; i += 8LL )
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *(VIDMM_ALLOC ***)(i + v8);
    if ( !v9 )
    {
      goto LABEL_6;
    }
    if ( (*(_DWORD *)this & 0x20) == 0 )
    {
      VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(*(VIDMM_PAGE_DIRECTORY **)(i + v8), a2);
      goto LABEL_6;
    }
    v11 = v9 + 2;
    if ( !VIDMM_ALLOC::GetGpuVirtualAddress(v9[3], (*(_DWORD *)this >> 7) & 0x1F)
      && !CVirtualAddressAllocator::MapVirtualAddressRange(
            (struct VIDMM_VAD **)a2,
            (__int64)v9,
            0LL,
            5,
            *((unsigned int *)*v11 + 4),
            0LL,
            *(_QWORD *)(*((_QWORD *)a2 + 11) + 40944LL),
            *(_QWORD *)(*((_QWORD *)a2 + 11) + 40952LL),
            0x1000u,
            (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
            0LL,
            v12,
            0LL,
            0,
            0) )
    {
      break;
    }
    v28 = *((_QWORD *)v9[3] + 16) - 24LL;
    v26 = 0LL;
    SegmentAddressMdl = VIDMM_PAGE_TABLE_BASE::GetSegmentAddressMdl((VIDMM_PAGE_TABLE_BASE *)v9);
    v14 = *v11;
    v15 = SegmentAddressMdl;
    if ( SegmentAddressMdl )
    {
      LogicalAddress = SysMmGetLogicalAddress(*((void *const *)v14 + 68));
      VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)&v26, v15, LogicalAddress);
    }
    else
    {
      v21 = *((_DWORD *)v14 + 4);
      *((_QWORD *)&v26 + 1) = *((_QWORD *)v14 + 16) >> 12;
      DWORD1(v26) = 1;
      LODWORD(v26) = v21 >> 12;
    }
    v17 = *(_DWORD *)this;
    v18 = *((_QWORD *)a2 + 15);
    v19 = (unsigned __int64)*(unsigned int *)this >> 7;
    v27 = 0LL;
    v20 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            a2,
            v28,
            (v17 >> 7) & 0x1F,
            *(unsigned int *)(32 * (v19 & 0x1F) + v18 + 28),
            0LL,
            &v26,
            0,
            &v27,
            0LL);
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(1LL, 3662LL);
      DxgkLogInternalTriageEvent(
        v24,
        0x40000LL,
        v25,
        (__int64)L"Failed to commit virtual addresss for page table",
        3662LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v20;
    }
LABEL_6:
    if ( ++v6 >= v5 )
    {
      return 0LL;
    }
  }
  WdLogSingleEntry1(1LL, 3624LL);
  DxgkLogInternalTriageEvent(
    v22,
    0x40000LL,
    v23,
    (__int64)L"Failed to allocate virtual addresss for page table",
    3624LL,
    0LL,
    0LL,
    0LL);
  return 3221225473LL;
}
