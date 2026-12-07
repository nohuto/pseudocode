/*
 * XREFs of ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAU_DXGK_QUERYSEGMENTOUT4@@KI@Z
 * Callers:
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0VIDMM_WORKER_THREAD@@QEAA@PEAVVIDMM_GLOBAL@@@Z
 *     ??1DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateVaAllocator@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?EnsureAdapter@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 *     ?Init@VIDMM_WORKER_THREAD@@QEAAJPEAPEAU_KEVENT@@@Z
 *     ?Initialize@DXGK_LOG@@QEAAJIW4DXGK_POOL_FLAGS@@_K1@Z
 *     ?InitializeGpuVaState@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAVVIDMM_GLOBAL@@IPEBQEAVVIDMM_SEGMENT@@PEBUDXGADAPTER_GPUMMUCAPS@@PEBUDXGK_PHYSICALADAPTERINFO@@I@Z
 *     ?InitSegments@VIDMM_GLOBAL@@QEAAJIPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUDXGK_SEGMENTDESCRIPTOR_INTERNAL@@@Z
 *     ?ReadPhysicalAdapterConfiguration@VIDMM_GLOBAL@@IEAAXI@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VIDMM_GLOBAL::Init(
        VIDMM_GLOBAL *this,
        struct ADAPTER_RENDER *a2,
        struct _DXGK_QUERYSEGMENTOUT4 *a3,
        unsigned int a4,
        char a5)
{
  __int64 v6; // rax
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbp
  __int64 v18; // rax
  unsigned __int64 v19; // kr00_8
  bool v20; // cf
  SIZE_T v21; // rax
  char *v22; // rax
  char *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // ecx
  char v27; // cl
  char v28; // dl
  __int64 v29; // rcx
  char v30; // cl
  int v31; // ecx
  char v32; // al
  unsigned int v33; // r12d
  unsigned int v34; // r13d
  __int64 v35; // rbx
  __int64 v36; // r15
  UINT *p_PagingBufferSegmentId; // r14
  ADAPTER_RENDER *v38; // rcx
  const struct DXGADAPTER_GPUMMUCAPS *GpuMmuCaps; // rax
  __int64 v40; // r9
  __int64 v41; // rbp
  unsigned int v42; // ecx
  _DWORD *v43; // rcx
  int IsEnabledDeviceUsage; // eax
  __int64 v45; // r8
  char v46; // dl
  __int16 v47; // ax
  unsigned int v48; // ecx
  char v49; // al
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r8
  bool v55; // cl
  int v56; // ebx
  SIZE_T v57; // rax
  PVOID v58; // rax
  char *v59; // r14
  SIZE_T v60; // rax
  PVOID v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  wchar_t *v64; // r14
  __int64 v65; // rcx
  __int64 v66; // r8
  unsigned int v67; // ebx
  UCHAR **p_pSegmentDescriptor; // r15
  struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *v69; // r9
  __int64 v70; // rbp
  int inited; // eax
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // r8
  unsigned __int64 v77; // rdx
  bool v78; // zf
  POOL_FLAGS v79; // r8
  SIZE_T v80; // rax
  PVOID v81; // rax
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rbx
  __int64 v85; // rax
  SIZE_T v86; // rax
  _QWORD *v87; // rax
  _QWORD *v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r8
  unsigned int v91; // ebx
  unsigned int v92; // ecx
  __int64 v93; // r14
  const struct DXGADAPTER_GPUMMUCAPS *v94; // r15
  unsigned int *v95; // rbp
  const struct DXGK_PHYSICALADAPTERINFO *v96; // r10
  unsigned int v97; // eax
  int v98; // eax
  VIDMM_WORKER_THREAD *v99; // rax
  VIDMM_WORKER_THREAD *v100; // rax
  struct _RTL_BALANCED_NODE *v101; // rax
  VIDMM_PARTITION *i; // r14
  int v103; // eax
  VIDMM_PARTITION **v104; // rax
  VIDMM_PARTITION *v105; // rcx
  VIDMM_PARTITION *v106; // rcx
  _QWORD *v107; // rax
  _QWORD *v108; // rdi
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rcx
  __int64 v112; // r8
  _QWORD *v113; // rcx
  unsigned __int64 v114; // rbx
  void (__fastcall ***v115)(_QWORD, __int64); // r8
  PPCW_DATA Data; // [rsp+20h] [rbp-B8h]
  struct DXGK_PHYSICALADAPTERINFO *v117; // [rsp+28h] [rbp-B0h]
  unsigned int v118; // [rsp+50h] [rbp-88h] BYREF
  char *v119; // [rsp+58h] [rbp-80h]
  _BYTE *v120; // [rsp+60h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-70h] BYREF
  _PCW_DATA v122; // [rsp+78h] [rbp-60h] BYREF
  unsigned int v123; // [rsp+E0h] [rbp+8h]

  *((_QWORD *)this + 2) = a2;
  v6 = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = v6;
  *((_DWORD *)this + 8) = a4;
  byte_1C00765A0 |= (*(_DWORD *)(v6 + 436) & 0x200) != 0;
  v8 = *((_QWORD *)this + 3);
  if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    if ( (a5 & 1) != 0 )
    {
      *((_BYTE *)this + 40179) = 1;
      *((_BYTE *)this + 40181) = 1;
    }
    if ( (a5 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 2284) & 0x4000) == 0 )
      {
        v9 = 1559LL;
        WdLogSingleEntry1(1LL, 1559LL);
LABEL_7:
        DxgkLogInternalTriageEvent(
          v10,
          0x40000LL,
          v11,
          (__int64)L"DMA remapping requires the driver to support the MapAperture2 paging buffer command",
          v9,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      *((_BYTE *)this + 40180) = 1;
    }
  }
  LODWORD(v13) = 0;
  if ( a4 >= 0x6000 )
  {
    *((_BYTE *)this + 40937) |= 0x10u;
  }
  v14 = *(unsigned int *)(*((_QWORD *)this + 3) + 288LL);
  v123 = v14;
  *((_DWORD *)this + 1754) = v14;
  if ( (unsigned int)v14 > 0x40 )
  {
    WdLogSingleEntry1(1LL, 64LL);
    DxgkLogInternalTriageEvent(
      v15,
      0x40000LL,
      v16,
      (__int64)L"Total number of engine on logical adapter can't exceed %I64d",
      64LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v17 = v14;
  v19 = v14;
  v18 = 1616 * v14;
  if ( !is_mul_ok(v19, 0x650uLL) )
  {
    v18 = -1LL;
  }
  v20 = __CFADD__(v18, 8LL);
  v21 = v18 + 8;
  if ( v20 )
  {
    v21 = -1LL;
  }
  v22 = (char *)operator new[](v21, 0x30356956u, POOL_FLAG_NON_PAGED);
  if ( v22 )
  {
    v23 = v22 + 8;
    *(_QWORD *)v22 = v17;
    `vector constructor iterator'(
      v22 + 8,
      1616LL,
      v17,
      (void (__fastcall *)(char *))VIDMM_PHYSICAL_ADAPTER::VIDMM_PHYSICAL_ADAPTER);
  }
  else
  {
    v23 = 0LL;
  }
  *((_QWORD *)this + 5028) = v23;
  if ( !v23 )
  {
    _InterlockedIncrement(&dword_1C00767EC);
    WdLogSingleEntry1(6LL, 1592LL);
    DxgkLogInternalTriageEvent(
      v24,
      262145LL,
      v25,
      (__int64)L"Couldn't allocate VIDMM_PHYSICAL_ADAPTER.\n",
      1592LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v26 = *(_DWORD *)(v8 + 2284);
  if ( (v26 & 0x20) != 0 )
  {
    v27 = *((_BYTE *)this + 40936) ^ (*((_BYTE *)this + 40936) ^ (v26 >> 5)) & 2;
    *((_BYTE *)this + 40936) = v27;
    *((_BYTE *)this + 40936) = v27 ^ (v27 ^ (*(_DWORD *)(v8 + 2284) >> 3)) & 0x10;
    if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
    {
      v29 = *((_QWORD *)this + 3);
      v118 = 0;
      SysMmQueryIommuState(
        *(const struct SYSMM_ADAPTER **)(v29 + 224),
        (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v118);
      v30 = *((_BYTE *)this + 40936) ^ (*((_BYTE *)this + 40936) ^ (8 * (v118 >> 2))) & 8;
      v28 = v30 & 0xFB | ((v30 & 0xA) != 0 ? 4 : 0);
    }
    else
    {
      v28 = *((_BYTE *)this + 40936) ^ (*((_BYTE *)this + 40936) ^ (2 * *((_BYTE *)this + 40936))) & 4;
    }
    *((_BYTE *)this + 40936) = v28;
    if ( (v28 & 0x10) != 0 )
    {
      if ( (VIDMM_GLOBAL::_Config & 0x20) != 0
        || (v31 = *(_DWORD *)(*((_QWORD *)this + 3) + 436LL), (v31 & 4) != 0)
        || (v32 = 32, (v31 & 8) != 0) )
      {
        v32 = 0;
      }
      *((_BYTE *)this + 40936) = v32 | v28 & 0xDF;
    }
    if ( a4 >= 0x5017 || (VIDMM_GLOBAL::_Config & 0x100) != 0 )
    {
      *((_BYTE *)this + 40937) |= 2u;
    }
  }
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() && (*((_BYTE *)this + 40936) & 8) == 0 )
  {
    if ( (a5 & 1) != 0 )
    {
      *((_BYTE *)this + 40179) = 1;
      *((_BYTE *)this + 40181) = 1;
    }
    if ( (a5 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 2284) & 0x4000) == 0 )
      {
        v9 = 1636LL;
        WdLogSingleEntry1(1LL, 1636LL);
        goto LABEL_7;
      }
      *((_BYTE *)this + 40180) = 1;
    }
  }
  v33 = 0;
  v34 = 0;
  *((_BYTE *)this + 4640) = (*(_DWORD *)(v8 + 2280) & 0x20) == 0;
  *((_BYTE *)this + 40937) = *((_BYTE *)this + 40937) & 0x7F | ((unsigned __int8)(*(_DWORD *)(v8 + 2284) >> 14) << 7);
  if ( v123 )
  {
    v120 = (char *)this + 52;
    v35 = 0LL;
    v36 = 0LL;
    v119 = (char *)this + 372;
    p_PagingBufferSegmentId = &a3->PagingBufferSegmentId;
    while ( 1 )
    {
      VIDMM_GLOBAL::ReadPhysicalAdapterConfiguration(this, v34);
      v38 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
      *(_QWORD *)&DestinationString.Length = *(_QWORD *)(*((_QWORD *)this + 3) + 2808LL);
      GpuMmuCaps = ADAPTER_RENDER::GetGpuMmuCaps(v38, v34);
      v41 = *((_QWORD *)this + 5028);
      v122.Data = GpuMmuCaps;
      *(_DWORD *)(v35 + v41 + 28) = v33;
      *(_DWORD *)(v35 + v41 + 32) = *(p_PagingBufferSegmentId - 4);
      v42 = *(p_PagingBufferSegmentId - 4);
      if ( v42 > 0x20 )
      {
        break;
      }
      if ( *p_PagingBufferSegmentId > v42 )
      {
        WdLogSingleEntry1(1LL, 1670LL);
        DxgkLogInternalTriageEvent(
          v53,
          0x40000LL,
          v54,
          (__int64)L"Invalid PagingBufferSegmentId",
          1670LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      v33 += v42;
      if ( v33 >= 0xFFFE )
      {
        v50 = 1677LL;
        WdLogSingleEntry1(1LL, 1677LL);
        goto LABEL_62;
      }
      *v120 = *(_BYTE *)p_PagingBufferSegmentId;
      v43 = v119;
      *((_DWORD *)v119 - 64) = p_PagingBufferSegmentId[1];
      *v43 = p_PagingBufferSegmentId[2];
      LOBYTE(v43) = *(_BYTE *)(v35 + v41 + 444) ^ (*(_BYTE *)(v35 + v41 + 444) ^ (2 * *(_BYTE *)(v36 + v40 + 16))) & 2;
      *(_BYTE *)(v35 + v41 + 444) = (_BYTE)v43;
      *(_BYTE *)(v35 + v41 + 444) = (unsigned __int8)v43 ^ ((unsigned __int8)v43 ^ (*(_DWORD *)(v36 + v40 + 16) >> 1)) & 1;
      IsEnabledDeviceUsage = Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage();
      v45 = *(_QWORD *)&DestinationString.Length;
      if ( IsEnabledDeviceUsage )
      {
        *(_BYTE *)(v35 + v41 + 444) ^= (*(_BYTE *)(v35 + v41 + 444) ^ (4
                                                                     * (*(_DWORD *)(v36
                                                                                  + *(_QWORD *)&DestinationString.Length
                                                                                  + 16) >> 6))) & 4;
        v46 = *(_BYTE *)(v35 + v41 + 444) & 0xF7 | ((*(_BYTE *)(v35 + v41 + 444) & 5) != 0 ? 8 : 0);
      }
      else
      {
        v46 = *(_BYTE *)(v35 + v41 + 444) ^ (*(_BYTE *)(v35 + v41 + 444) ^ (8 * *(_BYTE *)(v35 + v41 + 444))) & 8;
      }
      *(_BYTE *)(v35 + v41 + 444) = v46;
      if ( (v46 & 0xA) != 0 )
      {
        ++*(_DWORD *)(v35 + v41 + 32);
        v47 = v33++;
      }
      else
      {
        v47 = -1;
      }
      *(_WORD *)(v35 + v41 + 36) = v47;
      *(_DWORD *)(v35 + v41 + 24) = (1 << *(_DWORD *)(v35 + v41 + 32)) - 1;
      if ( v122.Data )
      {
        *((_BYTE *)this + 40177) &= (*((_BYTE *)v122.Data + 20) & 1) == 0;
      }
      v48 = *(_DWORD *)(v36 + v45 + 16);
      ++v34;
      v49 = *((_BYTE *)this + 40937);
      v119 += 4;
      v36 += 344LL;
      ++v120;
      v35 += 1616LL;
      p_PagingBufferSegmentId += 10;
      *((_BYTE *)this + 40937) = v49 ^ (v49 ^ (v49 | ((unsigned __int8)(v48 >> 5) << 6))) & 0x40;
      if ( v34 >= v123 )
      {
        goto LABEL_63;
      }
    }
    v50 = 1665LL;
    WdLogSingleEntry1(1LL, 1665LL);
LABEL_62:
    DxgkLogInternalTriageEvent(
      v51,
      0x40000LL,
      v52,
      (__int64)L"Too many segments in physical adapters",
      v50,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
LABEL_63:
  if ( dword_1C0076410 == 2 )
  {
    v55 = (*(_DWORD *)(*((_QWORD *)this + 3) + 2268LL) & 4) != 0;
  }
  else
  {
    v55 = dword_1C0076410 == 1;
  }
  *((_BYTE *)this + 7152) = v55;
  *((_QWORD *)this + 5581) = qword_1C0076518;
  v56 = dword_1C00763CC;
  if ( dword_1C00763CC )
  {
    v57 = 360LL * (unsigned int)dword_1C00763CC;
    if ( !is_mul_ok((unsigned int)dword_1C00763CC, 0x168uLL) )
    {
      v57 = -1LL;
    }
    v58 = operator new[](v57, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 985) = v58;
    if ( v58 )
    {
      *((_DWORD *)this + 1968) = v56;
      *((_QWORD *)this + 986) = 0LL;
    }
  }
  v59 = (char *)v33;
  v60 = 8LL * v33;
  *((_QWORD *)this + 878) = 0LL;
  v119 = (char *)v33;
  if ( !is_mul_ok(v33, 8uLL) )
  {
    v60 = -1LL;
  }
  v61 = operator new[](v60, 0x36306956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 464) = v61;
  if ( v61 )
  {
    v64 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    if ( !v64 )
    {
      WdLogSingleEntry0(1LL);
      DxgkLogInternalTriageEvent(
        v65,
        0x40000LL,
        v66,
        (__int64)L"Failed to create naming string for CreateGpuPerformanceCounterSetAdapterMemory",
        1790LL,
        0LL,
        0LL,
        0LL);
LABEL_77:
      LODWORD(v13) = -1073741801;
      goto LABEL_145;
    }
    v67 = 0;
    if ( v123 )
    {
      p_pSegmentDescriptor = &a3->pSegmentDescriptor;
      while ( 1 )
      {
        v69 = (struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)*p_pSegmentDescriptor;
        v70 = *((_QWORD *)this + 5028) + 1616LL * v67;
        *(_OWORD *)(v70 + 504) = 0LL;
        *(_OWORD *)(v70 + 520) = 0LL;
        *(_OWORD *)(v70 + 536) = 0LL;
        inited = VIDMM_GLOBAL::InitSegments(this, v67, (struct VIDMM_PHYSICAL_ADAPTER *)v70, v69);
        LODWORD(v13) = inited;
        if ( inited < 0 )
        {
          break;
        }
        LODWORD(v117) = v67;
        DestinationString = 0LL;
        v72 = *((_QWORD *)a2 + 2);
        LODWORD(Data) = *(_DWORD *)(v72 + 404);
        LODWORD(v13) = RtlStringCbPrintfW(
                         v64,
                         0x208uLL,
                         L"luid_0x%08X_0x%08X_phys_%u",
                         *(unsigned int *)(v72 + 408),
                         Data,
                         v117);
        if ( (int)v13 < 0 )
        {
          WdLogSingleEntry0(1LL);
          DxgkLogInternalTriageEvent(
            v75,
            0x40000LL,
            v76,
            (__int64)L"Failed to create naming string for CreateGpuPerformanceCounterSetAdapterMemory",
            1820LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_88;
        }
        RtlInitUnicodeString(&DestinationString, v64);
        v122.Data = (const void *)v70;
        v122.Size = 1616;
        LODWORD(v13) = PcwCreateInstance(
                         (PPCW_INSTANCE *)(v70 + 1608),
                         GpuPerformanceCounterSetAdapterMemory,
                         &DestinationString,
                         1u,
                         &v122);
        if ( (int)v13 < 0 )
        {
          WdLogSingleEntry0(1LL);
          DxgkLogInternalTriageEvent(
            v73,
            0x40000LL,
            v74,
            (__int64)L"Failed to create CreateGpuPerformanceCounterSetAdapterMemory",
            1828LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_88;
        }
        ++v67;
        p_pSegmentDescriptor += 5;
        if ( v67 >= v123 )
        {
          goto LABEL_88;
        }
      }
      WdLogSingleEntry1(3LL, inited);
    }
LABEL_88:
    operator delete(v64);
    if ( (int)v13 < 0 )
    {
      goto LABEL_145;
    }
    v77 = *((_QWORD *)this + 5594) + qword_1C0076288;
    v20 = v77 < *(_QWORD *)(*((_QWORD *)this + 3) + 2840LL);
    *((_DWORD *)this + 926) = v33;
    v78 = (*((_BYTE *)this + 40936) & 4) == 0;
    *((_BYTE *)this + 40176) = v20;
    if ( !v78 )
    {
      if ( dword_1C007645C )
      {
        v79 = POOL_FLAG_PAGED;
        if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
        {
          if ( (unsigned int)dword_1C007645C <= 0x10000 )
          {
            v79 = POOL_FLAG_NON_PAGED;
          }
          DXGK_LOG::Initialize(
            (__int64)this + 41024,
            v77,
            v79,
            (unsigned int)dword_1C007645C,
            (unsigned int)dword_1C0076460);
        }
        else
        {
          v84 = (unsigned int)dword_1C007645C;
          v85 = 24LL * (unsigned int)dword_1C007645C;
          if ( !is_mul_ok((unsigned int)dword_1C007645C, 0x18uLL) )
          {
            v85 = -1LL;
          }
          v20 = __CFADD__(v85, 8LL);
          v86 = v85 + 8;
          if ( v20 )
          {
            v86 = -1LL;
          }
          v87 = operator new[](v86, 0x32356956u, POOL_FLAG_PAGED);
          if ( v87 )
          {
            *v87 = v84;
            v88 = v87 + 1;
          }
          else
          {
            v88 = 0LL;
          }
          *((_QWORD *)this + 5123) = v88;
          if ( !v88 )
          {
            WdLogSingleEntry1(1LL, 1882LL);
            DxgkLogInternalTriageEvent(
              v89,
              0x40000LL,
              v90,
              (__int64)L"Failed to allocate _VaPagingHistory",
              1882LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_77;
          }
        }
        v80 = 48LL * (unsigned int)dword_1C0076464;
        if ( !is_mul_ok((unsigned int)dword_1C0076464, 0x30uLL) )
        {
          v80 = -1LL;
        }
        v81 = operator new[](v80, 0x32356956u, POOL_FLAG_PAGED);
        *((_QWORD *)this + 5132) = v81;
        if ( !v81 )
        {
          WdLogSingleEntry1(1LL, 1891LL);
          DxgkLogInternalTriageEvent(
            v82,
            0x40000LL,
            v83,
            (__int64)L"Failed to allocate _PageMappingHistoryEntry",
            1891LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_77;
        }
      }
      *((_BYTE *)this + 40937) &= ~1u;
      v91 = 0;
      *((_BYTE *)this + 40936) &= ~1u;
      LOBYTE(v92) = 0;
      *((_DWORD *)this + 10233) = 0;
      if ( v123 )
      {
        v93 = 0LL;
        do
        {
          v94 = ADAPTER_RENDER::GetGpuMmuCaps(*((ADAPTER_RENDER **)this + 2), v91);
          v95 = (unsigned int *)(v93 + *((_QWORD *)this + 5028));
          LODWORD(v13) = VIDMM_PHYSICAL_ADAPTER::InitializeGpuVaState(
                           (VIDMM_PHYSICAL_ADAPTER *)v95,
                           this,
                           v91,
                           (struct VIDMM_SEGMENT *const *)(*((_QWORD *)this + 464) + 8LL * v95[7]),
                           v94,
                           v96,
                           v95[8]);
          if ( (int)v13 < 0 )
          {
            goto LABEL_145;
          }
          v97 = v95[19];
          v92 = *((_DWORD *)this + 10233);
          if ( v97 > v92 )
          {
            *((_DWORD *)this + 10233) = v97;
            LOBYTE(v92) = v97;
          }
          if ( v95[109] == 1 )
          {
            *((_BYTE *)this + 40937) |= 1u;
          }
          if ( (*(_DWORD *)v94 & 0x40) != 0 )
          {
            *((_BYTE *)this + 40936) |= 1u;
          }
          ++v91;
          v93 += 1616LL;
        }
        while ( v91 < v123 );
      }
      if ( a4 >= 0x5023 )
      {
        v98 = dword_1C0076468;
      }
      else
      {
        v98 = 4096 << v92;
      }
      *((_DWORD *)this + 10245) = v98;
      LODWORD(v13) = VIDMM_PAGING_PROCESS::CreateVaAllocator((VIDMM_GLOBAL *)((char *)this + 40384), this);
      if ( (int)v13 < 0 )
      {
LABEL_145:
        v59 = v119;
        goto LABEL_146;
      }
    }
    KeInitializeTimer((PKTIMER)((char *)this + 44784));
    KeInitializeThreadedDpc((PRKDPC)((char *)this + 44856), VidMmDelayedEvictionDpc, this);
    v99 = (VIDMM_WORKER_THREAD *)operator new(0xE18uLL, 0x37346956u, POOL_FLAG_PAGED);
    if ( v99 )
    {
      v100 = VIDMM_WORKER_THREAD::VIDMM_WORKER_THREAD(v99, this);
      *(_QWORD *)this = v100;
      if ( v100 )
      {
        LODWORD(v13) = VIDMM_WORKER_THREAD::Init((__int64)v100, (struct _KEVENT **)this + 5548);
        if ( (int)v13 >= 0 )
        {
          ExAcquirePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
          v101 = VIDMM_PARTITION::_PartitionTree;
          i = 0LL;
          while ( v101 )
          {
            i = (VIDMM_PARTITION *)v101;
            v101 = v101->Children[0];
          }
          while ( i )
          {
            v103 = VIDMM_PARTITION::EnsureAdapter(i, this);
            v13 = v103;
            if ( v103 < 0 )
            {
              WdLogSingleEntry3(1LL, (__int64)this, (__int64)i, v103);
              DxgkLogInternalTriageEvent(
                v109,
                0x40000LL,
                v110,
                (__int64)L"Failed to initialize adapter info for partition. VidMmGlobal=0x%p, VidMmPartition=0x%p, Status=0x%.8x",
                (__int64)this,
                (__int64)i,
                v13,
                0LL);
              ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
              goto LABEL_145;
            }
            v104 = (VIDMM_PARTITION **)*((_QWORD *)i + 1);
            v105 = i;
            if ( v104 )
            {
              v106 = *v104;
              for ( i = (VIDMM_PARTITION *)*((_QWORD *)i + 1); v106; v106 = *(VIDMM_PARTITION **)v106 )
              {
                i = v106;
              }
            }
            else
            {
              while ( 1 )
              {
                i = (VIDMM_PARTITION *)(*((_QWORD *)i + 2) & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !i || *(VIDMM_PARTITION **)i == v105 )
                {
                  break;
                }
                v105 = i;
              }
            }
          }
          ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
          *((_QWORD *)this + 989) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *((_QWORD *)this + 990) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
            (DXGAUTOEXPUSHLOCKEXCLUSIVE *)&v122,
            (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
          v107 = (_QWORD *)qword_1C00769C8;
          v108 = (_QWORD *)((char *)this + 44768);
          if ( *(PVOID **)qword_1C00769C8 != &VIDMM_GLOBAL::_AdapterListHead )
          {
            __fastfail(3u);
          }
          *v108 = &VIDMM_GLOBAL::_AdapterListHead;
          v108[1] = v107;
          *v107 = v108;
          qword_1C00769C8 = (__int64)v108;
          DXGAUTOEXPUSHLOCKEXCLUSIVE::~DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)&v122);
          return (unsigned int)v13;
        }
        goto LABEL_144;
      }
    }
    else
    {
      *(_QWORD *)this = 0LL;
    }
    LODWORD(v13) = -1073741801;
LABEL_144:
    WdLogSingleEntry1(1LL, 1965LL);
    DxgkLogInternalTriageEvent(
      v111,
      0x40000LL,
      v112,
      (__int64)L"Failed to start the worker thread",
      1965LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_145;
  }
  _InterlockedIncrement(&dword_1C0076824);
  WdLogSingleEntry1(6LL, 1779LL);
  DxgkLogInternalTriageEvent(
    v62,
    262145LL,
    v63,
    (__int64)L"Couldn't allocate memory for the segment.\n",
    1779LL,
    0LL,
    0LL,
    0LL);
  LODWORD(v13) = -1073741801;
LABEL_146:
  v113 = (_QWORD *)*((_QWORD *)this + 464);
  if ( v113 )
  {
    v114 = 0LL;
    if ( v59 )
    {
      do
      {
        v115 = (void (__fastcall ***)(_QWORD, __int64))v113[v114];
        if ( v115 )
        {
          (**v115)(v113[v114], 1LL);
          v113 = (_QWORD *)*((_QWORD *)this + 464);
        }
        ++v114;
      }
      while ( v114 < (unsigned __int64)v59 );
    }
    operator delete(v113);
    *((_QWORD *)this + 464) = 0LL;
  }
  VIDMM_PAGING_PROCESS::DestroyPagingProcess((VIDMM_GLOBAL *)((char *)this + 40384));
  operator delete(*((void **)this + 878));
  *((_QWORD *)this + 878) = 0LL;
  return (unsigned int)v13;
}
