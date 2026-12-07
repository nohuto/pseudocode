/*
 * XREFs of DxgkEscape
 * Callers:
 *     ?VmBusEscape@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ActivateStoringInvalidModesForTestPurposes@ADAPTER_DISPLAY@@QEAAJH@Z
 *     ?DdiEscape@DXGADAPTER@@QEAAJPEBU_DXGKARG_ESCAPE@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmEscape@@YAJQEAVDXGADAPTER@@QEAU_D3DKMT_DMM_ESCAPE_INTERNAL@@@Z
 *     ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 *     ?DxgDbgTakeSnapshot@@YAJPEAXKPEAK@Z
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeEvictByCriteria@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeEvictByNtHandle@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkEnableDisableTargetAsHMD@@YAJPEAU_D3DKMT_SOFTGPU_LUID_TARGET@@IEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAE@Z
 *     ?DxgkpEscapeVidMmDelayExecution@@YAJPEAVDXGDEVICE@@IIKPEA_K@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?Escape@DXGDEVICE@@QEAAJPEAU_D3DKMT_DEVICE_ESCAPE@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDiagnosticsBuffer@@YAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetInvalidModesForTestPurposes@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_DISPLAYMODELIST@@@Z
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEAAKXZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?InternalEscapeEnabled@@YAEXZ
 *     ?IsAMDDriverEscapeAllowed@@YAHPEAX_K@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?IsCurrentConsoleSession@@YAEXZ
 *     ?IsCurrentProcessAdmin@@YAEXZ
 *     ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?ReportDisplayState@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@I@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     ?TdrDbgCtrl@@YAJW4_TDR_DBG_CTRL@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     _DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION
 *     _guard_dispatch_icall_nop
 *     DxgkGetAdapterMiracastInfo
 *     DxgkHandleIndirectEscape
 *     DxgkHandleMiracastEscape
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     DxgkPrepareCcdDatabaseForAccess
 *     DxgkWriteUserModeDiagEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     OutputDuplGetDebugInfo
 *     OutputDuplGetDiagnosticBuffer
 */

__int64 __fastcall DxgkEscape(__int64 a1, __int64 a2, __int64 a3)
{
  _D3DKMT_ESCAPE *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r14
  struct _D3DKMT_DISPLAYMODELIST *v9; // r15
  bool v10; // r13
  __int64 Type; // rdx
  UINT PrivateDriverDataSize; // eax
  unsigned int v13; // ecx
  size_t v14; // rbx
  size_t v15; // r8
  void *pPrivateDriverData; // rdx
  char *v17; // rax
  D3DKMT_ESCAPETYPE v18; // ecx
  __int64 v19; // rbx
  __int64 hAdapter; // rdx
  __int64 v21; // rbx
  D3DKMT_HANDLE v22; // esi
  __int64 v23; // rbx
  unsigned int v24; // ecx
  int v25; // ecx
  D3DKMT_HANDLE hDevice; // edx
  D3DKMT_HANDLE hContext; // edx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r14
  DXGADAPTER *v31; // r13
  char *v32; // rdx
  __int64 v33; // rcx
  enum _D3DKMT_ESCAPETYPE v34; // r15d
  UINT Value; // esi
  bool v36; // r12
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  unsigned __int8 v40; // al
  struct _D3DKMT_DISPLAYMODELIST *v41; // r11
  UINT v42; // ecx
  void *v43; // r8
  DXGDEVICE *v44; // r15
  struct _D3DKMT_DISPLAYMODELIST *v45; // r13
  DXGPROCESS *v46; // r14
  struct DXGGLOBAL *v47; // rax
  char v48; // al
  __int64 v49; // rdi
  __int64 v50; // rsi
  DXGGLOBAL *v51; // rax
  __int64 v52; // rax
  bool v53; // r9
  char v54; // bl
  size_t v55; // r8
  void *v56; // rcx
  char *v57; // rax
  DXGCONTEXT *v58; // rdi
  CSERIALIZEDWORKQUEUE ****v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r8
  D3DKMT_HANDLE v63; // eax
  __int64 v64; // r9
  unsigned int v65; // ecx
  int v66; // ecx
  unsigned int v67; // ebx
  __int64 v68; // r8
  D3DKMT_HANDLE v69; // eax
  __int64 v70; // r10
  unsigned int v71; // ecx
  int v72; // ecx
  char v73; // si
  int v74; // edx
  __int64 v75; // rcx
  bool v76; // sf
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r8
  unsigned int v83; // eax
  size_t v84; // r8
  void *v85; // rcx
  char *v86; // rdx
  unsigned __int64 Width; // rcx
  __int64 v88; // rdx
  __int64 v89; // rax
  char *v90; // rdx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // r8
  struct DXGPROCESS *v96; // rax
  unsigned int DiagnosticsBuffer; // eax
  char *v98; // rdx
  DXGGLOBAL *Global; // rax
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r14
  __int64 v103; // rbx
  unsigned int v104; // ecx
  int v105; // ecx
  unsigned __int64 v106; // rcx
  __int64 v107; // rdx
  unsigned int v108; // edi
  size_t v109; // r8
  void *v110; // rcx
  char *v111; // rax
  DXGCONTEXT *v112; // rax
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // r9
  int v119; // r8d
  unsigned int v120; // r14d
  int v121; // esi
  int v122; // ebx
  int HostProcess; // eax
  int v124; // eax
  unsigned __int64 v125; // rdx
  DXGADAPTER *v126; // rcx
  __int64 v127; // rcx
  __int64 v128; // r8
  ADAPTER_RENDER **v129; // rcx
  D3DDDI_RATIONAL *p_RefreshRate; // rbx
  _QWORD *v131; // r8
  __int64 v132; // rax
  DXGCONTEXT *v133; // rax
  __int64 v134; // rcx
  UINT ModeCount; // eax
  int v136; // ecx
  int v137; // eax
  __int64 v138; // rcx
  __int64 v139; // rcx
  const wchar_t *v140; // r9
  __int64 v141; // r8
  DXGADAPTER *v142; // rcx
  __int64 v143; // r8
  ADAPTER_DISPLAY *v144; // rcx
  __int64 v145; // rcx
  unsigned int CurrentProcessSessionId; // eax
  ADAPTER_RENDER **v147; // rcx
  DXGCONTEXT *v148; // rax
  char v149; // r9
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v151; // r8d
  int Height; // eax
  __int64 v153; // rax
  int v154; // eax
  __int64 v155; // rax
  const wchar_t *v156; // r9
  __int64 v157; // rax
  char v158; // [rsp+50h] [rbp-568h]
  bool v159; // [rsp+51h] [rbp-567h]
  DXGDEVICE *v160; // [rsp+58h] [rbp-560h]
  DXGCONTEXT *v161; // [rsp+60h] [rbp-558h]
  int v162; // [rsp+68h] [rbp-550h] BYREF
  __int64 v163; // [rsp+70h] [rbp-548h]
  char v164; // [rsp+78h] [rbp-540h]
  struct _D3DKMT_DISPLAYMODELIST *v165; // [rsp+80h] [rbp-538h]
  volatile signed __int64 *v166; // [rsp+88h] [rbp-530h]
  struct DXGADAPTER *v167; // [rsp+90h] [rbp-528h]
  _D3DKMT_ESCAPE v168; // [rsp+98h] [rbp-520h] BYREF
  void *v169[2]; // [rsp+B8h] [rbp-500h] BYREF
  unsigned __int64 v170; // [rsp+C8h] [rbp-4F0h] BYREF
  unsigned __int8 v171[8]; // [rsp+D0h] [rbp-4E8h] BYREF
  char v172[8]; // [rsp+D8h] [rbp-4E0h] BYREF
  __int64 v173; // [rsp+E0h] [rbp-4D8h]
  char v174; // [rsp+E8h] [rbp-4D0h]
  DXGPROCESS *v175; // [rsp+F0h] [rbp-4C8h] BYREF
  __int64 v176; // [rsp+F8h] [rbp-4C0h]
  unsigned int v177; // [rsp+100h] [rbp-4B8h]
  DXGADAPTER *v178; // [rsp+108h] [rbp-4B0h] BYREF
  __int64 v179; // [rsp+110h] [rbp-4A8h]
  int v180; // [rsp+118h] [rbp-4A0h] BYREF
  LARGE_INTEGER Interval; // [rsp+120h] [rbp-498h] BYREF
  __int64 v182; // [rsp+128h] [rbp-490h]
  _DXGKARG_ESCAPE v183; // [rsp+130h] [rbp-488h] BYREF
  int v184; // [rsp+160h] [rbp-458h] BYREF
  unsigned __int64 v185; // [rsp+168h] [rbp-450h] BYREF
  _BYTE v186[24]; // [rsp+170h] [rbp-448h] BYREF
  struct _DXGKARG_ESCAPE v187; // [rsp+188h] [rbp-430h] BYREF
  struct _DXGKARG_ESCAPE v188; // [rsp+1B8h] [rbp-400h] BYREF
  _BYTE v189[24]; // [rsp+1E8h] [rbp-3D0h] BYREF
  _BYTE v190[64]; // [rsp+200h] [rbp-3B8h] BYREF
  DXGADAPTER *v191; // [rsp+240h] [rbp-378h] BYREF
  _BYTE v192[16]; // [rsp+248h] [rbp-370h] BYREF
  unsigned int *v193; // [rsp+258h] [rbp-360h]
  _BYTE v194[16]; // [rsp+288h] [rbp-330h] BYREF
  DXGADAPTER *v195; // [rsp+298h] [rbp-320h]
  char v196; // [rsp+2A0h] [rbp-318h]
  __int64 v197; // [rsp+2A8h] [rbp-310h]
  int v198; // [rsp+2D0h] [rbp-2E8h] BYREF
  struct _D3DKMT_DISPLAYMODELIST v199; // [rsp+2D4h] [rbp-2E4h]
  __int128 v200; // [rsp+2DCh] [rbp-2DCh]
  __int128 v201; // [rsp+2ECh] [rbp-2CCh]
  int v202; // [rsp+2FCh] [rbp-2BCh]
  _DWORD v203[2]; // [rsp+300h] [rbp-2B8h] BYREF
  __int128 v204; // [rsp+308h] [rbp-2B0h]
  __int128 v205; // [rsp+318h] [rbp-2A0h]
  __int64 v206; // [rsp+328h] [rbp-290h]
  _QWORD v207[10]; // [rsp+330h] [rbp-288h] BYREF
  _BYTE v208[512]; // [rsp+380h] [rbp-238h] BYREF

  v3 = (_D3DKMT_ESCAPE *)a1;
  v162 = -1;
  v4 = 0LL;
  v163 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v164 = 1;
    v162 = 2016;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2016);
    }
  }
  else
  {
    v164 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v162, 2016);
  v5 = 0LL;
  v160 = 0LL;
  v182 = 0LL;
  v161 = 0LL;
  v176 = 0LL;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v175 = Current;
  v9 = (struct _D3DKMT_DISPLAYMODELIST *)v208;
  v165 = (struct _D3DKMT_DISPLAYMODELIST *)v208;
  memset(&v168, 0, sizeof(v168));
  v10 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v159 = v10;
  if ( !Current )
  {
    LODWORD(v30) = -1073741811;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return (unsigned int)v30;
    }
    goto LABEL_675;
  }
  if ( v10 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (_D3DKMT_ESCAPE *)MmUserProbeAddress;
    }
    v168 = *v3;
  }
  else
  {
    v168 = *v3;
  }
  Type = (unsigned int)v168.Type;
  if ( v168.Type == D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
  {
    if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 424LL))() )
    {
LABEL_178:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
      if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225506LL;
      }
      goto LABEL_337;
    }
    Type = (unsigned int)v168.Type;
  }
  else if ( v168.Type >= D3DKMT_ESCAPE_WIN32K_START )
  {
    v67 = (*(__int64 (__fastcall **)(_D3DKMT_ESCAPE *))(*((_QWORD *)Current + 11) + 416LL))(&v168);
LABEL_137:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( !v164 )
    {
      return v67;
    }
    v75 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v76 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_171:
    if ( v76 )
    {
      McTemplateK0q_EtwWriteTransfer(v75, &EventProfilerExit, v68, v162);
    }
    return v67;
  }
  if ( (int)Type < 1 )
  {
LABEL_11:
    PrivateDriverDataSize = v168.PrivateDriverDataSize;
    goto LABEL_12;
  }
  v77 = (unsigned int)(Type - 1);
  if ( (_DWORD)Type == 1
    || (v77 = (unsigned int)(Type - 3), (_DWORD)Type == 3)
    || (v77 = (unsigned int)(Type - 28), (unsigned int)v77 <= 1) )
  {
    if ( !InternalEscapeEnabled(v77, Type) )
    {
      WdLogSingleEntry1(3LL, v168.Type);
      goto LABEL_178;
    }
    LODWORD(Type) = v168.Type;
  }
  if ( (_DWORD)Type != 1 )
  {
    goto LABEL_11;
  }
  PrivateDriverDataSize = v168.PrivateDriverDataSize;
  if ( v168.PrivateDriverDataSize < 0x440 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_684;
    }
    goto LABEL_683;
  }
