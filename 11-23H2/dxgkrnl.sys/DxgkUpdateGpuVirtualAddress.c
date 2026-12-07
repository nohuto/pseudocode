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
  bool v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r14
  unsigned int updated; // esi
  _D3DKMT_UPDATEGPUVIRTUALADDRESS *v9; // r12
  struct DXGDEVICE *v10; // r15
  DXGCONTEXT *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r15
  unsigned __int64 NumOperations; // rdx
  SIZE_T v18; // rax
  char *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  size_t v23; // r8
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *Operations; // rdx
  ULONG64 v25; // rcx
  char *v26; // rdx
  int v27; // r9d
  UINT v28; // ecx
  UINT v29; // r10d
  unsigned __int64 v30; // rax
  int v31; // r8d
  int v32; // r8d
  __int64 v33; // rax
  bool v34; // cf
  SIZE_T v35; // rax
  char *v36; // rax
  unsigned int v37; // edx
  DXGALLOCATIONREFERENCE *v38; // rax
  void *v39; // rcx
  SIZE_T v40; // rax
  DXGALLOCATIONREFERENCE *v41; // rax
  unsigned int v42; // r8d
  int v43; // r10d
  UINT v44; // edx
  char *v45; // r11
  DXGALLOCATIONREFERENCE *v46; // rcx
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v47; // rax
  unsigned int hAllocation; // r9d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v50; // r8
  struct DXGGLOBAL *Global; // rax
  unsigned int v52; // ecx
  __int64 v53; // r8
  __int64 v54; // r9
  int v55; // ecx
  int v56; // ecx
  unsigned __int64 *v57; // rax
  struct DXGDEVICE *v58; // rdx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // r8
  NTSTATUS v63; // eax
  int v64; // eax
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // r8
  struct DXGDEVICE *v70; // [rsp+50h] [rbp-218h] BYREF
  size_t Size; // [rsp+58h] [rbp-210h]
  int v72; // [rsp+60h] [rbp-208h] BYREF
  __int64 v73; // [rsp+68h] [rbp-200h]
  char v74; // [rsp+70h] [rbp-1F8h]
  bool v75; // [rsp+78h] [rbp-1F0h]
  _DWORD v76[3]; // [rsp+7Ch] [rbp-1ECh]
  char *v77; // [rsp+88h] [rbp-1E0h]
  unsigned int v78; // [rsp+90h] [rbp-1D8h]
  char v79[8]; // [rsp+98h] [rbp-1D0h] BYREF
  char v80; // [rsp+A0h] [rbp-1C8h]
  DXGALLOCATIONREFERENCE *v81; // [rsp+A8h] [rbp-1C0h]
  struct DXGPROCESS *v82; // [rsp+B0h] [rbp-1B8h]
  PULONG_PTR PushLock; // [rsp+B8h] [rbp-1B0h]
  PVOID Object; // [rsp+C0h] [rbp-1A8h] BYREF
  _BYTE v85[16]; // [rsp+C8h] [rbp-1A0h] BYREF
  UINT v86; // [rsp+D8h] [rbp-190h]
  struct DXGDEVICE *v87; // [rsp+E0h] [rbp-188h] BYREF
  _BYTE v88[16]; // [rsp+E8h] [rbp-180h] BYREF
  _BYTE v89[16]; // [rsp+F8h] [rbp-170h] BYREF
  struct DXGDEVICE *v90; // [rsp+108h] [rbp-160h]
  DXGCONTEXT *v91; // [rsp+110h] [rbp-158h] BYREF
  _BYTE v92[24]; // [rsp+118h] [rbp-150h] BYREF
  _EX_RUNDOWN_REF *v93; // [rsp+130h] [rbp-138h] BYREF
  char *v94; // [rsp+138h] [rbp-130h]
  signed __int64 v95; // [rsp+140h] [rbp-128h]
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v96; // [rsp+148h] [rbp-120h]
  _D3DKMT_UPDATEGPUVIRTUALADDRESS v97; // [rsp+150h] [rbp-118h] BYREF
  _BYTE v98[160]; // [rsp+190h] [rbp-D8h] BYREF

  v3 = (_D3DKMT_UPDATEGPUVIRTUALADDRESS *)a1;
  v72 = -1;
  v73 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v74 = 1;
    v72 = 2106;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2106);
    }
  }
  else
  {
    v74 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v72, 2106);
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v75 = v4;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v82 = Current;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
    if ( v74 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v68, &EventProfilerExit, v69, v72);
      }
    }
    return updated;
  }
  memset(&v97, 0, sizeof(v97));
  v9 = &v97;
  Object = &v97;
  if ( v4 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (_D3DKMT_UPDATEGPUVIRTUALADDRESS *)MmUserProbeAddress;
    }
    v97 = *v3;
  }
  else
  {
    v9 = v3;
    Object = v3;
  }
  if ( !v9->NumOperations )
  {
    updated = -1073741811;
    WdLogSingleEntry2(3LL, -1073741811LL, 13470LL);
    goto LABEL_136;
  }
  v87 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v70, v9->hDevice, (struct _KTHREAD **)Current, &v87);
  v10 = v87;
  v90 = v87;
  if ( !v87 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(2LL, v9->hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v9->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_133;
  }
  v91 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v85, v9->hContext, Current, &v91, 0, 1);
  v11 = v91;
  if ( !v91 )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v82, v9->hContext, -1073741811LL);
