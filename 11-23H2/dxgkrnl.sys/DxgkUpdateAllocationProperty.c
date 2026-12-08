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
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r14
  const wchar_t *v8; // r9
  char CurrentThreadPreviousMode; // al
  struct D3DDDI_UPDATEALLOCPROPERTY *v10; // rbx
  D3DDDI_UPDATEALLOCPROPERTY *v11; // rax
  unsigned int PropertyMaskValue; // eax
  struct DXGPAGINGQUEUE *v13; // r13
  DXGPAGINGQUEUE *v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // r9
  int v17; // r12d
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // r8
  ADAPTER_RENDER *v22; // r9
  _QWORD *v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rsi
  const wchar_t *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // sf
  int updated; // eax
  __int64 v31; // r12
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // r14
  __int64 v36; // rcx
  __int64 v37; // r8
  _QWORD *v38; // r8
  bool v39; // [rsp+50h] [rbp-168h]
  int v40; // [rsp+58h] [rbp-160h] BYREF
  __int64 v41; // [rsp+60h] [rbp-158h]
  char v42; // [rsp+68h] [rbp-150h]
  struct DXGALLOCATION *v43; // [rsp+70h] [rbp-148h] BYREF
  DXGPAGINGQUEUE *v44; // [rsp+78h] [rbp-140h] BYREF
  _BYTE v45[16]; // [rsp+80h] [rbp-138h] BYREF
  struct DXGPAGINGQUEUE *v46[2]; // [rsp+90h] [rbp-128h] BYREF
  _DXGKARG_VALIDATEUPDATEALLOCPROPERTY v47; // [rsp+A0h] [rbp-118h] BYREF
  _DWORD v48[4]; // [rsp+B8h] [rbp-100h] BYREF
  D3DDDI_UPDATEALLOCPROPERTY v49; // [rsp+C8h] [rbp-F0h] BYREF
  _BYTE v50[160]; // [rsp+F0h] [rbp-C8h] BYREF

  v40 = -1;
  v41 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2132;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2132);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v40, 2132);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v8 = L"Invalid process context, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_47;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v6);
  v39 = CurrentThreadPreviousMode == 1;
  memset(&v49, 0, sizeof(v49));
  v10 = &v49;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v11 = (D3DDDI_UPDATEALLOCPROPERTY *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v11 = (D3DDDI_UPDATEALLOCPROPERTY *)MmUserProbeAddress;
    }
    v49 = *v11;
  }
  else
  {
    v10 = (struct D3DDDI_UPDATEALLOCPROPERTY *)a1;
  }
  PropertyMaskValue = v10->PropertyMaskValue;
  if ( PropertyMaskValue >= 0x10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v8 = L"Invalid use of reserve, returning 0x%I64x";
    goto LABEL_7;
  }
  if ( !PropertyMaskValue )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v8 = L"Invalid use of property mask. Must set at least one property, returning 0x%I64x";
    goto LABEL_7;
  }
  v46[0] = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v44, v10->hPagingQueue, Current, v46, 1);
  v13 = v46[0];
  if ( !v46[0] )
  {
    WdLogSingleEntry2(2LL, v10->hPagingQueue, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hPagingQueue (0x%I64x) specified, returning 0x%I64x",
      v10->hPagingQueue,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_20;
  }
  v15 = *((_QWORD *)v46[0] + 2);
  v46[1] = (struct DXGPAGINGQUEUE *)v15;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v45,
    (struct DXGDEVICE *)v15);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v50, v15, 0, v16, 0);
  v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v50, 0LL);
  if ( v17 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v45);
    if ( v44 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v44);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v40);
    }
    return (unsigned int)v17;
  }
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v43, v10->hAllocation);
  if ( !v43 )
  {
    WdLogSingleEntry1(2LL, v10->hAllocation);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAllocation 0x%x",
      v10->hAllocation,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_31:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v43);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v45);
