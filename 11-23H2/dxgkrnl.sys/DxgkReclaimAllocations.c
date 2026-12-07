/*
 * XREFs of DxgkReclaimAllocations
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkReclaimAllocations(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rbx
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  DXGDEVICE *v11; // rbx
  __int64 v12; // rbx
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGDEVICE *v22; // [rsp+50h] [rbp-158h] BYREF
  int v23; // [rsp+58h] [rbp-150h] BYREF
  __int64 v24; // [rsp+60h] [rbp-148h]
  char v25; // [rsp+68h] [rbp-140h]
  struct DXGDEVICE *v26; // [rsp+70h] [rbp-138h] BYREF
  unsigned int v27[4]; // [rsp+78h] [rbp-130h]
  __int128 v28; // [rsp+88h] [rbp-120h]
  __int64 v29; // [rsp+98h] [rbp-110h]
  _BYTE v30[16]; // [rsp+A0h] [rbp-108h] BYREF
  struct _D3DKMT_RECLAIMALLOCATIONS2 v31; // [rsp+B0h] [rbp-F8h] BYREF
  _BYTE v32[160]; // [rsp+E0h] [rbp-C8h] BYREF

  v3 = a1;
  v23 = -1;
  v24 = 0LL;
  v4 = 1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2071;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2071);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 2071);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( !v25 )
    {
      return 3221225485LL;
    }
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_19:
    if ( v10 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v23);
    }
    return 3221225485LL;
  }
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    if ( v3 >= MmUserProbeAddress )
    {
      v3 = MmUserProbeAddress;
    }
    *(_OWORD *)v27 = *(_OWORD *)v3;
    v28 = *(_OWORD *)(v3 + 16);
    v29 = *(_QWORD *)(v3 + 32);
  }
  else
  {
    v4 = 0;
    *(_OWORD *)v27 = *(_OWORD *)v3;
    v28 = *(_OWORD *)(v3 + 16);
    v29 = *(_QWORD *)(v3 + 32);
  }
  v31.hPagingQueue = 0;
  v31.NumAllocations = v29;
  v31.pResources = *(D3DKMT_HANDLE **)&v27[2];
  *(_OWORD *)&v31.HandleList = v28;
  v31.PagingFenceValue = 0LL;
  v26 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v22, v27[0], Current, &v26);
  v11 = v26;
  if ( !v26 )
  {
    v12 = v27[0];
    WdLogSingleEntry2(2LL, v27[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v12,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( !v25 )
    {
      return 3221225485LL;
    }
    LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_19;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30,
    v26);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v32, (__int64)v11, 0, v14, 0);
  v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v32, 0LL);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v19 = DXGDEVICE::ReclaimAllocations(v11, 0LL, &v31, v4);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30);
    if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
    }
    return v19;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v11, v15);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v30);
    if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
    }
    return v16;
  }
}
