/*
 * XREFs of DxgkWslQueryResourceInfoFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkWslQueryResourceInfoFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rax
  unsigned int v7; // r14d
  struct _KTHREAD **Current; // rax
  struct DXGDEVICE *v9; // rsi
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // r15
  struct DXGGLOBAL *Global; // rax
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // edx
  int v21; // edx
  __int64 v22; // r14
  int Resource; // esi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  struct DXGDEVICE *v30; // [rsp+50h] [rbp-148h] BYREF
  struct DXGDEVICE *v31; // [rsp+58h] [rbp-140h] BYREF
  int v32; // [rsp+60h] [rbp-138h] BYREF
  __int64 v33; // [rsp+68h] [rbp-130h]
  char v34; // [rsp+70h] [rbp-128h]
  PULONG_PTR PushLock; // [rsp+78h] [rbp-120h] BYREF
  char v36; // [rsp+80h] [rbp-118h]
  _BYTE v37[16]; // [rsp+88h] [rbp-110h] BYREF
  _BYTE v38[40]; // [rsp+98h] [rbp-100h] BYREF
  _BYTE v39[160]; // [rsp+C0h] [rbp-D8h] BYREF

  v32 = -1;
  v33 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2073;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2073);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v32, 2073);
  memset(&v38[8], 0, 32);
  v6 = (_QWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (_QWORD *)MmUserProbeAddress;
  }
  *(_QWORD *)v38 = *v6;
  v7 = *(_DWORD *)v38;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(MmUserProbeAddress, v5);
  v31 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v30, v7, Current, &v31);
  v9 = v31;
  if ( !v31 )
  {
    WdLogSingleEntry1(3LL, v7);
    if ( !v30 )
    {
LABEL_50:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
        }
      }
      return 3221225485LL;
    }
LABEL_48:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v30 + 2), v30);
    }
    goto LABEL_50;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v37, v31);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v39, (__int64)v9, 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v39, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v9, v11);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v37);
    if ( v30 && _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v30 + 2), v30);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v32);
    }
    return v12;
  }
  v16 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
    (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
    (struct DXGGLOBAL *)((char *)Global + 40));
  v18 = ((unsigned int)a2 >> 6) & 0xFFFFFF;
  if ( v18 >= *(_DWORD *)(v16 + 16) )
  {
    goto LABEL_45;
  }
  v19 = *(_QWORD *)v16;
  v20 = *(_DWORD *)(*(_QWORD *)v16 + 16LL * v18 + 8);
  if ( (unsigned int)a2 >> 30 != ((v20 >> 5) & 3) )
  {
    goto LABEL_45;
  }
  if ( (v20 & 0x2000) != 0 )
  {
    goto LABEL_45;
  }
  v21 = v20 & 0x1F;
  if ( !v21 )
  {
    goto LABEL_45;
  }
  if ( v21 != 4 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_45;
  }
  v22 = *(_QWORD *)(v19 + 16LL * v18);
  if ( !v22 )
  {
LABEL_45:
    WdLogSingleEntry1(3LL, a2);
    if ( v36 )
    {
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(PushLock, 0);
      KeLeaveCriticalRegion();
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v37);
    if ( !v30 )
    {
      goto LABEL_50;
    }
    goto LABEL_48;
  }
  if ( v36 )
  {
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
    v36 = 0;
    v9 = v31;
  }
  Resource = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>((__int64)v9, v38, v19, v22);
  if ( Resource >= 0 )
  {
    if ( a1 + 40 > MmUserProbeAddress || a1 + 40 <= a1 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)a1 = *(_OWORD *)v38;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)&v38[16];
    *(_QWORD *)(a1 + 32) = *(_QWORD *)&v38[32];
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v37);
    if ( v30 && _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v30 + 2), v30);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v32);
    }
    return 0LL;
  }
  else
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v37);
    if ( v30 && _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v30 + 2), v30);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v32);
    }
    return (unsigned int)Resource;
  }
}