LABEL_132:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v85);
LABEL_133:
    if ( !v70 )
    {
      goto LABEL_136;
    }
    goto LABEL_134;
  }
  v12 = *((_QWORD *)v91 + 2);
  if ( (struct DXGDEVICE *)v12 != v10 )
  {
    updated = -1073741811;
    WdLogSingleEntry3(2LL, v12, (__int64)v10, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Context device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
      *((_QWORD *)v11 + 2),
      (__int64)v10,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_132;
  }
  v13 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL);
  if ( *(_BYTE *)(v13 + 209) )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v13 + 4472),
                v82,
                *((_DWORD *)v10 + 118),
                *((_DWORD *)v91 + 7),
                v9);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v85);
    if ( !v70 )
    {
      goto LABEL_136;
    }
LABEL_134:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
    }
    goto LABEL_136;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v89, v10);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v92, (struct _KTHREAD **)v11 + 56);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v98, (__int64)v10, 0, v14, 0);
  v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v98, 0LL);
  updated = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry2(3LL, v15, 13521LL);
LABEL_131:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v98);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v92);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v89);
    goto LABEL_132;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) + 2284LL) & 0x40) == 0 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(3LL, -1073741811LL, 13527LL);
    goto LABEL_131;
  }
  if ( !DXGCONTEXT::GetVidSchCompanionContext(v11) )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v82, v9->hContext, -1073741811LL);
    goto LABEL_131;
  }
  *(_QWORD *)&v76[1] = DXGCONTEXT::GetVidMmCompanionContext(v11);
  if ( !*(_QWORD *)&v76[1] )
  {
    updated = -1073741811;
    WdLogSingleEntry4(3LL, (__int64)v82, v9->hContext, -1073741811LL, 13543LL);
    goto LABEL_131;
  }
  updated = -1073741811;
  LODWORD(v16) = -1073741811;
  v78 = -1073741811;
  v81 = 0LL;
  v76[0] = 0;
  NumOperations = v9->NumOperations;
  Size = NumOperations << 6;
  if ( NumOperations << 6 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, NumOperations);
    goto LABEL_131;
  }
  v18 = NumOperations << 6;
  if ( !is_mul_ok(NumOperations, 0x40uLL) )
  {
    v18 = -1LL;
  }
  v19 = (char *)operator new[](v18, 0x4B677844u, POOL_FLAG_PAGED);
  v77 = v19;
  if ( !v19 )
  {
    LODWORD(v16) = -1073741801;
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
  if ( v75 )
  {
    v23 = (unsigned int)Size;
    Operations = v9->Operations;
    v25 = (ULONG64)Operations + (unsigned int)Size;
    if ( v25 < (unsigned __int64)Operations || v25 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v19, Operations, v23);
  }
  else
  {
    memmove(v19, v9->Operations, (unsigned int)Size);
  }
  v26 = v77;
  v9->Operations = (D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)v77;
  v27 = 0;
  v28 = 0;
  v29 = v9->NumOperations;
  if ( v29 )
  {
    do
    {
      v30 = (unsigned __int64)v28 << 6;
      v31 = *(_DWORD *)&v26[v30];
      if ( !v31 || v31 == 3 )
      {
        v32 = *(_DWORD *)&v26[v30 + 24];
        if ( !v32 )
        {
          WdLogSingleEntry2(3LL, -1073741811LL, 13603LL);
          goto LABEL_64;
        }
        if ( v27 != v32 )
        {
          ++v76[0];
          v27 = v32;
        }
      }
      else if ( (unsigned int)(v31 - 1) > 1 )
      {
        WdLogSingleEntry2(3LL, -1073741811LL, 13616LL);
LABEL_64:
        v39 = 0LL;
        goto LABEL_127;
      }
      ++v28;
    }
    while ( v28 < v29 );
  }
  v33 = 8LL * v76[0];
  if ( !is_mul_ok(v76[0], 8uLL) )
  {
    v33 = -1LL;
  }
  v34 = __CFADD__(v33, 8LL);
  v35 = v33 + 8;
  if ( v34 )
  {
    v35 = -1LL;
  }
  v36 = (char *)operator new[](v35, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v36 )
  {
    v37 = v76[0];
    *(_QWORD *)v36 = v76[0];
    v81 = (DXGALLOCATIONREFERENCE *)(v36 + 8);
    `vector constructor iterator'(
      v36 + 8,
      8LL,
      v37,
      (void (__fastcall *)(char *))DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE);
    v38 = v81;
  }
  else
  {
    v38 = 0LL;
    v81 = 0LL;
  }
  if ( !v38 )
  {
    LODWORD(v16) = -1073741801;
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
  v40 = 8LL * v76[0];
  if ( !is_mul_ok(v76[0], 8uLL) )
  {
    v40 = -1LL;
  }
  v41 = (DXGALLOCATIONREFERENCE *)operator new[](v40, 0x4B677844u, POOL_FLAG_PAGED);
  Size = (size_t)v41;
  if ( !v41 )
  {
    LODWORD(v16) = -1073741801;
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
  v42 = 0;
  v43 = -1;
  v44 = 0;
  v86 = 0;
  if ( v9->NumOperations )
  {
    v45 = (char *)v41 - 8;
    v46 = v81;
    v95 = v81 - v41;
    do
    {
      v47 = &v9->Operations[(unsigned __int64)v44];
      v96 = v47;
      if ( v47->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP
        || v47->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP_PROTECT )
      {
        hAllocation = v47->Map.hAllocation;
        if ( v42 != hAllocation )
        {
          v78 = v47->Map.hAllocation;
          LODWORD(v77) = v43 + 1;
          v94 = v45 + 8;
          PushLock = (PULONG_PTR)((char *)v46 + 8 * v43 + 8);
          AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                 (__int64)v82,
                                                 (DXGALLOCATIONREFERENCE *)&v93,
                                                 hAllocation);
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)PushLock, AllocationSafe);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v93);
          v45 = v94;
          v50 = *(_QWORD *)&v94[v95];
          if ( !v50 )
          {
            WdLogSingleEntry3(3LL, v78, -1073741811LL, 13664LL);
LABEL_126:
            v39 = (void *)Size;
LABEL_127:
            operator delete(v39);
            operator delete(v9->Operations);
            if ( v81 )
            {
              DXGALLOCATIONREFERENCE::`vector deleting destructor'(v81);
            }
LABEL_35:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v98);
            DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v92);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v89);
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v85);
            if ( v70 && _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
            if ( v74 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v72);
            }
            return (unsigned int)v16;
          }
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v90 + 2) + 16LL) )
          {
            WdLogSingleEntry3(2LL, (__int64)v90, v50, -1073741811LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
              (__int64)v90,
              *PushLock,
              -1073741811LL,
              0LL,
              0LL);
            goto LABEL_126;
          }
          *(_QWORD *)v94 = *(_QWORD *)(v50 + 24);
          v47 = v96;
          v46 = v81;
          v44 = v86;
          v42 = v78;
          v43 = (int)v77;
        }
        v47->Map.hAllocation = v43;
      }
      v86 = ++v44;
    }
    while ( v44 < v9->NumOperations );
  }
  PushLock = (PULONG_PTR)((char *)v82 + 248);
  while ( 1 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v79, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v79);
    LODWORD(v77) = v9->hFenceObject;
    DXGPUSHLOCK::AcquireShared(PushLock);
    v52 = ((unsigned int)v77 >> 6) & 0xFFFFFF;
    if ( v52 >= *((_DWORD *)v82 + 74) )
    {
      goto LABEL_89;
    }
    v53 = 2LL * v52;
    v54 = *((_QWORD *)v82 + 35);
    v55 = *(_DWORD *)(v54 + 16LL * v52 + 8);
    if ( (((unsigned int)v77 >> 25) & 0x60) != (v55 & 0x60) )
    {
      goto LABEL_89;
    }
    if ( (v55 & 0x2000) != 0 )
    {
      goto LABEL_89;
    }
    v56 = v55 & 0x1F;
    if ( !v56 )
    {
      goto LABEL_89;
    }
    if ( v56 != 11 )
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_89:
      v77 = 0LL;
      goto LABEL_90;
    }
    v77 = *(char **)(v54 + 8 * v53);
