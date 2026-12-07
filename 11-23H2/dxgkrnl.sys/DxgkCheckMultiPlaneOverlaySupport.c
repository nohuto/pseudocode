/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf
  bool v12; // bl
  ULONG64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  int v17; // ecx
  SIZE_T v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGDEVICE *v21; // r12
  __int64 v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // r8
  bool v26; // sf
  size_t v28; // r8
  const void *v29; // rdx
  char *v30; // rcx
  ADAPTER_RENDER **v31; // r15
  __int64 v32; // rbx
  __int64 v33; // r9
  int v34; // eax
  unsigned int v35; // r13d
  __int64 v36; // rcx
  __int64 v37; // r8
  _DWORD *v38; // rdx
  __int64 v39; // rbx
  __int64 CurrentProcess; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // [rsp+50h] [rbp-138h] BYREF
  __int64 v45; // [rsp+58h] [rbp-130h]
  char v46; // [rsp+60h] [rbp-128h]
  size_t Size; // [rsp+68h] [rbp-120h] BYREF
  int v48; // [rsp+70h] [rbp-118h] BYREF
  unsigned int v49; // [rsp+74h] [rbp-114h]
  ULONG64 v50; // [rsp+78h] [rbp-110h]
  unsigned int v51; // [rsp+80h] [rbp-108h]
  struct DXGPROCESS *v52[2]; // [rsp+88h] [rbp-100h] BYREF
  struct DXGDEVICE *v53[2]; // [rsp+98h] [rbp-F0h] BYREF
  void *Src[2]; // [rsp+A8h] [rbp-E0h]
  __int64 v55; // [rsp+B8h] [rbp-D0h]
  _BYTE v56[160]; // [rsp+C0h] [rbp-C8h] BYREF

  v50 = a1;
  v44 = -1;
  v45 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v44, 2093);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v52[0] = Current;
  if ( !Current )
  {
    v8 = -1073741811;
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
  v12 = (*((_DWORD *)Current + 106) & 4) == 0;
  v13 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v13 = MmUserProbeAddress;
  }
  *(_OWORD *)Src = *(_OWORD *)v13;
  v55 = *(_QWORD *)(v13 + 16);
  v14 = (unsigned __int64)Src[0] >> 32;
  if ( (unsigned int)(HIDWORD(Src[0]) - 1) > 6 )
  {
    v39 = HIDWORD(Src[0]);
    CurrentProcess = PsGetCurrentProcess(v14, v7);
    v8 = -1073741811;
    WdLogSingleEntry3(2LL, (unsigned int)v39, -1073741811LL, CurrentProcess);
    v43 = PsGetCurrentProcess(v42, v41);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v39,
      -1073741811LL,
      v43,
      0LL,
      0LL);
LABEL_54:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 )
    {
      LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_56:
      if ( v11 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v44);
      }
    }
    return v8;
  }
  v15 = (unsigned __int64)Src[0] >> 32;
  v16 = 120 * v14;
  v17 = -1;
  if ( v16 <= 0xFFFFFFFF )
  {
    v17 = v16;
  }
  LODWORD(Size) = v17;
  v8 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v49 = v8;
  v51 = v8;
  if ( v16 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, 7513LL);
    goto LABEL_54;
  }
  v18 = 120 * v15;
  if ( !is_mul_ok(v15, 0x78uLL) )
  {
    v18 = -1LL;
  }
  v21 = (struct DXGDEVICE *)operator new[](v18, 0x4B677844u, POOL_FLAG_PAGED);
  v53[1] = v21;
  if ( !v21 )
  {
    v22 = PsGetCurrentProcess(v20, v19);
    v23 = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v22);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( !v46 )
    {
      return v23;
    }
    LOBYTE(v24) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v26 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_21:
    if ( v26 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v44);
    }
    return v23;
  }
  v28 = (unsigned int)Size;
  v29 = Src[1];
  v30 = (char *)Src[1] + (unsigned int)Size;
  if ( v30 < Src[1] || (unsigned __int64)v30 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v21, v29, v28);
  v53[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&Size,
    (unsigned int)Src[0],
    (struct _KTHREAD **)v52[0],
    v53);
  v31 = (ADAPTER_RENDER **)v53[0];
  if ( !v53[0] )
  {
    v32 = LODWORD(Src[0]);
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Src[0]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v32,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    operator delete(v21);
    if ( Size && _InterlockedExchangeAdd64((volatile signed __int64 *)(Size + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(Size + 16), (struct DXGDEVICE *)Size);
    }
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 )
    {
      v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_56;
    }
    return v8;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v52, v53[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v56, (__int64)v31, 2, v33, 0);
  v34 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v56, 0LL);
  v35 = v34;
  if ( v34 >= 0 )
  {
    v48 = 0;
    if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport(
                v31,
                HIDWORD(Src[0]),
                (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE *)v21,
                v12,
                &v48) < 0 )
    {
      v23 = v49;
    }
    else
    {
      v38 = (_DWORD *)(v50 + 16);
      if ( v50 + 16 >= MmUserProbeAddress )
      {
        v38 = (_DWORD *)MmUserProbeAddress;
      }
      *v38 = v48;
      v23 = v49;
    }
    operator delete(v21);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
    if ( v52[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v52);
    }
    if ( Size && _InterlockedExchangeAdd64((volatile signed __int64 *)(Size + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(Size + 16), (struct DXGDEVICE *)Size);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( !v46 )
    {
      return v23;
    }
    v26 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_21;
  }
  WdLogSingleEntry2(3LL, (__int64)v31, v34);
  operator delete(v21);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
  if ( v52[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v52);
  }
  if ( Size && _InterlockedExchangeAdd64((volatile signed __int64 *)(Size + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(Size + 16), (struct DXGDEVICE *)Size);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v44);
  }
  return v35;
}
