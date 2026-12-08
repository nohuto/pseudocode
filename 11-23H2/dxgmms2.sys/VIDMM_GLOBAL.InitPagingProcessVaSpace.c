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
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  unsigned int v36; // ecx
  int v37; // edx
  __int64 *v38; // rax
  __int64 v39; // r12
  __int64 v40; // rax
  __int64 v41; // rsi
  unsigned __int64 LogicalAddress; // rdi
  struct _MDL *FullMDL; // rax
  CVirtualAddressAllocator *v44; // r12
  int v45; // eax
  int v46; // edi
  __int64 v47; // rcx
  __int64 v48; // r8
  VIDMM_MAPPED_VA_RANGE *v49; // [rsp+80h] [rbp-80h]
  unsigned __int64 v50; // [rsp+88h] [rbp-78h] BYREF
  DXGK_MULTIPLANE_OVERLAY_PLANE3 *v51; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v52; // [rsp+98h] [rbp-68h]
  DXGK_MULTIPLANE_OVERLAY_PLANE3 *v53; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v54; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v55[10]; // [rsp+C0h] [rbp-40h] BYREF
  DXGK_MULTIPLANE_OVERLAY_PLANE3 *v56; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v57; // [rsp+178h] [rbp+78h] BYREF
  char v58; // [rsp+180h] [rbp+80h]
  CVirtualAddressAllocator *v59; // [rsp+188h] [rbp+88h] BYREF

  v58 = a3;
  v3 = a2;
  v5 = a2;
  v6 = *((_QWORD *)this + 5028) + 1616LL * a2;
  v7 = 0;
  LOBYTE(v57) = 0;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v7 = *(_BYTE *)(*((_QWORD *)this + 2) + 1880LL);
    LOBYTE(v57) = v7;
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
    goto LABEL_38;
  }
  HwQueue = 0;
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    *((_BYTE *)this + 40936) |= 0x40u;
    v9 = (CVirtualAddressAllocator *)*((_QWORD *)this + v3 + 5052);
    v59 = v9;
    if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() || (*(_BYTE *)(v6 + 444) & 1) != 0 )
    {
      if ( v58 )
      {
        CVirtualAddressAllocator::EvictRootPageTable(v9, v3, 0);
      }
      if ( !*((_QWORD *)this + 5119) )
      {
        v10 = *((_DWORD *)this + 926);
        v11 = 0LL;
        LOBYTE(v56) = 0;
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
          LOBYTE(v56) = HwQueue;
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
          if ( (_BYTE)v57 )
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
        if ( v17 > *((_QWORD *)v59 + 2) )
        {
          *((_BYTE *)this + 40936) &= ~0x40u;
          WdLogSingleEntry2(1LL, v17, 8004LL);
LABEL_38:
          DxgkLogInternalTriageEvent(v19, 0x40000LL, v20);
          return 3221225485LL;
        }
        HwQueue = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                    (struct _KTHREAD **)v59,
                    v17,
                    (__int64)v59,
                    0LL,
                    0LL,
                    (_BYTE)HwQueue != 0 ? 0x10000 : 4096,
                    (unsigned __int64 *)this + 5118);
        if ( HwQueue < 0 )
        {
          WdLogSingleEntry1(1LL, v17);
          DxgkLogInternalTriageEvent(v23, 0x40000LL, v24);
LABEL_41:
          *((_BYTE *)this + 40936) &= ~0x40u;
          return (unsigned int)HwQueue;
        }
        v9 = v59;
        CVirtualAddressAllocator::FreeVirtualAddressRange(v59, *((_RTL_BALANCED_NODE **)this + 5118), v22);
        v25 = v16 + *((_QWORD *)this + 5118);
        *((_QWORD *)this + 5119) = v25;
        if ( (_BYTE)v56 )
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
    v49 = 0LL;
    v28 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
    v50 = v28;
    if ( *(_BYTE *)(v28 + 55) )
    {
      v29 = (_QWORD *)(*(_QWORD *)(v28 + 280) + 8 * v5);
      if ( !*v29 )
      {
        v30 = *(_QWORD *)(v28 + 272);
        memset(v55, 0, 48);
        HwQueue = VidSchCreateHwQueue(0LL, *(_QWORD *)(v30 + 8 * v5), (__int64)v55, v29);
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
    LOBYTE(v57) = *(_BYTE *)(v6 + 445) & 8;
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
      v49 = (VIDMM_MAPPED_VA_RANGE *)v32;
      v51 = 0LL;
      HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                  (__int64)v9,
                  v32,
                  v3,
                  -1,
                  0LL,
                  (struct _DXGK_ADL *)&xmmword_1C004F0D8,
                  0,
                  &v51,
                  0LL);
      if ( HwQueue < 0 )
      {
        WdLogSingleEntry1(1LL, 8112LL);
LABEL_93:
        DxgkLogInternalTriageEvent(v33, 0x40000LL, v34);
LABEL_94:
        if ( v49 )
        {
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v49);
        }
        goto LABEL_41;
      }
      if ( (_BYTE)v57 )
      {
        v35 = *((_QWORD *)this + 5120);
        v56 = 0LL;
        *((_QWORD *)v49 + 12) = v35;
        *((_QWORD *)v49 + 13) = *((_QWORD *)this + 5121);
        v9 = v59;
        HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                    (__int64)v59,
                    (__int64)v49,
                    v3,
                    -3,
                    0LL,
                    (struct _DXGK_ADL *)&xmmword_1C004F0D8,
                    0,
                    &v56,
                    0LL);
        if ( HwQueue < 0 )
        {
          WdLogSingleEntry1(1LL, 8136LL);
          goto LABEL_93;
        }
      }
      HwQueue = VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(
                  *(VIDMM_PAGE_DIRECTORY **)(32 * v5 + *((_QWORD *)v9 + 15)),
                  v9);
      if ( HwQueue < 0 )
      {
        WdLogSingleEntry1(1LL, 8146LL);
        goto LABEL_93;
      }
    }
    v36 = 0;
    v52 = (unsigned __int64)*((unsigned int *)this + v5 + 29) >> 12;
    v57 = 0;
    do
    {
      v37 = 0;
      v38 = (__int64 *)(*((_QWORD *)this + v5 + 79) + 96LL);
      v39 = *v38;
      while ( (__int64 *)v39 != v38 )
      {
        if ( v36 == v37 )
        {
          goto LABEL_69;
        }
        v39 = *(_QWORD *)v39;
        ++v37;
      }
      v39 = 0LL;
LABEL_69:
      v56 = *(DXGK_MULTIPLANE_OVERLAY_PLANE3 **)(v39 + 64);
      if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() && !v56 )
      {
        v44 = v59;
      }
      else
      {
        if ( !*(_QWORD *)(v39 + 96) )
        {
          v40 = CVirtualAddressAllocator::MapVirtualAddressRange(
                  (struct VIDMM_VAD **)v59,
                  v39,
                  0LL,
                  4,
                  v52 << 12,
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
          if ( !v40 )
          {
            HwQueue = -1073741823;
            WdLogSingleEntry1(1LL, 8202LL);
            goto LABEL_93;
          }
          *(_QWORD *)(v39 + 96) = *(_QWORD *)(v40 + 96);
        }
        v41 = *(_QWORD *)&v56->PlaneAttributes.DirtyRectCnt;
        v54 = 0LL;
        LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(*(_QWORD *)(v39 + 56) + 544LL));
        FullMDL = VidMmGetFullMDL(*(struct _VIDMM_GLOBAL_ALLOC **)(v39 + 56), 0LL);
        VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)&v54, FullMDL, LogicalAddress);
        v44 = v59;
        v53 = 0LL;
        HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                    (__int64)v59,
                    v41 - 24,
                    v3,
                    0,
                    0LL,
                    (struct _DXGK_ADL *)&v54,
                    0,
                    &v53,
                    0LL);
        if ( HwQueue < 0 )
        {
          WdLogSingleEntry1(1LL, 8226LL);
          goto LABEL_93;
        }
        v5 = v3;
      }
      v36 = v57 + 1;
      v57 = v36;
    }
    while ( v36 < 2 );
    if ( (**(_DWORD **)(*((_QWORD *)this + 3) + 2824LL) & 0x10000000) != 0 )
    {
      HwQueue = VidSchRecommitSchedulingLogs(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), v3);
      if ( HwQueue < 0 )
      {
        WdLogSingleEntry1(1LL, 8239LL);
        goto LABEL_93;
      }
    }
    if ( !*(_BYTE *)(v50 + 55) )
    {
      goto LABEL_89;
    }
    if ( *((_QWORD *)this + v5 + 813) )
    {
      v45 = VIDMM_GLOBAL::RecommitSystemFenceGpuVA(this, v3);
    }
    else
    {
      HwQueue = VIDMM_GLOBAL::MapGpuVA(
                  this,
                  *((struct VIDMM_DEVICE **)this + 5049),
                  0LL,
                  (VIDMM_FENCE_STORAGE_PAGE **)(*((_QWORD *)this + v5 + 749) + 56LL),
                  (unsigned __int64 *)this + v5 + 813,
                  1 << v3,
                  1);
      if ( HwQueue < 0 )
      {
        goto LABEL_94;
      }
      v45 = VIDMM_DEVICE::MapPagingQueueGpuVAs(*((VIDMM_DEVICE **)this + 5049), v3);
    }
    HwQueue = v45;
    if ( v45 >= 0 )
    {
LABEL_89:
      if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() || (*(_BYTE *)(v6 + 444) & 1) != 0 )
      {
        v50 = 0LL;
        LODWORD(v56) = 0;
        v57 = 0;
        v59 = 0LL;
        CVirtualAddressAllocator::GetPageDirectoryData(
          v44,
          v3,
          &v50,
          (unsigned int *)&v56,
          &v57,
          (unsigned __int64 *)&v59);
        VidSchSetPagingNodePageDirectory(
          *(_QWORD **)(*((_QWORD *)this + 2) + 744LL),
          v3,
          (unsigned int)v56,
          v57,
          (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v59);
      }
      *(_BYTE *)(v6 + 444) &= ~0x80u;
      *(_BYTE *)(v6 + 445) &= ~1u;
    }
    goto LABEL_94;
  }
  memset((char *)v55 + 8, 0, 0x50uLL);
  LODWORD(v55[0]) = 118;
  DWORD1(v55[0]) = v3;
  v46 = VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v55, 1);
  if ( v46 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(1LL, 7911LL);
  DxgkLogInternalTriageEvent(v47, 0x40000LL, v48);
  return (unsigned int)v46;
}
