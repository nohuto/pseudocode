/*
 * XREFs of ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEAD@Z
 * Callers:
 *     ?DxgkCddEvict@@YAJIEPEAU_D3DKMT_EVICT@@PEAD@Z
 *     ?VmBusEvict@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkEvict
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?Evict@DXGDEVICE@@QEAAJPEAVDXGALLOCATIONREFERENCE@@IUD3DDDI_EVICT_FLAGS@@PEA_K@Z
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?VmBusSendEvict@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIUD3DDDI_EVICT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkEvictInternal(struct _D3DKMT_EVICT *a1, int a2, char *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  DXGPROCESS *Current; // r8
  struct _D3DKMT_EVICT *v9; // rax
  struct _D3DKMT_EVICT *v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct DXGALLOCATIONREFERENCE *v13; // rsi
  struct DXGDEVICE *v14; // rdi
  __int64 v15; // r9
  int v16; // ebx
  __int64 NumAllocations; // rdx
  unsigned int *AllocationList; // rbx
  unsigned int *v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  unsigned int *v23; // rax
  unsigned int v24; // eax
  _EX_RUNDOWN_REF *v25; // rax
  ULONG_PTR Count; // r8
  __int64 v27; // rsi
  __int64 v28; // r8
  _QWORD *p_NumBytesToTrim; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  const wchar_t *v33; // r9
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rsi
  struct D3DDDI_EVICT_FLAGS v39; // ebx
  int v40; // edi
  int HostProcess; // eax
  char v42; // [rsp+50h] [rbp-248h]
  struct DXGDEVICE *v43; // [rsp+58h] [rbp-240h] BYREF
  int v44; // [rsp+60h] [rbp-238h] BYREF
  __int64 v45; // [rsp+68h] [rbp-230h]
  char v46; // [rsp+70h] [rbp-228h]
  struct _D3DKMT_EVICT *v47; // [rsp+78h] [rbp-220h]
  _EX_RUNDOWN_REF *v48; // [rsp+80h] [rbp-218h] BYREF
  unsigned int *v49; // [rsp+88h] [rbp-210h]
  int v50; // [rsp+90h] [rbp-208h]
  struct DXGDEVICE *v51; // [rsp+98h] [rbp-200h] BYREF
  struct DXGALLOCATIONREFERENCE *v52; // [rsp+A0h] [rbp-1F8h]
  unsigned __int64 v53; // [rsp+A8h] [rbp-1F0h] BYREF
  unsigned int v54; // [rsp+B0h] [rbp-1E8h]
  int v55; // [rsp+B4h] [rbp-1E4h]
  unsigned int v56[2]; // [rsp+B8h] [rbp-1E0h]
  struct _D3DKMT_EVICT *v57; // [rsp+C0h] [rbp-1D8h]
  struct D3DDDI_EVICT_FLAGS *p_Flags; // [rsp+C8h] [rbp-1D0h]
  __int64 v59; // [rsp+D0h] [rbp-1C8h]
  _BYTE v60[16]; // [rsp+D8h] [rbp-1C0h] BYREF
  unsigned int *v61; // [rsp+E8h] [rbp-1B0h]
  DXGPROCESS *v62; // [rsp+F0h] [rbp-1A8h]
  unsigned int *v63; // [rsp+F8h] [rbp-1A0h]
  _BYTE v64[24]; // [rsp+100h] [rbp-198h] BYREF
  __int128 v65; // [rsp+118h] [rbp-180h] BYREF
  __int128 v66; // [rsp+128h] [rbp-170h]
  struct DXGALLOCATIONREFERENCE *v67; // [rsp+140h] [rbp-158h] BYREF
  char v68; // [rsp+148h] [rbp-150h] BYREF
  int v69; // [rsp+1C8h] [rbp-D0h]
  _BYTE v70[160]; // [rsp+1D0h] [rbp-C8h] BYREF

  v50 = a2;
  v47 = a1;
  v44 = -1;
  v45 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2116;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2116);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v44, 2116);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v62 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v33 = L"Invalid process context, returning 0x%I64x";
LABEL_50:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v33, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_69;
  }
  v65 = 0LL;
  v66 = 0LL;
  if ( a2 )
  {
    v9 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v9 = (struct _D3DKMT_EVICT *)MmUserProbeAddress;
    }
    v65 = *(_OWORD *)&v9->hDevice;
    v66 = *(_OWORD *)&v9->Flags.0;
    v10 = (struct _D3DKMT_EVICT *)&v65;
    v57 = (struct _D3DKMT_EVICT *)&v65;
  }
  else
  {
    v10 = a1;
    v57 = a1;
  }
  if ( !v10->NumAllocations )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v33 = L"Call to DxgkEvict contained no allocations, returning 0x%I64x";
    goto LABEL_50;
  }
  if ( !v10->AllocationList )
  {
    WdLogSingleEntry1(2LL, 780LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"AllocationList passed to DxgkEvict cannot be NULL.",
      780LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_69:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v44);
    }
    return 3221225485LL;
  }
  p_Flags = &v10->Flags;
  if ( v10->Flags.Value >= 4 )
  {
    WdLogSingleEntry1(2LL, 787LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Reserved flags passed to DxgkEvict should be all zeros.",
      787LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_69;
  }
  v67 = (struct DXGALLOCATIONREFERENCE *)&v68;
  v11 = 0LL;
  v12 = 16LL;
  do
  {
    *(_QWORD *)((char *)v67 + v11) = 0LL;
    v11 += 8LL;
    --v12;
  }
  while ( v12 );
  v69 = 16;
  v13 = v67;
  v52 = v67;
  v51 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v43, v10->hDevice, (struct _KTHREAD **)Current, &v51);
  v14 = v51;
  if ( !v51 )
  {
    WdLogSingleEntry1(3LL, v10->hDevice);
LABEL_65:
    if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
    }
    PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v67);
    goto LABEL_69;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v60,
    v51);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v70, (__int64)v14, 0, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v70, a3);
  if ( v16 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v60);
    if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
    }
    PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v67);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v44);
    }
    return (unsigned int)v16;
  }
  NumAllocations = v10->NumAllocations;
  v59 = NumAllocations;
  AllocationList = (unsigned int *)v10->AllocationList;
  v49 = AllocationList;
  v19 = &AllocationList[NumAllocations];
  v63 = v19;
  if ( v19 < AllocationList )
  {
    WdLogSingleEntry1(3LL, NumAllocations);
LABEL_64:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v60);
    goto LABEL_65;
  }
  v20 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
  v42 = *(_BYTE *)(v20 + 209);
  v21 = 0LL;
  v53 = 0LL;
  while ( AllocationList != v19 )
  {
    v22 = 16LL;
    if ( (unsigned int)NumAllocations < 0x10 )
    {
      v22 = (unsigned int)NumAllocations;
    }
    v55 = v22;
    v61 = &AllocationList[v22];
    *(_QWORD *)v56 = DXGPROCESS::GetCurrent(v20, NumAllocations);
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v64, *(struct DXGPROCESS **)v56);
    while ( AllocationList != v61 )
    {
      if ( v50 )
      {
        v23 = AllocationList;
        if ( (unsigned __int64)AllocationList >= MmUserProbeAddress )
        {
          v23 = (unsigned int *)MmUserProbeAddress;
        }
        v24 = *v23;
        LODWORD(v49) = v24;
        v54 = v24;
        v10 = v57;
        v14 = v51;
      }
      else
      {
        v24 = *AllocationList;
        LODWORD(v49) = v24;
        v54 = v24;
      }
      DXGPROCESS::GetAllocationUnsafe(*(__int64 *)v56, (DXGALLOCATIONREFERENCE *)&v48, v24);
      v25 = v48;
      if ( !v48 )
      {
        WdLogSingleEntry1(3LL, (unsigned int)v49);
        goto LABEL_63;
      }
      Count = v48[1].Count;
      if ( (struct DXGDEVICE *)Count != v14 )
      {
        WdLogSingleEntry2(3LL, (__int64)v14, Count);
LABEL_63:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v64);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v51 + 2) + 736LL) + 8LL) + 208LL))(
          *((_QWORD *)v51 + 100),
          11LL);
        goto LABEL_64;
      }
      if ( *(_QWORD *)v13 )
      {
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)v13 + 88LL));
        v25 = v48;
      }
      *(_QWORD *)v13 = v25;
      v48 = 0LL;
      v13 = (struct DXGALLOCATIONREFERENCE *)((char *)v13 + 8);
      v49 = ++AllocationList;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
    }
    v27 = (v13 - v52) >> 3;
    *(_QWORD *)v56 = v27;
    if ( v42 )
    {
      v38 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
      v39.0 = (struct D3DDDI_EVICT_FLAGS::$E7212E13AE7D8E335D08FC594CA6B628::$D06293F7ED6D7321B9AED12FAD2D769E)p_Flags->Value;
      v40 = *((_DWORD *)v14 + 118);
      HostProcess = DXGPROCESS::GetHostProcess(v62);
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEvict(
        (DXG_GUEST_VIRTUALGPU_VMBUS *)(v38 + 4472),
        HostProcess,
        v40,
        v39,
        v56[0],
        v52,
        &v53);
      v14 = v51;
      AllocationList = v49;
      v13 = v52;
    }
    else
    {
      v28 = (unsigned int)v27;
      v13 = v52;
      DXGDEVICE::Evict(v14, v52, v28, (struct D3DDDI_EVICT_FLAGS)p_Flags->0, &v53);
    }
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v64);
    NumAllocations = (unsigned int)(v59 - v55);
    v59 = NumAllocations;
    v21 = v53;
    v19 = v63;
  }
  if ( v50 )
  {
    p_NumBytesToTrim = &v47->NumBytesToTrim;
    if ( (unsigned __int64)&v47->NumBytesToTrim >= MmUserProbeAddress )
    {
      p_NumBytesToTrim = (_QWORD *)MmUserProbeAddress;
    }
    *p_NumBytesToTrim = v53;
  }
  else
  {
    v10->NumBytesToTrim = v21;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v60);
  if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
  }
  PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v67);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v44);
  }
  return 0LL;
}
