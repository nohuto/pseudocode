/*
 * XREFs of DxgkUpdateOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREOVERLAYACCESS@@QEAA@QEAVDXGOVERLAY@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREOVERLAYACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREOVERLAYACCESS@@QEAAJXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?UpdateOverlay@DXGOVERLAY@@QEAAJPEAU_D3DKMT_UPDATEOVERLAY@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUpdateOverlay(__int64 a1, __int64 a2, __int64 a3)
{
  _D3DKMT_UPDATEOVERLAY *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  struct ADAPTER_RENDER **v10; // rsi
  __int64 hDevice; // rbx
  D3DKMT_HANDLE v12; // eax
  __int64 v13; // r8
  int v14; // edx
  struct DXGOVERLAY *v15; // rbx
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int updated; // ebx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGDEVICE *v23; // [rsp+50h] [rbp-118h] BYREF
  int v24; // [rsp+58h] [rbp-110h] BYREF
  __int64 v25; // [rsp+60h] [rbp-108h]
  char v26; // [rsp+68h] [rbp-100h]
  DXGDEVICE *v27; // [rsp+70h] [rbp-F8h] BYREF
  _QWORD v28[2]; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE v29[24]; // [rsp+88h] [rbp-E0h] BYREF
  _D3DKMT_UPDATEOVERLAY v30; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v31[32]; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE v32[80]; // [rsp+100h] [rbp-68h] BYREF

  v3 = (_D3DKMT_UPDATEOVERLAY *)a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2023;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2023);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 2023);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( !v26 )
    {
      return 3221225485LL;
    }
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_35:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v24);
    }
    return 3221225485LL;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (_D3DKMT_UPDATEOVERLAY *)MmUserProbeAddress;
  }
  v30 = *v3;
  v27 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v23, v30.hDevice, (struct _KTHREAD **)Current, &v27);
  v10 = (struct ADAPTER_RENDER **)v27;
  if ( !v27 )
  {
    hDevice = v30.hDevice;
    WdLogSingleEntry2(2LL, v30.hDevice, -1073741811LL);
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
    if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
    goto LABEL_7;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v27);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v31, Current);
  v12 = (v30.hOverlay >> 6) & 0xFFFFFF;
  if ( v12 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_22;
  }
  v13 = *((_QWORD *)Current + 35);
  if ( ((v30.hOverlay >> 25) & 0x60) != (*(_BYTE *)(v13 + 16LL * v12 + 8) & 0x60) )
  {
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v13 + 16LL * v12 + 8) & 0x2000) != 0 )
  {
    goto LABEL_22;
  }
  v14 = *(_DWORD *)(v13 + 16LL * v12 + 8) & 0x1F;
  if ( !v14 )
  {
    goto LABEL_22;
  }
  if ( v14 != 6 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_22:
    v15 = 0LL;
    goto LABEL_23;
  }
  v15 = *(struct DXGOVERLAY **)(v13 + 16LL * v12);
LABEL_23:
  if ( !v15 )
  {
    WdLogSingleEntry2(3LL, v30.hOverlay, -1073741811LL);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v31);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    goto LABEL_13;
  }
  if ( v10 != *((struct ADAPTER_RENDER ***)v15 + 2) )
  {
    WdLogSingleEntry3(3LL, v30.hOverlay, v30.hDevice, -1073741811LL);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v31);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( !v26 )
    {
      return 3221225485LL;
    }
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_35;
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v31);
  COREOVERLAYACCESS::COREOVERLAYACCESS((COREOVERLAYACCESS *)v32, v15);
  v17 = COREOVERLAYACCESS::AcquireShared((COREOVERLAYACCESS *)v32);
  if ( v17 >= 0 )
  {
    if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v10) )
    {
      WdLogSingleEntry1(1LL, 773LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice->IsSupportOverlay()", 773LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v29, v10[2]);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
    updated = DXGOVERLAY::UpdateOverlay((_EX_RUNDOWN_REF *)v15, &v30);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v29);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
    COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v32);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v24);
    }
    return updated;
  }
  else
  {
    COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v32);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v24);
    }
    return (unsigned int)v17;
  }
}
