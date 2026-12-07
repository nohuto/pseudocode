/*
 * XREFs of DxgkInvalidateCache
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkInvalidateCache(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rsi
  struct DXGDEVICE *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // r14
  ULONG_PTR Count; // rdx
  ULONG_PTR v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGDEVICE *v22; // [rsp+50h] [rbp-128h] BYREF
  int v23; // [rsp+58h] [rbp-120h] BYREF
  __int64 v24; // [rsp+60h] [rbp-118h]
  char v25; // [rsp+68h] [rbp-110h]
  struct DXGDEVICE *v26; // [rsp+70h] [rbp-108h] BYREF
  _EX_RUNDOWN_REF *v27; // [rsp+78h] [rbp-100h] BYREF
  _BYTE v28[16]; // [rsp+80h] [rbp-F8h] BYREF
  unsigned int v29[4]; // [rsp+90h] [rbp-E8h]
  __int64 v30; // [rsp+A0h] [rbp-D8h]
  _BYTE v31[160]; // [rsp+B0h] [rbp-C8h] BYREF

  v3 = a1;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2122;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2122);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 2122);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 34LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 34LL, 0LL, 0LL, 0LL, 0LL);
LABEL_29:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
      }
    }
    return 3221225485LL;
  }
  if ( v3 >= MmUserProbeAddress )
  {
    v3 = MmUserProbeAddress;
  }
  *(_OWORD *)v29 = *(_OWORD *)v3;
  v30 = *(_QWORD *)(v3 + 16);
  v26 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v22, v29[0], Current, &v26);
  v7 = v26;
  if ( !v26 )
  {
    v8 = v29[0];
    WdLogSingleEntry1(2LL, v29[0]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_26:
    if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
    goto LABEL_29;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28,
    v26);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, (__int64)v7, 0, v9, 0);
  v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v31, 0LL);
  if ( v10 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
    if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v23);
    }
    return (unsigned int)v10;
  }
  v14 = v29[1];
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v27, v29[1]);
  if ( !v27 )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, (unsigned int)v14);
LABEL_25:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v27);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
    goto LABEL_26;
  }
  Count = v27[1].Count;
  if ( (struct DXGDEVICE *)Count != v7 )
  {
    WdLogSingleEntry2(2LL, Count, (__int64)v7);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between allocation device 0x%p and paging queue device 0x%p",
      v27[1].Count,
      (__int64)v7,
      0LL,
      0LL,
      0LL);
    goto LABEL_25;
  }
  v16 = v27[3].Count;
  if ( !v16 )
  {
    WdLogSingleEntry3(3LL, (__int64)v7, v14, (__int64)v27);
    goto LABEL_25;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 760LL)
                                                                                                  + 8LL)
                                                                                      + 1056LL))(
          *(_QWORD *)(*((_QWORD *)v7 + 2) + 768LL),
          0LL,
          0LL,
          v16,
          *(_QWORD *)&v29[2],
          v30);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v27);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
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
