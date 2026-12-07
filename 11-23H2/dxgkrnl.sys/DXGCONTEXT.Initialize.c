/*
 * XREFs of ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 * Callers:
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?DdiCreateContext@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATECONTEXT@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?EnsurePriviledgedDmaPool@DXGCONTEXT@@QEAAJII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?VmBusSendCreateContextVirtual@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIIIIIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@IPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGCONTEXT::Initialize(DXGCONTEXT *this, _QWORD *a2, unsigned int a3)
{
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *Pool2; // rax
  struct DXGPROCESS *Current; // rax
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned int v16; // edx
  __int64 v17; // r15
  DXGCONTEXT *v18; // rax
  __int64 v19; // r11
  __int64 v20; // r10
  char v21; // di
  unsigned int v22; // r8d
  ADAPTER_RENDER **v23; // r9
  ADAPTER_RENDER *v24; // rcx
  __int64 v25; // rdx
  char v26; // al
  int v27; // eax
  _LOOKASIDE_LIST_EX *v28; // rax
  NTSTATUS v29; // eax
  __int64 Value; // r8
  __int64 v31; // rax
  char v32; // r10
  __int64 v33; // rdx
  __int64 v34; // rcx
  bool v35; // al
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // edx
  int v39; // edx
  unsigned int v40; // r8d
  __int64 v41; // r9
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  SIZE_T *v45; // r14
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r8
  unsigned __int64 v49; // rcx
  __int64 v50; // rax
  unsigned int v51; // r14d
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v52; // rax
  int v53; // eax
  __int64 v54; // rax
  unsigned __int64 v55; // rcx
  __int64 v56; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v57; // rax
  struct DXGGLOBAL *v58; // rax
  __int64 v59; // r14
  unsigned __int64 v60; // rbx
  __int64 v61; // rax
  __int64 v62; // r8
  __int64 v63; // rbx
  __int64 result; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  _QWORD *v66; // r8
  _QWORD *v67; // rax
  int v68; // eax
  enum _D3DKMT_CLIENTHINT v69; // r15d
  struct _D3DDDI_CREATECONTEXTFLAGS v70; // ebx
  UINT v71; // esi
  UINT v72; // r14d
  __int64 v73; // rcx
  UINT v74; // edi
  unsigned int HostProcess; // eax
  int ContextVirtual; // eax
  __int64 v77; // rbx
  const wchar_t *v78; // r9
  __int64 v79; // r14
  unsigned __int64 v80; // rbx
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // rbx
  unsigned int v84; // ecx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rcx
  bool v88; // al
  __m128i v89; // xmm1
  __m128i v90; // xmm1
  __m128i v91; // xmm1
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  int v95; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v96; // rax
  struct DXGGLOBAL *Global; // rax
  PVOID v98; // rax
  PVOID v99; // rax
  ULONG Flags[2]; // [rsp+20h] [rbp-188h]
  ULONG Flagsa[2]; // [rsp+20h] [rbp-188h]
  __int64 Flagsb; // [rsp+20h] [rbp-188h]
  SIZE_T Size; // [rsp+28h] [rbp-180h]
  SIZE_T Sizea; // [rsp+28h] [rbp-180h]
  ULONG Tag[2]; // [rsp+30h] [rbp-178h]
  ULONG Taga[2]; // [rsp+30h] [rbp-178h]
  USHORT Depth[4]; // [rsp+38h] [rbp-170h]
  USHORT Deptha[4]; // [rsp+38h] [rbp-170h]
  void *v109; // [rsp+40h] [rbp-168h]
  void *v110; // [rsp+40h] [rbp-168h]
  __int64 v111; // [rsp+80h] [rbp-128h]
  unsigned int v112; // [rsp+80h] [rbp-128h]
  __int64 v113; // [rsp+80h] [rbp-128h]
  _OWORD v116[3]; // [rsp+C0h] [rbp-E8h] BYREF
  _DXGKARG_CREATECONTEXT v117; // [rsp+F0h] [rbp-B8h] BYREF
  __m256i v118; // [rsp+140h] [rbp-68h] BYREF

  v5 = (_QWORD *)((char *)this + 16);
  v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  v111 = v6;
  DXGADAPTER::NotifyContextCreation((DXGADAPTER *)v6, this, 1, *((_DWORD *)this + 98));
  if ( *(int *)(v6 + 2552) >= 9472 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
    *((_QWORD *)this + 60) = Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry1(6LL, (__int64)this);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT (0x%p) failed to allocate m_pDxgkrnlContextHandle",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *Pool2 = this;
  }
  if ( *((_BYTE *)this + 441) && !*((_BYTE *)this + 438) )
  {
    WdLogSingleEntry1(2LL, 911LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The physical adapter requres GpuVaIoMmu but a non-virtual context is created",
      911LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent(v8, v7);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v118, Current);
  v11 = HMGRTABLE::AllocHandle((unsigned int *)(*(_QWORD *)(*v5 + 40LL) + 280LL), (__int64)this, 7, 0, 0);
  v12 = v11;
  *((_DWORD *)this + 6) = v11;
  if ( !v11 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v118);
    return 3221225495LL;
  }
  v13 = *(_QWORD *)(*v5 + 40LL);
  v14 = (v11 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v14 < *(_DWORD *)(v13 + 296) )
  {
    v15 = *(_QWORD *)(v13 + 280);
    v16 = *(_DWORD *)(v15 + 16 * v14 + 8);
    if ( (unsigned int)v12 >> 30 == ((v16 >> 5) & 3) && (v16 & 0x2000) == 0 && (v16 & 0x1F) != 0 )
    {
      *(_DWORD *)(v15 + 16 * ((v12 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v118);
  if ( *(_BYTE *)(v6 + 209) )
  {
    *((_BYTE *)this + 442) = 1;
    v69 = *((_DWORD *)this + 36);
    v70.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)*((_DWORD *)this + 101);
    v71 = *((_DWORD *)this + 99);
    v72 = *((_DWORD *)this + 98);
    v73 = *((_QWORD *)this + 2);
    v74 = *(_DWORD *)(v73 + 472);
    HostProcess = DXGPROCESS::GetHostProcess(*(DXGPROCESS **)(v73 + 40));
    ContextVirtual = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateContextVirtual(
                       (DXG_GUEST_VIRTUALGPU_VMBUS *)(v111 + 4472),
                       HostProcess,
                       v74,
                       v72,
                       v71,
                       v70,
                       v69,
                       a3,
                       a2);
    *((_DWORD *)this + 7) = ContextVirtual;
    if ( ContextVirtual )
    {
      v79 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
      v80 = *((unsigned int *)this + 6);
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v79 + 248));
      v81 = ((unsigned int)v80 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v81 < *(_DWORD *)(v79 + 296) )
      {
        v82 = *(_QWORD *)(v79 + 280);
        if ( (((unsigned int)v80 >> 25) & 0x60) == (*(_BYTE *)(v82 + 16 * v81 + 8) & 0x60)
          && (*(_DWORD *)(v82 + 16 * v81 + 8) & 0x1F) != 0 )
        {
          v83 = 2 * ((v80 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v82 + 8 * v83 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry1(1LL, 222LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              222LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*(_QWORD *)(v79 + 280) + 8 * v83 + 8) &= ~0x2000u;
        }
      }
      *(_QWORD *)(v79 + 256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v79 + 248), 0);
      KeLeaveCriticalRegion();
      if ( bTracingEnabled )
      {
        v84 = *((_DWORD *)this + 6);
        v118 = *(__m256i *)((char *)this + 200);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) != 0 )
        {
          LODWORD(v110) = v118.m256i_i32[2];
          *(_DWORD *)Deptha = v118.m256i_i32[1];
          Taga[0] = v118.m256i_i32[0];
          LODWORD(Sizea) = *((_DWORD *)this + 99);
          Flagsa[0] = *((_DWORD *)this + 98);
          McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
            HIDWORD(v118.m256i_i64[0]),
            &EventCreateContext,
            v118.m256i_i64[0],
            *((_QWORD *)this + 2),
            *(_QWORD *)Flagsa,
            Sizea,
            *(_QWORD *)Taga,
            *(_QWORD *)Deptha,
            v110,
            v118.m256i_i32[3],
            v118.m256i_i32[4],
            0,
            this,
            v84,
            0LL);
        }
      }
      return 0LL;
    }
    v77 = 955LL;
    WdLogSingleEntry1(2LL, 955LL);
    v78 = L"Failed to create context on the host";
    goto LABEL_122;
  }
  LODWORD(v17) = 0;
  memset(&v117, 0, sizeof(v117));
  if ( *(int *)(v6 + 2552) < 9472 )
  {
    v18 = this;
  }
  else
  {
    v18 = (DXGCONTEXT *)*((_QWORD *)this + 60);
  }
  *((_QWORD *)this + 24) = v18;
  v117.hContext = v18;
  v19 = *((unsigned int *)this + 98);
  v117.NodeOrdinal = *((_DWORD *)this + 98);
  v117.EngineAffinity = *((_DWORD *)this + 99);
  v117.pPrivateDriverData = a2;
  v117.PrivateDriverDataSize = a3;
  v20 = *v5;
  if ( (*(_BYTE *)(*v5 + 1901LL) & 8) != 0 || *((_DWORD *)this + 36) == 2 )
  {
    v117.Flags.Value |= 2u;
  }
  v21 = *((_BYTE *)this + 438);
  v117.Flags.Value ^= (*(_BYTE *)&v117.Flags.0 ^ (unsigned __int8)(4 * v21)) & 4;
  v22 = *((_DWORD *)this + 101);
  v23 = (ADAPTER_RENDER **)(v20 + 16);
  if ( (v22 & 8) != 0 )
  {
    v22 &= ~0x10u;
    *((_DWORD *)this + 101) = v22;
    goto LABEL_21;
  }
  v24 = *v23;
  if ( (v22 & 0x10) == 0 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 2) + 2808LL) + 344LL * *((unsigned int *)this + 100) + 32);
    if ( v25 )
    {
      v26 = *(_BYTE *)(74 * v19 + v25 + 68) & 1;
    }
    else
    {
      v26 = 0;
    }
    if ( !v26 )
    {
      goto LABEL_21;
    }
    v77 = 1054LL;
    WdLogSingleEntry1(2LL, 1054LL);
    v78 = L"Context doesn't pass HwQueueSupported flag, but GPU node requires hardware scheduling";
LABEL_122:
    Flagsb = v77;
    goto LABEL_125;
  }
  v85 = *((_QWORD *)v24 + 2);
  if ( *(int *)(v85 + 2820) < 2500 )
  {
    WdLogSingleEntry1(2LL, 1024LL);
    Flagsb = 1024LL;
    v78 = L"Context passes HwQueueSupported flag set, but the driver WDDM version is < 2.5";
    goto LABEL_125;
  }
  v113 = 344LL * *((unsigned int *)this + 100);
  v86 = *(_QWORD *)(v113 + *(_QWORD *)(v85 + 2808) + 32);
  if ( !v86 || (*(_BYTE *)(74 * v19 + v86 + 68) & 1) == 0 )
  {
    v77 = 1030LL;
    WdLogSingleEntry1(2LL, 1030LL);
    v78 = L"Context passes HwQueueSupported flag set, but GPU node doesn't support context scheduling";
    goto LABEL_122;
  }
  if ( !v21 )
  {
    v77 = 1036LL;
    WdLogSingleEntry1(2LL, 1036LL);
    v78 = L"Only virtual contexts can use HwQueueSupported flag";
    goto LABEL_122;
  }
  if ( v22 >= 0x40 )
  {
    v77 = 1042LL;
    WdLogSingleEntry1(2LL, 1042LL);
    v78 = L"Context is setting non-zero Reserved flags at the creation time.";
    goto LABEL_122;
  }
  v117.Flags.Value |= 0x10u;
  v87 = *(_QWORD *)(v113 + *(_QWORD *)(*((_QWORD *)*v23 + 2) + 2808LL) + 32);
  if ( v87 )
  {
    v88 = (*(_BYTE *)(v87 + 74 * v19 + 68) & 2) != 0;
  }
  else
  {
    v88 = 0;
  }
  *((_BYTE *)this + 296) = v88;
LABEL_21:
  if ( (*(_DWORD *)(*((_QWORD *)*v23 + 2) + 2280LL) & 1) == 0 )
  {
    v117.hContext = *(HANDLE *)(v20 + 616);
    v89 = *(__m128i *)(v20 + 624);
    v118.m256i_i64[2] = *(_QWORD *)(v20 + 640);
    v117.ContextInfo.DmaBufferSize = _mm_cvtsi128_si32(v89);
    v118.m256i_i64[2] = *(_QWORD *)(v20 + 640);
    v117.ContextInfo.DmaBufferSegmentSet = HIDWORD(*(_QWORD *)(v20 + 624));
    v90 = *(__m128i *)(v20 + 624);
    v118.m256i_i64[2] = *(_QWORD *)(v20 + 640);
    v117.ContextInfo.AllocationListSize = _mm_srli_si128(v90, 8).m128i_u32[1];
    *(_OWORD *)v118.m256i_i8 = *(_OWORD *)(v20 + 624);
    v118.m256i_i64[2] = *(_QWORD *)(v20 + 640);
    v117.ContextInfo.PatchLocationListSize = v118.m256i_u32[4];
    v91 = *(__m128i *)(v20 + 624);
    v118.m256i_i64[2] = *(_QWORD *)(v20 + 640);
    v117.ContextInfo.DmaBufferPrivateDataSize = _mm_cvtsi128_si32(_mm_srli_si128(v91, 8));
    *((_DWORD *)this + 10) &= ~1u;
    goto LABEL_27;
  }
  if ( (v22 & 0x20) == 0 )
  {
    if ( (v22 & 8) != 0 )
    {
      v117.hContext = 0LL;
    }
    else
    {
      v27 = ADAPTER_RENDER::DdiCreateContext(*v23, *(_QWORD *)(v20 + 616), &v117);
      v17 = v27;
      if ( v27 < 0 )
      {
        WdLogSingleEntry1(2LL, v27);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DdiCreateContext() failed with status 0x%I64x",
          v17,
          0LL,
          0LL,
          0LL,
          0LL);
        v5 = (_QWORD *)((char *)this + 16);
      }
    }
    goto LABEL_26;
  }
  result = CheckNoKmdAccessPrivateData(a3, a2, 0xFF000003);
  LODWORD(v17) = result;
  if ( (int)result >= 0 )
  {
    v117.hContext = 0LL;
    v117.ContextInfo.DmaBufferPrivateDataSize = 264;
    v117.ContextInfo.AllocationListSize = 128;
    v117.ContextInfo.PatchLocationListSize = 128;
    v117.ContextInfo.DmaBufferSize = 1024;
LABEL_26:
    *((_DWORD *)this + 10) |= 1u;
LABEL_27:
    if ( (int)v17 < 0 )
    {
      return (unsigned int)v17;
    }
    if ( (*(_DWORD *)(*v5 + 464LL) == 2 || *((_DWORD *)this + 36) == 2) && v117.ContextInfo.AllocationListSize != 256 )
    {
      WdLogSingleEntry2(3LL, 256LL, v117.ContextInfo.AllocationListSize);
      v117.ContextInfo.AllocationListSize = 256;
    }
    *((_QWORD *)this + 23) = v117.hContext;
    *(DXGK_CONTEXTINFO *)((char *)this + 200) = v117.ContextInfo;
    if ( !*((_DWORD *)this + 52) )
    {
      goto LABEL_33;
    }
    v28 = (_LOOKASIDE_LIST_EX *)operator new[](0x60uLL, 0x64507844u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 62) = v28;
    if ( v28 )
    {
      v29 = ExInitializeLookasideListEx(
              v28,
              0LL,
              0LL,
              NonPagedPoolNx,
              0,
              (unsigned int)(*((_DWORD *)this + 52) + 16),
              'dPxD',
              0);
      v17 = v29;
      if ( v29 >= 0 )
      {
LABEL_33:
        Value = v117.ContextInfo.Caps.Value;
        if ( (*(_BYTE *)&v117.ContextInfo.Caps.0 & 2) != 0 )
        {
          v31 = *v5;
          *(_BYTE *)(v31 + 1903) = 1;
          *(_BYTE *)(*(_QWORD *)(v31 + 40) + 337LL) = 1;
          Value = v117.ContextInfo.Caps.Value;
        }
        v32 = *((_BYTE *)this + 438);
        if ( v32 )
        {
          v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v5 + 16LL) + 16LL) + 2808LL)
                          + 344LL * *((unsigned int *)this + 100)
                          + 32);
          v34 = *((unsigned int *)this + 98);
          if ( v33 )
          {
            LOBYTE(v23) = *(_BYTE *)(74 * v34 + v33 + 73);
          }
          else
          {
            LOBYTE(v23) = 0;
          }
          if ( v33 )
          {
            v35 = *(_BYTE *)(74 * v34 + v33 + 72) != 0;
          }
          else
          {
            v35 = 0;
          }
          if ( *((_BYTE *)this + 441) )
          {
            if ( (Value & 4) != 0 )
            {
              WdLogSingleEntry1(3LL, 1175LL);
              return 3221225473LL;
            }
          }
          else if ( (Value & 4) != 0 || (_BYTE)v23 && !v35 )
          {
            if ( !(_BYTE)v23 )
            {
              WdLogSingleEntry1(3LL, 1184LL);
              return 3221225473LL;
            }
            *((_BYTE *)this + 439) = 1;
          }
          else
          {
            *((_BYTE *)this + 440) = 1;
          }
        }
        if ( !v32 && !*((_DWORD *)this + 50) )
        {
          WdLogSingleEntry1(1LL, 1195LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_bUseGpuVa || m_ContextInfo.DmaBufferSize",
            1195LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( !*((_BYTE *)this + 438) )
        {
          if ( !*((_DWORD *)this + 53) )
          {
            WdLogSingleEntry1(1LL, 1196LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_bUseGpuVa || m_ContextInfo.AllocationListSize",
              1196LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( !*((_BYTE *)this + 438) && !*((_DWORD *)this + 54) )
          {
            WdLogSingleEntry1(1LL, 1197LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_bUseGpuVa || m_ContextInfo.PatchLocationListSize",
              1197LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        if ( bTracingEnabled )
        {
          v36 = *((unsigned int *)this + 6);
          v118 = *(__m256i *)((char *)this + 200);
          v23 = (ADAPTER_RENDER **)*((unsigned int *)this + 98);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) != 0 )
          {
            LODWORD(v109) = v118.m256i_i32[2];
            *(_DWORD *)Depth = v118.m256i_i32[1];
            Tag[0] = v118.m256i_i32[0];
            LODWORD(Size) = *((_DWORD *)this + 99);
            Flags[0] = *((_DWORD *)this + 98);
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              HIDWORD(v118.m256i_i64[0]),
              &EventCreateContext,
              v118.m256i_i64[0],
              *v5,
              *(_QWORD *)Flags,
              Size,
              *(_QWORD *)Tag,
              *(_QWORD *)Depth,
              v109,
              v118.m256i_i32[3],
              v118.m256i_i32[4],
              0,
              this,
              v36,
              0LL);
          }
        }
        v37 = *v5;
        if ( (*((_DWORD *)this + 101) & 0x10) != 0 )
        {
          v118.m256i_i32[0] = 0;
          *(__int64 *)((char *)&v118.m256i_i64[1] + 4) = 0LL;
          v118.m256i_i32[6] = 0;
          v118.m256i_i32[5] = *(_DWORD *)(*(_QWORD *)(v37 + 40) + 432LL);
          v118.m256i_i32[1] = *((_DWORD *)this + 98);
          v118.m256i_i32[2] = *((_DWORD *)this + 100);
          v118.m256i_i32[0] = 2
                            * (*((_DWORD *)this + 101) & 1 | (4
                                                            * (*((_DWORD *)this + 101) & 4 | (16
                                                                                            * (*((_DWORD *)this + 101) & 0x28 | 0x11)))));
          v93 = (*(__int64 (__fastcall **)(DXGCONTEXT *, __m256i *, __int64, ADAPTER_RENDER **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v5 + 16LL) + 736LL) + 8LL)
                                                                                               + 224LL))(
                  this,
                  &v118,
                  Value,
                  v23);
          *((_QWORD *)this + 35) = v93;
          if ( v93 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) != 0 )
            {
              McTemplateK0pppp_EtwWriteTransfer(
                v93,
                v92,
                v94,
                this,
                v93,
                *((_QWORD *)this + 23),
                *((_QWORD *)this + 24));
            }
            memset(v116, 0, sizeof(v116));
            v95 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *, char *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v5 + 16LL) + 736LL)
                                                                                          + 8LL)
                                                                              + 232LL))(
                    0LL,
                    *((_QWORD *)this + 35),
                    v116,
                    (char *)this + 288);
            v112 = v95;
            if ( v95 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)this, v95);
              return v112;
            }
LABEL_58:
            if ( !*((_BYTE *)this + 438) || *(_DWORD *)(*v5 + 464LL) == 2 || *((_DWORD *)this + 36) == 2 )
            {
              v68 = DXGCONTEXT::EnsurePriviledgedDmaPool(this, *((_DWORD *)this + 53), *((_DWORD *)this + 54));
              v51 = v68;
              if ( v68 < 0 )
              {
                v48 = v68;
LABEL_176:
                WdLogSingleEntry2(3LL, (__int64)this, v48);
                return v51;
              }
            }
            v45 = (SIZE_T *)((char *)this + 48);
            *((_QWORD *)this + 6) = *((unsigned int *)this + 50);
            *((_DWORD *)this + 18) = *((_DWORD *)this + 53);
            *((_DWORD *)this + 26) = *((_DWORD *)this + 54);
            if ( *((_BYTE *)this + 438) )
            {
              if ( *((_QWORD *)this + 44) )
              {
                WdLogSingleEntry1(1LL, 1338LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL == m_pCommandDmaBuffer",
                  1338LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v46 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*v5 + 16LL) + 16LL) + 436LL);
              if ( (v46 & 0x10) != 0 && a2 && a3 == 16 )
              {
                VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v46, (__int64)v42);
                v53 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))VirtualMemoryInterface)(
                        -1LL,
                        (char *)this + 56,
                        0LL,
                        (char *)this + 48,
                        12288,
                        4);
                v112 = v53;
                if ( v53 < 0 )
                {
                  goto LABEL_174;
                }
                v42 = (_QWORD *)a2[1];
                v66 = (_QWORD *)*a2;
                v67 = v42;
                if ( (unsigned __int64)v42 >= MmUserProbeAddress )
                {
                  v67 = (_QWORD *)MmUserProbeAddress;
                }
                if ( !v42 || *v67 < 8uLL || !v66 )
                {
                  WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
                  return 3221225485LL;
                }
                if ( (unsigned __int64)v66 >= MmUserProbeAddress )
                {
                  v66 = (_QWORD *)MmUserProbeAddress;
                }
                *v66 = *((_QWORD *)this + 7);
                if ( (unsigned __int64)v42 >= MmUserProbeAddress )
                {
                  v42 = (_QWORD *)MmUserProbeAddress;
                }
                *v42 = *v45;
              }
            }
            else
            {
              v96 = DxgkGetVirtualMemoryInterface((__int64)this + 104, (__int64)v42);
              v53 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v96)(
                      -1LL,
                      (char *)this + 56,
                      0LL,
                      (char *)this + 48,
                      12288,
                      4);
              v112 = v53;
              if ( v53 < 0 )
              {
                goto LABEL_174;
              }
              Global = DXGGLOBAL::GetGlobal();
              if ( DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                     (struct DXGGLOBAL *)((char *)Global + 1684),
                     *(struct DXGADAPTER **)(*(_QWORD *)(*v5 + 16LL) + 16LL)) )
              {
                v98 = ExAllocatePool2(POOL_FLAG_PAGED, *v45, 'KgxD');
                *((_QWORD *)this + 8) = v98;
                if ( !v98 )
                {
LABEL_180:
                  WdLogSingleEntry3(3LL, (__int64)this, *v45, -1073741801LL);
                  return 3221225495LL;
                }
              }
            }
            v47 = *((unsigned int *)this + 18);
            if ( !(_DWORD)v47 )
            {
LABEL_71:
              v54 = *((unsigned int *)this + 26);
              if ( !(_DWORD)v54 )
              {
LABEL_78:
                v59 = *(_QWORD *)(*v5 + 40LL);
                v60 = *((unsigned int *)this + 6);
                DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v59 + 248));
                v61 = ((unsigned int)v60 >> 6) & 0xFFFFFF;
                if ( (unsigned int)v61 < *(_DWORD *)(v59 + 296) )
                {
                  v62 = *(_QWORD *)(v59 + 280);
                  if ( (((unsigned int)v60 >> 25) & 0x60) == (*(_BYTE *)(v62 + 16 * v61 + 8) & 0x60)
                    && (*(_DWORD *)(v62 + 16 * v61 + 8) & 0x1F) != 0 )
                  {
                    v63 = 2 * ((v60 >> 6) & 0xFFFFFF);
                    if ( (*(_DWORD *)(v62 + 8 * v63 + 8) & 0x2000) == 0 )
                    {
                      WdLogSingleEntry1(1LL, 222LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                        222LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    *(_DWORD *)(*(_QWORD *)(v59 + 280) + 8 * v63 + 8) &= ~0x2000u;
                  }
                }
                *(_QWORD *)(v59 + 256) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v59 + 248), 0);
                KeLeaveCriticalRegion();
                return 0LL;
              }
              v48 = (unsigned int)v54;
              v55 = 24 * v54;
              v56 = 0xFFFFFFFFLL;
              if ( v55 <= 0xFFFFFFFF )
              {
                v56 = (unsigned int)v55;
              }
              v51 = v55 > 0xFFFFFFFF ? 0xC0000095 : 0;
              if ( v55 > 0xFFFFFFFF )
              {
                goto LABEL_176;
              }
              v45 = (SIZE_T *)((char *)this + 112);
              *((_QWORD *)this + 14) = v56;
              v57 = DxgkGetVirtualMemoryInterface(v55, (__int64)v42);
              v53 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v57)(
                      -1LL,
                      (char *)this + 120,
                      0LL,
                      (char *)this + 112,
                      12288,
                      4);
              v112 = v53;
              if ( v53 >= 0 )
              {
                *((_QWORD *)this + 17) = MmSecureVirtualMemory(*((PVOID *)this + 15), *v45, 4u);
                if ( *((_QWORD *)this + 17) )
                {
                  v58 = DXGGLOBAL::GetGlobal();
                  if ( !DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                          (struct DXGGLOBAL *)((char *)v58 + 1684),
                          *(struct DXGADAPTER **)(*(_QWORD *)(*v5 + 16LL) + 16LL)) )
                  {
                    goto LABEL_78;
                  }
                  v99 = ExAllocatePool2(POOL_FLAG_PAGED, *v45, 'KgxD');
                  *((_QWORD *)this + 16) = v99;
                  if ( v99 )
                  {
                    goto LABEL_78;
                  }
                  goto LABEL_180;
                }
                goto LABEL_113;
              }
              goto LABEL_174;
            }
            v48 = (unsigned int)v47;
            v49 = 8 * v47;
            v50 = 0xFFFFFFFFLL;
            if ( v49 <= 0xFFFFFFFF )
            {
              v50 = (unsigned int)v49;
            }
            v51 = v49 > 0xFFFFFFFF ? 0xC0000095 : 0;
            if ( v49 > 0xFFFFFFFF )
            {
              goto LABEL_176;
            }
            v45 = (SIZE_T *)((char *)this + 80);
            *((_QWORD *)this + 10) = v50;
            v52 = DxgkGetVirtualMemoryInterface(v49, (__int64)v42);
            v53 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v52)(
                    -1LL,
                    (char *)this + 88,
                    0LL,
                    (char *)this + 80,
                    12288,
                    4);
            v112 = v53;
            if ( v53 >= 0 )
            {
              *((_QWORD *)this + 12) = MmSecureVirtualMemory(*((PVOID *)this + 11), *v45, 4u);
              if ( !*((_QWORD *)this + 12) )
              {
LABEL_113:
                WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
                return 3221225495LL;
              }
              goto LABEL_71;
            }
LABEL_174:
            WdLogSingleEntry3(3LL, (__int64)this, *v45, v53);
            return v112;
          }
LABEL_173:
          WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
          return 3221225495LL;
        }
        memset(&v118, 0, 24);
        v118.m256i_i32[3] = 0;
        *(__int64 *)((char *)&v118.m256i_i64[2] + 4) = *(unsigned int *)(*(_QWORD *)(v37 + 40) + 432LL);
        v118.m256i_i32[1] = *((_DWORD *)this + 98);
        v118.m256i_i32[2] = *((_DWORD *)this + 100);
        v38 = 2 * (*((_DWORD *)this + 101) & 1 | ((*((_DWORD *)this + 101) & 0x20) << 6));
        v118.m256i_i32[0] = v38;
        if ( *((_BYTE *)this + 438) )
        {
          v118.m256i_i32[0] = v38 | 0x80;
        }
        if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*v5 + 16LL) + 16LL)) )
        {
LABEL_55:
          v43 = (*(__int64 (__fastcall **)(DXGCONTEXT *, __m256i *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 16)
                                                                                           + 736LL)
                                                                               + 8LL)
                                                                   + 216LL))(
                  this,
                  &v118);
          *((_QWORD *)this + 32) = v43;
          if ( v43 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) != 0 )
            {
              McTemplateK0pppp_EtwWriteTransfer(
                v43,
                (__int64)v42,
                v44,
                this,
                v43,
                *((_QWORD *)this + 23),
                *((_QWORD *)this + 24));
            }
            goto LABEL_58;
          }
          goto LABEL_173;
        }
        if ( v40 < 0x40 )
        {
          v118.m256i_i32[0] = v39 & 0xFFFFFBDF | (8 * (v40 & 4 | (16 * (v40 & 8))));
          goto LABEL_55;
        }
        WdLogSingleEntry1(2LL, 1285LL);
        Flagsb = 1285LL;
        v78 = L"Context is setting non-zero Reserved flags at the creation time.";
LABEL_125:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v78, Flagsb, 0LL, 0LL, 0LL, 0LL);
        return 3221225473LL;
      }
      WdLogSingleEntry1(2LL, v29);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to initialize lookaside list for private driver data 0x%x",
        v17,
        0LL,
        0LL,
        0LL,
        0LL);
      operator delete(*((void **)this + 62));
      *((_QWORD *)this + 62) = 0LL;
      return (unsigned int)v17;
    }
    WdLogSingleEntry1(2LL, 1139LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate lookaside list for private driver data",
      1139LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  return result;
}
