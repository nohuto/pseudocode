/*
 * XREFs of DxgkDestroyOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyOverlay@DXGDEVICE@@QEAAXPEAVDXGOVERLAY@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDestroyOverlay(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  __int64 v10; // rbx
  DXGDEVICE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // r12
  unsigned int v16; // ebx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r14
  struct ADAPTER_RENDER **v20; // r15
  __int64 v21; // r8
  int v22; // edx
  struct DXGDEVICE *v23; // [rsp+50h] [rbp-D8h] BYREF
  int v24; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-C8h]
  char v26; // [rsp+68h] [rbp-C0h]
  __int64 v27; // [rsp+70h] [rbp-B8h]
  _QWORD v28[2]; // [rsp+78h] [rbp-B0h] BYREF
  DXGDEVICE *v29; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v30[16]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v31[32]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v32[64]; // [rsp+C0h] [rbp-68h] BYREF

  v3 = (__int64 *)a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2025);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 2025);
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
LABEL_45:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v24);
    }
    return 3221225485LL;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (__int64 *)MmUserProbeAddress;
  }
  v10 = *v3;
  v27 = v10;
  v29 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v23, v10, (struct _KTHREAD **)Current, &v29);
  v11 = v29;
  if ( !v29 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v10, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)v10,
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
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v29);
  COREACCESS::COREACCESS((COREACCESS *)v32, *(struct DXGADAPTER *const *)(*((_QWORD *)v11 + 2) + 16LL));
  COREACCESS::AcquireShared((COREACCESS *)v32, 0LL);
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 200LL) == 4 )
  {
    COREACCESS::~COREACCESS((COREACCESS *)v32);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    if ( !v23 )
    {
      goto LABEL_22;
    }
    goto LABEL_20;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v31, Current);
  v15 = HIDWORD(v27);
  v16 = (HIDWORD(v27) >> 6) & 0xFFFFFF;
  if ( v16 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_32;
  }
  v17 = *((_QWORD *)Current + 35);
  if ( ((HIDWORD(v27) >> 25) & 0x60) != (*(_BYTE *)(v17 + 16LL * v16 + 8) & 0x60) )
  {
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v17 + 16LL * v16 + 8) & 0x2000) != 0 )
  {
    goto LABEL_32;
  }
  v18 = *(_DWORD *)(v17 + 16LL * v16 + 8) & 0x1F;
  if ( !v18 )
  {
    goto LABEL_32;
  }
  if ( v18 != 6 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_32:
    v19 = 0LL;
    goto LABEL_33;
  }
  v19 = *(_QWORD *)(v17 + 16LL * v16);
LABEL_33:
  if ( !v19 )
  {
    WdLogSingleEntry2(3LL, v15, -1073741811LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
    COREACCESS::~COREACCESS((COREACCESS *)v32);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    goto LABEL_13;
  }
  v20 = (struct ADAPTER_RENDER **)v29;
  if ( v29 != *(DXGDEVICE **)(v19 + 16) )
  {
    WdLogSingleEntry3(3LL, v15, (unsigned int)v27, -1073741811LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
    COREACCESS::~COREACCESS((COREACCESS *)v32);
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
    goto LABEL_45;
  }
  if ( !DXGDEVICE::IsSupportOverlay(v29) )
  {
    WdLogSingleEntry1(1LL, 984LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice->IsSupportOverlay()", 984LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v16 < *((_DWORD *)Current + 74) )
  {
    v21 = *((_QWORD *)Current + 35);
    v22 = *(_DWORD *)(v21 + 16LL * v16 + 8);
    if ( (((unsigned int)v15 >> 25) & 0x60) == (*(_BYTE *)(v21 + 16LL * v16 + 8) & 0x60)
      && (v22 & 0x2000) == 0
      && (v22 & 0x1F) != 0 )
    {
      *(_DWORD *)(v21 + 16LL * (((unsigned int)v15 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
  DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v30, v20[2]);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
  DXGDEVICE::DestroyOverlay((DXGDEVICE *)v20, (struct DXGOVERLAY ***)v19);
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v30);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
  COREACCESS::~COREACCESS((COREACCESS *)v32);
  if ( v28[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
  }
  if ( v23 )
  {
LABEL_20:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
  }
LABEL_22:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v24);
  }
  return 0LL;
}
