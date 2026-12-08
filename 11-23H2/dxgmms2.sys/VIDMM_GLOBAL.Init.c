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
  __int64 v9; // rcx
  __int64 v10; // r8
  int VaAllocator; // esi
  unsigned __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rax
  unsigned __int64 v16; // kr00_8
  bool v17; // cf
  SIZE_T v18; // rax
  char *v19; // rax
  char *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // ecx
  char v24; // cl
  char v25; // dl
  __int64 v26; // rcx
  char v27; // cl
  int v28; // ecx
  char v29; // al
  unsigned int v30; // r12d
  unsigned int v31; // r13d
  __int64 v32; // rbx
  __int64 v33; // r15
  UINT *p_PagingBufferSegmentId; // r14
  ADAPTER_RENDER *v35; // rcx
  const struct DXGADAPTER_GPUMMUCAPS *GpuMmuCaps; // rax
  __int64 v37; // r9
  __int64 v38; // rbp
  unsigned int v39; // ecx
  _DWORD *v40; // rcx
  int IsEnabledDeviceUsage; // eax
  __int64 v42; // r8
  char v43; // dl
  __int16 v44; // ax
  unsigned int v45; // ecx
  char v46; // al
  bool v47; // cl
  int v48; // ebx
  SIZE_T v49; // rax
  PVOID v50; // rax
  char *v51; // r14
  SIZE_T v52; // rax
  PVOID v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r8
  wchar_t *v56; // r14
  __int64 v57; // rcx
  __int64 v58; // r8
  unsigned int v59; // ebx
  UCHAR **p_pSegmentDescriptor; // r15
  struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *v61; // r9
  __int64 v62; // rbp
  int inited; // eax
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // r8
  unsigned __int64 v67; // rdx
  bool v68; // zf
  POOL_FLAGS v69; // r8
  SIZE_T v70; // rax
  PVOID v71; // rax
  __int64 v72; // rbx
  __int64 v73; // rax
  SIZE_T v74; // rax
  _QWORD *v75; // rax
  _QWORD *v76; // rax
  unsigned int v77; // ebx
  unsigned int v78; // ecx
  __int64 v79; // r14
  const struct DXGADAPTER_GPUMMUCAPS *v80; // r15
  unsigned int *v81; // rbp
  const struct DXGK_PHYSICALADAPTERINFO *v82; // r10
  unsigned int v83; // eax
  int v84; // eax
  VIDMM_WORKER_THREAD *v85; // rax
  VIDMM_WORKER_THREAD *v86; // rax
  struct _RTL_BALANCED_NODE *v87; // rax
  VIDMM_PARTITION *i; // r14
  int v89; // eax
  VIDMM_PARTITION **v90; // rax
  VIDMM_PARTITION *v91; // rcx
  VIDMM_PARTITION *v92; // rcx
  _QWORD *v93; // rax
  _QWORD *v94; // rdi
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // rcx
  __int64 v98; // r8
  _QWORD *v99; // rcx
  unsigned __int64 v100; // rbx
  void (__fastcall ***v101)(_QWORD, __int64); // r8
  PPCW_DATA Data; // [rsp+20h] [rbp-B8h]
  struct DXGK_PHYSICALADAPTERINFO *v103; // [rsp+28h] [rbp-B0h]
  unsigned int v104; // [rsp+50h] [rbp-88h] BYREF
  char *v105; // [rsp+58h] [rbp-80h]
  _BYTE *v106; // [rsp+60h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-70h] BYREF
  _PCW_DATA v108; // [rsp+78h] [rbp-60h] BYREF
  unsigned int v109; // [rsp+E0h] [rbp+8h]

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
        WdLogSingleEntry1(1LL, 1559LL);
