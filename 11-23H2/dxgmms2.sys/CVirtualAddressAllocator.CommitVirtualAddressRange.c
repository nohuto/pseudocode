/*
 * XREFs of ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAU_VIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?RecommitSchLog@VIDMM_SCH_LOG@@SAJPEAV1@@Z
 *     ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 *     ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@IEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     CommitVirtualAddressRangesInList
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 *     ?DdiGetRootPageTableSize@ADAPTER_RENDER@@QEAA_KPEAU_DXGKARG_GETROOTPAGETABLESIZE@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?SysMmMapLogicalAddressRange@@YAJPEAUSYSMM_ADAPTER@@PEAU_IOMMU_DMA_DOMAIN@@_K22PEBU_DXGK_ADL@@_N@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqxx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall CVirtualAddressAllocator::CommitVirtualAddressRange(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        unsigned __int64 a5,
        struct _DXGK_ADL *a6,
        int a7,
        DXGK_MULTIPLANE_OVERLAY_PLANE3 **a8,
        DXGK_HDR_METADATA *a9)
{
  DXGK_MULTIPLANE_OVERLAY_PLANE3 **ppPlanes; // rbx
  DXGK_HDR_METADATA *pHDRMetaData; // r12
  __int64 v14; // rdx
  __int64 v15; // rbx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  int v17; // eax
  __int64 v18; // r12
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r12
  UINT v24; // r11d
  int v25; // ebx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // r13
  __int64 v34; // rax
  __int64 v35; // r9
  VIDMM_PAGE_DIRECTORY *v36; // rdx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v38; // ebx
  unsigned int v39; // ecx
  unsigned int v40; // edx
  __int64 v41; // rax
  unsigned int RootPageTableSize; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  struct VIDMM_ALLOC **PageDirectory; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // ebx
  struct VIDMM_ALLOC **v49; // rcx
  DXGK_MULTIPLANE_OVERLAY_PLANE3 **v50; // r8
  int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  int v55; // r11d
  char v56; // al
  __int64 VidMmGlobalAllocFromOwner; // rax
  _DWORD *v58; // r10
  int v59; // eax
  struct _DXGK_ADL *v60; // r15
  __int128 v61; // xmm0
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // r15d
  __int64 v65; // rbx
  __int64 v66; // rcx
  _DWORD *v67; // rax
  __int64 *v68; // r8
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  char v72; // al
  int v73; // eax
  unsigned __int64 v74; // rdx
  unsigned int v75; // ebx
  int v76; // eax
  int v77; // eax
  unsigned __int64 v78; // [rsp+20h] [rbp-E0h]
  char v79; // [rsp+50h] [rbp-B0h]
  unsigned int v80; // [rsp+54h] [rbp-ACh]
  int v81; // [rsp+60h] [rbp-A0h]
  _DWORD *v82; // [rsp+68h] [rbp-98h]
  unsigned int v83; // [rsp+70h] [rbp-90h]
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v84; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v85; // [rsp+78h] [rbp-88h]
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 v87; // [rsp+88h] [rbp-78h] BYREF
  __int64 v88; // [rsp+B8h] [rbp-48h]
  __int64 v89; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v90; // [rsp+C8h] [rbp-38h]
  __int64 v91; // [rsp+D0h] [rbp-30h]
  _QWORD v92[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-8h]
  __int128 v94; // [rsp+100h] [rbp+0h]
  DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION *pPostComposition; // [rsp+110h] [rbp+10h]
  int v96; // [rsp+118h] [rbp+18h]
  int v97; // [rsp+11Ch] [rbp+1Ch]
  __int64 v98; // [rsp+120h] [rbp+20h]
  __int64 v99; // [rsp+128h] [rbp+28h]

  ppPlanes = a8;
  pHDRMetaData = a9;
  v87.ppPlanes = a8;
  v87.pHDRMetaData = a9;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v14 = *(_QWORD *)(a1 + 88);
    v15 = *(_QWORD *)(v14 + 40224) + 1616LL * ((*(_DWORD *)(a2 + 64) >> 4) & 0x3F);
    if ( (*(_DWORD *)(a2 + 64) & 0x800) == 0 && (*(_BYTE *)(v15 + 444) & 4) != 0 )
    {
      RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                            *(DXGPROCESS **)(*(_QWORD *)(a1 + 96) + 32LL),
                            *(_DWORD *)(*(_QWORD *)(v14 + 24) + 240LL));
      HIDWORD(v78) = HIDWORD(a5);
      v17 = SysMmMapLogicalAddressRange(
              *(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)RenderAdapterInfo + 10) + 16LL) + 224LL),
              *((struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 **)RenderAdapterInfo + 5));
      v18 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry1(1LL, v17);
        DxgkLogInternalTriageEvent(
          v19,
          0x40000LL,
          v20,
          (__int64)L"SysMmMapLogicalAddressRange failed: 0x%I64x",
          v18,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v18;
      }
      *(_DWORD *)(a2 + 64) |= 0x800u;
      pHDRMetaData = v87.pHDRMetaData;
    }
    if ( (*(_BYTE *)(v15 + 444) & 1) == 0 )
    {
      return 0LL;
    }
    ppPlanes = v87.ppPlanes;
  }
  if ( a7 == 2 )
  {
    LOBYTE(pHDRMetaData->Type) = 0;
  }
  *ppPlanes = 0LL;
  v22 = *(_QWORD *)(a2 + 96);
  v23 = (*(_QWORD *)(a2 + 104) - v22) >> 12;
  v24 = (*(_DWORD *)(a2 + 64) >> 4) & 0x3F;
  v25 = (int)(*(_DWORD *)(a2 + 64) << 28) >> 28;
  v85 = v22;
  v22 >>= 12;
  v87.pPostComposition = *(DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION **)(a2 + 56);
  v26 = *(_QWORD *)(a2 + 72);
  v80 = v24;
  v27 = v22 + v23;
  v81 = v25;
  v90 = v26;
  if ( v22 + v23 <= v22 )
  {
    WdLogSingleEntry1(1LL, 3189LL);
    DxgkLogInternalTriageEvent(v28, 0x40000LL, v29, (__int64)L"LastPageIndex <= FirstPageIndex", 3189LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( v27 > *(_QWORD *)(a1 + 16) >> 12 )
  {
    WdLogSingleEntry1(1LL, 3194LL);
    DxgkLogInternalTriageEvent(
      v30,
      0x40000LL,
      v31,
      (__int64)L"LastPageIndex >= m_VirtualAddressSize",
      3194LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v32 = -2;
  if ( (*(_BYTE *)(a2 + 88) & 4) == 0 )
  {
    v32 = a4;
  }
  LODWORD(v89) = v32;
  v33 = *(_QWORD *)(a1 + 120) + 32LL * v24;
  v91 = v24;
  v34 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&v87.Duration = 1616LL * v24;
  v35 = *(_QWORD *)&v87.Duration + *(_QWORD *)(v34 + 40224);
  v36 = *(VIDMM_PAGE_DIRECTORY **)v33;
  v88 = v35;
  *(_QWORD *)&v87.OutputFlags.0 = v36;
  v82 = *(_DWORD **)(v35 + 448);
  if ( !v36 || (*(_DWORD *)v36 & 8) != 0 )
  {
    v26 = *(_QWORD *)(v35 + 48 * (*(unsigned int *)(v35 + 436) + 2LL) + 24);
    VidPnSourceId = *(_DWORD *)(v33 + 16);
    v38 = (((v27 - 1) & *(_QWORD *)(v35 + 48 * (*(unsigned int *)(v35 + 436) + 2LL) + 16)) >> v26) + 1;
    v84 = VidPnSourceId;
    if ( v38 > VidPnSourceId || !v36 )
    {
      v39 = *(_DWORD *)(v33 + 20);
      v40 = v39;
      v83 = v39;
      if ( *(_DWORD *)(*(_QWORD *)(v35 + 448) + 16LL) == 2 )
      {
        *(_DWORD *)(v33 + 16) = v38;
        v41 = *(_QWORD *)(a1 + 88);
        v87.VidPnSourceId = v38;
        v87.InputFlags.Value = v24;
        RootPageTableSize = ADAPTER_RENDER::DdiGetRootPageTableSize(*(ADAPTER_RENDER **)(v41 + 16), &v87);
        v39 = v83;
        v40 = RootPageTableSize;
        *(_DWORD *)(v33 + 20) = RootPageTableSize;
        VidPnSourceId = v87.VidPnSourceId;
        *(_DWORD *)(v33 + 16) = v87.VidPnSourceId;
      }
      if ( VidPnSourceId < v38 || v40 < v39 )
      {
        WdLogSingleEntry1(1LL, VidPnSourceId);
        DxgkLogInternalTriageEvent(
          v43,
          0x40000LL,
          v44,
          (__int64)L"The driver returned invalid number of entries from DdiGetRootPageTableSize: 0x%I64x",
          *(unsigned int *)(v33 + 16),
          0LL,
          0LL,
          0LL);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 48LL, a1, 0LL, 0LL);
      }
      PageDirectory = CreatePageDirectory((struct CVirtualAddressAllocator *)a1, v80, *(_DWORD *)(v88 + 436));
      *(_QWORD *)v33 = PageDirectory;
      if ( !PageDirectory )
      {
        WdLogSingleEntry1(1LL, 3238LL);
        DxgkLogInternalTriageEvent(
          v46,
          0x40000LL,
          v47,
          (__int64)L"Failed to create page directory",
          3238LL,
          0LL,
          0LL,
          0LL);
        *(_QWORD *)v33 = *(_QWORD *)&v87.OutputFlags.0;
        *(_DWORD *)(v33 + 16) = v84;
        *(_DWORD *)(v33 + 20) = v83;
        return 3221225495LL;
      }
      if ( *(_QWORD *)&v87.OutputFlags.0 )
      {
        VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
          *(VIDMM_PROCESS **)(a1 + 96),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL) + 240LL),
          1u);
        v48 = *(_DWORD *)(v33 + 16);
        v49 = *(struct VIDMM_ALLOC ***)&v87.OutputFlags.0;
        *(_DWORD *)(v33 + 16) = v84;
        VIDMM_PAGE_DIRECTORY::DestroyPageDirectory(v49, (struct CVirtualAddressAllocator *)a1, 0LL);
        v50 = v87.ppPlanes;
        *(_DWORD *)(v33 + 16) = v48;
        v51 = CVirtualAddressAllocator::RecommitVirtualAddressRanges(
                (CVirtualAddressAllocator *)a1,
                1LL << v80,
                (struct VIDMM_ALLOC **)v50);
        CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)a1, v80, 0LL, 0LL);
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 88), v80);
        VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
          *(VIDMM_PROCESS **)(a1 + 96),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL) + 240LL),
          0);
        if ( v51 < 0 )
        {
          WdLogSingleEntry1(1LL, 3284LL);
          DxgkLogInternalTriageEvent(
            v52,
            0x40000LL,
            v53,
            (__int64)L"RecommitGpuVirtualAddresses failed",
            3284LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v51;
        }
      }
    }
    v25 = v81;
  }
  v79 = 0;
  if ( *(struct _KTHREAD **)(a1 + 64) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(a1 + 56));
    v79 = 1;
  }
  if ( bTracingEnabled && (byte_1C0076A42 & 0x20) != 0 )
  {
    LODWORD(v78) = v25;
    McTemplateK0pqxx_EtwWriteTransfer(v26, &CommitVirtualAddressStart, v27, v87.pPostComposition, v78, v85, v23);
  }
  v54 = *(_QWORD *)(a2 + 120);
  v92[1] = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  if ( v54 )
  {
    v93 = *(_QWORD *)(a2 + 112) >> 12;
    v99 = v54;
  }
  v55 = v89;
  v92[2] = *(_QWORD *)(a2 + 80);
  v92[0] = 1LL;
  if ( (_DWORD)v89 == -2 )
  {
    v92[0] = 3LL;
    if ( !(_WORD)v85 && (v23 & 0xF) == 0 )
    {
      v56 = v98;
      if ( v82[3] )
      {
        v56 = 1;
      }
      LOBYTE(v98) = v56;
    }
    VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(
                                  (int)(*(_DWORD *)(a2 + 64) << 28) >> 28,
                                  *(_QWORD *)(a2 + 56));
    if ( VidMmGlobalAllocFromOwner )
    {
      v59 = *(_DWORD *)(VidMmGlobalAllocFromOwner + 32);
      if ( !v59 || (_WORD)v59 )
      {
        LOBYTE(v98) = 0;
      }
    }
    goto LABEL_53;
  }
  if ( (_DWORD)v89 != -3 )
  {
    if ( (_DWORD)v89 == -1 )
    {
      goto LABEL_52;
    }
    v68 = *(__int64 **)(a2 + 56);
    v69 = (int)(*(_DWORD *)(a2 + 64) << 28) >> 28;
    if ( v69 == 3 )
    {
LABEL_73:
      v58 = v82;
      if ( !(_WORD)v85 && v82[3] && (v54 & 0xF) == 0 && !*(_WORD *)(a2 + 112) )
      {
        if ( (_DWORD)v89 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 3712LL)
                                     + 8LL
                                     * (unsigned int)(v89
                                                    + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 40224LL)
                                                                + *(_QWORD *)&v87.Duration
                                                                + 28LL)
                                                    - 1))
                         + 376LL) == 0x10000
            && !(_WORD)a5 )
          {
            v72 = v98;
            if ( (v23 & 0xF) == 0 )
            {
              v72 = 1;
            }
            LOBYTE(v98) = v72;
          }
          if ( v68 )
          {
            v73 = *((_DWORD *)v68 + 8);
            if ( !v73 || (_WORD)v73 )
            {
              LOBYTE(v98) = 0;
            }
          }
        }
        else if ( !(_WORD)a5 && (*(_DWORD *)(a1 + 144) & 4) == 0 && v68 && (v68[9] & 0x100) != 0 )
        {
          LOBYTE(v98) = 1;
        }
      }
      v74 = (32 * (v89 & 0x1F | ((unsigned __int64)(a3 & 0x3F) << 6))) | 1;
      v92[0] = v74;
      if ( (*v82 & 0x40) == 0 || v68 && (*(_DWORD *)v68[69] & 0x80u) != 0 )
      {
        v60 = a6;
      }
      else
      {
        v60 = a6;
        if ( (*(_DWORD *)(a1 + 144) & 4) == 0
          && (*((_DWORD *)a6 + 1) & 1) != 0
          && ((_DWORD)v89 || (*v82 & 0x800) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 88) + 40180LL)) )
        {
          BYTE3(v98) = 1;
        }
      }
      if ( (*v82 & 0x10) != 0 && (v25 == 2 || v25 == 7 || v68 && (*(_DWORD *)v68[69] & 4) != 0) )
      {
        v74 = (32 * (v89 & 0x1F | ((unsigned __int64)(a3 & 0x3F) << 6))) | 5;
        v92[0] = v74;
      }
      if ( (*v82 & 1) != 0 && (*(_BYTE *)(a2 + 88) & 1) == 0 )
      {
        v74 |= 8uLL;
        v92[0] = v74;
      }
      if ( (*v82 & 2) != 0 && (*(_BYTE *)(a2 + 88) & 2) == 0 )
      {
        v92[0] = v74 | 0x10;
      }
      goto LABEL_54;
    }
    v70 = v69 - 1;
    if ( v70 )
    {
      v71 = v70 - 3;
      if ( v71 )
      {
        if ( v71 != 1 )
        {
LABEL_72:
          v68 = 0LL;
          goto LABEL_73;
        }
        v68 = (__int64 *)v68[3];
      }
      else
      {
        v68 = (__int64 *)v68[8];
      }
    }
    if ( v68 )
    {
      v68 = *(__int64 **)*v68;
      goto LABEL_73;
    }
    goto LABEL_72;
  }
  LOBYTE(v98) = 1;
LABEL_52:
  v58 = v82;
LABEL_53:
  v60 = a6;
LABEL_54:
  v61 = *(_OWORD *)v60;
  v97 = v55;
  pPostComposition = v87.pPostComposition;
  v94 = v61;
  v96 = v25;
  if ( (*v58 & 0x80u) != 0 )
  {
    *(_WORD *)((char *)&v98 + 1) = 257;
  }
  v64 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
          *(VIDMM_PAGE_DIRECTORY **)v33,
          (VIDMM_GLOBAL **)a1,
          (const struct COMMIT_VA_STATE *)v92,
          v90,
          v85,
          v23,
          a5,
          0,
          (struct VIDMM_ALLOC **)v87.ppPlanes);
  if ( bTracingEnabled && (byte_1C0076A42 & 0x20) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v62, &CommitVirtualAddressEnd, v63, v87.pPostComposition);
  }
  v65 = *(_QWORD *)(a1 + 88);
  if ( ((unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage()
     && (*(_BYTE *)(*(_QWORD *)(v65 + 40224) + *(_QWORD *)&v87.Duration + 444LL) & 1) == 0
     || ((v66 = *(_QWORD *)(*(_QWORD *)(v65 + 16) + 1264LL)) != 0 ? (v67 = (_DWORD *)(v66 + 144 * v91)) : (v67 = 0LL),
         (*v67 & 0x400) != 0))
    && !BYTE5(v98) )
  {
    v75 = v80;
  }
  else
  {
    v75 = v80;
    if ( a7 == 1 )
    {
      CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)a1, v80, v85, (v23 << 12) + v85);
    }
    else if ( a7 == 2 )
    {
      LOBYTE(v87.pHDRMetaData->Type) = 1;
    }
  }
  if ( BYTE4(v98) )
  {
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 88), v75);
    VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
      *(VIDMM_PROCESS **)(a1 + 96),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL) + 240LL),
      0);
  }
  v76 = *(_DWORD *)(a2 + 64);
  if ( v64 < 0 )
  {
    v77 = v76 | 0x1000;
  }
  else
  {
    v77 = v76 | 0x400;
  }
  *(_DWORD *)(a2 + 64) = v77;
  if ( v79 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 56), 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v64;
}
