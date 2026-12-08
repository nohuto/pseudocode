/*
 * XREFs of DxgkUpdateGpuVirtualAddress
 * Callers:
 *     ?VmBusUpdateGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@PEAVDXGSYNCOBJECT@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidMmCompanionContext@DXGCONTEXT@@QEAAPEAUVIDMM_COMPANION_CONTEXT@@XZ
 *     ?GetVidSchCompanionContext@DXGCONTEXT@@QEAAPEAU_VIDSCH_CONTEXT@@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendUpdateGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IIPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkUpdateGpuVirtualAddress(__int64 a1, __int64 a2, __int64 a3)
{
  _D3DKMT_UPDATEGPUVIRTUALADDRESS *v3; // rsi
  __int64 v4; // rcx
  bool v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r14
  unsigned int updated; // esi
  _D3DKMT_UPDATEGPUVIRTUALADDRESS *v10; // r12
  struct DXGDEVICE *v11; // r15
  DXGCONTEXT *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r15
  unsigned __int64 NumOperations; // rdx
  SIZE_T v19; // rax
  char *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  size_t v24; // r8
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *Operations; // rdx
  ULONG64 v26; // rcx
  char *v27; // rdx
  int v28; // r9d
  UINT v29; // ecx
  UINT v30; // r10d
  unsigned __int64 v31; // rax
  int v32; // r8d
  int v33; // r8d
  __int64 v34; // rax
  bool v35; // cf
  SIZE_T v36; // rax
  char *v37; // rax
  unsigned int v38; // edx
  DXGALLOCATIONREFERENCE *v39; // rax
  void *v40; // rcx
  SIZE_T v41; // rax
  DXGALLOCATIONREFERENCE *v42; // rax
  unsigned int v43; // r8d
  int v44; // r10d
  UINT v45; // edx
  char *v46; // r11
  DXGALLOCATIONREFERENCE *v47; // rcx
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v48; // rax
  unsigned int hAllocation; // r9d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v51; // r8
  struct DXGGLOBAL *Global; // rax
  unsigned int v53; // ecx
  __int64 v54; // r8
  __int64 v55; // r9
  int v56; // ecx
  int v57; // ecx
  unsigned __int64 *v58; // rax
  struct DXGDEVICE *v59; // rdx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // r8
  NTSTATUS v64; // eax
  int v65; // eax
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  struct DXGDEVICE *v71; // [rsp+50h] [rbp-218h] BYREF
  size_t Size; // [rsp+58h] [rbp-210h]
  int v73; // [rsp+60h] [rbp-208h] BYREF
  __int64 v74; // [rsp+68h] [rbp-200h]
  char v75; // [rsp+70h] [rbp-1F8h]
  bool v76; // [rsp+78h] [rbp-1F0h]
  _DWORD v77[3]; // [rsp+7Ch] [rbp-1ECh]
  char *v78; // [rsp+88h] [rbp-1E0h]
  unsigned int v79; // [rsp+90h] [rbp-1D8h]
  char v80[8]; // [rsp+98h] [rbp-1D0h] BYREF
  char v81; // [rsp+A0h] [rbp-1C8h]
  DXGALLOCATIONREFERENCE *v82; // [rsp+A8h] [rbp-1C0h]
  struct DXGPROCESS *v83; // [rsp+B0h] [rbp-1B8h]
  PULONG_PTR PushLock; // [rsp+B8h] [rbp-1B0h]
  PVOID Object; // [rsp+C0h] [rbp-1A8h] BYREF
  _BYTE v86[16]; // [rsp+C8h] [rbp-1A0h] BYREF
  UINT v87; // [rsp+D8h] [rbp-190h]
  struct DXGDEVICE *v88; // [rsp+E0h] [rbp-188h] BYREF
  _BYTE v89[16]; // [rsp+E8h] [rbp-180h] BYREF
  _BYTE v90[16]; // [rsp+F8h] [rbp-170h] BYREF
  struct DXGDEVICE *v91; // [rsp+108h] [rbp-160h]
  DXGCONTEXT *v92; // [rsp+110h] [rbp-158h] BYREF
  _BYTE v93[24]; // [rsp+118h] [rbp-150h] BYREF
  _EX_RUNDOWN_REF *v94; // [rsp+130h] [rbp-138h] BYREF
  char *v95; // [rsp+138h] [rbp-130h]
  signed __int64 v96; // [rsp+140h] [rbp-128h]
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v97; // [rsp+148h] [rbp-120h]
  _D3DKMT_UPDATEGPUVIRTUALADDRESS v98; // [rsp+150h] [rbp-118h] BYREF
  _BYTE v99[160]; // [rsp+190h] [rbp-D8h] BYREF

  v3 = (_D3DKMT_UPDATEGPUVIRTUALADDRESS *)a1;
  v73 = -1;
  v74 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v75 = 1;
    v73 = 2106;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2106);
    }
  }
  else
  {
    v75 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v73, 2106);
  v5 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v4) == 1;
  v76 = v5;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v83 = Current;
  if ( !Current )
  {
    updated = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_136:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v73);
    if ( v75 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v69, &EventProfilerExit, v70, v73);
      }
    }
    return updated;
  }
  memset(&v98, 0, sizeof(v98));
  v10 = &v98;
  Object = &v98;
  if ( v5 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (_D3DKMT_UPDATEGPUVIRTUALADDRESS *)MmUserProbeAddress;
    }
    v98 = *v3;
  }
  else
  {
    v10 = v3;
    Object = v3;
  }
  if ( !v10->NumOperations )
  {
    updated = -1073741811;
    WdLogSingleEntry2(3LL, -1073741811LL, 13470LL);
    goto LABEL_136;
  }
  v88 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v71, v10->hDevice, (struct _KTHREAD **)Current, &v88);
  v11 = v88;
  v91 = v88;
  if ( !v88 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(2LL, v10->hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v10->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_133;
  }
  v92 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86, v10->hContext, Current, &v92, 0, 1);
  v12 = v92;
  if ( !v92 )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v83, v10->hContext, -1073741811LL);
LABEL_132:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
LABEL_133:
    if ( !v71 )
    {
      goto LABEL_136;
    }
    goto LABEL_134;
  }
  v13 = *((_QWORD *)v92 + 2);
  if ( (struct DXGDEVICE *)v13 != v11 )
  {
    updated = -1073741811;
    WdLogSingleEntry3(2LL, v13, (__int64)v11, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Context device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
      *((_QWORD *)v12 + 2),
      (__int64)v11,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_132;
  }
  v14 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
  if ( *(_BYTE *)(v14 + 209) )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v14 + 4472),
                v83,
                *((_DWORD *)v11 + 118),
                *((_DWORD *)v92 + 7),
                v10);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
    if ( !v71 )
    {
      goto LABEL_136;
    }
LABEL_134:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v71 + 2), v71);
    }
    goto LABEL_136;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v90, v11);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v93, (struct _KTHREAD **)v12 + 56);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v99, (__int64)v11, 0, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL);
  updated = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(3LL, v16, 13521LL);
LABEL_131:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v93);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v90);
    goto LABEL_132;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 2284LL) & 0x40) == 0 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(3LL, -1073741811LL, 13527LL);
    goto LABEL_131;
  }
  if ( !DXGCONTEXT::GetVidSchCompanionContext(v12) )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v83, v10->hContext, -1073741811LL);
    goto LABEL_131;
  }
  *(_QWORD *)&v77[1] = DXGCONTEXT::GetVidMmCompanionContext(v12);
  if ( !*(_QWORD *)&v77[1] )
  {
    updated = -1073741811;
    WdLogSingleEntry4(3LL, (__int64)v83, v10->hContext, -1073741811LL, 13543LL);
    goto LABEL_131;
  }
  updated = -1073741811;
  LODWORD(v17) = -1073741811;
  v79 = -1073741811;
  v82 = 0LL;
  v77[0] = 0;
  NumOperations = v10->NumOperations;
  Size = NumOperations << 6;
  if ( NumOperations << 6 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, NumOperations);
    goto LABEL_131;
  }
  v19 = NumOperations << 6;
  if ( !is_mul_ok(NumOperations, 0x40uLL) )
  {
    v19 = -1LL;
  }
  v20 = (char *)operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
  v78 = v20;
  if ( !v20 )
  {
    LODWORD(v17) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  if ( v76 )
  {
    v24 = (unsigned int)Size;
    Operations = v10->Operations;
    v26 = (ULONG64)Operations + (unsigned int)Size;
    if ( v26 < (unsigned __int64)Operations || v26 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v20, Operations, v24);
  }
  else
  {
    memmove(v20, v10->Operations, (unsigned int)Size);
  }
  v27 = v78;
  v10->Operations = (D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)v78;
  v28 = 0;
  v29 = 0;
  v30 = v10->NumOperations;
  if ( v30 )
  {
    do
    {
      v31 = (unsigned __int64)v29 << 6;
      v32 = *(_DWORD *)&v27[v31];
      if ( !v32 || v32 == 3 )
      {
        v33 = *(_DWORD *)&v27[v31 + 24];
        if ( !v33 )
        {
          WdLogSingleEntry2(3LL, -1073741811LL, 13603LL);
          goto LABEL_64;
        }
        if ( v28 != v33 )
        {
          ++v77[0];
          v28 = v33;
        }
      }
      else if ( (unsigned int)(v32 - 1) > 1 )
      {
        WdLogSingleEntry2(3LL, -1073741811LL, 13616LL);
LABEL_64:
        v40 = 0LL;
        goto LABEL_127;
      }
      ++v29;
    }
    while ( v29 < v30 );
  }
  v34 = 8LL * v77[0];
  if ( !is_mul_ok(v77[0], 8uLL) )
  {
    v34 = -1LL;
  }
  v35 = __CFADD__(v34, 8LL);
  v36 = v34 + 8;
  if ( v35 )
  {
    v36 = -1LL;
  }
  v37 = (char *)operator new[](v36, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v37 )
  {
    v38 = v77[0];
    *(_QWORD *)v37 = v77[0];
    v82 = (DXGALLOCATIONREFERENCE *)(v37 + 8);
    `vector constructor iterator'(
      v37 + 8,
      8LL,
      v38,
      (void (__fastcall *)(char *))DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE);
    v39 = v82;
  }
  else
  {
    v39 = 0LL;
    v82 = 0LL;
  }
  if ( !v39 )
  {
    LODWORD(v17) = -1073741801;
    WdLogSingleEntry2(6LL, -1073741801LL, 13625LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGALLOCATIONREFERENCE array, returning 0x%I64x",
      -1073741801LL,
      13625LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_64;
  }
  v41 = 8LL * v77[0];
  if ( !is_mul_ok(v77[0], 8uLL) )
  {
    v41 = -1LL;
  }
  v42 = (DXGALLOCATIONREFERENCE *)operator new[](v41, 0x4B677844u, POOL_FLAG_PAGED);
  Size = (size_t)v42;
  if ( !v42 )
  {
    LODWORD(v17) = -1073741801;
    WdLogSingleEntry2(6LL, -1073741801LL, 13633LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate PVIDMM_MULTI_ALLOC array, returning 0x%I64x",
      -1073741801LL,
      13633LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_126;
  }
  v43 = 0;
  v44 = -1;
  v45 = 0;
  v87 = 0;
  if ( v10->NumOperations )
  {
    v46 = (char *)v42 - 8;
    v47 = v82;
    v96 = v82 - v42;
    do
    {
      v48 = &v10->Operations[(unsigned __int64)v45];
      v97 = v48;
      if ( v48->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP
        || v48->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP_PROTECT )
      {
        hAllocation = v48->Map.hAllocation;
        if ( v43 != hAllocation )
        {
          v79 = v48->Map.hAllocation;
          LODWORD(v78) = v44 + 1;
          v95 = v46 + 8;
          PushLock = (PULONG_PTR)((char *)v47 + 8 * v44 + 8);
          AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                 (__int64)v83,
                                                 (DXGALLOCATIONREFERENCE *)&v94,
                                                 hAllocation);
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)PushLock, AllocationSafe);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v94);
          v46 = v95;
          v51 = *(_QWORD *)&v95[v96];
          if ( !v51 )
          {
            WdLogSingleEntry3(3LL, v79, -1073741811LL, 13664LL);
LABEL_126:
            v40 = (void *)Size;
LABEL_127:
            operator delete(v40);
            operator delete(v10->Operations);
            if ( v82 )
            {
              DXGALLOCATIONREFERENCE::`vector deleting destructor'(v82);
            }
LABEL_35:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
            DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v93);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v90);
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
            if ( v71 && _InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v71 + 2), v71);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v73);
            if ( v75 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v73);
            }
            return (unsigned int)v17;
          }
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v91 + 2) + 16LL) )
          {
            WdLogSingleEntry3(2LL, (__int64)v91, v51, -1073741811LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
              (__int64)v91,
              *PushLock,
              -1073741811LL,
              0LL,
              0LL);
            goto LABEL_126;
          }
          *(_QWORD *)v95 = *(_QWORD *)(v51 + 24);
          v48 = v97;
          v47 = v82;
          v45 = v87;
          v43 = v79;
          v44 = (int)v78;
        }
        v48->Map.hAllocation = v44;
      }
      v87 = ++v45;
    }
    while ( v45 < v10->NumOperations );
  }
  PushLock = (PULONG_PTR)((char *)v83 + 248);
  while ( 1 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v80, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v80);
    LODWORD(v78) = v10->hFenceObject;
    DXGPUSHLOCK::AcquireShared(PushLock);
    v53 = ((unsigned int)v78 >> 6) & 0xFFFFFF;
    if ( v53 >= *((_DWORD *)v83 + 74) )
    {
      goto LABEL_89;
    }
    v54 = 2LL * v53;
    v55 = *((_QWORD *)v83 + 35);
    v56 = *(_DWORD *)(v55 + 16LL * v53 + 8);
    if ( (((unsigned int)v78 >> 25) & 0x60) != (v56 & 0x60) )
    {
      goto LABEL_89;
    }
    if ( (v56 & 0x2000) != 0 )
    {
      goto LABEL_89;
    }
    v57 = v56 & 0x1F;
    if ( !v57 )
    {
      goto LABEL_89;
    }
    if ( v57 != 11 )
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_89:
      v78 = 0LL;
      goto LABEL_90;
    }
    v78 = *(char **)(v55 + 8 * v54);
LABEL_90:
    v58 = PushLock;
    _InterlockedAdd((volatile signed __int32 *)PushLock + 4, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v58, 0);
    KeLeaveCriticalRegion();
    if ( !v78 )
    {
      WdLogSingleEntry2(3LL, v10->hFenceObject, -1073741811LL);
      goto LABEL_124;
    }
    v59 = (struct DXGDEVICE *)*((_QWORD *)v78 + 2);
    if ( v59 != v88 )
    {
      WdLogSingleEntry3(2LL, (__int64)v59, (__int64)v88, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Monitored fence device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
        *((_QWORD *)v78 + 2),
        (__int64)v88,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_124;
    }
    DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v89, *((struct DXGSYNCOBJECT **)v78 + 4));
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v89);
    VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                         *((DXGSYNCOBJECT **)v78 + 4),
                         *(struct ADAPTER_RENDER **)(*((_QWORD *)v78 + 2) + 16LL));
    Object = 0LL;
    v61 = (*(__int64 (__fastcall **)(_QWORD, _D3DKMT_UPDATEGPUVIRTUALADDRESS *, _QWORD, _QWORD, size_t, struct _VIDSCH_SYNC_OBJECT *, PVOID *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v91 + 2) + 760LL) + 8LL) + 1008LL))(
            *(_QWORD *)(*((_QWORD *)v91 + 2) + 768LL),
            v10,
            *(_QWORD *)&v77[1],
            v77[0],
            Size,
            VidSchSyncObject,
            &Object);
    v17 = v61;
    if ( v61 != -1071775486 )
    {
      break;
    }
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v99);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v89);
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v80);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v62, &EventBlockThread, v63, 68);
    }
    v64 = KeWaitForSingleObject(Object, UserRequest, 0, 1u, 0LL);
    v17 = v64;
    if ( !v64 )
    {
      KeReleaseSemaphore((PRKSEMAPHORE)Object, 0, 1, 0);
    }
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      WdLogSingleEntry1(3LL, 13761LL);
      LODWORD(v17) = -1073741130;
LABEL_108:
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v89);
LABEL_124:
      if ( v81 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v80);
      }
      goto LABEL_126;
    }
    if ( (_DWORD)v17 )
    {
      v66 = 13768LL;
      goto LABEL_107;
    }
    v65 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL);
    v17 = v65;
    if ( v65 < 0 )
    {
      v66 = 13778LL;
LABEL_107:
      WdLogSingleEntry2(3LL, v17, v66);
      goto LABEL_108;
    }
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v89);
    if ( v81 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v80);
    }
  }
  if ( v61 < 0 )
  {
    v66 = 13785LL;
    goto LABEL_107;
  }
  DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v89);
  if ( v81 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v80);
  }
  DXGALLOCATIONREFERENCE::`vector deleting destructor'(v82);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v93);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v90);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v86);
  if ( v71 && _InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v71 + 2), v71);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v73);
  if ( v75 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v67, &EventProfilerExit, v68, v73);
  }
  return 0LL;
}
