/*
 * XREFs of NtDxgkUnpinResources
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?UnpinResource@DXGDEVICE@@QEAAJI_NPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkUnpinResources(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  char v10; // si
  __int64 v11; // r13
  DXGDEVICE *v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // r14d
  unsigned int v23; // eax
  unsigned int *v24; // rdx
  __int64 v25; // r12
  int v26; // eax
  struct DXGDEVICE *v27; // [rsp+50h] [rbp-128h] BYREF
  int v28; // [rsp+58h] [rbp-120h] BYREF
  __int64 v29; // [rsp+60h] [rbp-118h]
  char v30; // [rsp+68h] [rbp-110h]
  struct DXGDEVICE *v31; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v32[2]; // [rsp+78h] [rbp-100h] BYREF
  unsigned int v33; // [rsp+88h] [rbp-F0h]
  unsigned int v34[4]; // [rsp+90h] [rbp-E8h]
  __int64 v35; // [rsp+A0h] [rbp-D8h]
  unsigned int v36; // [rsp+A8h] [rbp-D0h]
  _BYTE v37[160]; // [rsp+B0h] [rbp-C8h] BYREF

  v3 = a1;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2080;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2080);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 2080);
  Current = DXGPROCESS::GetCurrent(v5, v4);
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
    goto LABEL_7;
  }
  v10 = (*((_DWORD *)Current + 106) & 4) == 0;
  if ( v3 >= MmUserProbeAddress )
  {
    v3 = MmUserProbeAddress;
  }
  *(_OWORD *)v34 = *(_OWORD *)v3;
  v35 = *(_QWORD *)(v3 + 16);
  v11 = *(_QWORD *)&v34[2];
  if ( !*(_QWORD *)&v34[2] || !v34[1] )
  {
    WdLogSingleEntry2(3LL, v34[0], -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_54:
      if ( v9 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v28);
      }
    }
    return 3221225485LL;
  }
  v31 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v27, v34[0], (struct _KTHREAD **)Current, &v31);
  v12 = v31;
  if ( !v31 )
  {
    v13 = v34[0];
    WdLogSingleEntry2(2LL, v34[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
    }
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_54;
    }
    return 3221225485LL;
  }
  if ( (*((_BYTE *)v31 + 1901) & 1) != 0 )
  {
    if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v28);
    }
    return 0LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32, v31);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v37, (__int64)v12, 2, v17, 0);
  v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v37, 0LL);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v22 = 0;
    v23 = v34[1];
    v33 = v34[1];
    while ( v22 < v23 )
    {
      v24 = (unsigned int *)(v11 + 4LL * v22);
      if ( v24 + 1 < v24 || (unsigned __int64)(v24 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v36 = *v24;
      v25 = v36;
      v26 = DXGDEVICE::UnpinResource(v12, v36, v10, (struct COREDEVICEACCESS *)v37);
      v19 = v26;
      if ( v26 < 0 )
      {
        WdLogSingleEntry2(3LL, v25, v26);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
        if ( v32[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
        }
        if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
        }
        goto LABEL_31;
      }
      ++v22;
      v23 = v33;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
    if ( v32[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
    }
    if ( !v27 )
    {
      goto LABEL_31;
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v12, v18);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
    if ( v32[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
    }
    if ( !v27 )
    {
      goto LABEL_31;
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
  }
LABEL_31:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v28);
  }
  return v19;
}
