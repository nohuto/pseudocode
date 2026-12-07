/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport2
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
 *     ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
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

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport2(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  struct _KTHREAD **v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf
  bool v12; // bl
  _OWORD *v13; // rax
  unsigned __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // r8
  bool v19; // sf
  SIZE_T v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct DXGDEVICE *v24; // r15
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  size_t v28; // r8
  const void *v29; // rdx
  char *v30; // rcx
  ADAPTER_RENDER **v31; // r14
  __int64 v32; // rbx
  __int64 v33; // r9
  int v34; // eax
  unsigned int v35; // r12d
  __int64 v36; // rcx
  __int64 v37; // r8
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v38; // r8
  _DWORD *v39; // rdx
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v40; // rdx
  __int64 v41; // rbx
  __int64 CurrentProcess; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // [rsp+50h] [rbp-158h] BYREF
  __int64 v47; // [rsp+58h] [rbp-150h]
  char v48; // [rsp+60h] [rbp-148h]
  size_t Size; // [rsp+68h] [rbp-140h] BYREF
  int v50; // [rsp+70h] [rbp-138h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v51; // [rsp+74h] [rbp-134h] BYREF
  ULONG64 v52; // [rsp+78h] [rbp-130h]
  unsigned int v53; // [rsp+80h] [rbp-128h]
  unsigned int v54; // [rsp+84h] [rbp-124h]
  struct DXGDEVICE *v55[2]; // [rsp+88h] [rbp-120h] BYREF
  _QWORD v56[2]; // [rsp+98h] [rbp-110h] BYREF
  unsigned int v57[4]; // [rsp+A8h] [rbp-100h]
  void *Src[2]; // [rsp+B8h] [rbp-F0h]
  _BYTE v59[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v52 = a1;
  v46 = -1;
  v47 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v46, 2093);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v8 = (struct _KTHREAD **)Current;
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
  v12 = (*((_DWORD *)Current + 106) & 4) == 0;
  v13 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v13 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v57 = *v13;
  *(_OWORD *)Src = v13[1];
  v53 = v57[2];
  if ( v57[2] - 1 > 6 )
  {
    v41 = v57[2];
    CurrentProcess = PsGetCurrentProcess(v57[2], v7);
    WdLogSingleEntry3(2LL, v41, -1073741811LL, CurrentProcess);
    v45 = PsGetCurrentProcess(v44, v43);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport2 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v41,
      -1073741811LL,
      v45,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 )
    {
      LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_59:
      if ( v11 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v46);
      }
    }
    return 3221225485LL;
  }
  v14 = (unsigned __int64)v57[2] << 7;
  v15 = -1;
  if ( v14 <= 0xFFFFFFFF )
  {
    v15 = v57[2] << 7;
  }
  LODWORD(Size) = v15;
  v16 = v14 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v54 = v16;
  if ( v14 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, 9375LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( !v48 )
    {
      return v16;
    }
    LOBYTE(v17) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v19 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_17:
    if ( v19 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v46);
    }
    return v16;
  }
  v21 = (unsigned __int64)v57[2] << 7;
  if ( !is_mul_ok(v57[2], 0x80uLL) )
  {
    v21 = -1LL;
  }
  v24 = (struct DXGDEVICE *)operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
  v55[1] = v24;
  if ( v24 )
  {
    v28 = (unsigned int)Size;
    v29 = Src[0];
    v30 = (char *)Src[0] + (unsigned int)Size;
    if ( v30 < Src[0] || (unsigned __int64)v30 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v24, v29, v28);
    v55[0] = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&Size, v57[1], v8, v55);
    v31 = (ADAPTER_RENDER **)v55[0];
    if ( !v55[0] )
    {
      v32 = v57[1];
      WdLogSingleEntry2(2LL, v57[1], -1073741811LL);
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
      operator delete(v24);
      if ( Size && _InterlockedExchangeAdd64((volatile signed __int64 *)(Size + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(Size + 16), (struct DXGDEVICE *)Size);
      }
LABEL_7:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
      if ( v48 )
      {
        v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
        goto LABEL_59;
      }
      return 3221225485LL;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56, v55[0]);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v59, (__int64)v31, 2, v33, 0);
    v34 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v59, 0LL);
    v35 = v34;
    if ( v34 >= 0 )
    {
      v50 = 0;
      v51.0 = 0;
      if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport2(
                  v31,
                  v53,
                  (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2 *)v24,
                  v12,
                  &v50,
                  &v51) >= 0 )
      {
        v38 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)v52;
        v39 = (_DWORD *)(v52 + 24);
        if ( v52 + 24 >= MmUserProbeAddress )
        {
          v39 = (_DWORD *)MmUserProbeAddress;
        }
        *v39 = v50;
        v40 = v38 + 7;
        if ( (unsigned __int64)&v38[7] >= MmUserProbeAddress )
        {
          v40 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)MmUserProbeAddress;
        }
        v40->0 = v51.0;
      }
      operator delete(v24);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v59);
      if ( v56[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
      }
      if ( Size && _InterlockedExchangeAdd64((volatile signed __int64 *)(Size + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(Size + 16), (struct DXGDEVICE *)Size);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
      if ( !v48 )
      {
        return v16;
      }
      v19 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_17;
    }
    WdLogSingleEntry2(3LL, (__int64)v31, v34);
    operator delete(v24);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v59);
    if ( v56[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
    }
    if ( Size && _InterlockedExchangeAdd64((volatile signed __int64 *)(Size + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(Size + 16), (struct DXGDEVICE *)Size);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v46);
    }
    return v35;
  }
  else
  {
    v25 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry2(3LL, -1073741801LL, v25);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 )
    {
      LOBYTE(v26) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v46);
      }
    }
    return 3221225495LL;
  }
}
