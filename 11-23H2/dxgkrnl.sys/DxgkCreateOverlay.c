/*
 * XREFs of DxgkCreateOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CreateOverlay@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCreateOverlay(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  _D3DKMT_CREATEOVERLAY *v10; // rax
  struct ADAPTER_RENDER **v11; // rbx
  __int64 hDevice; // rbx
  __int64 v14; // r9
  unsigned int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // sf
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  bool v22; // sf
  size_t PrivateDriverDataSize; // rsi
  PVOID v24; // r9
  char *v25; // rdx
  _DWORD *v26; // rdx
  struct DXGDEVICE *v27; // [rsp+50h] [rbp-168h] BYREF
  DXGDEVICE *v28; // [rsp+58h] [rbp-160h] BYREF
  int v29; // [rsp+60h] [rbp-158h] BYREF
  __int64 v30; // [rsp+68h] [rbp-150h]
  char v31; // [rsp+70h] [rbp-148h]
  _QWORD v32[2]; // [rsp+78h] [rbp-140h] BYREF
  _BYTE v33[24]; // [rsp+88h] [rbp-130h] BYREF
  _D3DKMT_CREATEOVERLAY v34; // [rsp+A0h] [rbp-118h] BYREF
  _BYTE v35[160]; // [rsp+F0h] [rbp-C8h] BYREF

  v29 = -1;
  v30 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2022;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2022);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 2022);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( !v31 )
    {
      return 3221225485LL;
    }
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_16:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v29);
    }
    return 3221225485LL;
  }
  v10 = (_D3DKMT_CREATEOVERLAY *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v10 = (_D3DKMT_CREATEOVERLAY *)MmUserProbeAddress;
  }
  v34 = *v10;
  v28 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v27, v34.hDevice, (struct _KTHREAD **)Current, &v28);
  v11 = (struct ADAPTER_RENDER **)v28;
  if ( !v28 )
  {
    hDevice = v34.hDevice;
    WdLogSingleEntry2(2LL, v34.hDevice, -1073741811LL);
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
    if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( !v31 )
    {
      return 3221225485LL;
    }
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_16;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32, v28);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v35, (__int64)v11, 0, v14, 0);
  v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v35, 0LL);
  if ( (v15 & 0x80000000) != 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
    if ( v32[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
    }
    if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( !v31 )
    {
      return v15;
    }
    v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_27:
    if ( v18 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v29);
    }
    return v15;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 208LL))() )
  {
    v19 = -1073741790;
    WdLogSingleEntry1(4LL, -1073741790LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
    if ( v32[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
    }
    if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( !v31 )
    {
      return (unsigned int)v19;
    }
    LOBYTE(v20) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_38;
  }
  if ( v34.OverlayInfo.PrivateDriverDataSize && v34.OverlayInfo.pPrivateDriverData )
  {
    PrivateDriverDataSize = v34.OverlayInfo.PrivateDriverDataSize;
    v24 = operator new[](v34.OverlayInfo.PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
    v34.OverlayInfo.pPrivateDriverData = v24;
    if ( !v24 )
    {
      v15 = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v11, (unsigned int)PrivateDriverDataSize, -1073741801LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
      if ( v32[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
      }
      if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( !v31 )
      {
        return v15;
      }
      LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_27;
    }
    v25 = *(char **)(a1 + 48);
    if ( &v25[PrivateDriverDataSize] < v25 || (unsigned __int64)&v25[PrivateDriverDataSize] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v24, v25, PrivateDriverDataSize);
  }
  else
  {
    v34.OverlayInfo.PrivateDriverDataSize = 0;
    v34.OverlayInfo.pPrivateDriverData = 0LL;
  }
  if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v11) )
  {
    WdLogSingleEntry1(1LL, 638LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice->IsSupportOverlay()", 638LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v33, v11[2]);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
  v19 = DXGDEVICE::CreateOverlay((DXGDEVICE *)v11, &v34);
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v33);
  operator delete(v34.OverlayInfo.pPrivateDriverData);
  if ( v19 >= 0 )
  {
    v26 = (_DWORD *)(a1 + 64);
    if ( a1 + 64 >= MmUserProbeAddress )
    {
      v26 = (_DWORD *)MmUserProbeAddress;
    }
    *v26 = v34.hOverlay;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
  if ( v32[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
  }
  if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 )
  {
    v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_38:
    if ( v22 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v29);
    }
  }
  return (unsigned int)v19;
}
