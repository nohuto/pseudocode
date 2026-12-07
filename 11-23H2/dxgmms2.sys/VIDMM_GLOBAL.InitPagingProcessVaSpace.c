/*
 * XREFs of ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callers:
 *     ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?RestoreFromPurge@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?EvictRootPageTable@CVirtualAddressAllocator@@QEAAXIE@Z
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetPageDirectoryData@CVirtualAddressAllocator@@QEBAXIPEA_KPEAI10@Z
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?MapPagingQueueGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RecommitSystemFenceGpuVA@VIDMM_GLOBAL@@QEAAJI@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     memset
 *     VidSchCreateHwQueue
 *     VidSchRecommitSchedulingLogs
 *     VidSchSetHwQueueProgressFenceObject
 *     VidSchSetPagingNodePageDirectory
 */

__int64 __fastcall VIDMM_GLOBAL::InitPagingProcessVaSpace(VIDMM_GLOBAL *this, unsigned int a2, char a3)
{
  __int64 v3; // r13
  __int64 v5; // rdi
  __int64 v6; // r15
  char v7; // si
  int HwQueue; // esi
  CVirtualAddressAllocator *v9; // r12
  unsigned int v10; // eax
  unsigned __int64 v11; // rdi
  __int64 *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdi
  int v27; // eax
  unsigned __int64 v28; // rcx
  _QWORD *v29; // r9
  __int64 v30; // rdx
  PVOID v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // r8
  const wchar_t *v36; // r9
  __int64 v37; // rax
  unsigned int v38; // ecx
  int v39; // edx
  __int64 *v40; // rax
  __int64 v41; // r12
  __int64 v42; // rax
  __int64 v43; // rsi
  unsigned __int64 LogicalAddress; // rdi
  struct _MDL *FullMDL; // rax
  CVirtualAddressAllocator *v46; // r12
  int v47; // eax
  int v48; // edi
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  VIDMM_MAPPED_VA_RANGE *v53; // [rsp+80h] [rbp-80h]
  unsigned __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v56; // [rsp+98h] [rbp-68h]
  __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v58; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v59[10]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v60; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v61; // [rsp+178h] [rbp+78h] BYREF
  char v62; // [rsp+180h] [rbp+80h]
  CVirtualAddressAllocator *v63; // [rsp+188h] [rbp+88h] BYREF

  v62 = a3;
  v3 = a2;
  v5 = a2;
  v6 = *((_QWORD *)this + 5028) + 1616LL * a2;
  v7 = 0;
  LOBYTE(v61) = 0;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v7 = *(_BYTE *)(*((_QWORD *)this + 2) + 1880LL);
    LOBYTE(v61) = v7;
  }
  if ( (*(_BYTE *)(v6 + 444) & 0x30) != 0x30
    && (!*(_BYTE *)(*((_QWORD *)this + 3) + 2856LL) || (*(_BYTE *)(v6 + 444) & 1) == 0)
    && *(_DWORD *)(v6 + 432) != 1
    && !v7
    || (!(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() || (*(_BYTE *)(v6 + 444) & 1) != 0)
    && *(char *)(v6 + 444) >= 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)(dword_1C0076458 - 1) > 0x3D )
  {
    WdLogSingleEntry1(1LL, 7896LL);
    DxgkLogInternalTriageEvent(
      v51,
      0x40000LL,
      v52,
      (__int64)L"Invalid _Config.PagingProcessVaSpaceBitCount",
      7896LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  HwQueue = 0;
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    *((_BYTE *)this + 40936) |= 0x40u;
    v9 = (CVirtualAddressAllocator *)*((_QWORD *)this + v3 + 5052);
    v63 = v9;
    if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() || (*(_BYTE *)(v6 + 444) & 1) != 0 )
    {
      if ( v62 )
      {
        CVirtualAddressAllocator::EvictRootPageTable(v9, v3, 0);
      }
      if ( !*((_QWORD *)this + 5119) )
      {
        v10 = *((_DWORD *)this + 926);
        v11 = 0LL;
        LOBYTE(v60) = 0;
        if ( v10 )
        {
          v12 = (__int64 *)*((_QWORD *)this + 464);
          v13 = v10;
          do
          {
            v14 = *v12;
            if ( (*(_DWORD *)(*v12 + 80) & 0x1001) == 0 )
            {
              v15 = *(_QWORD *)(v14 + 48);
              if ( v15 <= v11 )
              {
                v15 = v11;
              }
              v11 = v15;
              if ( *(_DWORD *)(v14 + 376) == 0x10000 )
              {
                LOBYTE(HwQueue) = 1;
              }
            }
            ++v12;
            --v13;
          }
          while ( v13 );
          LOBYTE(v60) = HwQueue;
        }
        v16 = v11 >> 2;
        if ( 1LL << dword_1C0076458 < v16 )
        {
          v16 = 1LL << dword_1C0076458;
        }
        if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
        {
          if ( !v16 )
          {
            v16 = 0x800000LL;
          }
          if ( (_BYTE)v61 )
          {
            v16 += 0x8000000LL;
          }
        }
        v17 = v16;
        if ( (_BYTE)HwQueue )
        {
          v18 = (*(_QWORD *)(*((_QWORD *)this + 5028) + 184LL) << 12) - 1LL;
          v16 = ~v18 & (v18 + v16);
          v17 = 2 * v16;
        }
        if ( v17 > *((_QWORD *)v63 + 2) )
        {
          *((_BYTE *)this + 40936) &= ~0x40u;
          WdLogSingleEntry2(1LL, v17, 8004LL);
          DxgkLogInternalTriageEvent(
            v19,
            0x40000LL,
            v20,
            (__int64)L"The paging process virtual address space size is too big: 0x%I64x",
            v17,
            8004LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        HwQueue = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                    (struct _KTHREAD **)v63,
                    v17,
                    (__int64)v63,
                    0LL,
                    0LL,
                    (_BYTE)HwQueue != 0 ? 0x10000 : 4096,
                    (unsigned __int64 *)this + 5118);
        if ( HwQueue < 0 )
        {
          WdLogSingleEntry1(1LL, v17);
          DxgkLogInternalTriageEvent(
            v23,
            0x40000LL,
            v24,
            (__int64)L"Failed to allocate a range for the paging process VA space: 0x%I64x",
            v17,
            0LL,
            0LL,
            0LL);
LABEL_41:
          *((_BYTE *)this + 40936) &= ~0x40u;
          return (unsigned int)HwQueue;
        }
        v9 = v63;
        CVirtualAddressAllocator::FreeVirtualAddressRange(v63, *((_RTL_BALANCED_NODE **)this + 5118), v22);
        v25 = v16 + *((_QWORD *)this + 5118);
        *((_QWORD *)this + 5119) = v25;
        if ( (_BYTE)v60 )
        {
          *((_QWORD *)this + 5120) = v25;
          *((_QWORD *)this + 5121) = v25 + v16;
        }
        v26 = v16 >> 2;
        if ( v26 > 0xFFFEFFFF )
        {
          LODWORD(v26) = -65537;
        }
        v27 = v26 + 0xFFFF;
        v5 = v3;
        *((_DWORD *)this + 10244) = v27 & 0xFFFF0000;
      }
    }
    v53 = 0LL;
    v28 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
    v54 = v28;
    if ( *(_BYTE *)(v28 + 55) )
    {
      v29 = (_QWORD *)(*(_QWORD *)(v28 + 280) + 8 * v5);
      if ( !*v29 )
      {
        v30 = *(_QWORD *)(v28 + 272);
        memset(v59, 0, 48);
        HwQueue = VidSchCreateHwQueue(0LL, *(_QWORD *)(v30 + 8 * v5), (__int64)v59, v29);
        if ( HwQueue < 0 )
        {
          goto LABEL_41;
        }
        VidSchSetHwQueueProgressFenceObject(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL) + 280LL) + 8 * v5),
          *((_QWORD *)this + v5 + 749),
          0);
      }
    }
    LOBYTE(v61) = *(_BYTE *)(v6 + 445) & 8;
    if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() || (*(_BYTE *)(v6 + 444) & 1) != 0 )
    {
      v31 = VIDMM_MAPPED_VA_RANGE::operator new();
      if ( v31 )
      {
        v32 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                (__int64)v31,
                0LL,
                *((_QWORD *)this + 5118),
                *((_QWORD *)this + 5119),
                v3,
                0LL,
                0LL,
                0,
                0LL,
                0LL,
                0LL,
                0LL,
                0);
      }
      else
      {
        v32 = 0LL;
      }
      v53 = (VIDMM_MAPPED_VA_RANGE *)v32;
      v55 = 0LL;
      HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                  v9,
                  v32,
                  (unsigned int)v3,
                  0xFFFFFFFFLL,
                  0LL,
                  &xmmword_1C004F0D8,
                  0,
                  &v55,
                  0LL);
      if ( HwQueue < 0 )
      {
        v33 = 8112LL;
        WdLogSingleEntry1(1LL, 8112LL);
LABEL_58:
        v36 = L"Failed to commit VA space for the paging process";
LABEL_94:
        DxgkLogInternalTriageEvent(v34, 0x40000LL, v35, (__int64)v36, v33, 0LL, 0LL, 0LL);
LABEL_95:
        if ( v53 )
        {
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v53);
        }
        goto LABEL_41;
      }
      if ( (_BYTE)v61 )
      {
        v37 = *((_QWORD *)this + 5120);
        v60 = 0LL;
        *((_QWORD *)v53 + 12) = v37;
        *((_QWORD *)v53 + 13) = *((_QWORD *)this + 5121);
        v9 = v63;
        HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                    v63,
                    v53,
                    (unsigned int)v3,
                    4294967293LL,
                    0LL,
                    &xmmword_1C004F0D8,
                    0,
                    &v60,
                    0LL);
        if ( HwQueue < 0 )
        {
          v33 = 8136LL;
          WdLogSingleEntry1(1LL, 8136LL);
          goto LABEL_58;
        }
      }
      HwQueue = VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(
                  *(VIDMM_PAGE_DIRECTORY **)(32 * v5 + *((_QWORD *)v9 + 15)),
                  v9);
      if ( HwQueue < 0 )
      {
        v33 = 8146LL;
        WdLogSingleEntry1(1LL, 8146LL);
        v36 = L"Failed to map page tables to the VA space of the paging process";
        goto LABEL_94;
      }
    }
    v38 = 0;
    v56 = (unsigned __int64)*((unsigned int *)this + v5 + 29) >> 12;
    v61 = 0;
    do
    {
      v39 = 0;
      v40 = (__int64 *)(*((_QWORD *)this + v5 + 79) + 96LL);
      v41 = *v40;
      while ( (__int64 *)v41 != v40 )
      {
        if ( v38 == v39 )
        {
          goto LABEL_70;
        }
        v41 = *(_QWORD *)v41;
        ++v39;
      }
      v41 = 0LL;
LABEL_70:
      v60 = *(_QWORD *)(v41 + 64);
      if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() && !v60 )
      {
        v46 = v63;
      }
      else
      {
        if ( !*(_QWORD *)(v41 + 96) )
        {
          v42 = CVirtualAddressAllocator::MapVirtualAddressRange(
                  (struct VIDMM_VAD **)v63,
                  v41,
                  0LL,
                  4,
                  v56 << 12,
                  0LL,
                  *((_QWORD *)this + 5118),
                  *((_QWORD *)this + 5119),
                  0x1000u,
                  (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)((*((_DWORD *)this + 8) < 0x6000u) | 2LL),
                  0LL,
                  v3,
                  0LL,
                  0,
                  0);
          if ( !v42 )
          {
            HwQueue = -1073741823;
            v33 = 8202LL;
            WdLogSingleEntry1(1LL, 8202LL);
            v36 = L"Failed to map virtual address for paging buffer";
            goto LABEL_94;
          }
          *(_QWORD *)(v41 + 96) = *(_QWORD *)(v42 + 96);
        }
        v43 = *(_QWORD *)(v60 + 128);
        v58 = 0LL;
        LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(*(_QWORD *)(v41 + 56) + 544LL));
        FullMDL = VidMmGetFullMDL(*(struct _VIDMM_GLOBAL_ALLOC **)(v41 + 56), 0LL);
        VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)&v58, FullMDL, LogicalAddress);
        v46 = v63;
        v57 = 0LL;
        HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                    v63,
                    v43 - 24,
                    (unsigned int)v3,
                    0LL,
                    0LL,
                    &v58,
                    0,
                    &v57,
                    0LL);
        if ( HwQueue < 0 )
        {
          v33 = 8226LL;
          WdLogSingleEntry1(1LL, 8226LL);
          v36 = L"Failed to commit virtual address range for paging buffer";
          goto LABEL_94;
        }
        v5 = v3;
      }
      v38 = v61 + 1;
      v61 = v38;
    }
    while ( v38 < 2 );
    if ( (**(_DWORD **)(*((_QWORD *)this + 3) + 2824LL) & 0x10000000) != 0 )
    {
      HwQueue = VidSchRecommitSchedulingLogs(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), v3, 1LL);
      if ( HwQueue < 0 )
      {
        v33 = 8239LL;
        WdLogSingleEntry1(1LL, 8239LL);
        v36 = L"Failed to recommit virtual address range for scheduling logs";
        goto LABEL_94;
      }
    }
    if ( !*(_BYTE *)(v54 + 55) )
    {
      goto LABEL_90;
    }
    if ( *((_QWORD *)this + v5 + 813) )
    {
      v47 = VIDMM_GLOBAL::RecommitSystemFenceGpuVA(this, v3);
    }
    else
    {
      HwQueue = VIDMM_GLOBAL::MapGpuVA(
                  this,
                  *((struct VIDMM_DEVICE **)this + 5049),
                  0LL,
                  (struct VIDMM_MONITORED_FENCE_STORAGE *)(*((_QWORD *)this + v5 + 749) + 56LL),
                  (unsigned __int64 *)this + v5 + 813,
                  1 << v3,
                  1);
      if ( HwQueue < 0 )
      {
        goto LABEL_95;
      }
      v47 = VIDMM_DEVICE::MapPagingQueueGpuVAs(*((VIDMM_DEVICE **)this + 5049), v3);
    }
    HwQueue = v47;
    if ( v47 >= 0 )
    {
LABEL_90:
      if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() || (*(_BYTE *)(v6 + 444) & 1) != 0 )
      {
        v54 = 0LL;
        LODWORD(v60) = 0;
        v61 = 0;
        v63 = 0LL;
        CVirtualAddressAllocator::GetPageDirectoryData(
          v46,
          v3,
          &v54,
          (unsigned int *)&v60,
          &v61,
          (unsigned __int64 *)&v63);
        VidSchSetPagingNodePageDirectory(
          *(_QWORD **)(*((_QWORD *)this + 2) + 744LL),
          v3,
          v60,
          v61,
          (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v63);
      }
      *(_BYTE *)(v6 + 444) &= ~0x80u;
      *(_BYTE *)(v6 + 445) &= ~1u;
    }
    goto LABEL_95;
  }
  memset((char *)v59 + 8, 0, 0x50uLL);
  LODWORD(v59[0]) = 118;
  DWORD1(v59[0]) = v3;
  v48 = VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v59, 1);
  if ( v48 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(1LL, 7911LL);
  DxgkLogInternalTriageEvent(
    v49,
    0x40000LL,
    v50,
    (__int64)L"Failed to initialize paging process VA space",
    7911LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v48;
}
