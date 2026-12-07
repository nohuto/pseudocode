/*
 * XREFs of DxgkSetDisplayMode
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsAllocationInPrimaryAllocationsList@DXGDEVICE@@QEAAHIPEAVDXGALLOCATION@@@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PinPrimaryAllocations@DXGDEVICE@@QEAAJI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiPollDisplayChildren
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkSetDisplayMode(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _KTHREAD **Current; // r15
  __int64 v9; // rdi
  ULONG64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGDEVICE *v13; // rsi
  __int64 v14; // r9
  int v15; // r15d
  __int64 v16; // r13
  struct DXGALLOCATION *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // r15d
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 CurrentProcess; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  bool v38; // zf
  __int64 v39; // rdi
  __int64 v40; // r9
  __int64 v41; // rdi
  __int64 v42; // r9
  __int64 v43; // r9
  __int64 v44; // rdi
  __int64 v45; // r9
  __int64 v46; // rdi
  __int64 v47; // r9
  unsigned int v48; // edi
  __int64 v49; // r9
  _OWORD *v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdi
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // r9
  __int64 v57; // r9
  __int64 v58; // rcx
  __int64 v59; // r8
  _DWORD *v60; // rdx
  __int64 v61; // rdi
  void *v62; // rsi
  unsigned int *v63; // [rsp+28h] [rbp-420h]
  struct DXGALLOCATION *v64; // [rsp+50h] [rbp-3F8h] BYREF
  struct DXGDEVICE *v65; // [rsp+58h] [rbp-3F0h] BYREF
  int v66; // [rsp+60h] [rbp-3E8h] BYREF
  __int64 v67; // [rsp+68h] [rbp-3E0h]
  char v68; // [rsp+70h] [rbp-3D8h]
  _QWORD v69[2]; // [rsp+78h] [rbp-3D0h] BYREF
  ULONG64 v70; // [rsp+88h] [rbp-3C0h]
  _BYTE v71[16]; // [rsp+90h] [rbp-3B8h] BYREF
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v72[4]; // [rsp+A0h] [rbp-3A8h]
  _BYTE v73[12]; // [rsp+B0h] [rbp-398h]
  unsigned int v74; // [rsp+C0h] [rbp-388h] BYREF
  unsigned int v75; // [rsp+C4h] [rbp-384h]
  _BYTE v76[24]; // [rsp+C8h] [rbp-380h] BYREF
  struct _KTHREAD **v77; // [rsp+E0h] [rbp-368h]
  __int64 v78; // [rsp+E8h] [rbp-360h]
  unsigned int v79; // [rsp+F0h] [rbp-358h]
  struct DXGDEVICE *v80[2]; // [rsp+F8h] [rbp-350h] BYREF
  _QWORD v81[2]; // [rsp+108h] [rbp-340h] BYREF
  _OWORD v82[2]; // [rsp+118h] [rbp-330h] BYREF
  __int64 v83; // [rsp+138h] [rbp-310h]
  int v84; // [rsp+140h] [rbp-308h]
  _OWORD v85[2]; // [rsp+148h] [rbp-300h] BYREF
  __int64 v86; // [rsp+168h] [rbp-2E0h]
  int v87; // [rsp+170h] [rbp-2D8h]
  _OWORD v88[2]; // [rsp+178h] [rbp-2D0h] BYREF
  __int64 v89; // [rsp+198h] [rbp-2B0h]
  int v90; // [rsp+1A0h] [rbp-2A8h]
  _OWORD v91[2]; // [rsp+1A8h] [rbp-2A0h] BYREF
  __int64 v92; // [rsp+1C8h] [rbp-280h]
  int v93; // [rsp+1D0h] [rbp-278h]
  _OWORD v94[2]; // [rsp+1D8h] [rbp-270h] BYREF
  __int64 v95; // [rsp+1F8h] [rbp-250h]
  int v96; // [rsp+200h] [rbp-248h]
  _OWORD v97[2]; // [rsp+208h] [rbp-240h] BYREF
  __int64 v98; // [rsp+228h] [rbp-220h]
  int v99; // [rsp+230h] [rbp-218h]
  _OWORD v100[2]; // [rsp+238h] [rbp-210h] BYREF
  __int64 v101; // [rsp+258h] [rbp-1F0h]
  int v102; // [rsp+260h] [rbp-1E8h]
  _OWORD v103[2]; // [rsp+268h] [rbp-1E0h] BYREF
  __int64 v104; // [rsp+288h] [rbp-1C0h]
  int v105; // [rsp+290h] [rbp-1B8h]
  _OWORD v106[2]; // [rsp+298h] [rbp-1B0h] BYREF
  __int64 v107; // [rsp+2B8h] [rbp-190h]
  int v108; // [rsp+2C0h] [rbp-188h]
  _OWORD v109[2]; // [rsp+2C8h] [rbp-180h] BYREF
  __int64 v110; // [rsp+2E8h] [rbp-160h]
  int v111; // [rsp+2F0h] [rbp-158h]
  _OWORD v112[2]; // [rsp+2F8h] [rbp-150h] BYREF
  __int64 v113; // [rsp+318h] [rbp-130h]
  int v114; // [rsp+320h] [rbp-128h]
  _BYTE v115[160]; // [rsp+330h] [rbp-118h] BYREF
  _QWORD v116[10]; // [rsp+3D0h] [rbp-78h] BYREF

  v70 = a1;
  memset(v116, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v116[1]);
  v116[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v116[3]) = 49;
  LOBYTE(v116[6]) = -1;
  v66 = -1;
  v67 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v68 = 1;
    v66 = 2018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2018);
    }
  }
  else
  {
    v68 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v66, 2018);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  v77 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v63 = (unsigned int *)PsGetCurrentProcess(v32, v31);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      (__int64)v63,
      0LL,
      0LL,
      0LL);
    goto LABEL_47;
  }
  v9 = 0LL;
  v75 = 0;
  v10 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v10 = MmUserProbeAddress;
  }
  *(_OWORD *)v72 = *(_OWORD *)v10;
  *(_QWORD *)v73 = *(_QWORD *)(v10 + 16);
  *(_DWORD *)&v73[8] = *(_DWORD *)(v10 + 24);
  v80[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v65, v72[0], Current, v80);
  v13 = v80[0];
  if ( !v80[0] )
  {
    v33 = (unsigned int)v72[0];
    v34 = PsGetCurrentProcess(v12, v11);
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v34, (unsigned int)v33);
    v37 = PsGetCurrentProcess(v36, v35);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x returned due to an invalid device handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v37,
      v33,
      0LL,
      0LL);
    goto LABEL_55;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v69, v80[0]);
  DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v76, (struct DXGPROCESS *)Current);
  DXGUSERCRIT::Acquire((DXGUSERCRIT *)v76, 1u);
  DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX(
    (DXGPROCESSCOPYPROTECTIONMUTEX *)v71,
    (struct DXGPROCESS *)Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v71);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v115, (__int64)v13, 1, v14, 0);
  v15 = COREDEVICEACCESS::AcquireExclusive((__int64)v115, 2);
  if ( v15 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v115);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v71);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v76);
    if ( v69[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v69);
    }
LABEL_55:
    if ( v65 )
    {
      v38 = _InterlockedExchangeAdd64((volatile signed __int64 *)v65 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
LABEL_57:
      if ( v38 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v65 + 2), v65);
      }
    }
LABEL_47:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
    if ( v68 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v66);
      }
    }
    return (unsigned int)v15;
  }
  v16 = *((_QWORD *)v13 + 235);
  if ( !v16 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v13, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Set display mode on render only device 0x%I64x, returning 0x%I64x.",
      (__int64)v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_83:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v115);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v71);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v76);
    if ( v69[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v69);
    }
    if ( !v65 )
    {
      goto LABEL_47;
    }
    v38 = _InterlockedExchangeAdd64((volatile signed __int64 *)v65 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
    goto LABEL_57;
  }
  ++*(_DWORD *)(*(_QWORD *)(v16 + 2920) + 416LL);
  DXGPROCESS::GetAllocationSafe((__int64)v77, (DXGALLOCATIONREFERENCE *)&v64, v72[1]);
  v17 = v64;
  if ( !v64 )
  {
    v39 = (unsigned int)v72[1];
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, (unsigned int)v72[1]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid primary specified: 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      v39,
      0LL,
      0LL);
    memset(v82, 0, sizeof(v82));
    v83 = 0LL;
    v84 = 0;
    DmmCacheDisplayModeChangeRequest((DXGADAPTER *)v16, -1, (__int64)v82, v40, -1071775468);
LABEL_82:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v64);
    goto LABEL_83;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v64 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v13, (__int64)v64, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v13,
      (__int64)v64,
      -1073741811LL,
      0LL,
      0LL);
    memset(v85, 0, sizeof(v85));
    v86 = 0LL;
    v87 = 0;
    DmmCacheDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (__int64)v85,
      v43,
      -1071775467);
    goto LABEL_82;
  }
  v18 = *((_QWORD *)v64 + 6);
  if ( (*(_DWORD *)(v18 + 4) & 1) == 0 )
  {
    v44 = (unsigned int)v72[1];
    v15 = -1073741811;
    WdLogSingleEntry5(
      2LL,
      -1073741811LL,
      (__int64)v13,
      (unsigned int)v72[1],
      (__int64)v64,
      (*(_DWORD *)(v18 + 4) >> 6) & 0xF);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Only primary can be used 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      v44,
      (__int64)v64,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF);
    memset(v88, 0, sizeof(v88));
    v89 = 0LL;
    v90 = 0;
    DmmCacheDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (__int64)v88,
      v45,
      -1071775482);
    goto LABEL_82;
  }
  if ( v16 != *((_QWORD *)v13 + 235) )
  {
    WdLogSingleEntry1(1LL, 6447LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter == pDevice->GetDisplayAdapter(PrimaryAllocationReference.m_pAllocation->m_pAllocation->m_VidPnSourceId)",
      6447LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v17 = v64;
  }
  if ( (unsigned int)(v72[2] - 1) > 2 )
  {
    v46 = v72[2];
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, v72[2]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid ScanLineOrdering specified 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      v46,
      0LL,
      0LL);
    memset(v91, 0, sizeof(v91));
    v92 = 0LL;
    v93 = 0;
    DmmCacheDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (__int64)v91,
      v47,
      -1071774894);
    goto LABEL_82;
  }
  if ( (unsigned int)(v72[3] - 1) > 3 )
  {
    v41 = v72[3];
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, v72[3]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid DisplayOrientation specified 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      v41,
      0LL,
      0LL);
    memset(v94, 0, sizeof(v94));
    v95 = 0LL;
    v96 = 0;
    DmmCacheDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (__int64)v94,
      v42,
      -1071774907);
    goto LABEL_82;
  }
  if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(
          *(DXGADAPTER ***)(v16 + 2920),
          v13,
          (*(_DWORD *)(*((_QWORD *)v17 + 6) + 4LL) >> 6) & 0xF) )
  {
    v48 = -1071775744;
    WdLogSingleEntry5(
      7LL,
      -1071775744LL,
      (__int64)v13,
      (unsigned int)v72[1],
      (__int64)v64,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF);
    memset(v97, 0, sizeof(v97));
    v98 = 0LL;
    v99 = 0;
    v50 = v97;
LABEL_69:
    DmmCacheDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (__int64)v50,
      v49,
      v48);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v64);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v115);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v71);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v76);
    if ( v69[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v69);
    }
    if ( v65 && _InterlockedExchangeAdd64((volatile signed __int64 *)v65 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v65 + 2), v65);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
    if ( v68 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v66);
    }
    return v48;
  }
  if ( ((unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                        *(ADAPTER_DISPLAY **)(v16 + 2920),
                        (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF) == 2
     || *((_DWORD *)v13 + 116) == 1)
    && ADAPTER_DISPLAY::GetCddPrimaryAllocation(
         *(ADAPTER_DISPLAY **)(v16 + 2920),
         (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
         0) )
  {
    v48 = -1071774910;
    WdLogSingleEntry5(
      7LL,
      -1071774910LL,
      (__int64)v13,
      (unsigned int)v72[1],
      (__int64)v64,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF);
    memset(v100, 0, sizeof(v100));
    v101 = 0LL;
    v102 = 0;
    v50 = v100;
    goto LABEL_69;
  }
  if ( !ADAPTER_DISPLAY::IsPartOfDesktop(
          *(ADAPTER_DISPLAY **)(v16 + 2920),
          (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF) )
  {
    v48 = -1071774972;
    WdLogSingleEntry5(
      7LL,
      -1071774972LL,
      (__int64)v13,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (unsigned int)v72[1],
      (__int64)v64);
    memset(v103, 0, sizeof(v103));
    v104 = 0LL;
    v105 = 0;
    v50 = v103;
    goto LABEL_69;
  }
  if ( *((struct DXGDEVICE **)v64 + 1) != v13 )
  {
    v53 = (unsigned int)v72[1];
    v15 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v13, (unsigned int)v72[1], (__int64)v64, *((_QWORD *)v64 + 1));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Primary (0x%I64x 0x%I64x) must be on allocated on the specified device (0x%I64x)",
      -1073741811LL,
      (__int64)v13,
      v53,
      (__int64)v64,
      *((_QWORD *)v64 + 1));
    memset(v106, 0, sizeof(v106));
    v107 = 0LL;
    v108 = 0;
    DmmCacheDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (__int64)v106,
      v54,
      -1071775467);
    v80[1] = 0LL;
    v55 = 2055LL;
LABEL_81:
    DxgCreateLiveDumpWithWdLogs2(
      0x193u,
      v55,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      *((_QWORD *)v64 + 1),
      (__int64)v13,
      0LL);
    goto LABEL_82;
  }
  v19 = *((_QWORD *)v64 + 6);
  if ( *((_DWORD *)v13 + 116) == 1 )
  {
    v20 = (*(_DWORD *)(v19 + 4) >> 6) & 0xF;
    v79 = v20;
    CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v16 + 2920), v20, 0);
    if ( CddPrimaryAllocation == *((struct DXGADAPTERALLOCATION **)v64 + 6)
      || (unsigned int)DXGDEVICE::IsAllocationInPrimaryAllocationsList(v13, v20, v64) )
    {
      v22 = DXGDEVICE::PinPrimaryAllocations(v13, v20);
      v15 = v22;
      if ( v22 < 0 )
      {
        WdLogSingleEntry5(7LL, v22, (__int64)v13, (unsigned int)v72[1], (__int64)v64, v79);
      }
      goto LABEL_27;
    }
    v15 = -1073741811;
    WdLogSingleEntry5(
      7LL,
      -1073741811LL,
      (__int64)v13,
      (unsigned int)v72[1],
      (__int64)v64,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF);
    memset(v109, 0, sizeof(v109));
    v110 = 0LL;
    v111 = 0;
    DmmCacheDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
      (__int64)v109,
      v56,
      -1071774928);
    v78 = 0LL;
    v55 = 2056LL;
    goto LABEL_81;
  }
  if ( (*(_DWORD *)(v19 + 4) & 0x10) == 0 )
  {
LABEL_27:
    WdLogSingleEntry2(7LL, (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF, v16);
    if ( v15 >= 0 )
    {
      v74 = 0;
      if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304480) )
      {
        v73[4] |= 1u;
      }
      v23 = DXGDEVICE::SetDisplayMode(
              v13,
              v64,
              (unsigned int)v72[2],
              (enum _D3DDDI_ROTATION)v72[3],
              *(struct _D3DKMT_SETDISPLAYMODE_FLAGS *)&v73[4],
              &v74,
              (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v116);
      v15 = v23;
      if ( v23 == -1071774891 )
      {
        v60 = (_DWORD *)(v70 + 16);
        if ( v70 + 16 >= MmUserProbeAddress )
        {
          v60 = (_DWORD *)MmUserProbeAddress;
        }
        *v60 = v74;
      }
      else if ( v23 >= 0 )
      {
        v24 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(
                *(DXGADAPTER ***)(v16 + 2920),
                (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF);
        if ( v24 < 0 )
        {
          v61 = v24;
          WdLogSingleEntry3(2LL, v16, (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF, v24);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in restoring copy protection on VidPnSourceId 0x%I64x on DXGADAPTER 0x%I64x (status = 0x%I64x)",
            v16,
            (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
            v61,
            0LL,
            0LL);
        }
        v81[0] = 7LL;
        v81[1] = 0LL;
        if ( (int)DxgkStatusChangeNotify((int *)v81, v25, v26) < 0 )
        {
          WdLogSingleEntry1(1LL, 6652LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"NT_SUCCESS(NotificationStatus)",
            6652LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v9 = *(_QWORD *)(v16 + 404);
        v75 = (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF;
      }
    }
    if ( v15 == -1071774920 )
    {
      v62 = *(void **)(v16 + 216);
      ObfReferenceObject(v62);
      WdLogSingleEntry1(7LL, (__int64)v62);
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)v115);
      DpiPollDisplayChildren((__int64)v62, 4u, (__int64)v116);
      ObfDereferenceObject(v62);
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v64);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v115);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v71);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v76);
    if ( v69[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v69);
    }
    if ( v65 && _InterlockedExchangeAdd64((volatile signed __int64 *)v65 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v65 + 2), v65);
    }
    if ( v15 >= 0 && (*((int (__fastcall **)(__int64, _QWORD))v77[11] + 51))(v9, v75) < 0 )
    {
      WdLogSingleEntry1(1LL, 6685LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 6685LL, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_47;
  }
  WdLogSingleEntry5(
    7LL,
    -1071775482LL,
    (__int64)v13,
    (unsigned int)v72[1],
    (__int64)v64,
    (*(_DWORD *)(v19 + 4) >> 6) & 0xF);
  memset(v112, 0, sizeof(v112));
  v113 = 0LL;
  v114 = 0;
  DmmCacheDisplayModeChangeRequest(
    (DXGADAPTER *)v16,
    (*(_DWORD *)(*((_QWORD *)v64 + 6) + 4LL) >> 6) & 0xF,
    (__int64)v112,
    v57,
    -1071775482);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v64);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v115);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v71);
  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v76);
  if ( v69[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v69);
  }
  if ( v65 && _InterlockedExchangeAdd64((volatile signed __int64 *)v65 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v65 + 2), v65);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
  if ( v68 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v58, &EventProfilerExit, v59, v66);
  }
  return 3223191814LL;
}