LABEL_90:
    v57 = PushLock;
    _InterlockedAdd((volatile signed __int32 *)PushLock + 4, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v57, 0);
    KeLeaveCriticalRegion();
    if ( !v77 )
    {
      WdLogSingleEntry2(3LL, v9->hFenceObject, -1073741811LL);
      goto LABEL_124;
    }
    v58 = (struct DXGDEVICE *)*((_QWORD *)v77 + 2);
    if ( v58 != v87 )
    {
      WdLogSingleEntry3(2LL, (__int64)v58, (__int64)v87, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Monitored fence device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
        *((_QWORD *)v77 + 2),
        (__int64)v87,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_124;
    }
    DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v88, *((struct DXGSYNCOBJECT **)v77 + 4));
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v88);
    VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                         *((DXGSYNCOBJECT **)v77 + 4),
                         *(struct ADAPTER_RENDER **)(*((_QWORD *)v77 + 2) + 16LL));
    Object = 0LL;
    v60 = (*(__int64 (__fastcall **)(_QWORD, _D3DKMT_UPDATEGPUVIRTUALADDRESS *, _QWORD, _QWORD, size_t, struct _VIDSCH_SYNC_OBJECT *, PVOID *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v90 + 2) + 760LL) + 8LL) + 1008LL))(
            *(_QWORD *)(*((_QWORD *)v90 + 2) + 768LL),
            v9,
            *(_QWORD *)&v76[1],
            v76[0],
            Size,
            VidSchSyncObject,
            &Object);
    v16 = v60;
    if ( v60 != -1071775486 )
    {
      break;
    }
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v98);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v88);
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v79);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v61, &EventBlockThread, v62, 68);
    }
    v63 = KeWaitForSingleObject(Object, UserRequest, 0, 1u, 0LL);
    v16 = v63;
    if ( !v63 )
    {
      KeReleaseSemaphore((PRKSEMAPHORE)Object, 0, 1, 0);
    }
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      WdLogSingleEntry1(3LL, 13761LL);
      LODWORD(v16) = -1073741130;
LABEL_108:
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v88);
LABEL_124:
      if ( v80 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v79);
      }
      goto LABEL_126;
    }
    if ( (_DWORD)v16 )
    {
      v65 = 13768LL;
      goto LABEL_107;
    }
    v64 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v98, 0LL);
    v16 = v64;
    if ( v64 < 0 )
    {
      v65 = 13778LL;
LABEL_107:
      WdLogSingleEntry2(3LL, v16, v65);
      goto LABEL_108;
    }
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v88);
    if ( v80 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v79);
    }
  }
  if ( v60 < 0 )
  {
    v65 = 13785LL;
    goto LABEL_107;
  }
  DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v88);
  if ( v80 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v79);
  }
  DXGALLOCATIONREFERENCE::`vector deleting destructor'(v81);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v98);
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v92);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v89);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v85);
  if ( v70 && _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
  if ( v74 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v66, &EventProfilerExit, v67, v72);
  }
  return 0LL;
}