LABEL_12:
  *(_OWORD *)v169 = 0LL;
  if ( (_DWORD)Type == 3 && PrivateDriverDataSize <= 0x30 )
  {
    v13 = 48;
    goto LABEL_14;
  }
  v13 = PrivateDriverDataSize;
  if ( PrivateDriverDataSize <= 0x200 )
  {
LABEL_14:
    v14 = v13;
    goto LABEL_15;
  }
  v14 = PrivateDriverDataSize;
  v9 = (struct _D3DKMT_DISPLAYMODELIST *)operator new[](
                                           PrivateDriverDataSize,
                                           0x4B677844u,
                                           POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  v165 = v9;
  v169[0] = v9;
  PrivateDriverDataSize = v168.PrivateDriverDataSize;
  LODWORD(Type) = v168.Type;
LABEL_15:
  if ( !v9 )
  {
    WdLogSingleEntry2(6LL, v14, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating private driver data (size 0x%I64x), returning 0x%I64x",
      v14,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( v164 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v82, v162);
    }
    return 3221225495LL;
  }
  if ( (_DWORD)Type == 3 )
  {
    memset(v9, 0, v14);
    PrivateDriverDataSize = v168.PrivateDriverDataSize;
  }
  if ( v10 )
  {
    v15 = PrivateDriverDataSize;
    pPrivateDriverData = v168.pPrivateDriverData;
    v17 = (char *)v168.pPrivateDriverData + PrivateDriverDataSize;
    if ( v17 < v168.pPrivateDriverData || (unsigned __int64)v17 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v9, pPrivateDriverData, v15);
  }
  else
  {
    memmove(v9, v168.pPrivateDriverData, PrivateDriverDataSize);
  }
  v18 = v168.Type;
  if ( (*(_BYTE *)&v168.Flags.0 & 0x40) != 0 && (v168.Type || !v168.hAdapter || (*(_BYTE *)&v168.Flags.0 & 1) != 0) )
  {
    WdLogSingleEntry1(3LL, 1372LL);
    goto LABEL_198;
  }
  if ( v168.Type >= D3DKMT_ESCAPE_VIDMM && v168.Type <= D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
  {
    if ( v168.Type == D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
    {
      v67 = DxgkpProcessBddFallbackRequest();
      DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
      goto LABEL_137;
    }
    switch ( v168.Type )
    {
      case D3DKMT_ESCAPE_VIDMM:
        VidPnSourceId = v9->VidPnSourceId;
        if ( v9->VidPnSourceId == 5 )
        {
          v67 = DxgEscapeEvict((struct _D3DKMT_VIDMM_ESCAPE *)v9, 0x1C0000000LL);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
          goto LABEL_137;
        }
        if ( VidPnSourceId == 6 )
        {
          v67 = DxgEscapeEvictByNtHandle((struct _D3DKMT_VIDMM_ESCAPE *)v9);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
          goto LABEL_137;
        }
        if ( VidPnSourceId == 13 )
        {
          v67 = DxgEscapeEvictByCriteria((struct _D3DKMT_VIDMM_ESCAPE *)v9, 0x1C0000000LL);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
          goto LABEL_137;
        }
        break;
      case D3DKMT_ESCAPE_DRT_TEST:
        if ( v168.PrivateDriverDataSize < 0xC
          || v168.PrivateDriverDataSize < v9->ModeCount
          || v9->VidPnSourceId != 1484026436 )
        {
          WdLogSingleEntry1(3LL, v168.Type);
          goto LABEL_198;
        }
        if ( !InternalEscapeEnabled((unsigned int)v168.Type, 0x1C0000000LL) )
        {
          WdLogSingleEntry1(3LL, v168.Type);
LABEL_209:
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
          if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
          {
            return 3221225506LL;
          }
LABEL_337:
          McTemplateK0q_EtwWriteTransfer(v78, &EventProfilerExit, v79, v162);
          return 3221225506LL;
        }
        Width = (int)v9->pModeList[0].Width;
        if ( !(_DWORD)Width && !v168.hAdapter
          || (unsigned int)Width <= 0x24 && (v88 = 0x1093482000LL, _bittest64(&v88, Width)) )
        {
          v67 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v9, 0LL);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
          goto LABEL_137;
        }
        if ( (unsigned int)Width <= 0x2F )
        {
          v89 = 0xA00800000000LL;
          if ( _bittest64(&v89, Width) )
          {
            v67 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v9, 0LL);
            if ( (v67 & 0x80000000) == 0 )
            {
              if ( v10 )
              {
                v84 = v168.PrivateDriverDataSize;
                v85 = v168.pPrivateDriverData;
                v90 = (char *)v168.pPrivateDriverData + v168.PrivateDriverDataSize;
                if ( (unsigned __int64)v90 > MmUserProbeAddress || v90 <= v168.pPrivateDriverData )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
LABEL_276:
                memmove(v85, v9, v84);
              }
              else
              {
LABEL_222:
                memmove(v168.pPrivateDriverData, v9, v168.PrivateDriverDataSize);
              }
            }
LABEL_223:
            DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
            if ( !v164 )
            {
              return v67;
            }
            v76 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
            goto LABEL_171;
          }
        }
        v18 = v168.Type;
        break;
      case D3DKMT_ESCAPE_DIAGNOSTICS:
      case D3DKMT_ESCAPE_GET_EXTERNAL_DIAGNOSTICS:
        LOBYTE(v4) = v168.Type == D3DKMT_ESCAPE_DIAGNOSTICS;
        DiagnosticsBuffer = GetDiagnosticsBuffer((struct _D3DKMT_DXGK_DIAGNOSTICS *)v9, v168.PrivateDriverDataSize, v4);
        v67 = DiagnosticsBuffer;
        if ( (int)(DiagnosticsBuffer + 0x80000000) >= 0 && DiagnosticsBuffer != -2147483643 )
        {
          goto LABEL_223;
        }
        if ( !v10 )
        {
          goto LABEL_222;
        }
        v84 = v168.PrivateDriverDataSize;
        v85 = v168.pPrivateDriverData;
        v98 = (char *)v168.pPrivateDriverData + v168.PrivateDriverDataSize;
        if ( (unsigned __int64)v98 > MmUserProbeAddress || v98 <= v168.pPrivateDriverData )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        goto LABEL_276;
      case D3DKMT_ESCAPE_MIRACAST_DISPLAY_REQUEST:
      case D3DKMT_ESCAPE_IDD_REQUEST:
        if ( v168.Type == D3DKMT_ESCAPE_IDD_REQUEST )
        {
          v83 = DxgkHandleIndirectEscape(v168.PrivateDriverDataSize, (unsigned int *)v9);
        }
        else
        {
          v83 = DxgkHandleMiracastEscape(v168.PrivateDriverDataSize, (__int64)v9);
        }
        v67 = v83;
        if ( (int)(v83 + 0x80000000) >= 0 && v83 != -2147483643 )
        {
          goto LABEL_223;
        }
        if ( !v10 )
        {
          goto LABEL_222;
        }
        v84 = v168.PrivateDriverDataSize;
        v85 = v168.pPrivateDriverData;
        v86 = (char *)v168.pPrivateDriverData + v168.PrivateDriverDataSize;
        if ( (unsigned __int64)v86 > MmUserProbeAddress || v86 <= v168.pPrivateDriverData )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        goto LABEL_276;
      case D3DKMT_ESCAPE_FORCE_BDDFALLBACK_HEADLESS:
        if ( !g_OSTestSigningEnabled )
        {
          goto LABEL_209;
        }
        if ( v168.PrivateDriverDataSize != 1 )
        {
          goto LABEL_198;
        }
        byte_1C014049B = v9->VidPnSourceId;
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
        if ( v164 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
LABEL_264:
          McTemplateK0q_EtwWriteTransfer(v92, &EventProfilerExit, v93, v162);
        }
        return 0LL;
      case D3DKMT_ESCAPE_REQUEST_MACHINE_CRASH:
        if ( v168.PrivateDriverDataSize != 24 )
        {
          goto LABEL_198;
        }
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
        if ( v164 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v94, &EventProfilerExit, v95, v162);
        }
        return 3221225473LL;
      case D3DKMT_ESCAPE_SOFTGPU_ENABLE_DISABLE_HMD:
        if ( !g_OSTestSigningEnabled )
        {
          goto LABEL_209;
        }
        if ( v168.PrivateDriverDataSize != 200 )
        {
          goto LABEL_198;
        }
        v96 = DXGPROCESS::GetCurrent((unsigned int)v168.Type, 0x1C0000000LL);
        if ( !v96 )
        {
          WdLogSingleEntry1(2LL, 1566LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid process context",
            1566LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_198;
        }
        DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v189, v96);
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v189, 1u);
        memset(v207, 0, 0x48uLL);
        EtwActivityIdControl(3u, (LPGUID)&v207[1]);
        v207[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        LODWORD(v207[3]) = 46;
        LOBYTE(v207[6]) = -1;
        v67 = DxgkEnableDisableTargetAsHMD(
                (struct _D3DKMT_SOFTGPU_LUID_TARGET *)v9,
                v9->pModeList[4].Format,
                v9->pModeList[4].IntegerRefreshRate,
                (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v207);
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v189);
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
        goto LABEL_137;
      case D3DKMT_ESCAPE_LOG_CODEPOINT_PACKET:
        if ( v168.PrivateDriverDataSize != 16 )
        {
          goto LABEL_198;
        }
        v176 = 0LL;
        DxgkLogCodePointPacket(v9->VidPnSourceId, v9->ModeCount, v9->pModeList[0].Width, v9->pModeList[0].Height, 0LL);
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
        if ( v164 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          goto LABEL_264;
        }
        return 0LL;
      case D3DKMT_ESCAPE_LOG_USERMODE_DAIG_PACKET:
        if ( v168.PrivateDriverDataSize < 0x30 || v168.PrivateDriverDataSize < v9->ModeCount )
        {
          goto LABEL_198;
        }
        v67 = DxgkWriteUserModeDiagEntry((struct _DXGK_DIAG_HEADER *)v9);
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
        goto LABEL_137;
      case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS|D3DKMT_ESCAPE_TDRDBGCTRL:
        v67 = DxgkPrepareCcdDatabaseForAccess();
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
        goto LABEL_137;
      default:
        break;
    }
  }
  v19 = 0LL;
  v179 = 0LL;
  v178 = 0LL;
  if ( v18 == D3DKMT_ESCAPE_BDD_FALLBACK )
  {
    if ( IsCurrentConsoleSession() || IsCurrentProcessAdmin() )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::ReferenceBddFallbackAdapter(Global, &v170);
    }
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( v164 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v100, &EventProfilerExit, v101, v162);
    }
    return 3221226021LL;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v186, Current);
  hAdapter = v168.hAdapter;
  if ( v168.hAdapter )
  {
    v21 = (v168.hAdapter >> 6) & 0xFFFFFF;
    v22 = v168.hAdapter >> 30;
    if ( (*((_DWORD *)Current + 106) & 0x100) == 0 )
    {
      if ( (unsigned int)v21 < *((_DWORD *)Current + 74) )
      {
        v23 = *((_QWORD *)Current + 35) + 16 * v21;
        v24 = *(_DWORD *)(v23 + 8);
        if ( v22 == ((v24 >> 5) & 3) && (v24 & 0x2000) == 0 )
        {
          v25 = v24 & 0x1F;
          if ( v25 )
          {
            if ( v25 == 1 )
            {
              v19 = *(_QWORD *)v23;
LABEL_36:
              v5 = 0LL;
              v179 = v19;
              goto LABEL_37;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            hAdapter = v168.hAdapter;
          }
        }
      }
      v19 = 0LL;
      goto LABEL_36;
    }
    v102 = *((_QWORD *)Current + 76);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v102 + 248));
    if ( (unsigned int)v21 < *(_DWORD *)(v102 + 296) )
    {
      v103 = *(_QWORD *)(v102 + 280) + 16 * v21;
      v104 = *(_DWORD *)(v103 + 8);
      if ( v22 == ((v104 >> 5) & 3) && (v104 & 0x2000) == 0 )
      {
        v105 = v104 & 0x1F;
        if ( v105 )
        {
          if ( v105 == 1 )
          {
            v19 = *(_QWORD *)v103;
            goto LABEL_292;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = 0LL;
LABEL_292:
    _InterlockedDecrement((volatile signed __int32 *)(v102 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v102 + 248), 0);
    KeLeaveCriticalRegion();
    hAdapter = v168.hAdapter;
    Current = v175;
    v9 = v165;
    goto LABEL_36;
  }
LABEL_37:
  if ( !v19 )
  {
    LODWORD(v30) = -1073741811;
    WdLogSingleEntry2(3LL, hAdapter, -1073741811LL);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v186);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return (unsigned int)v30;
    }
    goto LABEL_675;
  }
  hDevice = v168.hDevice;
  if ( v168.hDevice )
  {
    v63 = (v168.hDevice >> 6) & 0xFFFFFF;
    if ( v63 < *((_DWORD *)Current + 74) )
    {
      v64 = *((_QWORD *)Current + 35) + 16LL * v63;
      v65 = *(_DWORD *)(v64 + 8);
      if ( v168.hDevice >> 30 == ((v65 >> 5) & 3) && (v65 & 0x2000) == 0 )
      {
        v66 = v65 & 0x1F;
        if ( v66 )
        {
          if ( v66 == 3 )
          {
            v5 = *(_QWORD *)v64;
            v160 = *(DXGDEVICE **)v64;
LABEL_133:
            v182 = v5;
            if ( !v5 || v19 != *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL) && v19 != *(_QWORD *)(v5 + 1880) )
            {
              WdLogSingleEntry2(3LL, v19, hDevice);
              DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v186);
              goto LABEL_198;
            }
            goto LABEL_39;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          hDevice = v168.hDevice;
        }
      }
    }
    v160 = 0LL;
    v5 = 0LL;
    goto LABEL_133;
  }