LABEL_7:
        DxgkLogInternalTriageEvent(v9, 0x40000LL, v10);
        return 3221225485LL;
      }
      *((_BYTE *)this + 40180) = 1;
    }
  }
  VaAllocator = 0;
  if ( a4 >= 0x6000 )
  {
    *((_BYTE *)this + 40937) |= 0x10u;
  }
  v13 = *(unsigned int *)(*((_QWORD *)this + 3) + 288LL);
  v109 = v13;
  *((_DWORD *)this + 1754) = v13;
  if ( (unsigned int)v13 > 0x40 )
  {
    WdLogSingleEntry1(1LL, 64LL);
    goto LABEL_7;
  }
  v14 = v13;
  v16 = v13;
  v15 = 1616 * v13;
  if ( !is_mul_ok(v16, 0x650uLL) )
  {
    v15 = -1LL;
  }
  v17 = __CFADD__(v15, 8LL);
  v18 = v15 + 8;
  if ( v17 )
  {
    v18 = -1LL;
  }
  v19 = (char *)operator new[](v18, 0x30356956u, POOL_FLAG_NON_PAGED);
  if ( v19 )
  {
    v20 = v19 + 8;
    *(_QWORD *)v19 = v14;
    `vector constructor iterator'(
      v19 + 8,
      1616LL,
      v14,
      (void (__fastcall *)(char *))VIDMM_PHYSICAL_ADAPTER::VIDMM_PHYSICAL_ADAPTER);
  }
  else
  {
    v20 = 0LL;
  }
  *((_QWORD *)this + 5028) = v20;
  if ( !v20 )
  {
    _InterlockedIncrement(&dword_1C00767EC);
    WdLogSingleEntry1(6LL, 1592LL);
    DxgkLogInternalTriageEvent(v21, 262145LL, v22);
    return 3221225495LL;
  }
  v23 = *(_DWORD *)(v8 + 2284);
  if ( (v23 & 0x20) != 0 )
  {
    v24 = *((_BYTE *)this + 40936) ^ (*((_BYTE *)this + 40936) ^ (v23 >> 5)) & 2;
    *((_BYTE *)this + 40936) = v24;
    *((_BYTE *)this + 40936) = v24 ^ (v24 ^ (*(_DWORD *)(v8 + 2284) >> 3)) & 0x10;
    if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
    {
      v26 = *((_QWORD *)this + 3);
      v104 = 0;
      SysMmQueryIommuState(
        *(const struct SYSMM_ADAPTER **)(v26 + 224),
        (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v104);
      v27 = *((_BYTE *)this + 40936) ^ (*((_BYTE *)this + 40936) ^ (8 * (v104 >> 2))) & 8;
      v25 = v27 & 0xFB | ((v27 & 0xA) != 0 ? 4 : 0);
    }
    else
    {
      v25 = *((_BYTE *)this + 40936) ^ (*((_BYTE *)this + 40936) ^ (2 * *((_BYTE *)this + 40936))) & 4;
    }
    *((_BYTE *)this + 40936) = v25;
    if ( (v25 & 0x10) != 0 )
    {
      if ( (VIDMM_GLOBAL::_Config & 0x20) != 0
        || (v28 = *(_DWORD *)(*((_QWORD *)this + 3) + 436LL), (v28 & 4) != 0)
        || (v29 = 32, (v28 & 8) != 0) )
      {
        v29 = 0;
      }
      *((_BYTE *)this + 40936) = v29 | v25 & 0xDF;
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
        WdLogSingleEntry1(1LL, 1636LL);
        goto LABEL_7;
      }
      *((_BYTE *)this + 40180) = 1;
    }
  }
  v30 = 0;
  v31 = 0;
  *((_BYTE *)this + 4640) = (*(_DWORD *)(v8 + 2280) & 0x20) == 0;
  *((_BYTE *)this + 40937) = *((_BYTE *)this + 40937) & 0x7F | ((unsigned __int8)(*(_DWORD *)(v8 + 2284) >> 14) << 7);
  if ( v109 )
  {
    v106 = (char *)this + 52;
    v32 = 0LL;
    v33 = 0LL;
    v105 = (char *)this + 372;
    p_PagingBufferSegmentId = &a3->PagingBufferSegmentId;
    while ( 1 )
    {
      VIDMM_GLOBAL::ReadPhysicalAdapterConfiguration(this, v31);
      v35 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
      *(_QWORD *)&DestinationString.Length = *(_QWORD *)(*((_QWORD *)this + 3) + 2808LL);
      GpuMmuCaps = ADAPTER_RENDER::GetGpuMmuCaps(v35, v31);
      v38 = *((_QWORD *)this + 5028);
      v108.Data = GpuMmuCaps;
      *(_DWORD *)(v32 + v38 + 28) = v30;
      *(_DWORD *)(v32 + v38 + 32) = *(p_PagingBufferSegmentId - 4);
      v39 = *(p_PagingBufferSegmentId - 4);
      if ( v39 > 0x20 )
      {
        break;
      }
      if ( *p_PagingBufferSegmentId > v39 )
      {
        WdLogSingleEntry1(1LL, 1670LL);
        goto LABEL_7;
      }
      v30 += v39;
      if ( v30 >= 0xFFFE )
      {
        WdLogSingleEntry1(1LL, 1677LL);
        goto LABEL_7;
      }
      *v106 = *(_BYTE *)p_PagingBufferSegmentId;
      v40 = v105;
      *((_DWORD *)v105 - 64) = p_PagingBufferSegmentId[1];
      *v40 = p_PagingBufferSegmentId[2];
      LOBYTE(v40) = *(_BYTE *)(v32 + v38 + 444) ^ (*(_BYTE *)(v32 + v38 + 444) ^ (2 * *(_BYTE *)(v33 + v37 + 16))) & 2;
      *(_BYTE *)(v32 + v38 + 444) = (_BYTE)v40;
      *(_BYTE *)(v32 + v38 + 444) = (unsigned __int8)v40 ^ ((unsigned __int8)v40 ^ (*(_DWORD *)(v33 + v37 + 16) >> 1)) & 1;
      IsEnabledDeviceUsage = Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage();
      v42 = *(_QWORD *)&DestinationString.Length;
      if ( IsEnabledDeviceUsage )
      {
        *(_BYTE *)(v32 + v38 + 444) ^= (*(_BYTE *)(v32 + v38 + 444) ^ (4
                                                                     * (*(_DWORD *)(v33
                                                                                  + *(_QWORD *)&DestinationString.Length
                                                                                  + 16) >> 6))) & 4;
        v43 = *(_BYTE *)(v32 + v38 + 444) & 0xF7 | ((*(_BYTE *)(v32 + v38 + 444) & 5) != 0 ? 8 : 0);
      }
      else
      {
        v43 = *(_BYTE *)(v32 + v38 + 444) ^ (*(_BYTE *)(v32 + v38 + 444) ^ (8 * *(_BYTE *)(v32 + v38 + 444))) & 8;
      }
      *(_BYTE *)(v32 + v38 + 444) = v43;
      if ( (v43 & 0xA) != 0 )
      {
        ++*(_DWORD *)(v32 + v38 + 32);
        v44 = v30++;
      }
      else
      {
        v44 = -1;
      }
      *(_WORD *)(v32 + v38 + 36) = v44;
      *(_DWORD *)(v32 + v38 + 24) = (1 << *(_DWORD *)(v32 + v38 + 32)) - 1;
      if ( v108.Data )
      {
        *((_BYTE *)this + 40177) &= (*((_BYTE *)v108.Data + 20) & 1) == 0;
      }
      v45 = *(_DWORD *)(v33 + v42 + 16);
      ++v31;
      v46 = *((_BYTE *)this + 40937);
      v105 += 4;
      v33 += 344LL;
      ++v106;
      v32 += 1616LL;
      p_PagingBufferSegmentId += 10;
      *((_BYTE *)this + 40937) = v46 ^ (v46 ^ (v46 | ((unsigned __int8)(v45 >> 5) << 6))) & 0x40;
      if ( v31 >= v109 )
      {
        goto LABEL_61;
      }
    }
    WdLogSingleEntry1(1LL, 1665LL);
    goto LABEL_7;
  }
LABEL_61:
  if ( dword_1C0076410 == 2 )
  {
    v47 = (*(_DWORD *)(*((_QWORD *)this + 3) + 2268LL) & 4) != 0;
  }
  else
  {
    v47 = dword_1C0076410 == 1;
  }
  *((_BYTE *)this + 7152) = v47;
  *((_QWORD *)this + 5581) = qword_1C0076518;
  v48 = dword_1C00763CC;
  if ( dword_1C00763CC )
  {
    v49 = 360LL * (unsigned int)dword_1C00763CC;
    if ( !is_mul_ok((unsigned int)dword_1C00763CC, 0x168uLL) )
    {
      v49 = -1LL;
    }
    v50 = operator new[](v49, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 985) = v50;
    if ( v50 )
    {
      *((_DWORD *)this + 1968) = v48;
      *((_QWORD *)this + 986) = 0LL;
    }
  }
  v51 = (char *)v30;
  v52 = 8LL * v30;
  *((_QWORD *)this + 878) = 0LL;
  v105 = (char *)v30;
  if ( !is_mul_ok(v30, 8uLL) )
  {
    v52 = -1LL;
  }
  v53 = operator new[](v52, 0x36306956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 464) = v53;
  if ( v53 )
  {
    v56 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    if ( !v56 )
    {
      WdLogSingleEntry0(1LL);
LABEL_75:
      DxgkLogInternalTriageEvent(v57, 0x40000LL, v58);
      VaAllocator = -1073741801;
      goto LABEL_143;
    }
    v59 = 0;
    if ( v109 )
    {
      p_pSegmentDescriptor = &a3->pSegmentDescriptor;
      while ( 1 )
      {
        v61 = (struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)*p_pSegmentDescriptor;
        v62 = *((_QWORD *)this + 5028) + 1616LL * v59;
        *(_OWORD *)(v62 + 504) = 0LL;
        *(_OWORD *)(v62 + 520) = 0LL;
        *(_OWORD *)(v62 + 536) = 0LL;
        inited = VIDMM_GLOBAL::InitSegments(this, v59, (struct VIDMM_PHYSICAL_ADAPTER *)v62, v61);
        VaAllocator = inited;
        if ( inited < 0 )
        {
          break;
        }
        LODWORD(v103) = v59;
        DestinationString = 0LL;
        v64 = *((_QWORD *)a2 + 2);
        LODWORD(Data) = *(_DWORD *)(v64 + 404);
        VaAllocator = RtlStringCbPrintfW(
                        v56,
                        0x208uLL,
                        L"luid_0x%08X_0x%08X_phys_%u",
                        *(unsigned int *)(v64 + 408),
                        Data,
                        v103);
        if ( VaAllocator < 0
          || (RtlInitUnicodeString(&DestinationString, v56),
              v108.Data = (const void *)v62,
              v108.Size = 1616,
              VaAllocator = PcwCreateInstance(
                              (PPCW_INSTANCE *)(v62 + 1608),
                              GpuPerformanceCounterSetAdapterMemory,
                              &DestinationString,
                              1u,
                              &v108),
              VaAllocator < 0) )
        {
          WdLogSingleEntry0(1LL);
          DxgkLogInternalTriageEvent(v65, 0x40000LL, v66);
          goto LABEL_86;
        }
        ++v59;
        p_pSegmentDescriptor += 5;
        if ( v59 >= v109 )
        {
          goto LABEL_86;
        }
      }
      WdLogSingleEntry1(3LL, inited);
    }
LABEL_86:
    operator delete(v56);
    if ( VaAllocator < 0 )
    {
      goto LABEL_143;
    }
    v67 = *((_QWORD *)this + 5594) + qword_1C0076288;
    v17 = v67 < *(_QWORD *)(*((_QWORD *)this + 3) + 2840LL);
    *((_DWORD *)this + 926) = v30;
    v68 = (*((_BYTE *)this + 40936) & 4) == 0;
    *((_BYTE *)this + 40176) = v17;
    if ( !v68 )
    {
      if ( dword_1C007645C )
      {
        v69 = POOL_FLAG_PAGED;
        if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
        {
          if ( (unsigned int)dword_1C007645C <= 0x10000 )
          {
            v69 = POOL_FLAG_NON_PAGED;
          }
          DXGK_LOG::Initialize(
            (__int64)this + 41024,
            v67,
            v69,
            (unsigned int)dword_1C007645C,
            (unsigned int)dword_1C0076460);
        }
        else
        {
          v72 = (unsigned int)dword_1C007645C;
          v73 = 24LL * (unsigned int)dword_1C007645C;
          if ( !is_mul_ok((unsigned int)dword_1C007645C, 0x18uLL) )
          {
            v73 = -1LL;
          }
          v17 = __CFADD__(v73, 8LL);
          v74 = v73 + 8;
          if ( v17 )
          {
            v74 = -1LL;
          }
          v75 = operator new[](v74, 0x32356956u, POOL_FLAG_PAGED);
          if ( v75 )
          {
            *v75 = v72;
            v76 = v75 + 1;
          }
          else
          {
            v76 = 0LL;
          }
          *((_QWORD *)this + 5123) = v76;
          if ( !v76 )
          {
            WdLogSingleEntry1(1LL, 1882LL);
            goto LABEL_75;
          }
        }
        v70 = 48LL * (unsigned int)dword_1C0076464;
        if ( !is_mul_ok((unsigned int)dword_1C0076464, 0x30uLL) )
        {
          v70 = -1LL;
        }
        v71 = operator new[](v70, 0x32356956u, POOL_FLAG_PAGED);
        *((_QWORD *)this + 5132) = v71;
        if ( !v71 )
        {
          WdLogSingleEntry1(1LL, 1891LL);
          goto LABEL_75;
        }
      }
      *((_BYTE *)this + 40937) &= ~1u;
      v77 = 0;
      *((_BYTE *)this + 40936) &= ~1u;
      LOBYTE(v78) = 0;
      *((_DWORD *)this + 10233) = 0;
      if ( v109 )
      {
        v79 = 0LL;
        do
        {
          v80 = ADAPTER_RENDER::GetGpuMmuCaps(*((ADAPTER_RENDER **)this + 2), v77);
          v81 = (unsigned int *)(v79 + *((_QWORD *)this + 5028));
          VaAllocator = VIDMM_PHYSICAL_ADAPTER::InitializeGpuVaState(
                          (VIDMM_PHYSICAL_ADAPTER *)v81,
                          this,
                          v77,
                          (struct VIDMM_SEGMENT *const *)(*((_QWORD *)this + 464) + 8LL * v81[7]),
                          v80,
                          v82,
                          v81[8]);
          if ( VaAllocator < 0 )
          {
            goto LABEL_143;
          }
          v83 = v81[19];
          v78 = *((_DWORD *)this + 10233);
          if ( v83 > v78 )
          {
            *((_DWORD *)this + 10233) = v83;
            LOBYTE(v78) = v83;
          }
          if ( v81[109] == 1 )
          {
            *((_BYTE *)this + 40937) |= 1u;
          }
          if ( (*(_DWORD *)v80 & 0x40) != 0 )
          {
            *((_BYTE *)this + 40936) |= 1u;
          }
          ++v77;
          v79 += 1616LL;
        }
        while ( v77 < v109 );
      }
      if ( a4 >= 0x5023 )
      {
        v84 = dword_1C0076468;
      }
      else
      {
        v84 = 4096 << v78;
      }
      *((_DWORD *)this + 10245) = v84;
      VaAllocator = VIDMM_PAGING_PROCESS::CreateVaAllocator((VIDMM_GLOBAL *)((char *)this + 40384), this);
      if ( VaAllocator < 0 )
      {
LABEL_143:
        v51 = v105;
        goto LABEL_144;
      }
    }
    KeInitializeTimer((PKTIMER)((char *)this + 44784));
    KeInitializeThreadedDpc((PRKDPC)((char *)this + 44856), VidMmDelayedEvictionDpc, this);
    v85 = (VIDMM_WORKER_THREAD *)operator new(0xE18uLL, 0x37346956u, POOL_FLAG_PAGED);
    if ( v85 )
    {
      v86 = VIDMM_WORKER_THREAD::VIDMM_WORKER_THREAD(v85, this);
      *(_QWORD *)this = v86;
      if ( v86 )
      {
        VaAllocator = VIDMM_WORKER_THREAD::Init((__int64)v86, (struct _KEVENT **)this + 5548);
        if ( VaAllocator >= 0 )
        {
          ExAcquirePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
          v87 = VIDMM_PARTITION::_PartitionTree;
          i = 0LL;
          while ( v87 )
          {
            i = (VIDMM_PARTITION *)v87;
            v87 = v87->Children[0];
          }
          while ( i )
          {
            v89 = VIDMM_PARTITION::EnsureAdapter(i, this);
            VaAllocator = v89;
            if ( v89 < 0 )
            {
              WdLogSingleEntry3(1LL, (__int64)this, (__int64)i, v89);
              DxgkLogInternalTriageEvent(v95, 0x40000LL, v96);
              ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
              goto LABEL_143;
            }
            v90 = (VIDMM_PARTITION **)*((_QWORD *)i + 1);
            v91 = i;
            if ( v90 )
            {
              v92 = *v90;
              for ( i = (VIDMM_PARTITION *)*((_QWORD *)i + 1); v92; v92 = *(VIDMM_PARTITION **)v92 )
              {
                i = v92;
              }
            }
            else
            {
              while ( 1 )
              {
                i = (VIDMM_PARTITION *)(*((_QWORD *)i + 2) & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !i || *(VIDMM_PARTITION **)i == v91 )
                {
                  break;
                }
                v91 = i;
              }
            }
          }
          ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
          *((_QWORD *)this + 989) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *((_QWORD *)this + 990) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
            (DXGAUTOEXPUSHLOCKEXCLUSIVE *)&v108,
            (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
          v93 = (_QWORD *)qword_1C00769C8;
          v94 = (_QWORD *)((char *)this + 44768);
          if ( *(PVOID **)qword_1C00769C8 != &VIDMM_GLOBAL::_AdapterListHead )
          {
            __fastfail(3u);
          }
          *v94 = &VIDMM_GLOBAL::_AdapterListHead;
          v94[1] = v93;
          *v93 = v94;
          qword_1C00769C8 = (__int64)v94;
          DXGAUTOEXPUSHLOCKEXCLUSIVE::~DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)&v108);
          return (unsigned int)VaAllocator;
        }
        goto LABEL_142;
      }
    }
    else
    {
      *(_QWORD *)this = 0LL;
    }
    VaAllocator = -1073741801;
LABEL_142:
    WdLogSingleEntry1(1LL, 1965LL);
    DxgkLogInternalTriageEvent(v97, 0x40000LL, v98);
    goto LABEL_143;
  }
  _InterlockedIncrement(&dword_1C0076824);
  WdLogSingleEntry1(6LL, 1779LL);
  DxgkLogInternalTriageEvent(v54, 262145LL, v55);
  VaAllocator = -1073741801;
LABEL_144:
  v99 = (_QWORD *)*((_QWORD *)this + 464);
  if ( v99 )
  {
    v100 = 0LL;
    if ( v51 )
    {
      do
      {
        v101 = (void (__fastcall ***)(_QWORD, __int64))v99[v100];
        if ( v101 )
        {
          (**v101)(v99[v100], 1LL);
          v99 = (_QWORD *)*((_QWORD *)this + 464);
        }
        ++v100;
      }
      while ( v100 < (unsigned __int64)v51 );
    }
    operator delete(v99);
    *((_QWORD *)this + 464) = 0LL;
  }
  VIDMM_PAGING_PROCESS::DestroyPagingProcess((VIDMM_GLOBAL *)((char *)this + 40384));
  operator delete(*((void **)this + 878));
  *((_QWORD *)this + 878) = 0LL;
  return (unsigned int)VaAllocator;
}
