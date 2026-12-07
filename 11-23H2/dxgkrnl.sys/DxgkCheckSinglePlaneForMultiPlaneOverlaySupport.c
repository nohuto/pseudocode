/*
 * XREFs of DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCheckSinglePlaneForMultiPlaneOverlaySupport(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  struct _KTHREAD **Current; // rbx
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf
  _OWORD *v12; // rax
  __int64 v13; // rbx
  __int64 CurrentProcess; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v21; // rdx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v22; // rdx
  __int64 v23; // rdx
  ULONG64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  DXGDEVICE *v28; // rbx
  __int64 v29; // rbx
  __int64 v31; // r9
  int v32; // eax
  int v33; // ebx
  _DWORD *v34; // r8
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int *v38; // [rsp+30h] [rbp-1E8h]
  int *v39; // [rsp+30h] [rbp-1E8h]
  int *v40; // [rsp+30h] [rbp-1E8h]
  int v41; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-1C0h]
  char v43; // [rsp+60h] [rbp-1B8h]
  struct DXGDEVICE *v44; // [rsp+68h] [rbp-1B0h] BYREF
  int v45; // [rsp+70h] [rbp-1A8h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v46; // [rsp+74h] [rbp-1A4h] BYREF
  struct DXGDEVICE *v47; // [rsp+78h] [rbp-1A0h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v48; // [rsp+80h] [rbp-198h] BYREF
  _QWORD v49[2]; // [rsp+88h] [rbp-190h] BYREF
  __int128 v50; // [rsp+98h] [rbp-180h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-170h]
  unsigned int v52[4]; // [rsp+B8h] [rbp-160h]
  __int128 v53; // [rsp+C8h] [rbp-150h]
  __int128 v54; // [rsp+D8h] [rbp-140h]
  _OWORD v55[6]; // [rsp+F0h] [rbp-128h] BYREF
  _BYTE v56[160]; // [rsp+150h] [rbp-C8h] BYREF

  v41 = -1;
  v42 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v41, 2093);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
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
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 )
    {
      return v8;
    }
    v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_32:
    if ( v11 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v41);
    }
    return v8;
  }
  v12 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v52 = *v12;
  v53 = v12[1];
  v54 = v12[2];
  if ( v52[2] != 1 )
  {
    v13 = v52[2];
    CurrentProcess = PsGetCurrentProcess(MmUserProbeAddress, v6);
    v8 = -1073741811;
    WdLogSingleEntry3(2LL, (unsigned int)v13, -1073741811LL, CurrentProcess);
    v38 = (int *)PsGetCurrentProcess(v16, v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v13,
      -1073741811LL,
      (__int64)v38,
      0LL,
      0LL);
    goto LABEL_7;
  }
  if ( DWORD2(v53) )
  {
    v17 = DWORD2(v53);
    v18 = PsGetCurrentProcess(MmUserProbeAddress, v6);
    v8 = -1073741811;
    WdLogSingleEntry3(2LL, (unsigned int)v17, -1073741811LL, v18);
    v39 = (int *)PsGetCurrentProcess(v20, v19);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport post composition count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v17,
      -1073741811LL,
      (__int64)v39,
      0LL,
      0LL);
    goto LABEL_7;
  }
  v48 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset(v55, 0, 0x58uLL);
  v21 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)v53;
  if ( (__int64)v53 + 8 < (unsigned __int64)v53 || (__int64)v53 + 8 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v48 = *v21;
  v22 = v48;
  if ( &v48[1] < v48 || (unsigned __int64)&v48[1] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v50 = *(_OWORD *)&v22->LayerIndex;
  v51 = *(_OWORD *)&v22->VidPnSourceId;
  v23 = *((_QWORD *)&v51 + 1);
  v24 = *((_QWORD *)&v51 + 1) + 88LL;
  if ( (unsigned __int64)(*((_QWORD *)&v51 + 1) + 88LL) < *((_QWORD *)&v51 + 1) || v24 > MmUserProbeAddress )
  {
    v24 = MmUserProbeAddress;
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v55[0] = *(_OWORD *)v23;
  v55[1] = *(_OWORD *)(v23 + 16);
  v55[2] = *(_OWORD *)(v23 + 32);
  v55[3] = *(_OWORD *)(v23 + 48);
  v55[4] = *(_OWORD *)(v23 + 64);
  *(_QWORD *)&v55[5] = *(_QWORD *)(v23 + 80);
  HIDWORD(v55[3]) = 0;
  *(_QWORD *)&v55[4] = 0LL;
  v48 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)&v50;
  *((_QWORD *)&v51 + 1) = v55;
  if ( (v55[0] & 4) == 0 )
  {
    v25 = PsGetCurrentProcess(v24, v23);
    v8 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(v55[0]), -1073741811LL, v25);
    v40 = (int *)PsGetCurrentProcess(v27, v26);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane flag value (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(v55[0]),
      -1073741811LL,
      (__int64)v40,
      0LL,
      0LL);
    goto LABEL_7;
  }
  v47 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v44, v52[1], Current, &v47);
  v28 = v47;
  if ( !v47 )
  {
    v29 = v52[1];
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, v52[1], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v29,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 )
    {
      return v8;
    }
    LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_32;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49, v47);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v56, (__int64)v28, 2, v31, 0);
  v32 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v56, 0LL);
  v8 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v28, v32);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
    if ( v49[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
    }
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
    }
    goto LABEL_7;
  }
  v45 = 0;
  v46.0 = 0;
  v33 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(v28, 1u, &v48, 0, 0LL, 0, &v45, &v46);
  if ( v33 >= 0 )
  {
    v34 = (_DWORD *)(a1 + 40);
    if ( a1 + 40 >= MmUserProbeAddress )
    {
      v34 = (_DWORD *)MmUserProbeAddress;
    }
    *v34 = v45;
    v35 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)(a1 + 44);
    if ( a1 + 44 >= MmUserProbeAddress )
    {
      v35 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)MmUserProbeAddress;
    }
    v35->0 = v46.0;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
  if ( v49[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
  }
  if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v41);
  }
  return (unsigned int)v33;
}