LABEL_39:
  hContext = v168.hContext;
  if ( !v168.hContext )
  {
    v28 = 0LL;
    goto LABEL_41;
  }
  v69 = (v168.hContext >> 6) & 0xFFFFFF;
  if ( v69 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_147;
  }
  v70 = *((_QWORD *)Current + 35) + 16LL * v69;
  v71 = *(_DWORD *)(v70 + 8);
  if ( v168.hContext >> 30 != ((v71 >> 5) & 3) )
  {
    goto LABEL_147;
  }
  if ( (v71 & 0x2000) != 0 )
  {
    goto LABEL_147;
  }
  v72 = v71 & 0x1F;
  if ( !v72 )
  {
    goto LABEL_147;
  }
  if ( v72 != 7 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    hContext = v168.hContext;
LABEL_147:
    v28 = 0LL;
    goto LABEL_148;
  }
  v28 = *(_QWORD *)v70;
LABEL_148:
  v161 = (DXGCONTEXT *)v28;
  v176 = v28;
  if ( !v28 || !v5 || v5 != *(_QWORD *)(v28 + 16) )
  {
    WdLogSingleEntry3(3LL, v19, v5, hContext);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v186);
    goto LABEL_198;
  }
LABEL_41:
  if ( v5 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v5 + 64));
    v19 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL);
    v179 = v19;
  }
  if ( v28 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v28 + 32));
  }
  v166 = (volatile signed __int64 *)(v19 + 24);
  _InterlockedIncrement64((volatile signed __int64 *)(v19 + 24));
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v186);
  if ( *(_DWORD *)(v19 + 2096) >= 0x5023u )
  {
    if ( (*(_BYTE *)&v168.Flags.0 & 0x10) != 0 || (v168.Flags.Value & 0xFFFFFF00) != 0 )
    {
      WdLogSingleEntry1(3LL, v19);
      goto LABEL_198;
    }
    if ( (*(_BYTE *)&v168.Flags.0 & 0x20) != 0 )
    {
      WdLogSingleEntry2(3LL, v19, 1756LL);
      goto LABEL_198;
    }
  }
  v167 = (struct DXGADAPTER *)v19;
  v185 = 0LL;
  LODWORD(v30) = DxgkpGetPairingAdapters((struct DXGADAPTER *)v19, 0, &v178, &v185, 0LL, 0LL, 0);
  if ( (int)v30 >= 0 && _InterlockedExchangeAdd64((volatile signed __int64 *)v178 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v31 = v178;
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v178 + 2), v178);
  }
  else
  {
    v31 = v178;
  }
  if ( v168.Type != D3DKMT_ESCAPE_VIDMM )
  {
    if ( v168.Type == D3DKMT_ESCAPE_DRT_TEST )
    {
      v106 = (int)v9->pModeList[0].Width;
      if ( (unsigned int)v106 <= 0x2E )
      {
        v107 = 0x512744204000LL;
        if ( _bittest64(&v107, v106) )
        {
          if ( (_DWORD)v106 == 33 )
          {
            v108 = -1073741823;
          }
          else if ( (_DWORD)v106 == 32 )
          {
            v108 = -1073741823;
          }
          else
          {
            v108 = DxgkDrtTestEscape((struct DXGADAPTER *)v19, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v9, 0LL);
            if ( (v108 & 0x80000000) == 0 )
            {
              if ( v159 )
              {
                v109 = v168.PrivateDriverDataSize;
                v110 = v168.pPrivateDriverData;
                v111 = (char *)v168.pPrivateDriverData + v168.PrivateDriverDataSize;
                if ( (unsigned __int64)v111 > MmUserProbeAddress || v111 <= v168.pPrivateDriverData )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v110, v9, v109);
                v112 = v161;
                goto LABEL_317;
              }
              memmove(v168.pPrivateDriverData, v9, v168.PrivateDriverDataSize);
            }
          }
          v112 = v161;
LABEL_317:
          if ( v112 )
          {
            DXGCONTEXT::ReleaseReference(v112);
          }
          if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
          }
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
          if ( v164 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v113, &EventProfilerExit, v114, v162);
          }
          return v108;
        }
      }
    }