LABEL_20:
    v14 = v44;
    if ( !v44 )
    {
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  v21 = *((_QWORD *)v43 + 1);
  if ( v21 != v15 )
  {
    WdLogSingleEntry2(2LL, v15, v21);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between paging queue device 0x%p and allocation device 0x%p",
      v15,
      *((_QWORD *)v43 + 1),
      0LL,
      0LL,
      0LL);
    goto LABEL_31;
  }
  v22 = *(ADAPTER_RENDER **)(v15 + 16);
  v23 = (_QWORD *)*((_QWORD *)v22 + 2);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23[27] + 64LL) + 40LL) + 28LL) < 0x6002u )
  {
    v24 = 1108LL;
    v25 = -1073741637LL;
    WdLogSingleEntry2(2LL, -1073741637LL, 1108LL);
    v26 = L"Driver version is less then WDDM 2.1 RS1.3, on 0x%I64x";
LABEL_36:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v26, v25, v24, 0LL, 0LL, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v43);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v45);
    if ( v44 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v44);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 )
    {
      return (unsigned int)v25;
    }
    LOBYTE(v27) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v29 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_68:
    if ( v29 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v40);
    }
    return (unsigned int)v25;
  }
  if ( (*(_BYTE *)(v15 + 1901) & 1) != 0 )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v23 + 559),
                Current,
                v13,
                v43,
                v10);
    goto LABEL_59;
  }
  if ( !v23[136] )
  {
    v24 = 1120LL;
    v25 = -1073741822LL;
    WdLogSingleEntry2(2LL, -1073741822LL, 1120LL);
    v26 = L"KMD has not exposed ValidateUpdateAllocationProperty, it is null, returning 0x%I64x";
    goto LABEL_36;
  }
  v31 = *((_QWORD *)v43 + 3);
  if ( !v31 )
  {
    WdLogSingleEntry1(2LL, (__int64)v43);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGALLOCATION 0x%I64x has NULL VIDMM_ALLOC assigned to it",
      (__int64)v43,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v43);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v45);
    v14 = v44;
    if ( !v44 )
    {
LABEL_47:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v40);
        }
      }
      return 3221225485LL;
    }
LABEL_46:
    DXGPAGINGQUEUE::ReleaseReference(v14);
    goto LABEL_47;
  }
  v47.hAllocation = (HANDLE)*((_QWORD *)v43 + 4);
  v47.Flags.Value = v10->Flags.Value;
  v47.PreferredSegment.Value = v10->PreferredSegment.Value;
  v47.SupportedSegmentSet = v10->SupportedSegmentSet;
  v47.PropertyMaskValue = v10->PropertyMaskValue;
  v34 = ADAPTER_RENDER::DdiValidateUpdateAllocationProperty(v22, &v47, (__int64)v23);
  v35 = v34;
  if ( v34 >= 0 )
  {
    v48[2] = v10->Flags.0;
    v48[1] = v10->PreferredSegment.0;
    v48[0] = v10->SupportedSegmentSet;
    v48[3] = v10->0;
    updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *, UINT64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 760LL)
                                                                                                 + 8LL)
                                                                                     + 200LL))(
                *(_QWORD *)(*(_QWORD *)(v15 + 16) + 768LL),
                *((_QWORD *)v13 + 4),
                v31,
                v48,
                &v10->PagingFenceValue);
LABEL_59:
    LODWORD(v25) = updated;
    if ( updated >= 0 && v39 )
    {
      v38 = (_QWORD *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v38 = (_QWORD *)MmUserProbeAddress;
      }
      *v38 = v10->PagingFenceValue;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v43);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v45);
    if ( v44 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v44);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 )
    {
      return (unsigned int)v25;
    }
    v29 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_68;
  }
  WdLogSingleEntry1(2LL, v34);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"KMD DDI ValidateUpdateAllocationProperty failed with status, 0x%I64x",
    v35,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v43);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v45);
  if ( v44 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v44);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v40);
  }
  return (unsigned int)v35;
}
