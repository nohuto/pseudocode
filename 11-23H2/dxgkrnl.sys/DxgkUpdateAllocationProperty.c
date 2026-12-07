/*
 * XREFs of DxgkUpdateAllocationProperty
 * Callers:
 *     ?VmBusUpdateAllocationProperty@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DdiValidateUpdateAllocationProperty@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_VALIDATEUPDATEALLOCPROPERTY@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     ?VmBusSendUpdateAllocationProperty@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBVDXGPROCESS@@PEBVDXGPAGINGQUEUE@@PEBVDXGALLOCATION@@PEAUD3DDDI_UPDATEALLOCPROPERTY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUpdateAllocationProperty(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  const wchar_t *v7; // r9
  char CurrentThreadPreviousMode; // al
  D3DDDI_UPDATEALLOCPROPERTY *v9; // rbx
  D3DDDI_UPDATEALLOCPROPERTY *v10; // rax
  unsigned int PropertyMaskValue; // eax
  struct DXGPAGINGQUEUE *v12; // r13
  DXGPAGINGQUEUE *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r9
  int v16; // r12d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // r8
  ADAPTER_RENDER *v21; // r9
  _QWORD *v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rsi
  const wchar_t *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  bool v28; // sf
  int updated; // eax
  __int64 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // r14
  __int64 v35; // rcx
  __int64 v36; // r8
  _QWORD *v37; // r8
  bool v38; // [rsp+50h] [rbp-168h]
  int v39; // [rsp+58h] [rbp-160h] BYREF
  __int64 v40; // [rsp+60h] [rbp-158h]
  char v41; // [rsp+68h] [rbp-150h]
  struct DXGALLOCATION *v42; // [rsp+70h] [rbp-148h] BYREF
  DXGPAGINGQUEUE *v43; // [rsp+78h] [rbp-140h] BYREF
  _BYTE v44[16]; // [rsp+80h] [rbp-138h] BYREF
  struct DXGPAGINGQUEUE *v45[2]; // [rsp+90h] [rbp-128h] BYREF
  _DXGKARG_VALIDATEUPDATEALLOCPROPERTY v46; // [rsp+A0h] [rbp-118h] BYREF
  _DWORD v47[4]; // [rsp+B8h] [rbp-100h] BYREF
  D3DDDI_UPDATEALLOCPROPERTY v48; // [rsp+C8h] [rbp-F0h] BYREF
  _BYTE v49[160]; // [rsp+F0h] [rbp-C8h] BYREF

  v39 = -1;
  v40 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2132;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2132);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v39, 2132);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v7 = L"Invalid process context, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_47;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v38 = CurrentThreadPreviousMode == 1;
  memset(&v48, 0, sizeof(v48));
  v9 = &v48;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v10 = (D3DDDI_UPDATEALLOCPROPERTY *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v10 = (D3DDDI_UPDATEALLOCPROPERTY *)MmUserProbeAddress;
    }
    v48 = *v10;
  }
  else
  {
    v9 = (D3DDDI_UPDATEALLOCPROPERTY *)a1;
  }
  PropertyMaskValue = v9->PropertyMaskValue;
  if ( PropertyMaskValue >= 0x10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v7 = L"Invalid use of reserve, returning 0x%I64x";
    goto LABEL_7;
  }
  if ( !PropertyMaskValue )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v7 = L"Invalid use of property mask. Must set at least one property, returning 0x%I64x";
    goto LABEL_7;
  }
  v45[0] = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v43, v9->hPagingQueue, Current, v45, 1);
  v12 = v45[0];
  if ( !v45[0] )
  {
    WdLogSingleEntry2(2LL, v9->hPagingQueue, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hPagingQueue (0x%I64x) specified, returning 0x%I64x",
      v9->hPagingQueue,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_20;
  }
  v14 = *((_QWORD *)v45[0] + 2);
  v45[1] = (struct DXGPAGINGQUEUE *)v14;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v44,
    (struct DXGDEVICE *)v14);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v49, v14, 0, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v49, 0LL);
  if ( v16 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v44);
    if ( v43 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v43);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v39);
    }
    return (unsigned int)v16;
  }
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v42, v9->hAllocation);
  if ( !v42 )
  {
    WdLogSingleEntry1(2LL, v9->hAllocation);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAllocation 0x%x",
      v9->hAllocation,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_31:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v44);
LABEL_20:
    v13 = v43;
    if ( !v43 )
    {
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  v20 = *((_QWORD *)v42 + 1);
  if ( v20 != v14 )
  {
    WdLogSingleEntry2(2LL, v14, v20);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between paging queue device 0x%p and allocation device 0x%p",
      v14,
      *((_QWORD *)v42 + 1),
      0LL,
      0LL,
      0LL);
    goto LABEL_31;
  }
  v21 = *(ADAPTER_RENDER **)(v14 + 16);
  v22 = (_QWORD *)*((_QWORD *)v21 + 2);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22[27] + 64LL) + 40LL) + 28LL) < 0x6002u )
  {
    v23 = 1108LL;
    v24 = -1073741637LL;
    WdLogSingleEntry2(2LL, -1073741637LL, 1108LL);
    v25 = L"Driver version is less then WDDM 2.1 RS1.3, on 0x%I64x";
LABEL_36:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v25, v24, v23, 0LL, 0LL, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v44);
    if ( v43 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v43);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( !v41 )
    {
      return (unsigned int)v24;
    }
    LOBYTE(v26) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_68:
    if ( v28 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v39);
    }
    return (unsigned int)v24;
  }
  if ( (*(_BYTE *)(v14 + 1901) & 1) != 0 )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v22 + 559),
                Current,
                v12,
                v42,
                v9);
    goto LABEL_59;
  }
  if ( !v22[136] )
  {
    v23 = 1120LL;
    v24 = -1073741822LL;
    WdLogSingleEntry2(2LL, -1073741822LL, 1120LL);
    v25 = L"KMD has not exposed ValidateUpdateAllocationProperty, it is null, returning 0x%I64x";
    goto LABEL_36;
  }
  v30 = *((_QWORD *)v42 + 3);
  if ( !v30 )
  {
    WdLogSingleEntry1(2LL, (__int64)v42);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGALLOCATION 0x%I64x has NULL VIDMM_ALLOC assigned to it",
      (__int64)v42,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v44);
    v13 = v43;
    if ( !v43 )
    {
LABEL_47:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
      if ( v41 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v39);
        }
      }
      return 3221225485LL;
    }
LABEL_46:
    DXGPAGINGQUEUE::ReleaseReference(v13);
    goto LABEL_47;
  }
  v46.hAllocation = (HANDLE)*((_QWORD *)v42 + 4);
  v46.Flags.Value = v9->Flags.Value;
  v46.PreferredSegment.Value = v9->PreferredSegment.Value;
  v46.SupportedSegmentSet = v9->SupportedSegmentSet;
  v46.PropertyMaskValue = v9->PropertyMaskValue;
  v33 = ADAPTER_RENDER::DdiValidateUpdateAllocationProperty(v21, &v46, (__int64)v22);
  v34 = v33;
  if ( v33 >= 0 )
  {
    v47[2] = v9->Flags.0;
    v47[1] = v9->PreferredSegment.0;
    v47[0] = v9->SupportedSegmentSet;
    v47[3] = v9->0;
    updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *, UINT64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 760LL)
                                                                                                 + 8LL)
                                                                                     + 200LL))(
                *(_QWORD *)(*(_QWORD *)(v14 + 16) + 768LL),
                *((_QWORD *)v12 + 4),
                v30,
                v47,
                &v9->PagingFenceValue);
LABEL_59:
    LODWORD(v24) = updated;
    if ( updated >= 0 && v38 )
    {
      v37 = (_QWORD *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v37 = (_QWORD *)MmUserProbeAddress;
      }
      *v37 = v9->PagingFenceValue;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v44);
    if ( v43 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v43);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( !v41 )
    {
      return (unsigned int)v24;
    }
    v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_68;
  }
  WdLogSingleEntry1(2LL, v33);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"KMD DDI ValidateUpdateAllocationProperty failed with status, 0x%I64x",
    v34,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v42);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v44);
  if ( v43 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v43);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v39);
  }
  return (unsigned int)v34;
}