LABEL_54:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v191, (struct DXGADAPTER *const)v19, 0LL);
    COREACCESS::COREACCESS((COREACCESS *)v190, 0LL);
    v177 = 0;
    v173 = v19;
    v158 = 0;
    v174 = 0;
    v34 = v168.Type;
    if ( v168.Type == D3DKMT_ESCAPE_BDD_FALLBACK )
    {
      COREACCESS::AcquireShared((COREACCESS *)v190, v32);
      Value = v168.Flags.Value;
      v34 = v168.Type;
      goto LABEL_377;
    }
    Value = v168.Flags.Value;
    if ( (*(_BYTE *)&v168.Flags.0 & 1) == 0 )
    {
      v36 = v168.Type == D3DKMT_ESCAPE_DRT_TEST && v165->pModeList[0].Width == 23 && v165->pModeList[0].Height - 2 <= 1;
      if ( v168.Type == D3DKMT_ESCAPE_DRIVERPRIVATE
        && ((v33 = (unsigned int)*DXGADAPTER::GetAdapterType((DXGADAPTER *)v19, &v184), (v33 & 0x10) != 0)
         || (Value & 0x80u) != 0
         || *(_DWORD *)(v19 + 2096) >= 0x5023u && (Value & 8) != 0) )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
        v33 = *(_DWORD *)(v19 + 200) == 1;
        if ( *(_DWORD *)(v19 + 200) != 1 )
        {
          LODWORD(v30) = -1073741130;
          v54 = v174;
          goto LABEL_673;
        }
        Value = v168.Flags.Value;
        v34 = v168.Type;
        v31 = v178;
        v158 = v174;
      }
      else if ( !v36 )
      {
        if ( v196 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v194, 0LL, 0LL);
        }
        v33 = (__int64)v195;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v195 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v195 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v37, &EventBlockThread, v38, 72);
            }
            KeWaitForSingleObject((char *)v195 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v195, 0LL);
          v33 = (__int64)v195;
        }
        v197 = 0LL;
        v196 = 1;
        if ( *(_DWORD *)(v33 + 200) == 1 )
        {
          if ( v193 != (unsigned int *)v195 )
          {
            COREACCESS::AcquireShared((COREACCESS *)v192, 0LL);
            v33 = v193[50];
            if ( (_DWORD)v33 != 1 )
            {
              COREACCESS::Release((COREACCESS *)v192);
              COREACCESS::Release((COREACCESS *)v194);
              LODWORD(v30) = -1073741130;
              v54 = v174;
              goto LABEL_673;
            }
          }
          BYTE1(v191) = 1;
          LODWORD(v30) = 0;
          Value = v168.Flags.Value;
          v34 = v168.Type;
          v31 = v178;
          v158 = v174;
          v39 = 0LL;
LABEL_72:
          if ( v168.hDevice )
          {
            v44 = v160;
            if ( *((_DWORD *)v160 + 152) != 1 )
            {
              LODWORD(v30) = -1073741130;
              v54 = v174;
              goto LABEL_152;
            }
            Value = v168.Flags.Value;
            v34 = v168.Type;
            v31 = v178;
            v158 = v174;
          }
          v40 = 1;
          v171[0] = 1;
          if ( v34 == D3DKMT_ESCAPE_DRIVERPRIVATE && (Value & 0x40) != 0 )
          {
            if ( !v31 )
            {
LABEL_382:
              LODWORD(v30) = -1073741811;
              v54 = v158;
              goto LABEL_673;
            }
            LODWORD(v30) = DxgkpDriverKnownEscape(
                             v175,
                             (struct ADAPTER_RENDER **)v31,
                             (unsigned int *)v165,
                             v168.PrivateDriverDataSize,
                             v171);
            if ( (int)v30 < 0 )
            {
              goto LABEL_401;
            }
            Value = v168.Flags.Value;
            v34 = v168.Type;
            v40 = v171[0];
            v39 = v177;
          }
          if ( !v31 || !*((_BYTE *)v31 + 209) )
          {
            v41 = v165;
            goto LABEL_78;
          }
          v19 = (__int64)v31;
          v179 = (__int64)v31;
          LOBYTE(v33) = 0;
          if ( v34 == D3DKMT_ESCAPE_DRIVERPRIVATE && v40
            || (unsigned int)v34 <= D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION && (v119 = 805306378, _bittest(&v119, v34)) )
          {
            LOBYTE(v33) = 1;
          }
          v41 = v165;
          if ( v34 == D3DKMT_ESCAPE_DRT_TEST && v165->pModeList[0].Width == 49 )
          {
            LODWORD(v30) = DxgkDrtTestEscape(v31, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v165, &v191);
            if ( (int)v30 < 0 )
            {
LABEL_401:
              v45 = v165;
LABEL_402:
              v44 = v160;
LABEL_100:
              v53 = v159;
LABEL_101:
              v54 = v158;
LABEL_102:
              if ( (int)v30 < 0 )
              {
                goto LABEL_152;
              }
              goto LABEL_103;
            }
            v34 = v168.Type;
          }
          else if ( !(_BYTE)v33 )
          {
LABEL_78:
            if ( v34 == D3DKMT_ESCAPE_DRIVERPRIVATE )
            {
              memset(&v183, 0, sizeof(v183));
              if ( v40 )
              {
                if ( *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))(v19 + 584) == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
                {
                  WdLogSingleEntry2(3LL, v19, -1073741637LL);
                  LODWORD(v30) = -1073741637;
                  v54 = v158;
                  goto LABEL_673;
                }
                v42 = v168.PrivateDriverDataSize;
                v43 = v168.pPrivateDriverData;
                if ( !v168.PrivateDriverDataSize || !v168.pPrivateDriverData )
                {
                  LODWORD(v30) = -1073741811;
                  WdLogSingleEntry3(3LL, v168.PrivateDriverDataSize, (__int64)v168.pPrivateDriverData, -1073741811LL);
                  v54 = v158;
                  goto LABEL_673;
                }
                v44 = v160;
                if ( v160 )
                {
                  v183.hDevice = (HANDLE)*((_QWORD *)v160 + 77);
                }
                if ( v161 )
                {
                  v183.hContext = (HANDLE)*((_QWORD *)v161 + 23);
                }
                else
                {
                  v183.hContext = 0LL;
                }
                v183.Flags.Value = Value;
                v45 = v165;
                if ( (*(_DWORD *)(v19 + 436) & 8) == 0 && *(_DWORD *)(v19 + 412) == 4098 )
                {
                  if ( !(unsigned int)IsAMDDriverEscapeAllowed(v165, v168.PrivateDriverDataSize) )
                  {
                    LODWORD(v30) = -1073741637;
                    v54 = v158;
                    goto LABEL_152;
                  }
                  v42 = v168.PrivateDriverDataSize;
                  LOBYTE(Value) = v168.Flags.0;
                }
                if ( (Value & 0x80u) != 0 )
                {
                  LODWORD(v30) = -1073741637;
                  WdLogSingleEntry1(2LL, -1073741637LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Driver Common Escape is block for (0x%I64x)",
                    -1073741637LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                else
                {
                  v46 = v175;
                  if ( (*((_DWORD *)v175 + 106) & 0x100) != 0
                    || ((v47 = DXGGLOBAL::GetGlobal(), !*((_BYTE *)v47 + 1691))
                     || !DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                           (struct DXGGLOBAL *)((char *)v47 + 1684),
                           (struct DXGADAPTER *)v19)
                      ? (v48 = 0)
                      : (v48 = 1),
                        v42 = v168.PrivateDriverDataSize,
                        v48) )
                  {
                    LODWORD(v4) = 32;
                  }
                  v183.Flags.Value = v4 | v183.Flags.Value & 0xFFFFFFDF;
                  v183.PrivateDriverDataSize = v42;
                  v183.pPrivateDriverData = v45;
                  v49 = *(_QWORD *)(v19 + 2928);
                  if ( v49 )
                  {
                    KeEnterCriticalRegion();
                    ExAcquirePushLockSharedEx((PULONG_PTR)(v49 + 72), 0);
                    _InterlockedIncrement((volatile signed __int32 *)(v49 + 88));
                    v50 = *(unsigned int *)(v19 + 240);
                    v51 = DXGGLOBAL::GetGlobal();
                    if ( (unsigned int)v50 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(v51) )
                    {
                      _mm_lfence();
                      v52 = *(_QWORD *)(*((_QWORD *)v46 + 6) + 8 * v50);
                      if ( v52 )
                      {
                        v183.hKmdProcessHandle = *(HANDLE *)(v52 + 48);
                      }
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v49 + 88));
                    ExReleasePushLockSharedEx((PULONG_PTR)(v49 + 72), 0);
                    KeLeaveCriticalRegion();
                    v158 = v174;
                  }
                  LODWORD(v30) = DXGADAPTER::DdiEscape((DXGADAPTER *)v19, &v183, (__int64)v43);
                }
                goto LABEL_100;
              }
              LODWORD(v30) = 0;
              v54 = v158;
              v44 = v160;
              v45 = v165;
              v53 = v159;
LABEL_103:
              if ( v53 )
              {
                v55 = v168.PrivateDriverDataSize;
                v56 = v168.pPrivateDriverData;
                v57 = (char *)v168.pPrivateDriverData + v168.PrivateDriverDataSize;
                if ( (unsigned __int64)v57 > MmUserProbeAddress || v57 <= v168.pPrivateDriverData )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v56, v45, v55);
                v58 = v161;
LABEL_108:
                if ( v54 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v190);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                if ( v58 )
                {
                  DXGCONTEXT::ReleaseReference(v58);
                }
                if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
                }
                v59 = (CSERIALIZEDWORKQUEUE ****)v167;
                if ( v167 && _InterlockedExchangeAdd64(v166, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  DXGGLOBAL::DestroyAdapter(v59[2], (struct DXGADAPTER *)v59);
                }
                if ( v169[0] )
                {
                  operator delete(v169[0]);
                }
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
                if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
                {
                  return (unsigned int)v30;
                }
LABEL_675:
                McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v162);
                return (unsigned int)v30;
              }
              memmove(v168.pPrivateDriverData, v45, v168.PrivateDriverDataSize);
