/*
 * XREFs of DxgkGetAdapterDeviceDesc
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AddReference@DXGMONITOR@@QEAAXPEAX@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_GetMonitorNativeFlags@DXGMONITOR@@QEBAJPEAE00@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetMostImportantClientVidPnPathTargetsFromSource@@YAJQEAXIQEAI@Z
 *     ?DmmGetTargetUsage@@YA?AW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAVDXGADAPTER@@IPEA_N@Z
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpCopyMonitorLinkInfoToFlags@@YAJPEAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDisplayId@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetDisplayInfoDefaultToSDR@@YAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 *     __security_check_cookie
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     Feature_StaticDWMHdrPixelFormat__private_ReportDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 *     MonitorGetAdvancedColorParams
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall DxgkGetAdapterDeviceDesc(struct _LUID a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r15d
  __int64 v7; // rsi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v9; // rbx
  _QWORD **v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // r13
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  DXGSESSIONMGR *v20; // r14
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  unsigned int v23; // eax
  __int64 v24; // r13
  int v25; // r14d
  __int64 v26; // rbx
  int v27; // r8d
  _BOOL8 v28; // rbx
  __int64 v29; // rdx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  _BOOL8 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rax
  unsigned int v37; // eax
  unsigned int v38; // edx
  unsigned __int64 *v39; // rcx
  struct DXGADAPTER **v40; // rax
  volatile signed __int64 *v41; // r14
  struct DXGADAPTER *v42; // r9
  bool v43; // zf
  signed __int64 v44; // rax
  struct DXGADAPTER *v45; // r14
  struct DXGADAPTER *v46; // r14
  struct DXGADAPTER *v47; // r10
  _WORD *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // r8
  __int16 v52; // ax
  _WORD *v53; // rax
  unsigned __int16 *v54; // rax
  _WORD *v55; // rdx
  __int64 v56; // r8
  unsigned __int64 v57; // rcx
  __int64 v58; // r9
  __int16 v59; // ax
  _WORD *v60; // rax
  struct DXGADAPTER *v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  struct DXGADAPTER *v64; // r14
  __int64 v65; // rcx
  struct DXGADAPTER *v66; // r13
  unsigned int v67; // edx
  int TargetUsage; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rbx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  int v74; // eax
  int v75; // eax
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // rax
  MONITOR_MGR *v80; // rbx
  int MonitorInstance; // eax
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rcx
  __int64 v85; // rdx
  unsigned int v86; // eax
  DXGMONITOR *v87; // rbx
  int CurrentWireFormatAndColorSpace; // eax
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v89; // ecx
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v90; // ebx
  int v91; // eax
  DXGMONITOR *v92; // rbx
  int v93; // edx
  DXGMONITOR *v94; // rbx
  unsigned int v95; // edx
  __int64 v96; // rsi
  _WORD *v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rdx
  __int64 v100; // r8
  __int16 v101; // ax
  _WORD *v102; // rax
  unsigned __int16 *v103; // rax
  _WORD *v104; // rdx
  __int64 v105; // r9
  unsigned __int64 v106; // rcx
  __int64 v107; // r8
  __int16 v108; // ax
  _WORD *v109; // rax
  __int64 v110; // rax
  unsigned __int64 *v111; // rcx
  struct DXGADAPTER *v112; // rcx
  struct DXGADAPTER *v113; // rcx
  int v114; // eax
  __int64 v115; // r8
  unsigned __int8 v118[8]; // [rsp+60h] [rbp-A8h] BYREF
  struct DXGADAPTER *SessionViewOwner; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v120[8]; // [rsp+70h] [rbp-98h] BYREF
  struct _LUID v121; // [rsp+78h] [rbp-90h] BYREF
  struct DXGADAPTER *v122; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v123; // [rsp+88h] [rbp-80h] BYREF
  struct DXGADAPTER *v124; // [rsp+90h] [rbp-78h] BYREF
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v125; // [rsp+98h] [rbp-70h] BYREF
  DXGMONITOR *v126; // [rsp+A0h] [rbp-68h] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v127; // [rsp+A8h] [rbp-60h] BYREF
  const struct _DXGK_DISPLAYMODE_INFO *v128; // [rsp+B0h] [rbp-58h]
  DXGFASTMUTEX *v129; // [rsp+B8h] [rbp-50h] BYREF
  char v130; // [rsp+C0h] [rbp-48h]
  DXGMONITOR *v131; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v132; // [rsp+D0h] [rbp-38h] BYREF
  struct DXGADAPTER *v133; // [rsp+D8h] [rbp-30h]
  char v134; // [rsp+E0h] [rbp-28h]
  int v135; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v136; // [rsp+F0h] [rbp-18h]
  char v137; // [rsp+F8h] [rbp-10h]
  __int128 v138; // [rsp+100h] [rbp-8h] BYREF
  __int128 v139; // [rsp+110h] [rbp+8h]
  __int128 v140; // [rsp+120h] [rbp+18h]
  unsigned __int64 v141; // [rsp+130h] [rbp+28h] BYREF
  DXGADAPTER *v142[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v143[2]; // [rsp+148h] [rbp+40h] BYREF
  char v144; // [rsp+158h] [rbp+50h]
  char v145; // [rsp+160h] [rbp+58h] BYREF
  char v146; // [rsp+168h] [rbp+60h] BYREF
  char v147; // [rsp+169h] [rbp+61h]
  _BYTE v148[8]; // [rsp+170h] [rbp+68h] BYREF
  __int64 v149; // [rsp+178h] [rbp+70h]
  struct DXGADAPTER *v150; // [rsp+180h] [rbp+78h]
  char v151; // [rsp+188h] [rbp+80h]
  __int64 v152; // [rsp+190h] [rbp+88h]
  _BYTE v153[8]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v154; // [rsp+1B8h] [rbp+B0h]
  struct DXGADAPTER *v155; // [rsp+1C0h] [rbp+B8h]
  char v156; // [rsp+1C8h] [rbp+C0h]
  __int64 v157; // [rsp+1D0h] [rbp+C8h]

  v4 = 0;
  v121 = a1;
  v135 = -1;
  v136 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v137 = 1;
    v135 = 2185;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(*(_QWORD *)&a1, &EventProfilerEnter, a3, 2185);
    }
  }
  else
  {
    v137 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v135, 2185);
  v124 = 0LL;
  v7 = 0LL;
  v122 = 0LL;
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 6667LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pDisplayInfo", 6667LL, 0LL, 0LL, 0LL, 0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  v9 = Global;
  if ( !a1.LowPart && !v121.HighPart )
  {
    WdLogSingleEntry1(3LL, 3073LL);
LABEL_204:
    LODWORD(v24) = -1073741811;
    v25 = 1144079361;
    WdLogSingleEntry3(2LL, v121.HighPart, a1.LowPart, 1144079361LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetAdapterDeviceDesc function.",
      v121.HighPart,
      a1.LowPart,
      1144079361LL,
      0LL,
      0LL);
    goto LABEL_205;
  }
  v130 = 0;
  v129 = (struct DXGGLOBAL *)((char *)Global + 720);
  if ( Global == (struct DXGGLOBAL *)-720LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((struct _KTHREAD **)v129 + 3) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v129);
  v10 = (_QWORD **)((char *)v9 + 768);
  v130 = 1;
  v11 = *v10;
  while ( 1 )
  {
LABEL_15:
    if ( v11 == v10 || !v11 )
    {
      if ( v130 )
      {
        v130 = 0;
        DXGFASTMUTEX::Release(v129);
      }
      goto LABEL_204;
    }
    v12 = v11;
    v11 = (_QWORD *)*v11;
    if ( *(_QWORD *)((char *)v12 + 404) == __PAIR64__(v121.HighPart, a1.LowPart) )
    {
      _m_prefetchw(v12 + 3);
      v13 = v12[3];
      if ( v13 )
      {
        break;
      }
    }
  }
  while ( 1 )
  {
    v14 = v13;
    v13 = _InterlockedCompareExchange64(v12 + 3, v13 + 1, v13);
    if ( v14 == v13 )
    {
      break;
    }
    if ( !v13 )
    {
      goto LABEL_15;
    }
  }
  if ( v130 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v129);
  }
  v15 = DxgkAcquireSessionModeChangeLock(0);
  if ( v15 < 0 )
  {
    v25 = 1144079362;
    v24 = v15;
    WdLogSingleEntry2(2LL, v15, 1144079362LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v24,
      1144079362LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_205;
  }
  if ( (unsigned int)DxgIsSessionUsingWddmMonitors(v17, v16) )
  {
    v27 = a2;
  }
  else
  {
    v20 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( !v20
      || (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v19),
          (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                              v20,
                                              CurrentProcessSessionId)) == 0LL) )
    {
      LODWORD(v24) = -1073741811;
      v25 = 1144079369;
      v28 = PsGetCurrentProcess(v19, v18) != (_QWORD)PsInitialSystemProcess;
      CurrentProcess = PsGetCurrentProcess(PsInitialSystemProcess, v29);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry3(2LL, ProcessSessionId, v28, 1144079369LL);
      v34 = PsGetCurrentProcess(v33, v32) != (_QWORD)PsInitialSystemProcess;
      v36 = PsGetCurrentProcess(PsInitialSystemProcess, v35);
      v37 = PsGetProcessSessionId(v36);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session: No session data for session 0x%I64x!!! System Process %I64d (0x%I64x)",
        v37,
        v34,
        1144079369LL,
        0LL,
        0LL);
      goto LABEL_35;
    }
    if ( *((_DWORD *)SessionDataForSpecifiedSession + 4627) == *((_DWORD *)v12 + 101)
      && *((_DWORD *)SessionDataForSpecifiedSession + 4628) == *((_DWORD *)v12 + 102) )
    {
      v23 = *((_DWORD *)SessionDataForSpecifiedSession + 4629);
    }
    else
    {
      v23 = 0;
    }
    if ( a2 != -1 && a2 >= v23 )
    {
      LODWORD(v24) = -1073741811;
      v25 = 1144079363;
      v26 = v23;
      WdLogSingleEntry3(2LL, a2, v23, 1144079363LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session: VidPnSourceId 0x%I64x is not less than the number of VidPnSources 0x%I64x.  (0x%I64x)",
        a2,
        v26,
        1144079363LL,
        0LL,
        0LL);
LABEL_35:
      DxgkReleaseSessionModeChangeLock();
      goto LABEL_205;
    }
    v27 = -1;
    a2 = -1;
  }
  v38 = 0;
  v39 = (unsigned __int64 *)&v145;
  if ( v27 == -1 )
  {
    v39 = 0LL;
  }
  v40 = &v124;
  if ( v27 == -1 )
  {
    v40 = 0LL;
  }
  else
  {
    v38 = v27;
  }
  if ( (int)DxgkpGetPairingAdapters((struct DXGADAPTER *)v12, v38, &v122, &v141, v40, v39, 0) < 0 )
  {
    LODWORD(v24) = -1073741811;
    v25 = 1144079364;
    WdLogSingleEntry4(2LL, v121.HighPart, a1.LowPart, a2, 1144079364LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter (0x%I64x%08I64x) VidPn source 0x%I64x! (0x%I64x)",
      v121.HighPart,
      a1.LowPart,
      a2,
      1144079364LL,
      0LL);
    goto LABEL_35;
  }
  v41 = (volatile signed __int64 *)v122;
  if ( !v122 )
  {
    WdLogSingleEntry1(1LL, 6784LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 6784LL, 0LL, 0LL, 0LL, 0LL);
  }
  v42 = v124;
  SessionViewOwner = v124;
  if ( (a2 == -1) != (v124 == 0LL) )
  {
    WdLogSingleEntry1(1LL, 6785LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(VidPnSourceId == D3DDDI_ID_UNINITIALIZED) == (pDisplayAdapter == NULL)",
      6785LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v42 = SessionViewOwner;
  }
  v43 = v42 == 0LL;
  if ( v42 )
  {
    if ( (*((_DWORD *)v42 + 109) & 0x100) != 0 )
    {
      v142[0] = 0LL;
      if ( (int)DxgkpGetIndirectDisplayPairedAdapter((ADAPTER_DISPLAY **)v42, 0, v142) >= 0 )
      {
        v7 = *(_QWORD *)((char *)v142[0] + 404);
      }
      DXGADAPTER_REFERENCE::Assign(v142, 0LL);
      v42 = SessionViewOwner;
    }
    v43 = v42 == 0LL;
  }
  if ( v43 )
  {
    v42 = (struct DXGADAPTER *)v41;
  }
  v147 = 0;
  v150 = (struct DXGADAPTER *)v41;
  v151 = 0;
  v152 = 0LL;
  if ( v41 )
  {
    _InterlockedIncrement64(v41 + 3);
    v41 = (volatile signed __int64 *)v122;
    v149 = -1LL;
  }
  v156 = 0;
  v157 = 0LL;
  if ( v42 )
  {
    v41 = (volatile signed __int64 *)v42;
    v155 = v42;
    goto LABEL_64;
  }
  v155 = (struct DXGADAPTER *)v41;
  if ( v41 )
  {
LABEL_64:
    _InterlockedIncrement64(v41 + 3);
    v154 = -1LL;
  }
  if ( _InterlockedExchangeAdd64(v12 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter((CSERIALIZEDWORKQUEUE ***)v12[2], (struct DXGADAPTER *)v12);
  }
  SessionViewOwner = v122;
  v44 = _InterlockedExchangeAdd64((volatile signed __int64 *)v122 + 3, 0xFFFFFFFFFFFFFFFFuLL);
  v45 = v122;
  if ( v44 == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v122 + 2), v122);
  }
  if ( v124 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v124 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v124 + 2), v124);
    }
    v45 = v122;
  }
  else
  {
    v124 = v45;
  }
  v143[1] = v45;
  _InterlockedIncrement64((volatile signed __int64 *)SessionViewOwner + 3);
  v46 = v122;
  v143[0] = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v46 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v46 + 38);
  v144 = 1;
  if ( *((_DWORD *)v122 + 50) != 1 )
  {
    LODWORD(v24) = -1073741130;
    v25 = 1144079365;
    WdLogSingleEntry4(3LL, v121.HighPart, a1.LowPart, a2, 1144079365LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v146);
    DxgkReleaseSessionModeChangeLock();
    goto LABEL_205;
  }
  v47 = v122;
  *(_DWORD *)(a4 + 832) = *((_DWORD *)v122 + 108);
  *(_DWORD *)(a4 + 836) = *((_DWORD *)v47 + 103);
  *(_DWORD *)(a4 + 840) = *((_DWORD *)v47 + 104);
  *(_DWORD *)(a4 + 844) = *((_DWORD *)v47 + 105);
  *(_DWORD *)(a4 + 848) = *((_DWORD *)v47 + 106);
  *(_DWORD *)(a4 + 852) = *((_DWORD *)v47 + 107);
  *(_DWORD *)(a4 + 1636) = (*((_DWORD *)v47 + 109) >> 7) & 1;
  v48 = (_WORD *)(a4 + 860);
  *(_DWORD *)(a4 + 1640) = *((_DWORD *)v47 + 72) > 1u;
  *(_DWORD *)(a4 + 856) = *((_DWORD *)v47 + 705);
  v49 = *((_QWORD *)v47 + 217);
  if ( v49 )
  {
    v50 = 128LL;
    v51 = v49 - (_QWORD)v48;
    do
    {
      if ( v50 == -2147483518 )
      {
        break;
      }
      v52 = *(_WORD *)((char *)v48 + v51);
      if ( !v52 )
      {
        break;
      }
      *v48++ = v52;
      --v50;
    }
    while ( v50 );
    v53 = v48 - 1;
    if ( v50 )
    {
      v53 = v48;
    }
    *v53 = 0;
  }
  else if ( a4 != -860 )
  {
    *v48 = 0;
  }
  v54 = (unsigned __int16 *)*((_QWORD *)v47 + 218);
  v55 = (_WORD *)(a4 + 1116);
  v56 = 260LL;
  v57 = ((unsigned __int64)*v54 >> 1) - 260;
  v58 = *((_QWORD *)v54 + 1) - (a4 + 1116);
  do
  {
    if ( !(v56 + v57) )
    {
      break;
    }
    v59 = *(_WORD *)((char *)v55 + v58);
    if ( !v59 )
    {
      break;
    }
    *v55++ = v59;
    --v56;
  }
  while ( v56 );
  v60 = v55 - 1;
  if ( v56 )
  {
    v60 = v55;
  }
  *v60 = 0;
  _InterlockedDecrement((volatile signed __int32 *)v47 + 38);
  ExReleasePushLockSharedEx((PULONG_PTR)v47 + 17, 0);
  KeLeaveCriticalRegion();
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v122 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v122 + 2), v122);
  }
  if ( !v124 )
  {
    goto LABEL_184;
  }
  v133 = v124;
  _InterlockedIncrement64((volatile signed __int64 *)v124 + 3);
  v61 = v124;
  v132 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v61 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
  v134 = 1;
  v63 = *((unsigned int *)v124 + 50);
  if ( (_DWORD)v63 != 1 )
  {
    LODWORD(v24) = -1073741130;
    v25 = 1144079366;
    WdLogSingleEntry4(3LL, v121.HighPart, a1.LowPart, a2, 1144079366LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v132);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v146);
    DxgkReleaseSessionModeChangeLock();
LABEL_205:
    if ( *(_DWORD *)a4 == -21 )
    {
      *(_DWORD *)(a4 + 2024) = v25;
    }
    v4 = v24;
    goto LABEL_208;
  }
  if ( a2 == -1 || !(unsigned int)DxgIsSessionUsingWddmMonitors(v63, v62) )
  {
    v64 = v124;
    goto LABEL_162;
  }
  v64 = v124;
  v65 = *((_QWORD *)v124 + 365);
  if ( !v65 )
  {
    v95 = -1;
    goto LABEL_160;
  }
  if ( a2 >= *(_DWORD *)(v65 + 96) )
  {
    v95 = *(_DWORD *)(v65 + 96);
LABEL_160:
    LODWORD(v24) = -1073741811;
    v126 = (DXGMONITOR *)1144079367;
    v96 = v95;
    WdLogSingleEntry5(2LL, a2, v95, v121.HighPart, a1.LowPart, 1144079367LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified VidPnSourceId 0x%I64x is bigger than the total number of VidPnSources 0x%I64x on adapter (0x%I64x"
       "%08I64x). (0x%I64x)",
      a2,
      v96,
      v121.HighPart,
      a1.LowPart,
      1144079367LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v132);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v146);
    DxgkReleaseSessionModeChangeLock();
    v25 = (int)v126;
    goto LABEL_205;
  }
  SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner((ADAPTER_DISPLAY *)v12[365], a2);
  v66 = SessionViewOwner;
  if ( SessionViewOwner )
  {
    v123 = -1;
    DmmGetMostImportantClientVidPnPathTargetsFromSource(v64, a2, &v123);
    v67 = v123;
    *(_DWORD *)(a4 + 2052) ^= (*(_DWORD *)(a4 + 2052) ^ (*((_DWORD *)v64 + 109) >> 3)) & 0x8000;
    if ( v67 == -1 )
    {
      TargetUsage = 0;
    }
    else
    {
      TargetUsage = DmmGetTargetUsage((__int64)v64, v67, 0LL);
    }
    *(_DWORD *)(a4 + 2028) = TargetUsage;
    DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v64 + 365), a2);
    v128 = DisplayModeInfo;
    if ( *(_DWORD *)(a4 + 2028) )
    {
      *(_OWORD *)(a4 + 1644) = 0LL;
      *(_OWORD *)(a4 + 1952) = 0LL;
    }
    else
    {
      *(_OWORD *)(a4 + 1644) = *(_OWORD *)((char *)v66 + 24);
      *(_OWORD *)(a4 + 1952) = *(_OWORD *)(4000LL * a2 + *(_QWORD *)(*((_QWORD *)v64 + 365) + 128LL) + 688);
    }
    *(_DWORD *)(a4 + 1916) = v123;
    *(_DWORD *)(a4 + 1920) = ADAPTER_DISPLAY::GetDisplayId(*((ADAPTER_DISPLAY **)v64 + 365), a2);
    *(_DWORD *)(a4 + 1924) = *(_DWORD *)DisplayModeInfo;
    *(_DWORD *)(a4 + 1928) = *((_DWORD *)DisplayModeInfo + 1);
    v70 = *((_DWORD *)DisplayModeInfo + 2);
    if ( v70 == 21 )
    {
      goto LABEL_115;
    }
    v71 = v70 - 20;
    if ( !v71 )
    {
      v74 = 3;
      goto LABEL_116;
    }
    v72 = v71 - 2;
    if ( !v72 )
    {
LABEL_115:
      v74 = 4;
      goto LABEL_116;
    }
    v73 = v72 - 1;
    if ( v73 )
    {
      if ( v73 == 18 )
      {
        v74 = 1;
      }
      else
      {
        v74 = 5;
      }
    }
    else
    {
      v74 = 2;
    }
LABEL_116:
    *(_DWORD *)(a4 + 1932) = v74;
    v75 = *((_DWORD *)DisplayModeInfo + 4);
    if ( v75 == -2 && *((_DWORD *)DisplayModeInfo + 5) == -2 )
    {
      *(_DWORD *)(a4 + 1936) = 64;
      v76 = 1;
    }
    else
    {
      *(_DWORD *)(a4 + 1936) = v75;
      v76 = *((_DWORD *)DisplayModeInfo + 5);
    }
    *(_DWORD *)(a4 + 1940) = v76;
    *(_DWORD *)(a4 + 1944) = ADAPTER_DISPLAY::GetCurrentOrientation(*((_QWORD *)v64 + 365), a2, 2);
    *(_DWORD *)(a4 + 1948) = *((_DWORD *)DisplayModeInfo + 6);
    DxgkpCopyMonitorLinkInfoToFlags(v64, (struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
    *(_QWORD *)(a4 + 1968) = *((_QWORD *)v66 + 8);
    SetDisplayInfoDefaultToSDR((struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
    if ( *((_DWORD *)SessionViewOwner + 10) == 1 )
    {
      v78 = v123;
      LODWORD(SessionViewOwner) = v123;
      v79 = WdLogNewEntry5_WdTrace(v77);
      *(_QWORD *)(v79 + 24) = v78;
      *(_QWORD *)(v79 + 32) = v64;
      if ( (_DWORD)v78 != -1 )
      {
        if ( !*((_QWORD *)v64 + 365) )
        {
          WdLogSingleEntry0(1LL);
        }
        v80 = *(MONITOR_MGR **)(*((_QWORD *)v64 + 365) + 112LL);
        if ( !v80 )
        {
          WdLogSingleEntry1(2LL, (__int64)v64);
          goto LABEL_129;
        }
        v126 = 0LL;
        MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v80, (unsigned int)SessionViewOwner, 0, &v126);
        if ( MonitorInstance == -1073741275 )
        {
          v82 = (unsigned int)SessionViewOwner;
          v83 = (__int64)v80;
          v84 = 7LL;
LABEL_128:
          WdLogSingleEntry2(v84, v82, v83);
          goto LABEL_129;
        }
        if ( MonitorInstance < 0 )
        {
          v82 = (unsigned int)SessionViewOwner;
          v83 = (__int64)v80;
          v84 = 2LL;
          goto LABEL_128;
        }
        v87 = v126;
        if ( !v126 )
        {
          WdLogSingleEntry0(1LL);
        }
        DXGMONITOR::_AddReference(v87, DxgkGetAdapterDeviceDesc);
        if ( !v87 )
        {
          WdLogSingleEntry0(1LL);
        }
        v125.Value = 0;
        v127 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
        CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(v64, a2, v123, &v125, &v127);
        v89.0 = v125.0;
        if ( CurrentWireFormatAndColorSpace >= 0 )
        {
          v90 = v127;
        }
        else
        {
          v90 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
          v89.Value = v125.Value & 0xFFFFFF03 | 8;
          v127 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
          v125.0 = v89.0;
        }
        *(_DWORD *)(a4 + 1976) = GetColorDepthFromPickedWireFormat(v89);
        *(_DWORD *)(a4 + 1980) = v90;
        Feature_StaticDWMHdrPixelFormat__private_ReportDeviceUsage();
        v138 = 0LL;
        v139 = 0LL;
        *(_DWORD *)(a4 + 2040) = *((_DWORD *)v128 + 19);
        v121.LowPart = 0;
        LOWORD(v121.HighPart) = 0;
        v140 = 0LL;
        if ( (v90 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
           || (v120[0] = 0, v90 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL))
          && (v120[0] = 1, v90 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL) )
        {
          v91 = *((_DWORD *)v64 + 109);
          v120[1] = 1;
          if ( (v91 & 0x200) == 0 && (v91 & 8) == 0 )
          {
            WdLogSingleEntry1(1LL, 7023LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(PickedColorSpace != D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL) || pDisplayAdapter->GetAdapter()->Is"
               "XBoxOneDevice() || pDisplayAdapter->GetAdapter()->IsSoftGPU()",
              7023LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          v120[1] = 0;
        }
        v92 = v126;
        if ( (int)MonitorGetAdvancedColorParams((__int64)v126, v120, (__int64)&v138, (__int64)&v121) >= 0 )
        {
          *(_OWORD *)(a4 + 1984) = v138;
          *(_OWORD *)(a4 + 2000) = v139;
          v93 = *(_DWORD *)(a4 + 2052);
          *(_QWORD *)(a4 + 2016) = v140;
          *(_DWORD *)(a4 + 2024) = DWORD2(v140);
          *(_DWORD *)(a4 + 2052) = (BYTE1(v121.LowPart) != 0 ? 0x1000 : 0) | (LOBYTE(v121.LowPart) != 0 ? 0x200 : 0) | v93 & 0xFFFFEDFF;
        }
        v118[0] = 0;
        v120[5] = 0;
        v120[4] = 0;
        MONITOR_MGR::AcquireMonitorShared(&v131, (__int64)v92);
        v94 = v131;
        if ( !v131 )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v131);
          goto LABEL_152;
        }
        LODWORD(SessionViewOwner) = DXGMONITOR::_GetMonitorNativeFlags(v131, v118, (bool *)&v120[5], (bool *)&v120[4]);
        ExReleaseResourceLite((PERESOURCE)((char *)v94 + 24));
        KeLeaveCriticalRegion();
        if ( (int)SessionViewOwner < 0 )
        {
LABEL_152:
          *(_DWORD *)(a4 + 2052) &= ~0x2000u;
        }
        else
        {
          *(_DWORD *)(a4 + 2052) = (v118[0] != 0 ? 0x2000 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFDFFF;
        }
        MonitorReleaseMonitorHandle((__int64)v64, (__int64)v126, DxgkGetAdapterDeviceDesc);
      }
    }
LABEL_129:
    *(_DWORD *)(a4 + 2052) &= ~0x400u;
    v85 = 4000LL * a2;
    v86 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v64 + 365) + 128LL) + v85 + 3780);
    *(_QWORD *)(a4 + 2032) = v86;
    if ( v86 )
    {
      _mm_lfence();
      v64 = v124;
      if ( *(_DWORD *)(*((_QWORD *)v124 + 365)
                     + 80LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v124 + 365) + 128LL) + v85 + 3780)
                     + 872) == 1 )
      {
        *(_DWORD *)(a4 + 2036) = 1;
      }
      else
      {
        WdLogSingleEntry1(1LL, 7085LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid DXGK_SYNC_LOCK_STYLE, fallback to disable the output SyncLock.",
          7085LL,
          0LL,
          0LL,
          0LL,
          0LL);
        *(_DWORD *)(a4 + 2032) = 0;
      }
    }
  }
  else
  {
    *(_DWORD *)(a4 + 1916) = -1;
    SessionViewOwner = 0LL;
    *(_OWORD *)(a4 + 1644) = 0LL;
    *(_OWORD *)(a4 + 1952) = 0LL;
    *(_QWORD *)(a4 + 1924) = 0LL;
    *(_QWORD *)(a4 + 1932) = 5LL;
    *(_DWORD *)(a4 + 1940) = 1;
    *(_QWORD *)(a4 + 1944) = 1LL;
    *(_QWORD *)(a4 + 1968) = 0LL;
    SetDisplayInfoDefaultToSDR((struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
  }
LABEL_162:
  v97 = (_WORD *)(a4 + 48);
  *(_DWORD *)(a4 + 20) = *((_DWORD *)v64 + 108);
  *(_DWORD *)(a4 + 24) = *((_DWORD *)v64 + 103);
  *(_DWORD *)(a4 + 28) = *((_DWORD *)v64 + 104);
  *(_DWORD *)(a4 + 32) = *((_DWORD *)v64 + 105);
  *(_DWORD *)(a4 + 36) = *((_DWORD *)v64 + 106);
  *(_DWORD *)(a4 + 40) = *((_DWORD *)v64 + 107);
  *(_DWORD *)(a4 + 824) = (*((_DWORD *)v64 + 109) >> 7) & 1;
  *(_DWORD *)(a4 + 828) = *((_DWORD *)v64 + 72) > 1u;
  *(_DWORD *)(a4 + 44) = *((_DWORD *)v64 + 705);
  v98 = *((_QWORD *)v64 + 217);
  if ( v98 )
  {
    v99 = v98 - (_QWORD)v97;
    v100 = 128LL;
    do
    {
      if ( v100 == -2147483518 )
      {
        break;
      }
      v101 = *(_WORD *)((char *)v97 + v99);
      if ( !v101 )
      {
        break;
      }
      *v97++ = v101;
      --v100;
    }
    while ( v100 );
    v102 = v97 - 1;
    if ( v100 )
    {
      v102 = v97;
    }
    *v102 = 0;
  }
  else if ( a4 != -48 )
  {
    *v97 = 0;
  }
  v103 = (unsigned __int16 *)*((_QWORD *)v64 + 218);
  v104 = (_WORD *)(a4 + 304);
  v105 = 260LL;
  v106 = ((unsigned __int64)*v103 >> 1) - 260;
  v107 = *((_QWORD *)v103 + 1) - (a4 + 304);
  do
  {
    if ( !(v106 + v105) )
    {
      break;
    }
    v108 = *(_WORD *)((char *)v104 + v107);
    if ( !v108 )
    {
      break;
    }
    *v104++ = v108;
    --v105;
  }
  while ( v105 );
  v109 = v104 - 1;
  if ( v105 )
  {
    v109 = v104;
  }
  *v109 = 0;
  v110 = 0LL;
  if ( (*((_DWORD *)v64 + 109) & 0x100) != 0 )
  {
    v110 = v7;
  }
  *(_QWORD *)(a4 + 2044) = v110;
  if ( v134 )
  {
    v111 = (unsigned __int64 *)((char *)v133 + 136);
    _InterlockedDecrement((volatile signed __int32 *)v133 + 38);
    ExReleasePushLockSharedEx(v111, 0);
    KeLeaveCriticalRegion();
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v133 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v133 + 2), v133);
    }
  }
LABEL_184:
  *(_WORD *)(a4 + 306) = 92;
  *(_WORD *)(a4 + 1118) = 92;
  if ( v147 )
  {
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)&v146);
  }
  v112 = v155;
  if ( v155 )
  {
    if ( v156 )
    {
      COREACCESS::Release((COREACCESS *)v153);
      v112 = v155;
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v112 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v112 + 2), v112);
    }
  }
  v113 = v150;
  if ( v150 )
  {
    if ( v151 )
    {
      COREACCESS::Release((COREACCESS *)v148);
      v113 = v150;
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v113 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v113 + 2), v113);
    }
  }
  DxgkReleaseSessionModeChangeLock();
  *(_DWORD *)(a4 + 2052) &= 0xFFFFFFE7;
  if ( *(_DWORD *)a4 == -11 )
  {
    v118[2] = 0;
    v118[1] = 0;
    v114 = DxgkpAdapterCheckStereoMode(a1, a2, &v118[1], &v118[2]);
    if ( v114 < 0 )
    {
      WdLogSingleEntry1(3LL, v114);
    }
    else
    {
      *(_DWORD *)(a4 + 2052) = (v118[2] != 0 ? 8 : 0) | (v118[1] != 0 ? 0x10 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFFFE7;
    }
  }
LABEL_208:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v135);
  if ( v137 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v115, v135);
  }
  return v4;
}
