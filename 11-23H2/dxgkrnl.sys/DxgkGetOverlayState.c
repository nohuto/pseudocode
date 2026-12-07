/*
 * XREFs of DxgkGetOverlayState
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREOVERLAYACCESS@@QEAA@QEAVDXGOVERLAY@@@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREOVERLAYACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREOVERLAYACCESS@@QEAAJXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetOverlayState@DXGOVERLAY@@QEAAJPEAU_D3DKMT_GETOVERLAYSTATE@@@Z
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetOverlayState(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  _D3DKMT_GETOVERLAYSTATE *v10; // rax
  __int64 hDevice; // r14
  struct ADAPTER_RENDER **v12; // rsi
  D3DKMT_HANDLE v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // ecx
  int v16; // ecx
  struct DXGOVERLAY *v17; // rbx
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // r8
  int OverlayState; // ebx
  __int64 v23; // rcx
  __int64 v24; // r8
  _BYTE *v25; // rdx
  struct DXGDEVICE *v26; // [rsp+50h] [rbp-E8h] BYREF
  DXGDEVICE *v27; // [rsp+58h] [rbp-E0h] BYREF
  int v28; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-D0h]
  char v30; // [rsp+70h] [rbp-C8h]
  _D3DKMT_GETOVERLAYSTATE v31; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE v32[16]; // [rsp+88h] [rbp-B0h] BYREF
  _BYTE v33[16]; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v34[24]; // [rsp+A8h] [rbp-90h] BYREF
  _BYTE v35[80]; // [rsp+C0h] [rbp-78h] BYREF

  v28 = -1;
  v29 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2057;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2057);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 2057);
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
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( !v30 )
    {
      return 3221225485LL;
    }
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_32:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v28);
    }
    return 3221225485LL;
  }
  v10 = (_D3DKMT_GETOVERLAYSTATE *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v10 = (_D3DKMT_GETOVERLAYSTATE *)MmUserProbeAddress;
  }
  v31 = *v10;
  v27 = 0LL;
  hDevice = v31.hDevice;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v26, v31.hDevice, (struct _KTHREAD **)Current, &v27);
  v12 = (struct ADAPTER_RENDER **)v27;
  if ( !v27 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_13:
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    goto LABEL_7;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v32, v27);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v34, Current);
  v13 = (v31.hOverlay >> 6) & 0xFFFFFF;
  if ( v13 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_22;
  }
  v14 = *((_QWORD *)Current + 35);
  v15 = *(_DWORD *)(v14 + 16LL * v13 + 8);
  if ( v31.hOverlay >> 30 != ((v15 >> 5) & 3) )
  {
    goto LABEL_22;
  }
  if ( (v15 & 0x2000) != 0 )
  {
    goto LABEL_22;
  }
  v16 = v15 & 0x1F;
  if ( !v16 )
  {
    goto LABEL_22;
  }
  if ( v16 != 6 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_22:
    v17 = 0LL;
    goto LABEL_23;
  }
  v17 = *(struct DXGOVERLAY **)(v14 + 16LL * v13);
LABEL_23:
  if ( !v17 )
  {
    WdLogSingleEntry2(3LL, v31.hOverlay, -1073741811LL);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v34);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v32);
    goto LABEL_13;
  }
  if ( v12 != *((struct ADAPTER_RENDER ***)v17 + 2) )
  {
    WdLogSingleEntry3(3LL, v31.hOverlay, hDevice, -1073741811LL);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v34);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v32);
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( !v30 )
    {
      return 3221225485LL;
    }
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_32;
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v34);
  COREOVERLAYACCESS::COREOVERLAYACCESS((COREOVERLAYACCESS *)v35, v17);
  v19 = COREOVERLAYACCESS::AcquireShared((COREOVERLAYACCESS *)v35);
  if ( v19 < 0 )
  {
    COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v35);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v32);
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v28);
    }
    return (unsigned int)v19;
  }
  if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v12) )
  {
    WdLogSingleEntry1(1LL, 1092LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice->IsSupportOverlay()", 1092LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v33, v12[2]);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
  OverlayState = DXGOVERLAY::GetOverlayState(v17, &v31);
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v33);
  if ( OverlayState >= 0 )
  {
    v25 = (_BYTE *)(a1 + 8);
    if ( a1 + 8 >= MmUserProbeAddress )
    {
      v25 = (_BYTE *)MmUserProbeAddress;
    }
    *v25 = v31.OverlayEnabled;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
    COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v35);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v32);
    if ( !v26 )
    {
      goto LABEL_49;
    }
    goto LABEL_47;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
  COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v35);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v32);
  if ( v26 )
  {
LABEL_47:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
  }
LABEL_49:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v28);
  }
  return (unsigned int)OverlayState;
}