LABEL_152:
              v58 = v161;
              goto LABEL_108;
            }
            switch ( v34 )
            {
              case D3DKMT_ESCAPE_VIDMM:
                if ( v31 )
                {
                  v44 = v160;
                  if ( v160 )
                  {
                    v4 = *((_QWORD *)v160 + 99);
                  }
                  if ( v41->VidPnSourceId != 16 )
                  {
                    v132 = *((_QWORD *)v31 + 366);
                    v45 = v165;
                    LODWORD(v30) = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _D3DKMT_DISPLAYMODELIST *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v132 + 760) + 8LL) + 24LL))(
                                     *(_QWORD *)(v132 + 768),
                                     v4,
                                     v165,
                                     (unsigned int)v39);
                    goto LABEL_100;
                  }
                  v45 = v165;
                  p_RefreshRate = &v165->pModeList[0].RefreshRate;
                  LODWORD(v30) = DxgkpEscapeVidMmDelayExecution(
                                   v160,
                                   v165->pModeList[0].Height,
                                   v165->pModeList[0].Width,
                                   v165->pModeList[0].Format,
                                   (unsigned __int64 *)&v165->pModeList[0].RefreshRate);
                  v53 = v159;
                  if ( (int)v30 < 0 )
                  {
                    goto LABEL_101;
                  }
                  if ( !v159 )
                  {
                    *((D3DDDI_RATIONAL *)v168.pPrivateDriverData + 3) = *p_RefreshRate;
                    goto LABEL_101;
                  }
                  v131 = (char *)v168.pPrivateDriverData + 24;
                  if ( (char *)v168.pPrivateDriverData + 24 >= (void *)MmUserProbeAddress )
                  {
                    v131 = (_QWORD *)MmUserProbeAddress;
                  }
                  *v131 = *p_RefreshRate;
                  v54 = v158;
                  goto LABEL_102;
                }
                WdLogSingleEntry2(2LL, v19, -1073741637LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Try to call D3DKMT_ESCAPE_VIDMM on a display only adapter 0x%I64x (Status = 0x%I64x)!",
                  v19,
                  -1073741637LL,
                  0LL,
                  0LL,
                  0LL);
                if ( v158 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v190);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                if ( v161 )
                {
                  DXGCONTEXT::ReleaseReference(v161);
                }
                v129 = (ADAPTER_RENDER **)v160;
                if ( !v160 || _InterlockedExchangeAdd64((volatile signed __int64 *)v160 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
                {
                  goto LABEL_430;
                }
                goto LABEL_429;
              case D3DKMT_ESCAPE_TDRDBGCTRL:
                if ( v168.pPrivateDriverData )
                {
                  if ( v168.PrivateDriverDataSize < 4 )
                  {
                    goto LABEL_382;
                  }
                  switch ( v41->VidPnSourceId )
                  {
                    case 0u:
                      goto LABEL_467;
                    case 1u:
                      v136 = 2;
                      goto LABEL_469;
                    case 2u:
                      v136 = 1;
                      goto LABEL_469;
                    case 3u:
                      v136 = 3;
                      goto LABEL_469;
                    case 4u:
                    case 5u:
                      if ( !v31 )
                      {
                        *(_QWORD *)(WdLogNewEntry5_WdTrace(v33) + 24) = 0LL;
                        LODWORD(v30) = -1073741637;
                        v54 = v158;
                        goto LABEL_673;
                      }
                      if ( *((_BYTE *)v31 + 209) )
                      {
                        LODWORD(v30) = -1073741637;
                        v54 = v158;
                        goto LABEL_673;
                      }
                      LODWORD(v30) = TdrDbgCtrl(4);
                      if ( (int)v30 >= 0 )
                      {
                        v139 = *(_QWORD *)(*((_QWORD *)v31 + 366) + 744LL);
                        v204 = 0LL;
                        v205 = 0LL;
                        v206 = 0LL;
                        v203[0] = 2;
                        v203[1] = v165->VidPnSourceId;
                        v137 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 366) + 736LL)
                                                                                        + 8LL)
                                                                            + 64LL))(
                                 v139,
                                 v203);
                        goto LABEL_470;
                      }
                      goto LABEL_401;
                    case 6u:
                      v136 = 5;
                      goto LABEL_469;
                    case 7u:
                      v136 = 6;
                      goto LABEL_469;
                    case 8u:
                      if ( v168.PrivateDriverDataSize < 8 )
                      {
                        LODWORD(v30) = -1073741811;
                        v54 = v158;
                        goto LABEL_673;
                      }
                      if ( !v31 )
                      {
                        *(_QWORD *)(WdLogNewEntry5_WdTrace(v33) + 24) = v19;
                        LODWORD(v30) = -1073741637;
                        v54 = v158;
                        goto LABEL_673;
                      }
                      if ( *((_BYTE *)v31 + 209) )
                      {
                        LODWORD(v30) = -1073741637;
                        v54 = v158;
                        goto LABEL_673;
                      }
                      LODWORD(v30) = TdrDbgCtrl(4);
                      if ( (int)v30 >= 0 )
                      {
                        v138 = *(_QWORD *)(*((_QWORD *)v31 + 366) + 744LL);
                        v200 = 0LL;
                        v201 = 0LL;
                        v202 = 0;
                        v198 = 2;
                        v199 = *v165;
                        v137 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 366)
                                                                                                 + 736LL)
                                                                                     + 8LL)
                                                                         + 64LL))(
                                 v138,
                                 &v198);
                        goto LABEL_470;
                      }
                      break;
                    default:
                      goto LABEL_382;
                  }
                }
                else
                {
LABEL_467:
                  v136 = 0;
LABEL_469:
                  v137 = TdrDbgCtrl(v136);
LABEL_470:
                  LODWORD(v30) = v137;
                }
                goto LABEL_401;
              case D3DKMT_ESCAPE_VIDSCH:
                if ( !v31 )
                {
                  WdLogSingleEntry2(2LL, v19, -1073741637LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Try to call D3DKMT_ESCAPE_VIDSCH on a display only adapter 0x%I64x (Status = 0x%I64x)!",
                    v19,
                    -1073741637LL,
                    0LL,
                    0LL,
                    0LL);
                  if ( v158 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v190);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                  v133 = v161;
                  if ( !v161 )
                  {
                    goto LABEL_447;
                  }
                  goto LABEL_446;
                }
                if ( *((_BYTE *)v31 + 209) )
                {
                  if ( !v158 )
                  {
                    goto LABEL_453;
                  }
                  goto LABEL_452;
                }
                v134 = *((_QWORD *)v31 + 366);
                v45 = v165;
                if ( v165->VidPnSourceId == 2 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                if ( v165->VidPnSourceId != 3 )
                {
                  LODWORD(v30) = (*(__int64 (__fastcall **)(_QWORD, struct _D3DKMT_DISPLAYMODELIST *))(*(_QWORD *)(*(_QWORD *)(v134 + 736) + 8LL) + 64LL))(
                                   *(_QWORD *)(v134 + 744),
                                   v165);
                  goto LABEL_402;
                }
                if ( !(_DWORD)v39 )
                {
                  goto LABEL_382;
                }
                ModeCount = 5000000;
                if ( v165->ModeCount < 0x4C4B40 )
                {
                  ModeCount = v165->ModeCount;
                }
                Interval.QuadPart = -(__int64)ModeCount;
                KeDelayExecutionThread(0, 0, &Interval);
                LODWORD(v30) = 0;
                v54 = v158;
                v44 = v160;
                v53 = v159;
                goto LABEL_103;
              case D3DKMT_ESCAPE_DEVICE:
                v44 = v160;
                if ( v168.PrivateDriverDataSize < 0xC || !v160 )
                {
                  goto LABEL_538;
                }
                v45 = v165;
                LODWORD(v30) = DXGDEVICE::Escape(v160, (struct _D3DKMT_DEVICE_ESCAPE *)v165);
                goto LABEL_100;
              case D3DKMT_ESCAPE_DMM:
                if ( *(_QWORD *)(v19 + 2920) )
                {
                  if ( v168.PrivateDriverDataSize >= 0x80 )
                  {
                    v45 = v165;
                    v125 = *(_QWORD *)&v165->pModeList[0].Width;
                    if ( v125 <= 0x19000 && (v168.PrivateDriverDataSize == v125 + 127 || !v125) )
                    {
                      LODWORD(v30) = DmmEscape(
                                       (struct DXGADAPTER *const)v19,
                                       (struct _D3DKMT_DMM_ESCAPE_INTERNAL *const)v165);
                      goto LABEL_402;
                    }
                  }
                  goto LABEL_382;
                }
                WdLogSingleEntry2(2LL, v19, -1073741637LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Try to call D3DKMT_ESCAPE_DMM on a render only adapter 0x%I64x (Status = 0x%I64x)!",
                  v19,
                  -1073741637LL,
                  0LL,
                  0LL,
                  0LL);
                if ( v158 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v190);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                if ( v161 )
                {
                  DXGCONTEXT::ReleaseReference(v161);
                }
                if ( v160 && _InterlockedExchangeAdd64((volatile signed __int64 *)v160 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v160 + 2), v160);
                }
                v126 = v167;
                if ( !v167 )
                {
                  goto LABEL_419;
                }
                goto LABEL_418;
              case D3DKMT_ESCAPE_DEBUG_SNAPSHOT:
                if ( v168.PrivateDriverDataSize < 8 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                v45 = v165;
                LODWORD(v30) = DxgDbgTakeSnapshot(
                                 &v165->ModeCount,
                                 v168.PrivateDriverDataSize - 4,
                                 (unsigned int *)v165);
                goto LABEL_402;
              case D3DKMT_ESCAPE_DRT_TEST:
                v45 = v165;
                LODWORD(v30) = DxgkDrtTestEscape(
                                 (struct DXGADAPTER *)v19,
                                 (struct _D3DKMT_DRT_ESCAPE_HEAD *)v165,
                                 &v191);
                goto LABEL_402;
              case D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT:
                if ( !*(_QWORD *)(v19 + 2920) )
                {
                  WdLogSingleEntry2(2LL, v19, -1073741637LL);
                  v140 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                  goto LABEL_503;
                }
                if ( v168.PrivateDriverDataSize < 0x18 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                v45 = v165;
                if ( v168.PrivateDriverDataSize != v165->VidPnSourceId )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                LODWORD(v30) = OutputDuplGetDebugInfo(
                                 (struct DXGADAPTER *)v19,
                                 (struct _D3DKMT_OUTPUTDUPL_SNAPSHOT *)v165);
                goto LABEL_402;
              case D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS:
                if ( !*(_QWORD *)(v19 + 2920) )
                {
                  WdLogSingleEntry2(2LL, v19, -1073741637LL);
                  v140 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                  goto LABEL_503;
                }
                if ( v168.PrivateDriverDataSize < 8 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                v45 = v165;
                if ( v168.PrivateDriverDataSize != v165->ModeCount + 8LL )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                LODWORD(v30) = OutputDuplGetDiagnosticBuffer(
                                 (struct DXGADAPTER *)v19,
                                 (struct _D3DKMT_OUTPUTDUPL_DIAGNOSTICS *)v165);
                goto LABEL_402;
              case D3DKMT_ESCAPE_BDD_PNP:
                if ( (*(_DWORD *)(v19 + 436) & 0x20) != 0 && !DXGADAPTER::IsBddFallbackDriver((DXGADAPTER *)v19) )
                {
                  *((_DWORD *)&v188.Flags + 1) = 0;
                  memset(&v188.PrivateDriverDataSize + 1, 0, 20);
                  v188.hDevice = 0LL;
                  v188.Flags.Value = Value;
                  v188.PrivateDriverDataSize = v168.PrivateDriverDataSize;
                  v45 = v165;
                  v188.pPrivateDriverData = v165;
                  LODWORD(v30) = DXGADAPTER::DdiEscape(v142, &v188, v143);
                  goto LABEL_402;
                }
                LODWORD(v30) = -1071775742;
                v54 = v158;
                goto LABEL_673;
              case D3DKMT_ESCAPE_BDD_FALLBACK:
                if ( !DXGADAPTER::IsBddFallbackDriver(0LL) )
                {
                  WdLogSingleEntry1(1LL, 2591LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pBddAdapter->IsBddFallbackDriver()",
                    2591LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  Value = v168.Flags.Value;
                }
                *((_DWORD *)&v187.Flags + 1) = 0;
                memset(&v187.PrivateDriverDataSize + 1, 0, 20);
                v187.hDevice = 0LL;
                v187.Flags.Value = Value;
                v187.PrivateDriverDataSize = v168.PrivateDriverDataSize;
                v45 = v165;
                v187.pPrivateDriverData = v165;
                LODWORD(v30) = DXGADAPTER::DdiEscape(0LL, &v187, v141);
                goto LABEL_402;
              case D3DKMT_ESCAPE_ACTIVATE_SPECIFIC_DIAG:
                if ( v168.PrivateDriverDataSize != 8 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                v45 = v165;
                if ( !v165->VidPnSourceId )
                {
                  *((_BYTE *)DXGGLOBAL::GetGlobal() + 1344) = v45->ModeCount != 0;
                  LODWORD(v30) = 0;
                  v54 = v158;
                  v44 = v160;
                  v53 = v159;
                  goto LABEL_103;
                }
                if ( v165->VidPnSourceId != 15 )
                {
                  WdLogSingleEntry1(1LL, (int)v165->VidPnSourceId);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"%I64d is not an escape type that needs (de)activation",
                    (int)v45->VidPnSourceId,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  LODWORD(v30) = -1073741811;
                  goto LABEL_402;
                }
                v144 = *(ADAPTER_DISPLAY **)(v19 + 2920);
                if ( v144 )
                {
                  LODWORD(v30) = ADAPTER_DISPLAY::ActivateStoringInvalidModesForTestPurposes(v144, v165->ModeCount);
                  goto LABEL_402;
                }
                WdLogSingleEntry2(2LL, v19, -1073741637LL);
                v140 = L"Try to activate D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                goto LABEL_503;
              case D3DKMT_ESCAPE_MODES_PRUNED_OUT:
                if ( !*(_QWORD *)(v19 + 2920) )
                {
                  WdLogSingleEntry2(2LL, v19, -1073741637LL);
                  v140 = L"Try to call D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
LABEL_503:
                  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v140, v19, -1073741637LL, 0LL, 0LL, 0LL);
                  goto LABEL_505;
                }
                if ( v168.PrivateDriverDataSize < 8 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                v45 = v165;
                if ( v168.PrivateDriverDataSize < 44 * (unsigned __int64)v165->ModeCount + 8 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                LODWORD(v30) = ADAPTER_DISPLAY::GetInvalidModesForTestPurposes(*(ADAPTER_DISPLAY **)(v19 + 2920), v165);
                goto LABEL_402;
              case D3DKMT_ESCAPE_WHQL_INFO:
                v44 = v160;
                if ( v168.PrivateDriverDataSize >= 4 )
                {
                  v45 = v165;
                  v165->VidPnSourceId = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 216) + 64LL) + 2720LL);
                  LODWORD(v30) = 0;
                  v54 = v158;
                  v53 = v159;
                  goto LABEL_103;
                }
LABEL_538:
                LODWORD(v30) = -1073741811;
                v54 = v158;
                goto LABEL_152;
              case D3DKMT_ESCAPE_BRIGHTNESS:
                if ( (Value & 1) == 0 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                if ( v168.PrivateDriverDataSize < 0x60C )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                if ( DXGPROCESS::IsRemoteConnection(v175) )
                {
                  LODWORD(v30) = -1073741790;
                  WdLogSingleEntry2(3LL, v19, -1073741790LL);
                  goto LABEL_401;
                }
                v45 = v165;
                LODWORD(v30) = DpiBrightnessEscape(
                                 *(struct _DEVICE_OBJECT **)(v19 + 216),
                                 (struct _D3DKMT_BRIGHTNESS_INFO *)v165);
                goto LABEL_402;
              case D3DKMT_ESCAPE_EDID_CACHE:
                if ( v168.PrivateDriverDataSize < 4 )
                {
                  goto LABEL_382;
                }
                v45 = v165;
                if ( v168.PrivateDriverDataSize != v165->VidPnSourceId + 4LL )
                {
                  goto LABEL_382;
                }
                if ( IsCurrentConsoleSession() || IsCurrentProcessAdmin() )
                {
                  LODWORD(v30) = (*(__int64 (__fastcall **)(PVOID, struct _D3DKMT_DISPLAYMODELIST *))(*(_QWORD *)DxgMonitor::EDIDCACHE::s_pEdidCache + 16LL))(
                                   DxgMonitor::EDIDCACHE::s_pEdidCache,
                                   v45);
                }
                else
                {
                  memset(v45, 0, v168.PrivateDriverDataSize);
                }
                goto LABEL_402;
              case D3DKMT_ESCAPE_HISTORY_BUFFER_STATUS:
                if ( v168.PrivateDriverDataSize < 8 )
                {
                  if ( v158 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v190);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                  if ( v161 )
                  {
                    DXGCONTEXT::ReleaseReference(v161);
                  }
                  v147 = (ADAPTER_RENDER **)v160;
                  if ( !v160
                    || _InterlockedExchangeAdd64((volatile signed __int64 *)v160 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
                  {
                    goto LABEL_565;
                  }
                  goto LABEL_564;
                }
                if ( v31 )
                {
                  v44 = v160;
                  if ( v160 )
                  {
                    v149 = 0;
                    if ( (qword_1C013F870 & 0x461C8ED7) != 0
                      && (qword_1C013F878 & 0xFFFFFFFFB9E37128uLL) == 0
                      && (qword_1C013F870 & 0x4000) != 0 )
                    {
                      do
                      {
                        NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v31);
                        if ( v151 >= NumDifferentPhysicalAdapters )
                        {
                          goto LABEL_586;
                        }
                      }
                      while ( !*(_QWORD *)(344LL * v151
                                         + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 366) + 16LL) + 2808LL)
                                         + 40) );
                      v149 = 1;
                    }
LABEL_586:
                    *((_BYTE *)v160 + 1896) = v149;
                    v45 = v165;
                    LOBYTE(v165->VidPnSourceId) = v149;
                    v45->ModeCount = 0;
                    LODWORD(v30) = 0;
                    v54 = v158;
                    v53 = v159;
                    goto LABEL_103;
                  }
                  if ( v158 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v190);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                  if ( v161 )
                  {
                    DXGCONTEXT::ReleaseReference(v161);
                  }
                  goto LABEL_565;
                }
                if ( v158 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v190);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                v148 = v161;
                if ( !v161 )
                {
                  goto LABEL_572;
                }
                goto LABEL_571;
              case D3DKMT_ESCAPE_MIRACAST_ADAPTER_DIAG_INFO:
                if ( v168.PrivateDriverDataSize != 32 )
                {
                  LODWORD(v30) = -1073741811;
                  v54 = v158;
                  goto LABEL_673;
                }
                if ( DXGADAPTER::IsDiagnosticAllowed((DXGADAPTER *)v19, (struct _LUID *)v39) )
                {
                  v45 = v165;
                  DxgkGetAdapterMiracastInfo(*(_QWORD *)(v19 + 216), (__int64)v165);
                  LODWORD(v30) = 0;
                  v54 = v158;
                  v44 = v160;
                  v53 = v159;
                  goto LABEL_103;
                }
                CurrentProcessSessionId = PsGetCurrentProcessSessionId(v145);
                WdLogSingleEntry2(3LL, v19, CurrentProcessSessionId);
                LODWORD(v30) = -1073741790;
                v54 = v158;
                goto LABEL_673;
              case D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION:
                if ( v168.PrivateDriverDataSize < 0x20 )
                {
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                Height = v41->pModeList[0].Height;
                if ( Height > 1 )
                {
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( *v41 )
                {
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !Height )
                {
                  *(_OWORD *)&v41->pModeList[0].Format = 0LL;
                }
                if ( v41->pModeList[0].Width != 1000 && v41->pModeList[0].Width != 1001 )
                {
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !v31 )
                {
                  WdLogSingleEntry1(2LL, 2881LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION for VidMm option must supply a render adapter",
                    2881LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_505;
                }
                v153 = *((_QWORD *)v31 + 366);
                v45 = v165;
                LODWORD(v30) = (*(__int64 (__fastcall **)(_QWORD, DXGPROCESS *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v153 + 760) + 8LL)
                                                                                       + 1096LL))(
                                 *(_QWORD *)(v153 + 768),
                                 v175,
                                 v165->pModeList[0].Height);
                goto LABEL_402;
              case D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION:
                if ( v168.PrivateDriverDataSize < 0x20 )
                {
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                v154 = v41->ModeCount;
                if ( v154 > 1 )
                {
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !v154 )
                {
                  *(_OWORD *)&v41->pModeList[0].Width = 0LL;
                  v41->pModeList[0].RefreshRate = 0LL;
                }
                if ( v41->VidPnSourceId != 1000 && v41->VidPnSourceId != 1001 )
                {
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !v31 )
                {
                  WdLogSingleEntry1(2LL, 2931LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION for VidMm option must supply a render adapter",
                    2931LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_505;
                }
                if ( !*((_BYTE *)v31 + 209) )
                {
                  v155 = *((_QWORD *)v31 + 366);
                  v45 = v165;
                  LODWORD(v30) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v155 + 760) + 8LL)
                                                                           + 1104LL))(
                                   *(_QWORD *)(v155 + 768),
                                   v165->ModeCount);
                  goto LABEL_402;
                }
                goto LABEL_505;
              case D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE:
                if ( v168.PrivateDriverDataSize != 4 )
                {
                  WdLogSingleEntry1(2LL, v168.PrivateDriverDataSize);
                  v156 = L"Supplied Buffer size for D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE (0x%I64x) was not the correct size";
                  goto LABEL_626;
                }
                if ( *(_QWORD *)(v19 + 2928) )
                {
                  WdLogSingleEntry1(3LL, v19);
                  if ( !v158 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                v157 = *(_QWORD *)(v19 + 2920);
                v45 = v165;
                v54 = v158;
                v44 = v160;
                if ( !*(_QWORD *)(v157 + 448) )
                {
                  LODWORD(v30) = -1073741811;
                  goto LABEL_152;
                }
                *(_DWORD *)(v157 + 456) = v165->VidPnSourceId;
                LODWORD(v30) = 0;
                v53 = v159;
                goto LABEL_103;
              case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS:
                if ( DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v19) )
                {
                  v45 = v165;
                  LODWORD(v30) = ADAPTER_DISPLAY::ReportDisplayState(
                                   *(ADAPTER_DISPLAY **)(v19 + 2920),
                                   (struct _D3DKMT_DXGK_DIAGNOSTICS *)v165,
                                   v168.PrivateDriverDataSize);
                  goto LABEL_402;
                }
                WdLogSingleEntry1(3LL, v19);
                if ( !v158 )
                {
                  goto LABEL_590;
                }
                goto LABEL_589;
              case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS:
                if ( !v168.PrivateDriverDataSize )
                {
                  WdLogSingleEntry1(2LL, 0LL);
                  v156 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_IOMMU_STATUS (0x%I64x) was to small";
                  goto LABEL_626;
                }
                if ( !v31 )
                {
                  WdLogSingleEntry1(2LL, 3002LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"D3DKMT_ESCAPE_QUERY_IOMMU_STATUS must supply a render adapter",
                    3002LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_505;
                }
                if ( *((_BYTE *)v31 + 209) )
                {
                  goto LABEL_505;
                }
                v180 = 0;
                SysMmQueryIommuState(*((const struct SYSMM_ADAPTER **)v31 + 28), (union SYSMM_IOMMU_STATE *)&v180);
                v45 = v165;
                LOBYTE(v165->VidPnSourceId) = v180 & 1;
                LODWORD(v30) = 0;
                v54 = v158;
                v44 = v160;
                v53 = v159;
                goto LABEL_103;
              case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS|D3DKMT_ESCAPE_TDRDBGCTRL:
                if ( !v168.PrivateDriverDataSize )
                {
                  WdLogSingleEntry1(2LL, 0LL);
                  v156 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_DMA_REMAPPING_STATUS (0x%I64x) was to small";
LABEL_626:
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    v156,
                    v168.PrivateDriverDataSize,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  if ( v158 )
                  {
LABEL_589:
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                  }
LABEL_590:
                  COREACCESS::~COREACCESS((COREACCESS *)v190);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                  v148 = v161;
                  if ( v161 )
                  {
LABEL_571:
                    DXGCONTEXT::ReleaseReference(v148);
                  }
LABEL_572:
                  v147 = (ADAPTER_RENDER **)v160;
                  if ( v160
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v160 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
LABEL_564:
                    ADAPTER_RENDER::DestroyDeviceNoLocks(v147[2], (struct DXGDEVICE *)v147);
                  }
LABEL_565:
                  if ( v167 )
                  {
                    DXGADAPTER::ReleaseReference(v167);
                  }
LABEL_198:
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
                  if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
                  {
                    goto LABEL_684;
                  }
                  goto LABEL_683;
                }
                if ( v31 )
                {
                  if ( !*((_BYTE *)v31 + 209) )
                  {
                    LODWORD(v175) = 0;
                    SysMmQueryIommuState(*((const struct SYSMM_ADAPTER **)v31 + 28), (union SYSMM_IOMMU_STATE *)&v175);
                    v45 = v165;
                    LOBYTE(v165->VidPnSourceId) = ((unsigned __int8)v175 & 2) != 0;
                    LODWORD(v30) = 0;
                    v54 = v158;
                    v44 = v160;
                    v53 = v159;
                    goto LABEL_103;
                  }
                  if ( v158 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v190);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                  if ( v161 )
                  {
                    DXGCONTEXT::ReleaseReference(v161);
                  }
                  if ( v160
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v160 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v160 + 2), v160);
                  }
                  if ( v167 )
                  {
                    DXGADAPTER::ReleaseReference(v167);
                  }
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
                  if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
                  {
                    return 3221225659LL;
                  }
                }
                else
                {
                  WdLogSingleEntry1(2LL, 3033LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"D3DKMT_ESCAPE_QUERY_DMA_REMAPPING_STATUS must supply a render adapter",
                    3033LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
LABEL_505:
                  if ( v158 )
                  {
LABEL_452:
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v172);
                  }
LABEL_453:
                  COREACCESS::~COREACCESS((COREACCESS *)v190);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v191);
                  v133 = v161;
                  if ( v161 )
                  {
LABEL_446:
                    DXGCONTEXT::ReleaseReference(v133);
                  }
LABEL_447:
                  v129 = (ADAPTER_RENDER **)v160;
                  if ( v160
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v160 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
LABEL_429:
                    ADAPTER_RENDER::DestroyDeviceNoLocks(v129[2], (struct DXGDEVICE *)v129);
                  }
LABEL_430:
                  v126 = v167;
                  if ( v167 )
                  {
LABEL_418:
                    DXGADAPTER::ReleaseReference(v126);
                  }
LABEL_419:
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
                  if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
                  {
                    return 3221225659LL;
                  }
                }
                McTemplateK0q_EtwWriteTransfer(v127, &EventProfilerExit, v128, v162);
                return 3221225659LL;
              default:
                LODWORD(v30) = -1073741811;
                WdLogSingleEntry1(3LL, v34);
                goto LABEL_401;
            }
          }
          if ( v161 )
          {
            v120 = *((_DWORD *)v161 + 7);
          }
          else
          {
            v120 = 0;
          }
          if ( v160 )
          {
            v121 = *((_DWORD *)v160 + 118);
          }
          else
          {
            v121 = 0;
          }
          v122 = *((_DWORD *)v31 + 1140);
          HostProcess = DXGPROCESS::GetHostProcess(v175);
          v124 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                   (DXGADAPTER *)((char *)v31 + 4472),
                   HostProcess,
                   v122,
                   v121,
                   v120,
                   v34,
                   v168.Flags,
                   v168.PrivateDriverDataSize,
                   (unsigned __int8 *)v165);
          v30 = v124;
          if ( v124 < 0 )
          {
            WdLogSingleEntry1(2LL, v124);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Paravirtualized escape failed: 0x%I64x",
              v30,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          goto LABEL_401;
        }
        COREACCESS::Release((COREACCESS *)v194);
        LODWORD(v30) = -1073741130;
        v54 = v174;
        goto LABEL_673;
      }
LABEL_377:
      v39 = v177;
      goto LABEL_72;
    }
    v73 = 0;
    if ( v168.Type == D3DKMT_ESCAPE_DRIVERPRIVATE || v168.Type == D3DKMT_ESCAPE_VIDSCH && v165->VidPnSourceId == 3 )
    {
      v73 = 1;
    }
    if ( *(char **)(v19 + 2928) == v32 )
    {
      if ( !v73 )
      {
        v74 = 2;
        goto LABEL_158;
      }
    }
    else
    {
      v73 = 1;
    }
    v74 = 3;
LABEL_158:
    LODWORD(v30) = COREADAPTERACCESS::AcquireExclusive((__int64)&v191, v74, 2);
    if ( (int)v30 >= 0 )
    {
      if ( !v73 )
      {
        v33 = *(_QWORD *)(v19 + 2928);
        if ( v33 )
        {
          ADAPTER_RENDER::FlushScheduler(v33, 2, 0xFFFFFFFF, 0);
        }
      }
      v39 = 1LL;
      v177 = 1;
      Value = v168.Flags.Value;
      v34 = v168.Type;
      goto LABEL_72;
    }
    v54 = 0;
LABEL_673:
    v44 = v160;
    goto LABEL_152;
  }
  if ( !v31 )
  {
    WdLogSingleEntry1(3LL, 1922LL);
    if ( v161 )
    {
      DXGCONTEXT::ReleaseReference(v161);
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_684;
    }
LABEL_683:
    McTemplateK0q_EtwWriteTransfer(v80, &EventProfilerExit, v81, v162);
LABEL_684:
    LODWORD(v30) = -1073741811;
    return (unsigned int)v30;
  }
  if ( v9->VidPnSourceId == 9 )
  {
    if ( v9->pModeList[0].Format == D3DDDIFMT_UNKNOWN && !DxgkpIsDrtEnabled((unsigned int)(v168.Type - 1), v29) )
    {
      WdLogSingleEntry1(3LL, 1902LL);
      if ( v161 )
      {
        DXGCONTEXT::ReleaseReference(v161);
      }
      if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
      DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
      if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225506LL;
      }
      goto LABEL_337;
    }
    v115 = *(_QWORD *)&v9->pModeList[0].Width;
    *(_QWORD *)&v9->pModeList[0].Width = 0LL;
    v108 = DxgEscapeSuspendResumeProcess(
             &v168,
             (unsigned __int8 *)v9,
             v31,
             v115,
             1,
             v9->pModeList[0].Format != D3DDDIFMT_UNKNOWN);
    if ( v161 )
    {
      DXGCONTEXT::ReleaseReference(v161);
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return v108;
    }
  }
  else
  {
    if ( v9->VidPnSourceId != 10 )
    {
      goto LABEL_54;
    }
    v118 = *(_QWORD *)&v9->pModeList[0].Width;
    *(_QWORD *)&v9->pModeList[0].Width = 0LL;
    v108 = DxgEscapeSuspendResumeProcess(&v168, (unsigned __int8 *)v9, v31, v118, 0, 0);
    if ( v161 )
    {
      DXGCONTEXT::ReleaseReference(v161);
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v169);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v162);
    if ( !v164 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return v108;
    }
  }
  McTemplateK0q_EtwWriteTransfer(v116, &EventProfilerExit, v117, v162);
  return v108;
}
