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
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // r13
  __int64 Type; // rdx
  UINT PrivateDriverDataSize; // eax
  unsigned int v15; // ecx
  size_t v16; // rbx
  size_t v17; // r8
  void *pPrivateDriverData; // rdx
  char *v19; // rax
  D3DKMT_ESCAPETYPE v20; // ecx
  __int64 v21; // rbx
  __int64 hAdapter; // rdx
  __int64 v23; // rbx
  D3DKMT_HANDLE v24; // esi
  __int64 v25; // rbx
  unsigned int v26; // ecx
  int v27; // ecx
  D3DKMT_HANDLE hDevice; // edx
  D3DKMT_HANDLE hContext; // edx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r14
  DXGADAPTER *v33; // r13
  char *v34; // rdx
  __int64 v35; // rcx
  enum _D3DKMT_ESCAPETYPE v36; // r15d
  UINT Value; // esi
  bool v38; // r12
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  unsigned __int8 v42; // al
  struct _D3DKMT_DISPLAYMODELIST *v43; // r11
  UINT v44; // ecx
  void *v45; // r8
  DXGDEVICE *v46; // r15
  struct _D3DKMT_DISPLAYMODELIST *v47; // r13
  DXGPROCESS *v48; // r14
  struct DXGGLOBAL *v49; // rax
  char v50; // al
  __int64 v51; // rdi
  __int64 v52; // rsi
  DXGGLOBAL *v53; // rax
  __int64 v54; // rax
  bool v55; // r9
  char v56; // bl
  size_t v57; // r8
  void *v58; // rcx
  char *v59; // rax
  DXGCONTEXT *v60; // rdi
  CSERIALIZEDWORKQUEUE ****v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // r8
  D3DKMT_HANDLE v65; // eax
  __int64 v66; // r9
  unsigned int v67; // ecx
  int v68; // ecx
  unsigned int v69; // ebx
  __int64 v70; // r8
  D3DKMT_HANDLE v71; // eax
  __int64 v72; // r10
  unsigned int v73; // ecx
  int v74; // ecx
  char v75; // si
  int v76; // edx
  __int64 v77; // rcx
  bool v78; // sf
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r8
  unsigned int v85; // eax
  size_t v86; // r8
  void *v87; // rcx
  char *v88; // rdx
  unsigned __int64 Width; // rcx
  __int64 v90; // rdx
  __int64 v91; // rax
  char *v92; // rdx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rcx
  __int64 v97; // r8
  struct DXGPROCESS *v98; // rax
  unsigned int DiagnosticsBuffer; // eax
  char *v100; // rdx
  DXGGLOBAL *Global; // rax
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // r14
  __int64 v105; // rbx
  unsigned int v106; // ecx
  int v107; // ecx
  unsigned __int64 v108; // rcx
  __int64 v109; // rdx
  unsigned int v110; // edi
  size_t v111; // r8
  void *v112; // rcx
  char *v113; // rax
  DXGCONTEXT *v114; // rax
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // r9
  int v121; // r8d
  unsigned int v122; // r14d
  int v123; // esi
  int v124; // ebx
  int HostProcess; // eax
  int v126; // eax
  unsigned __int64 v127; // rdx
  DXGADAPTER *v128; // rcx
  __int64 v129; // rcx
  __int64 v130; // r8
  ADAPTER_RENDER **v131; // rcx
  D3DDDI_RATIONAL *p_RefreshRate; // rbx
  _QWORD *v133; // r8
  __int64 v134; // rax
  DXGCONTEXT *v135; // rax
  __int64 v136; // rcx
  UINT ModeCount; // eax
  int v138; // ecx
  int v139; // eax
  __int64 v140; // rcx
  __int64 v141; // rcx
  const wchar_t *v142; // r9
  __int64 v143; // r8
  DXGADAPTER *v144; // rcx
  __int64 v145; // r8
  ADAPTER_DISPLAY *v146; // rcx
  __int64 v147; // rcx
  unsigned int CurrentProcessSessionId; // eax
  ADAPTER_RENDER **v149; // rcx
  DXGCONTEXT *v150; // rax
  char v151; // r9
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v153; // r8d
  int Height; // eax
  __int64 v155; // rax
  int v156; // eax
  __int64 v157; // rax
  const wchar_t *v158; // r9
  __int64 v159; // rax
  char v160; // [rsp+50h] [rbp-568h]
  bool v161; // [rsp+51h] [rbp-567h]
  DXGDEVICE *v162; // [rsp+58h] [rbp-560h]
  DXGCONTEXT *v163; // [rsp+60h] [rbp-558h]
  int v164; // [rsp+68h] [rbp-550h] BYREF
  __int64 v165; // [rsp+70h] [rbp-548h]
  char v166; // [rsp+78h] [rbp-540h]
  struct _D3DKMT_DISPLAYMODELIST *v167; // [rsp+80h] [rbp-538h]
  volatile signed __int64 *v168; // [rsp+88h] [rbp-530h]
  struct DXGADAPTER *v169; // [rsp+90h] [rbp-528h]
  _D3DKMT_ESCAPE v170; // [rsp+98h] [rbp-520h] BYREF
  void *v171[2]; // [rsp+B8h] [rbp-500h] BYREF
  unsigned __int64 v172; // [rsp+C8h] [rbp-4F0h] BYREF
  unsigned __int8 v173[8]; // [rsp+D0h] [rbp-4E8h] BYREF
  char v174[8]; // [rsp+D8h] [rbp-4E0h] BYREF
  __int64 v175; // [rsp+E0h] [rbp-4D8h]
  char v176; // [rsp+E8h] [rbp-4D0h]
  DXGPROCESS *v177; // [rsp+F0h] [rbp-4C8h] BYREF
  __int64 v178; // [rsp+F8h] [rbp-4C0h]
  unsigned int v179; // [rsp+100h] [rbp-4B8h]
  DXGADAPTER *v180; // [rsp+108h] [rbp-4B0h] BYREF
  __int64 v181; // [rsp+110h] [rbp-4A8h]
  int v182; // [rsp+118h] [rbp-4A0h] BYREF
  LARGE_INTEGER Interval; // [rsp+120h] [rbp-498h] BYREF
  __int64 v184; // [rsp+128h] [rbp-490h]
  _DXGKARG_ESCAPE v185; // [rsp+130h] [rbp-488h] BYREF
  int v186; // [rsp+160h] [rbp-458h] BYREF
  unsigned __int64 v187; // [rsp+168h] [rbp-450h] BYREF
  _BYTE v188[24]; // [rsp+170h] [rbp-448h] BYREF
  struct _DXGKARG_ESCAPE v189; // [rsp+188h] [rbp-430h] BYREF
  struct _DXGKARG_ESCAPE v190; // [rsp+1B8h] [rbp-400h] BYREF
  _BYTE v191[24]; // [rsp+1E8h] [rbp-3D0h] BYREF
  _BYTE v192[64]; // [rsp+200h] [rbp-3B8h] BYREF
  DXGADAPTER *v193; // [rsp+240h] [rbp-378h] BYREF
  _BYTE v194[16]; // [rsp+248h] [rbp-370h] BYREF
  unsigned int *v195; // [rsp+258h] [rbp-360h]
  _BYTE v196[16]; // [rsp+288h] [rbp-330h] BYREF
  DXGADAPTER *v197; // [rsp+298h] [rbp-320h]
  char v198; // [rsp+2A0h] [rbp-318h]
  __int64 v199; // [rsp+2A8h] [rbp-310h]
  int v200; // [rsp+2D0h] [rbp-2E8h] BYREF
  struct _D3DKMT_DISPLAYMODELIST v201; // [rsp+2D4h] [rbp-2E4h]
  __int128 v202; // [rsp+2DCh] [rbp-2DCh]
  __int128 v203; // [rsp+2ECh] [rbp-2CCh]
  int v204; // [rsp+2FCh] [rbp-2BCh]
  _DWORD v205[2]; // [rsp+300h] [rbp-2B8h] BYREF
  __int128 v206; // [rsp+308h] [rbp-2B0h]
  __int128 v207; // [rsp+318h] [rbp-2A0h]
  __int64 v208; // [rsp+328h] [rbp-290h]
  _QWORD v209[10]; // [rsp+330h] [rbp-288h] BYREF
  _BYTE v210[512]; // [rsp+380h] [rbp-238h] BYREF

  v3 = (_D3DKMT_ESCAPE *)a1;
  v164 = -1;
  v4 = 0LL;
  v165 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v166 = 1;
    v164 = 2016;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2016);
    }
  }
  else
  {
    v166 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v164, 2016);
  v5 = 0LL;
  v162 = 0LL;
  v184 = 0LL;
  v163 = 0LL;
  v178 = 0LL;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v177 = Current;
  v9 = (struct _D3DKMT_DISPLAYMODELIST *)v210;
  v167 = (struct _D3DKMT_DISPLAYMODELIST *)v210;
  memset(&v170, 0, sizeof(v170));
  v12 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v11, v10) == 1;
  v161 = v12;
  if ( !Current )
  {
    LODWORD(v32) = -1073741811;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return (unsigned int)v32;
    }
    goto LABEL_675;
  }
  if ( v12 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (_D3DKMT_ESCAPE *)MmUserProbeAddress;
    }
    v170 = *v3;
  }
  else
  {
    v170 = *v3;
  }
  Type = (unsigned int)v170.Type;
  if ( v170.Type == D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
  {
    if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 424LL))() )
    {
LABEL_178:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
      if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225506LL;
      }
      goto LABEL_337;
    }
    Type = (unsigned int)v170.Type;
  }
  else if ( v170.Type >= D3DKMT_ESCAPE_WIN32K_START )
  {
    v69 = (*(__int64 (__fastcall **)(_D3DKMT_ESCAPE *))(*((_QWORD *)Current + 11) + 416LL))(&v170);
LABEL_137:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( !v166 )
    {
      return v69;
    }
    v77 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v78 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_171:
    if ( v78 )
    {
      McTemplateK0q_EtwWriteTransfer(v77, &EventProfilerExit, v70, v164);
    }
    return v69;
  }
  if ( (int)Type < 1 )
  {
LABEL_11:
    PrivateDriverDataSize = v170.PrivateDriverDataSize;
    goto LABEL_12;
  }
  v79 = (unsigned int)(Type - 1);
  if ( (_DWORD)Type == 1
    || (v79 = (unsigned int)(Type - 3), (_DWORD)Type == 3)
    || (v79 = (unsigned int)(Type - 28), (unsigned int)v79 <= 1) )
  {
    if ( !InternalEscapeEnabled(v79, Type) )
    {
      WdLogSingleEntry1(3LL, v170.Type);
      goto LABEL_178;
    }
    LODWORD(Type) = v170.Type;
  }
  if ( (_DWORD)Type != 1 )
  {
    goto LABEL_11;
  }
  PrivateDriverDataSize = v170.PrivateDriverDataSize;
  if ( v170.PrivateDriverDataSize < 0x440 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_684;
    }
    goto LABEL_683;
  }
LABEL_12:
  *(_OWORD *)v171 = 0LL;
  if ( (_DWORD)Type == 3 && PrivateDriverDataSize <= 0x30 )
  {
    v15 = 48;
    goto LABEL_14;
  }
  v15 = PrivateDriverDataSize;
  if ( PrivateDriverDataSize <= 0x200 )
  {
LABEL_14:
    v16 = v15;
    goto LABEL_15;
  }
  v16 = PrivateDriverDataSize;
  v9 = (struct _D3DKMT_DISPLAYMODELIST *)operator new[](
                                           PrivateDriverDataSize,
                                           0x4B677844u,
                                           POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  v167 = v9;
  v171[0] = v9;
  PrivateDriverDataSize = v170.PrivateDriverDataSize;
  LODWORD(Type) = v170.Type;
LABEL_15:
  if ( !v9 )
  {
    WdLogSingleEntry2(6LL, v16, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating private driver data (size 0x%I64x), returning 0x%I64x",
      v16,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( v166 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v84, v164);
    }
    return 3221225495LL;
  }
  if ( (_DWORD)Type == 3 )
  {
    memset(v9, 0, v16);
    PrivateDriverDataSize = v170.PrivateDriverDataSize;
  }
  if ( v12 )
  {
    v17 = PrivateDriverDataSize;
    pPrivateDriverData = v170.pPrivateDriverData;
    v19 = (char *)v170.pPrivateDriverData + PrivateDriverDataSize;
    if ( v19 < v170.pPrivateDriverData || (unsigned __int64)v19 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v9, pPrivateDriverData, v17);
  }
  else
  {
    memmove(v9, v170.pPrivateDriverData, PrivateDriverDataSize);
  }
  v20 = v170.Type;
  if ( (*(_BYTE *)&v170.Flags.0 & 0x40) != 0 && (v170.Type || !v170.hAdapter || (*(_BYTE *)&v170.Flags.0 & 1) != 0) )
  {
    WdLogSingleEntry1(3LL, 1372LL);
    goto LABEL_198;
  }
  if ( v170.Type >= D3DKMT_ESCAPE_VIDMM && v170.Type <= D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
  {
    if ( v170.Type == D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
    {
      v69 = DxgkpProcessBddFallbackRequest();
      DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
      goto LABEL_137;
    }
    switch ( v170.Type )
    {
      case D3DKMT_ESCAPE_VIDMM:
        VidPnSourceId = v9->VidPnSourceId;
        if ( v9->VidPnSourceId == 5 )
        {
          v69 = DxgEscapeEvict((struct _D3DKMT_VIDMM_ESCAPE *)v9, 0x1C0000000LL);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
          goto LABEL_137;
        }
        if ( VidPnSourceId == 6 )
        {
          v69 = DxgEscapeEvictByNtHandle((struct _D3DKMT_VIDMM_ESCAPE *)v9);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
          goto LABEL_137;
        }
        if ( VidPnSourceId == 13 )
        {
          v69 = DxgEscapeEvictByCriteria((struct _D3DKMT_VIDMM_ESCAPE *)v9, 0x1C0000000LL);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
          goto LABEL_137;
        }
        break;
      case D3DKMT_ESCAPE_DRT_TEST:
        if ( v170.PrivateDriverDataSize < 0xC
          || v170.PrivateDriverDataSize < v9->ModeCount
          || v9->VidPnSourceId != 1484026436 )
        {
          WdLogSingleEntry1(3LL, v170.Type);
          goto LABEL_198;
        }
        if ( !InternalEscapeEnabled((unsigned int)v170.Type, 0x1C0000000LL) )
        {
          WdLogSingleEntry1(3LL, v170.Type);
LABEL_209:
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
          if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
          {
            return 3221225506LL;
          }
LABEL_337:
          McTemplateK0q_EtwWriteTransfer(v80, &EventProfilerExit, v81, v164);
          return 3221225506LL;
        }
        Width = (int)v9->pModeList[0].Width;
        if ( !(_DWORD)Width && !v170.hAdapter
          || (unsigned int)Width <= 0x24 && (v90 = 0x1093482000LL, _bittest64(&v90, Width)) )
        {
          v69 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v9, 0LL);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
          goto LABEL_137;
        }
        if ( (unsigned int)Width <= 0x2F )
        {
          v91 = 0xA00800000000LL;
          if ( _bittest64(&v91, Width) )
          {
            v69 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v9, 0LL);
            if ( (v69 & 0x80000000) == 0 )
            {
              if ( v12 )
              {
                v86 = v170.PrivateDriverDataSize;
                v87 = v170.pPrivateDriverData;
                v92 = (char *)v170.pPrivateDriverData + v170.PrivateDriverDataSize;
                if ( (unsigned __int64)v92 > MmUserProbeAddress || v92 <= v170.pPrivateDriverData )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
LABEL_276:
                memmove(v87, v9, v86);
              }
              else
              {
LABEL_222:
                memmove(v170.pPrivateDriverData, v9, v170.PrivateDriverDataSize);
              }
            }
LABEL_223:
            DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
            if ( !v166 )
            {
              return v69;
            }
            v78 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
            goto LABEL_171;
          }
        }
        v20 = v170.Type;
        break;
      case D3DKMT_ESCAPE_DIAGNOSTICS:
      case D3DKMT_ESCAPE_GET_EXTERNAL_DIAGNOSTICS:
        LOBYTE(v4) = v170.Type == D3DKMT_ESCAPE_DIAGNOSTICS;
        DiagnosticsBuffer = GetDiagnosticsBuffer((struct _D3DKMT_DXGK_DIAGNOSTICS *)v9, v170.PrivateDriverDataSize, v4);
        v69 = DiagnosticsBuffer;
        if ( (int)(DiagnosticsBuffer + 0x80000000) >= 0 && DiagnosticsBuffer != -2147483643 )
        {
          goto LABEL_223;
        }
        if ( !v12 )
        {
          goto LABEL_222;
        }
        v86 = v170.PrivateDriverDataSize;
        v87 = v170.pPrivateDriverData;
        v100 = (char *)v170.pPrivateDriverData + v170.PrivateDriverDataSize;
        if ( (unsigned __int64)v100 > MmUserProbeAddress || v100 <= v170.pPrivateDriverData )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        goto LABEL_276;
      case D3DKMT_ESCAPE_MIRACAST_DISPLAY_REQUEST:
      case D3DKMT_ESCAPE_IDD_REQUEST:
        if ( v170.Type == D3DKMT_ESCAPE_IDD_REQUEST )
        {
          v85 = DxgkHandleIndirectEscape(v170.PrivateDriverDataSize, v9);
        }
        else
        {
          v85 = DxgkHandleMiracastEscape(v170.PrivateDriverDataSize, v9);
        }
        v69 = v85;
        if ( (int)(v85 + 0x80000000) >= 0 && v85 != -2147483643 )
        {
          goto LABEL_223;
        }
        if ( !v12 )
        {
          goto LABEL_222;
        }
        v86 = v170.PrivateDriverDataSize;
        v87 = v170.pPrivateDriverData;
        v88 = (char *)v170.pPrivateDriverData + v170.PrivateDriverDataSize;
        if ( (unsigned __int64)v88 > MmUserProbeAddress || v88 <= v170.pPrivateDriverData )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        goto LABEL_276;
      case D3DKMT_ESCAPE_FORCE_BDDFALLBACK_HEADLESS:
        if ( !g_OSTestSigningEnabled )
        {
          goto LABEL_209;
        }
        if ( v170.PrivateDriverDataSize != 1 )
        {
          goto LABEL_198;
        }
        byte_1C014049B = v9->VidPnSourceId;
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
        if ( v166 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
LABEL_264:
          McTemplateK0q_EtwWriteTransfer(v94, &EventProfilerExit, v95, v164);
        }
        return 0LL;
      case D3DKMT_ESCAPE_REQUEST_MACHINE_CRASH:
        if ( v170.PrivateDriverDataSize != 24 )
        {
          goto LABEL_198;
        }
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
        if ( v166 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v96, &EventProfilerExit, v97, v164);
        }
        return 3221225473LL;
      case D3DKMT_ESCAPE_SOFTGPU_ENABLE_DISABLE_HMD:
        if ( !g_OSTestSigningEnabled )
        {
          goto LABEL_209;
        }
        if ( v170.PrivateDriverDataSize != 200 )
        {
          goto LABEL_198;
        }
        v98 = DXGPROCESS::GetCurrent((unsigned int)v170.Type, 0x1C0000000LL);
        if ( !v98 )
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
        DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v191, v98);
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v191, 1u);
        memset(v209, 0, 0x48uLL);
        EtwActivityIdControl(3u, (LPGUID)&v209[1]);
        v209[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        LODWORD(v209[3]) = 46;
        LOBYTE(v209[6]) = -1;
        v69 = DxgkEnableDisableTargetAsHMD(
                (struct _D3DKMT_SOFTGPU_LUID_TARGET *)v9,
                v9->pModeList[4].Format,
                v9->pModeList[4].IntegerRefreshRate,
                (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v209);
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v191);
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
        goto LABEL_137;
      case D3DKMT_ESCAPE_LOG_CODEPOINT_PACKET:
        if ( v170.PrivateDriverDataSize != 16 )
        {
          goto LABEL_198;
        }
        v178 = 0LL;
        DxgkLogCodePointPacket(v9->VidPnSourceId, v9->ModeCount, v9->pModeList[0].Width, v9->pModeList[0].Height, 0LL);
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
        if ( v166 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          goto LABEL_264;
        }
        return 0LL;
      case D3DKMT_ESCAPE_LOG_USERMODE_DAIG_PACKET:
        if ( v170.PrivateDriverDataSize < 0x30 || v170.PrivateDriverDataSize < v9->ModeCount )
        {
          goto LABEL_198;
        }
        v69 = DxgkWriteUserModeDiagEntry((struct _DXGK_DIAG_HEADER *)v9);
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
        goto LABEL_137;
      case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS|D3DKMT_ESCAPE_TDRDBGCTRL:
        v69 = DxgkPrepareCcdDatabaseForAccess();
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
        goto LABEL_137;
      default:
        break;
    }
  }
  v21 = 0LL;
  v181 = 0LL;
  v180 = 0LL;
  if ( v20 == D3DKMT_ESCAPE_BDD_FALLBACK )
  {
    if ( IsCurrentConsoleSession() || IsCurrentProcessAdmin() )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::ReferenceBddFallbackAdapter(Global, &v172);
    }
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( v166 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v102, &EventProfilerExit, v103, v164);
    }
    return 3221226021LL;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v188, Current);
  hAdapter = v170.hAdapter;
  if ( v170.hAdapter )
  {
    v23 = (v170.hAdapter >> 6) & 0xFFFFFF;
    v24 = v170.hAdapter >> 30;
    if ( (*((_DWORD *)Current + 106) & 0x100) == 0 )
    {
      if ( (unsigned int)v23 < *((_DWORD *)Current + 74) )
      {
        v25 = *((_QWORD *)Current + 35) + 16 * v23;
        v26 = *(_DWORD *)(v25 + 8);
        if ( v24 == ((v26 >> 5) & 3) && (v26 & 0x2000) == 0 )
        {
          v27 = v26 & 0x1F;
          if ( v27 )
          {
            if ( v27 == 1 )
            {
              v21 = *(_QWORD *)v25;
LABEL_36:
              v5 = 0LL;
              v181 = v21;
              goto LABEL_37;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            hAdapter = v170.hAdapter;
          }
        }
      }
      v21 = 0LL;
      goto LABEL_36;
    }
    v104 = *((_QWORD *)Current + 76);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v104 + 248));
    if ( (unsigned int)v23 < *(_DWORD *)(v104 + 296) )
    {
      v105 = *(_QWORD *)(v104 + 280) + 16 * v23;
      v106 = *(_DWORD *)(v105 + 8);
      if ( v24 == ((v106 >> 5) & 3) && (v106 & 0x2000) == 0 )
      {
        v107 = v106 & 0x1F;
        if ( v107 )
        {
          if ( v107 == 1 )
          {
            v21 = *(_QWORD *)v105;
            goto LABEL_292;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v21 = 0LL;
LABEL_292:
    _InterlockedDecrement((volatile signed __int32 *)(v104 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v104 + 248), 0);
    KeLeaveCriticalRegion();
    hAdapter = v170.hAdapter;
    Current = v177;
    v9 = v167;
    goto LABEL_36;
  }
LABEL_37:
  if ( !v21 )
  {
    LODWORD(v32) = -1073741811;
    WdLogSingleEntry2(3LL, hAdapter, -1073741811LL);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v188);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return (unsigned int)v32;
    }
    goto LABEL_675;
  }
  hDevice = v170.hDevice;
  if ( v170.hDevice )
  {
    v65 = (v170.hDevice >> 6) & 0xFFFFFF;
    if ( v65 < *((_DWORD *)Current + 74) )
    {
      v66 = *((_QWORD *)Current + 35) + 16LL * v65;
      v67 = *(_DWORD *)(v66 + 8);
      if ( v170.hDevice >> 30 == ((v67 >> 5) & 3) && (v67 & 0x2000) == 0 )
      {
        v68 = v67 & 0x1F;
        if ( v68 )
        {
          if ( v68 == 3 )
          {
            v5 = *(_QWORD *)v66;
            v162 = *(DXGDEVICE **)v66;
LABEL_133:
            v184 = v5;
            if ( !v5 || v21 != *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL) && v21 != *(_QWORD *)(v5 + 1880) )
            {
              WdLogSingleEntry2(3LL, v21, hDevice);
              DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v188);
              goto LABEL_198;
            }
            goto LABEL_39;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          hDevice = v170.hDevice;
        }
      }
    }
    v162 = 0LL;
    v5 = 0LL;
    goto LABEL_133;
  }
LABEL_39:
  hContext = v170.hContext;
  if ( !v170.hContext )
  {
    v30 = 0LL;
    goto LABEL_41;
  }
  v71 = (v170.hContext >> 6) & 0xFFFFFF;
  if ( v71 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_147;
  }
  v72 = *((_QWORD *)Current + 35) + 16LL * v71;
  v73 = *(_DWORD *)(v72 + 8);
  if ( v170.hContext >> 30 != ((v73 >> 5) & 3) )
  {
    goto LABEL_147;
  }
  if ( (v73 & 0x2000) != 0 )
  {
    goto LABEL_147;
  }
  v74 = v73 & 0x1F;
  if ( !v74 )
  {
    goto LABEL_147;
  }
  if ( v74 != 7 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    hContext = v170.hContext;
LABEL_147:
    v30 = 0LL;
    goto LABEL_148;
  }
  v30 = *(_QWORD *)v72;
LABEL_148:
  v163 = (DXGCONTEXT *)v30;
  v178 = v30;
  if ( !v30 || !v5 || v5 != *(_QWORD *)(v30 + 16) )
  {
    WdLogSingleEntry3(3LL, v21, v5, hContext);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v188);
    goto LABEL_198;
  }
LABEL_41:
  if ( v5 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v5 + 64));
    v21 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL);
    v181 = v21;
  }
  if ( v30 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v30 + 32));
  }
  v168 = (volatile signed __int64 *)(v21 + 24);
  _InterlockedIncrement64((volatile signed __int64 *)(v21 + 24));
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v188);
  if ( *(_DWORD *)(v21 + 2096) >= 0x5023u )
  {
    if ( (*(_BYTE *)&v170.Flags.0 & 0x10) != 0 || (v170.Flags.Value & 0xFFFFFF00) != 0 )
    {
      WdLogSingleEntry1(3LL, v21);
      goto LABEL_198;
    }
    if ( (*(_BYTE *)&v170.Flags.0 & 0x20) != 0 )
    {
      WdLogSingleEntry2(3LL, v21, 1756LL);
      goto LABEL_198;
    }
  }
  v169 = (struct DXGADAPTER *)v21;
  v187 = 0LL;
  LODWORD(v32) = DxgkpGetPairingAdapters((struct DXGADAPTER *)v21, 0, &v180, &v187, 0LL, 0LL, 0);
  if ( (int)v32 >= 0 && _InterlockedExchangeAdd64((volatile signed __int64 *)v180 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v33 = v180;
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v180 + 2), v180);
  }
  else
  {
    v33 = v180;
  }
  if ( v170.Type != D3DKMT_ESCAPE_VIDMM )
  {
    if ( v170.Type == D3DKMT_ESCAPE_DRT_TEST )
    {
      v108 = (int)v9->pModeList[0].Width;
      if ( (unsigned int)v108 <= 0x2E )
      {
        v109 = 0x512744204000LL;
        if ( _bittest64(&v109, v108) )
        {
          if ( (_DWORD)v108 == 33 )
          {
            v110 = -1073741823;
          }
          else if ( (_DWORD)v108 == 32 )
          {
            v110 = -1073741823;
          }
          else
          {
            v110 = DxgkDrtTestEscape((struct DXGADAPTER *)v21, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v9, 0LL);
            if ( (v110 & 0x80000000) == 0 )
            {
              if ( v161 )
              {
                v111 = v170.PrivateDriverDataSize;
                v112 = v170.pPrivateDriverData;
                v113 = (char *)v170.pPrivateDriverData + v170.PrivateDriverDataSize;
                if ( (unsigned __int64)v113 > MmUserProbeAddress || v113 <= v170.pPrivateDriverData )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v112, v9, v111);
                v114 = v163;
                goto LABEL_317;
              }
              memmove(v170.pPrivateDriverData, v9, v170.PrivateDriverDataSize);
            }
          }
          v114 = v163;
LABEL_317:
          if ( v114 )
          {
            DXGCONTEXT::ReleaseReference(v114);
          }
          if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
          }
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
          if ( v166 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v115, &EventProfilerExit, v116, v164);
          }
          return v110;
        }
      }
    }
LABEL_54:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v193, (struct DXGADAPTER *const)v21, 0LL);
    COREACCESS::COREACCESS((COREACCESS *)v192, 0LL);
    v179 = 0;
    v175 = v21;
    v160 = 0;
    v176 = 0;
    v36 = v170.Type;
    if ( v170.Type == D3DKMT_ESCAPE_BDD_FALLBACK )
    {
      COREACCESS::AcquireShared((COREACCESS *)v192, v34);
      Value = v170.Flags.Value;
      v36 = v170.Type;
      goto LABEL_377;
    }
    Value = v170.Flags.Value;
    if ( (*(_BYTE *)&v170.Flags.0 & 1) == 0 )
    {
      v38 = v170.Type == D3DKMT_ESCAPE_DRT_TEST && v167->pModeList[0].Width == 23 && v167->pModeList[0].Height - 2 <= 1;
      if ( v170.Type == D3DKMT_ESCAPE_DRIVERPRIVATE
        && ((v35 = (unsigned int)*DXGADAPTER::GetAdapterType((DXGADAPTER *)v21, &v186), (v35 & 0x10) != 0)
         || (Value & 0x80u) != 0
         || *(_DWORD *)(v21 + 2096) >= 0x5023u && (Value & 8) != 0) )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
        v35 = *(_DWORD *)(v21 + 200) == 1;
        if ( *(_DWORD *)(v21 + 200) != 1 )
        {
          LODWORD(v32) = -1073741130;
          v56 = v176;
          goto LABEL_673;
        }
        Value = v170.Flags.Value;
        v36 = v170.Type;
        v33 = v180;
        v160 = v176;
      }
      else if ( !v38 )
      {
        if ( v198 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v196, 0LL, 0LL);
        }
        v35 = (__int64)v197;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v197 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v197 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v39, &EventBlockThread, v40, 72);
            }
            KeWaitForSingleObject((char *)v197 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v197, 0LL);
          v35 = (__int64)v197;
        }
        v199 = 0LL;
        v198 = 1;
        if ( *(_DWORD *)(v35 + 200) == 1 )
        {
          if ( v195 != (unsigned int *)v197 )
          {
            COREACCESS::AcquireShared((COREACCESS *)v194, 0LL);
            v35 = v195[50];
            if ( (_DWORD)v35 != 1 )
            {
              COREACCESS::Release((COREACCESS *)v194);
              COREACCESS::Release((COREACCESS *)v196);
              LODWORD(v32) = -1073741130;
              v56 = v176;
              goto LABEL_673;
            }
          }
          BYTE1(v193) = 1;
          LODWORD(v32) = 0;
          Value = v170.Flags.Value;
          v36 = v170.Type;
          v33 = v180;
          v160 = v176;
          v41 = 0LL;
LABEL_72:
          if ( v170.hDevice )
          {
            v46 = v162;
            if ( *((_DWORD *)v162 + 152) != 1 )
            {
              LODWORD(v32) = -1073741130;
              v56 = v176;
              goto LABEL_152;
            }
            Value = v170.Flags.Value;
            v36 = v170.Type;
            v33 = v180;
            v160 = v176;
          }
          v42 = 1;
          v173[0] = 1;
          if ( v36 == D3DKMT_ESCAPE_DRIVERPRIVATE && (Value & 0x40) != 0 )
          {
            if ( !v33 )
            {
LABEL_382:
              LODWORD(v32) = -1073741811;
              v56 = v160;
              goto LABEL_673;
            }
            LODWORD(v32) = DxgkpDriverKnownEscape(
                             v177,
                             (struct ADAPTER_RENDER **)v33,
                             (unsigned int *)v167,
                             v170.PrivateDriverDataSize,
                             v173);
            if ( (int)v32 < 0 )
            {
              goto LABEL_401;
            }
            Value = v170.Flags.Value;
            v36 = v170.Type;
            v42 = v173[0];
            v41 = v179;
          }
          if ( !v33 || !*((_BYTE *)v33 + 209) )
          {
            v43 = v167;
            goto LABEL_78;
          }
          v21 = (__int64)v33;
          v181 = (__int64)v33;
          LOBYTE(v35) = 0;
          if ( v36 == D3DKMT_ESCAPE_DRIVERPRIVATE && v42
            || (unsigned int)v36 <= D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION && (v121 = 805306378, _bittest(&v121, v36)) )
          {
            LOBYTE(v35) = 1;
          }
          v43 = v167;
          if ( v36 == D3DKMT_ESCAPE_DRT_TEST && v167->pModeList[0].Width == 49 )
          {
            LODWORD(v32) = DxgkDrtTestEscape(v33, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v167, &v193);
            if ( (int)v32 < 0 )
            {
LABEL_401:
              v47 = v167;
LABEL_402:
              v46 = v162;
LABEL_100:
              v55 = v161;
LABEL_101:
              v56 = v160;
LABEL_102:
              if ( (int)v32 < 0 )
              {
                goto LABEL_152;
              }
              goto LABEL_103;
            }
            v36 = v170.Type;
          }
          else if ( !(_BYTE)v35 )
          {
LABEL_78:
            if ( v36 == D3DKMT_ESCAPE_DRIVERPRIVATE )
            {
              memset(&v185, 0, sizeof(v185));
              if ( v42 )
              {
                if ( *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))(v21 + 584) == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
                {
                  WdLogSingleEntry2(3LL, v21, -1073741637LL);
                  LODWORD(v32) = -1073741637;
                  v56 = v160;
                  goto LABEL_673;
                }
                v44 = v170.PrivateDriverDataSize;
                v45 = v170.pPrivateDriverData;
                if ( !v170.PrivateDriverDataSize || !v170.pPrivateDriverData )
                {
                  LODWORD(v32) = -1073741811;
                  WdLogSingleEntry3(3LL, v170.PrivateDriverDataSize, (__int64)v170.pPrivateDriverData, -1073741811LL);
                  v56 = v160;
                  goto LABEL_673;
                }
                v46 = v162;
                if ( v162 )
                {
                  v185.hDevice = (HANDLE)*((_QWORD *)v162 + 77);
                }
                if ( v163 )
                {
                  v185.hContext = (HANDLE)*((_QWORD *)v163 + 23);
                }
                else
                {
                  v185.hContext = 0LL;
                }
                v185.Flags.Value = Value;
                v47 = v167;
                if ( (*(_DWORD *)(v21 + 436) & 8) == 0 && *(_DWORD *)(v21 + 412) == 4098 )
                {
                  if ( !(unsigned int)IsAMDDriverEscapeAllowed(v167, v170.PrivateDriverDataSize) )
                  {
                    LODWORD(v32) = -1073741637;
                    v56 = v160;
                    goto LABEL_152;
                  }
                  v44 = v170.PrivateDriverDataSize;
                  LOBYTE(Value) = v170.Flags.0;
                }
                if ( (Value & 0x80u) != 0 )
                {
                  LODWORD(v32) = -1073741637;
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
                  v48 = v177;
                  if ( (*((_DWORD *)v177 + 106) & 0x100) != 0
                    || ((v49 = DXGGLOBAL::GetGlobal(), !*((_BYTE *)v49 + 1691))
                     || !DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                           (struct DXGGLOBAL *)((char *)v49 + 1684),
                           (struct DXGADAPTER *)v21)
                      ? (v50 = 0)
                      : (v50 = 1),
                        v44 = v170.PrivateDriverDataSize,
                        v50) )
                  {
                    LODWORD(v4) = 32;
                  }
                  v185.Flags.Value = v4 | v185.Flags.Value & 0xFFFFFFDF;
                  v185.PrivateDriverDataSize = v44;
                  v185.pPrivateDriverData = v47;
                  v51 = *(_QWORD *)(v21 + 2928);
                  if ( v51 )
                  {
                    KeEnterCriticalRegion();
                    ExAcquirePushLockSharedEx((PULONG_PTR)(v51 + 72), 0);
                    _InterlockedIncrement((volatile signed __int32 *)(v51 + 88));
                    v52 = *(unsigned int *)(v21 + 240);
                    v53 = DXGGLOBAL::GetGlobal();
                    if ( (unsigned int)v52 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(v53) )
                    {
                      _mm_lfence();
                      v54 = *(_QWORD *)(*((_QWORD *)v48 + 6) + 8 * v52);
                      if ( v54 )
                      {
                        v185.hKmdProcessHandle = *(HANDLE *)(v54 + 48);
                      }
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v51 + 88));
                    ExReleasePushLockSharedEx((PULONG_PTR)(v51 + 72), 0);
                    KeLeaveCriticalRegion();
                    v160 = v176;
                  }
                  LODWORD(v32) = DXGADAPTER::DdiEscape((DXGADAPTER *)v21, &v185, (__int64)v45);
                }
                goto LABEL_100;
              }
              LODWORD(v32) = 0;
              v56 = v160;
              v46 = v162;
              v47 = v167;
              v55 = v161;
LABEL_103:
              if ( v55 )
              {
                v57 = v170.PrivateDriverDataSize;
                v58 = v170.pPrivateDriverData;
                v59 = (char *)v170.pPrivateDriverData + v170.PrivateDriverDataSize;
                if ( (unsigned __int64)v59 > MmUserProbeAddress || v59 <= v170.pPrivateDriverData )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v58, v47, v57);
                v60 = v163;
LABEL_108:
                if ( v56 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v192);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                if ( v60 )
                {
                  DXGCONTEXT::ReleaseReference(v60);
                }
                if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46 + 2), v46);
                }
                v61 = (CSERIALIZEDWORKQUEUE ****)v169;
                if ( v169 && _InterlockedExchangeAdd64(v168, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  DXGGLOBAL::DestroyAdapter(v61[2], (struct DXGADAPTER *)v61);
                }
                if ( v171[0] )
                {
                  operator delete(v171[0]);
                }
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
                if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
                {
                  return (unsigned int)v32;
                }
LABEL_675:
                McTemplateK0q_EtwWriteTransfer(v62, &EventProfilerExit, v63, v164);
                return (unsigned int)v32;
              }
              memmove(v170.pPrivateDriverData, v47, v170.PrivateDriverDataSize);
LABEL_152:
              v60 = v163;
              goto LABEL_108;
            }
            switch ( v36 )
            {
              case D3DKMT_ESCAPE_VIDMM:
                if ( v33 )
                {
                  v46 = v162;
                  if ( v162 )
                  {
                    v4 = *((_QWORD *)v162 + 99);
                  }
                  if ( v43->VidPnSourceId != 16 )
                  {
                    v134 = *((_QWORD *)v33 + 366);
                    v47 = v167;
                    LODWORD(v32) = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _D3DKMT_DISPLAYMODELIST *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v134 + 760) + 8LL) + 24LL))(
                                     *(_QWORD *)(v134 + 768),
                                     v4,
                                     v167,
                                     (unsigned int)v41);
                    goto LABEL_100;
                  }
                  v47 = v167;
                  p_RefreshRate = &v167->pModeList[0].RefreshRate;
                  LODWORD(v32) = DxgkpEscapeVidMmDelayExecution(
                                   v162,
                                   v167->pModeList[0].Height,
                                   v167->pModeList[0].Width,
                                   v167->pModeList[0].Format,
                                   (unsigned __int64 *)&v167->pModeList[0].RefreshRate);
                  v55 = v161;
                  if ( (int)v32 < 0 )
                  {
                    goto LABEL_101;
                  }
                  if ( !v161 )
                  {
                    *((D3DDDI_RATIONAL *)v170.pPrivateDriverData + 3) = *p_RefreshRate;
                    goto LABEL_101;
                  }
                  v133 = (char *)v170.pPrivateDriverData + 24;
                  if ( (char *)v170.pPrivateDriverData + 24 >= (void *)MmUserProbeAddress )
                  {
                    v133 = (_QWORD *)MmUserProbeAddress;
                  }
                  *v133 = *p_RefreshRate;
                  v56 = v160;
                  goto LABEL_102;
                }
                WdLogSingleEntry2(2LL, v21, -1073741637LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Try to call D3DKMT_ESCAPE_VIDMM on a display only adapter 0x%I64x (Status = 0x%I64x)!",
                  v21,
                  -1073741637LL,
                  0LL,
                  0LL,
                  0LL);
                if ( v160 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v192);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                if ( v163 )
                {
                  DXGCONTEXT::ReleaseReference(v163);
                }
                v131 = (ADAPTER_RENDER **)v162;
                if ( !v162 || _InterlockedExchangeAdd64((volatile signed __int64 *)v162 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
                {
                  goto LABEL_430;
                }
                goto LABEL_429;
              case D3DKMT_ESCAPE_TDRDBGCTRL:
                if ( v170.pPrivateDriverData )
                {
                  if ( v170.PrivateDriverDataSize < 4 )
                  {
                    goto LABEL_382;
                  }
                  switch ( v43->VidPnSourceId )
                  {
                    case 0u:
                      goto LABEL_467;
                    case 1u:
                      v138 = 2;
                      goto LABEL_469;
                    case 2u:
                      v138 = 1;
                      goto LABEL_469;
                    case 3u:
                      v138 = 3;
                      goto LABEL_469;
                    case 4u:
                    case 5u:
                      if ( !v33 )
                      {
                        *(_QWORD *)(WdLogNewEntry5_WdTrace(v35) + 24) = 0LL;
                        LODWORD(v32) = -1073741637;
                        v56 = v160;
                        goto LABEL_673;
                      }
                      if ( *((_BYTE *)v33 + 209) )
                      {
                        LODWORD(v32) = -1073741637;
                        v56 = v160;
                        goto LABEL_673;
                      }
                      LODWORD(v32) = TdrDbgCtrl(4);
                      if ( (int)v32 >= 0 )
                      {
                        v141 = *(_QWORD *)(*((_QWORD *)v33 + 366) + 744LL);
                        v206 = 0LL;
                        v207 = 0LL;
                        v208 = 0LL;
                        v205[0] = 2;
                        v205[1] = v167->VidPnSourceId;
                        v139 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 366) + 736LL)
                                                                                        + 8LL)
                                                                            + 64LL))(
                                 v141,
                                 v205);
                        goto LABEL_470;
                      }
                      goto LABEL_401;
                    case 6u:
                      v138 = 5;
                      goto LABEL_469;
                    case 7u:
                      v138 = 6;
                      goto LABEL_469;
                    case 8u:
                      if ( v170.PrivateDriverDataSize < 8 )
                      {
                        LODWORD(v32) = -1073741811;
                        v56 = v160;
                        goto LABEL_673;
                      }
                      if ( !v33 )
                      {
                        *(_QWORD *)(WdLogNewEntry5_WdTrace(v35) + 24) = v21;
                        LODWORD(v32) = -1073741637;
                        v56 = v160;
                        goto LABEL_673;
                      }
                      if ( *((_BYTE *)v33 + 209) )
                      {
                        LODWORD(v32) = -1073741637;
                        v56 = v160;
                        goto LABEL_673;
                      }
                      LODWORD(v32) = TdrDbgCtrl(4);
                      if ( (int)v32 >= 0 )
                      {
                        v140 = *(_QWORD *)(*((_QWORD *)v33 + 366) + 744LL);
                        v202 = 0LL;
                        v203 = 0LL;
                        v204 = 0;
                        v200 = 2;
                        v201 = *v167;
                        v139 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 366)
                                                                                                 + 736LL)
                                                                                     + 8LL)
                                                                         + 64LL))(
                                 v140,
                                 &v200);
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
                  v138 = 0;
LABEL_469:
                  v139 = TdrDbgCtrl(v138);
LABEL_470:
                  LODWORD(v32) = v139;
                }
                goto LABEL_401;
              case D3DKMT_ESCAPE_VIDSCH:
                if ( !v33 )
                {
                  WdLogSingleEntry2(2LL, v21, -1073741637LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Try to call D3DKMT_ESCAPE_VIDSCH on a display only adapter 0x%I64x (Status = 0x%I64x)!",
                    v21,
                    -1073741637LL,
                    0LL,
                    0LL,
                    0LL);
                  if ( v160 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v192);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                  v135 = v163;
                  if ( !v163 )
                  {
                    goto LABEL_447;
                  }
                  goto LABEL_446;
                }
                if ( *((_BYTE *)v33 + 209) )
                {
                  if ( !v160 )
                  {
                    goto LABEL_453;
                  }
                  goto LABEL_452;
                }
                v136 = *((_QWORD *)v33 + 366);
                v47 = v167;
                if ( v167->VidPnSourceId == 2 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                if ( v167->VidPnSourceId != 3 )
                {
                  LODWORD(v32) = (*(__int64 (__fastcall **)(_QWORD, struct _D3DKMT_DISPLAYMODELIST *))(*(_QWORD *)(*(_QWORD *)(v136 + 736) + 8LL) + 64LL))(
                                   *(_QWORD *)(v136 + 744),
                                   v167);
                  goto LABEL_402;
                }
                if ( !(_DWORD)v41 )
                {
                  goto LABEL_382;
                }
                ModeCount = 5000000;
                if ( v167->ModeCount < 0x4C4B40 )
                {
                  ModeCount = v167->ModeCount;
                }
                Interval.QuadPart = -(__int64)ModeCount;
                KeDelayExecutionThread(0, 0, &Interval);
                LODWORD(v32) = 0;
                v56 = v160;
                v46 = v162;
                v55 = v161;
                goto LABEL_103;
              case D3DKMT_ESCAPE_DEVICE:
                v46 = v162;
                if ( v170.PrivateDriverDataSize < 0xC || !v162 )
                {
                  goto LABEL_538;
                }
                v47 = v167;
                LODWORD(v32) = DXGDEVICE::Escape(v162, (struct _D3DKMT_DEVICE_ESCAPE *)v167);
                goto LABEL_100;
              case D3DKMT_ESCAPE_DMM:
                if ( *(_QWORD *)(v21 + 2920) )
                {
                  if ( v170.PrivateDriverDataSize >= 0x80 )
                  {
                    v47 = v167;
                    v127 = *(_QWORD *)&v167->pModeList[0].Width;
                    if ( v127 <= 0x19000 && (v170.PrivateDriverDataSize == v127 + 127 || !v127) )
                    {
                      LODWORD(v32) = DmmEscape(
                                       (struct DXGADAPTER *const)v21,
                                       (struct _D3DKMT_DMM_ESCAPE_INTERNAL *const)v167);
                      goto LABEL_402;
                    }
                  }
                  goto LABEL_382;
                }
                WdLogSingleEntry2(2LL, v21, -1073741637LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Try to call D3DKMT_ESCAPE_DMM on a render only adapter 0x%I64x (Status = 0x%I64x)!",
                  v21,
                  -1073741637LL,
                  0LL,
                  0LL,
                  0LL);
                if ( v160 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v192);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                if ( v163 )
                {
                  DXGCONTEXT::ReleaseReference(v163);
                }
                if ( v162 && _InterlockedExchangeAdd64((volatile signed __int64 *)v162 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v162 + 2), v162);
                }
                v128 = v169;
                if ( !v169 )
                {
                  goto LABEL_419;
                }
                goto LABEL_418;
              case D3DKMT_ESCAPE_DEBUG_SNAPSHOT:
                if ( v170.PrivateDriverDataSize < 8 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                v47 = v167;
                LODWORD(v32) = DxgDbgTakeSnapshot(
                                 &v167->ModeCount,
                                 v170.PrivateDriverDataSize - 4,
                                 (unsigned int *)v167);
                goto LABEL_402;
              case D3DKMT_ESCAPE_DRT_TEST:
                v47 = v167;
                LODWORD(v32) = DxgkDrtTestEscape(
                                 (struct DXGADAPTER *)v21,
                                 (struct _D3DKMT_DRT_ESCAPE_HEAD *)v167,
                                 &v193);
                goto LABEL_402;
              case D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT:
                if ( !*(_QWORD *)(v21 + 2920) )
                {
                  WdLogSingleEntry2(2LL, v21, -1073741637LL);
                  v142 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                  goto LABEL_503;
                }
                if ( v170.PrivateDriverDataSize < 0x18 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                v47 = v167;
                if ( v170.PrivateDriverDataSize != v167->VidPnSourceId )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                LODWORD(v32) = OutputDuplGetDebugInfo(
                                 (struct DXGADAPTER *)v21,
                                 (struct _D3DKMT_OUTPUTDUPL_SNAPSHOT *)v167);
                goto LABEL_402;
              case D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS:
                if ( !*(_QWORD *)(v21 + 2920) )
                {
                  WdLogSingleEntry2(2LL, v21, -1073741637LL);
                  v142 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                  goto LABEL_503;
                }
                if ( v170.PrivateDriverDataSize < 8 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                v47 = v167;
                if ( v170.PrivateDriverDataSize != v167->ModeCount + 8LL )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                LODWORD(v32) = OutputDuplGetDiagnosticBuffer(
                                 (struct DXGADAPTER *)v21,
                                 (struct _D3DKMT_OUTPUTDUPL_DIAGNOSTICS *)v167);
                goto LABEL_402;
              case D3DKMT_ESCAPE_BDD_PNP:
                if ( (*(_DWORD *)(v21 + 436) & 0x20) != 0 && !DXGADAPTER::IsBddFallbackDriver((DXGADAPTER *)v21) )
                {
                  *((_DWORD *)&v190.Flags + 1) = 0;
                  memset(&v190.PrivateDriverDataSize + 1, 0, 20);
                  v190.hDevice = 0LL;
                  v190.Flags.Value = Value;
                  v190.PrivateDriverDataSize = v170.PrivateDriverDataSize;
                  v47 = v167;
                  v190.pPrivateDriverData = v167;
                  LODWORD(v32) = DXGADAPTER::DdiEscape(v144, &v190, v145);
                  goto LABEL_402;
                }
                LODWORD(v32) = -1071775742;
                v56 = v160;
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
                  Value = v170.Flags.Value;
                }
                *((_DWORD *)&v189.Flags + 1) = 0;
                memset(&v189.PrivateDriverDataSize + 1, 0, 20);
                v189.hDevice = 0LL;
                v189.Flags.Value = Value;
                v189.PrivateDriverDataSize = v170.PrivateDriverDataSize;
                v47 = v167;
                v189.pPrivateDriverData = v167;
                LODWORD(v32) = DXGADAPTER::DdiEscape(0LL, &v189, v143);
                goto LABEL_402;
              case D3DKMT_ESCAPE_ACTIVATE_SPECIFIC_DIAG:
                if ( v170.PrivateDriverDataSize != 8 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                v47 = v167;
                if ( !v167->VidPnSourceId )
                {
                  *((_BYTE *)DXGGLOBAL::GetGlobal() + 1344) = v47->ModeCount != 0;
                  LODWORD(v32) = 0;
                  v56 = v160;
                  v46 = v162;
                  v55 = v161;
                  goto LABEL_103;
                }
                if ( v167->VidPnSourceId != 15 )
                {
                  WdLogSingleEntry1(1LL, (int)v167->VidPnSourceId);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"%I64d is not an escape type that needs (de)activation",
                    (int)v47->VidPnSourceId,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  LODWORD(v32) = -1073741811;
                  goto LABEL_402;
                }
                v146 = *(ADAPTER_DISPLAY **)(v21 + 2920);
                if ( v146 )
                {
                  LODWORD(v32) = ADAPTER_DISPLAY::ActivateStoringInvalidModesForTestPurposes(v146, v167->ModeCount);
                  goto LABEL_402;
                }
                WdLogSingleEntry2(2LL, v21, -1073741637LL);
                v142 = L"Try to activate D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                goto LABEL_503;
              case D3DKMT_ESCAPE_MODES_PRUNED_OUT:
                if ( !*(_QWORD *)(v21 + 2920) )
                {
                  WdLogSingleEntry2(2LL, v21, -1073741637LL);
                  v142 = L"Try to call D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
LABEL_503:
                  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v142, v21, -1073741637LL, 0LL, 0LL, 0LL);
                  goto LABEL_505;
                }
                if ( v170.PrivateDriverDataSize < 8 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                v47 = v167;
                if ( v170.PrivateDriverDataSize < 44 * (unsigned __int64)v167->ModeCount + 8 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                LODWORD(v32) = ADAPTER_DISPLAY::GetInvalidModesForTestPurposes(*(ADAPTER_DISPLAY **)(v21 + 2920), v167);
                goto LABEL_402;
              case D3DKMT_ESCAPE_WHQL_INFO:
                v46 = v162;
                if ( v170.PrivateDriverDataSize >= 4 )
                {
                  v47 = v167;
                  v167->VidPnSourceId = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 216) + 64LL) + 2720LL);
                  LODWORD(v32) = 0;
                  v56 = v160;
                  v55 = v161;
                  goto LABEL_103;
                }
LABEL_538:
                LODWORD(v32) = -1073741811;
                v56 = v160;
                goto LABEL_152;
              case D3DKMT_ESCAPE_BRIGHTNESS:
                if ( (Value & 1) == 0 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                if ( v170.PrivateDriverDataSize < 0x60C )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                if ( DXGPROCESS::IsRemoteConnection(v177) )
                {
                  LODWORD(v32) = -1073741790;
                  WdLogSingleEntry2(3LL, v21, -1073741790LL);
                  goto LABEL_401;
                }
                v47 = v167;
                LODWORD(v32) = DpiBrightnessEscape(
                                 *(struct _DEVICE_OBJECT **)(v21 + 216),
                                 (struct _D3DKMT_BRIGHTNESS_INFO *)v167);
                goto LABEL_402;
              case D3DKMT_ESCAPE_EDID_CACHE:
                if ( v170.PrivateDriverDataSize < 4 )
                {
                  goto LABEL_382;
                }
                v47 = v167;
                if ( v170.PrivateDriverDataSize != v167->VidPnSourceId + 4LL )
                {
                  goto LABEL_382;
                }
                if ( IsCurrentConsoleSession() || IsCurrentProcessAdmin() )
                {
                  LODWORD(v32) = (*(__int64 (__fastcall **)(PVOID, struct _D3DKMT_DISPLAYMODELIST *))(*(_QWORD *)DxgMonitor::EDIDCACHE::s_pEdidCache + 16LL))(
                                   DxgMonitor::EDIDCACHE::s_pEdidCache,
                                   v47);
                }
                else
                {
                  memset(v47, 0, v170.PrivateDriverDataSize);
                }
                goto LABEL_402;
              case D3DKMT_ESCAPE_HISTORY_BUFFER_STATUS:
                if ( v170.PrivateDriverDataSize < 8 )
                {
                  if ( v160 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v192);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                  if ( v163 )
                  {
                    DXGCONTEXT::ReleaseReference(v163);
                  }
                  v149 = (ADAPTER_RENDER **)v162;
                  if ( !v162
                    || _InterlockedExchangeAdd64((volatile signed __int64 *)v162 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
                  {
                    goto LABEL_565;
                  }
                  goto LABEL_564;
                }
                if ( v33 )
                {
                  v46 = v162;
                  if ( v162 )
                  {
                    v151 = 0;
                    if ( (qword_1C013F870 & 0x461C8ED7) != 0
                      && (qword_1C013F878 & 0xFFFFFFFFB9E37128uLL) == 0
                      && (qword_1C013F870 & 0x4000) != 0 )
                    {
                      do
                      {
                        NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v33);
                        if ( v153 >= NumDifferentPhysicalAdapters )
                        {
                          goto LABEL_586;
                        }
                      }
                      while ( !*(_QWORD *)(344LL * v153
                                         + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 366) + 16LL) + 2808LL)
                                         + 40) );
                      v151 = 1;
                    }
LABEL_586:
                    *((_BYTE *)v162 + 1896) = v151;
                    v47 = v167;
                    LOBYTE(v167->VidPnSourceId) = v151;
                    v47->ModeCount = 0;
                    LODWORD(v32) = 0;
                    v56 = v160;
                    v55 = v161;
                    goto LABEL_103;
                  }
                  if ( v160 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v192);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                  if ( v163 )
                  {
                    DXGCONTEXT::ReleaseReference(v163);
                  }
                  goto LABEL_565;
                }
                if ( v160 )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                }
                COREACCESS::~COREACCESS((COREACCESS *)v192);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                v150 = v163;
                if ( !v163 )
                {
                  goto LABEL_572;
                }
                goto LABEL_571;
              case D3DKMT_ESCAPE_MIRACAST_ADAPTER_DIAG_INFO:
                if ( v170.PrivateDriverDataSize != 32 )
                {
                  LODWORD(v32) = -1073741811;
                  v56 = v160;
                  goto LABEL_673;
                }
                if ( DXGADAPTER::IsDiagnosticAllowed((DXGADAPTER *)v21, (struct _LUID *)v41) )
                {
                  v47 = v167;
                  DxgkGetAdapterMiracastInfo(*(_QWORD *)(v21 + 216), v167);
                  LODWORD(v32) = 0;
                  v56 = v160;
                  v46 = v162;
                  v55 = v161;
                  goto LABEL_103;
                }
                CurrentProcessSessionId = PsGetCurrentProcessSessionId(v147);
                WdLogSingleEntry2(3LL, v21, CurrentProcessSessionId);
                LODWORD(v32) = -1073741790;
                v56 = v160;
                goto LABEL_673;
              case D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION:
                if ( v170.PrivateDriverDataSize < 0x20 )
                {
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                Height = v43->pModeList[0].Height;
                if ( Height > 1 )
                {
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( *v43 )
                {
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !Height )
                {
                  *(_OWORD *)&v43->pModeList[0].Format = 0LL;
                }
                if ( v43->pModeList[0].Width != 1000 && v43->pModeList[0].Width != 1001 )
                {
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !v33 )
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
                v155 = *((_QWORD *)v33 + 366);
                v47 = v167;
                LODWORD(v32) = (*(__int64 (__fastcall **)(_QWORD, DXGPROCESS *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v155 + 760) + 8LL)
                                                                                       + 1096LL))(
                                 *(_QWORD *)(v155 + 768),
                                 v177,
                                 v167->pModeList[0].Height);
                goto LABEL_402;
              case D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION:
                if ( v170.PrivateDriverDataSize < 0x20 )
                {
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                v156 = v43->ModeCount;
                if ( v156 > 1 )
                {
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !v156 )
                {
                  *(_OWORD *)&v43->pModeList[0].Width = 0LL;
                  v43->pModeList[0].RefreshRate = 0LL;
                }
                if ( v43->VidPnSourceId != 1000 && v43->VidPnSourceId != 1001 )
                {
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                if ( !v33 )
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
                if ( !*((_BYTE *)v33 + 209) )
                {
                  v157 = *((_QWORD *)v33 + 366);
                  v47 = v167;
                  LODWORD(v32) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v157 + 760) + 8LL)
                                                                           + 1104LL))(
                                   *(_QWORD *)(v157 + 768),
                                   v167->ModeCount);
                  goto LABEL_402;
                }
                goto LABEL_505;
              case D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE:
                if ( v170.PrivateDriverDataSize != 4 )
                {
                  WdLogSingleEntry1(2LL, v170.PrivateDriverDataSize);
                  v158 = L"Supplied Buffer size for D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE (0x%I64x) was not the correct size";
                  goto LABEL_626;
                }
                if ( *(_QWORD *)(v21 + 2928) )
                {
                  WdLogSingleEntry1(3LL, v21);
                  if ( !v160 )
                  {
                    goto LABEL_590;
                  }
                  goto LABEL_589;
                }
                v159 = *(_QWORD *)(v21 + 2920);
                v47 = v167;
                v56 = v160;
                v46 = v162;
                if ( !*(_QWORD *)(v159 + 448) )
                {
                  LODWORD(v32) = -1073741811;
                  goto LABEL_152;
                }
                *(_DWORD *)(v159 + 456) = v167->VidPnSourceId;
                LODWORD(v32) = 0;
                v55 = v161;
                goto LABEL_103;
              case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS:
                if ( DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v21) )
                {
                  v47 = v167;
                  LODWORD(v32) = ADAPTER_DISPLAY::ReportDisplayState(
                                   *(ADAPTER_DISPLAY **)(v21 + 2920),
                                   (struct _D3DKMT_DXGK_DIAGNOSTICS *)v167,
                                   v170.PrivateDriverDataSize);
                  goto LABEL_402;
                }
                WdLogSingleEntry1(3LL, v21);
                if ( !v160 )
                {
                  goto LABEL_590;
                }
                goto LABEL_589;
              case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS:
                if ( !v170.PrivateDriverDataSize )
                {
                  WdLogSingleEntry1(2LL, 0LL);
                  v158 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_IOMMU_STATUS (0x%I64x) was to small";
                  goto LABEL_626;
                }
                if ( !v33 )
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
                if ( *((_BYTE *)v33 + 209) )
                {
                  goto LABEL_505;
                }
                v182 = 0;
                SysMmQueryIommuState(*((const struct SYSMM_ADAPTER **)v33 + 28), (union SYSMM_IOMMU_STATE *)&v182);
                v47 = v167;
                LOBYTE(v167->VidPnSourceId) = v182 & 1;
                LODWORD(v32) = 0;
                v56 = v160;
                v46 = v162;
                v55 = v161;
                goto LABEL_103;
              case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS|D3DKMT_ESCAPE_TDRDBGCTRL:
                if ( !v170.PrivateDriverDataSize )
                {
                  WdLogSingleEntry1(2LL, 0LL);
                  v158 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_DMA_REMAPPING_STATUS (0x%I64x) was to small";
LABEL_626:
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    v158,
                    v170.PrivateDriverDataSize,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  if ( v160 )
                  {
LABEL_589:
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                  }
LABEL_590:
                  COREACCESS::~COREACCESS((COREACCESS *)v192);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                  v150 = v163;
                  if ( v163 )
                  {
LABEL_571:
                    DXGCONTEXT::ReleaseReference(v150);
                  }
LABEL_572:
                  v149 = (ADAPTER_RENDER **)v162;
                  if ( v162
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v162 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
LABEL_564:
                    ADAPTER_RENDER::DestroyDeviceNoLocks(v149[2], (struct DXGDEVICE *)v149);
                  }
LABEL_565:
                  if ( v169 )
                  {
                    DXGADAPTER::ReleaseReference(v169);
                  }
LABEL_198:
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
                  if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
                  {
                    goto LABEL_684;
                  }
                  goto LABEL_683;
                }
                if ( v33 )
                {
                  if ( !*((_BYTE *)v33 + 209) )
                  {
                    LODWORD(v177) = 0;
                    SysMmQueryIommuState(*((const struct SYSMM_ADAPTER **)v33 + 28), (union SYSMM_IOMMU_STATE *)&v177);
                    v47 = v167;
                    LOBYTE(v167->VidPnSourceId) = ((unsigned __int8)v177 & 2) != 0;
                    LODWORD(v32) = 0;
                    v56 = v160;
                    v46 = v162;
                    v55 = v161;
                    goto LABEL_103;
                  }
                  if ( v160 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v192);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                  if ( v163 )
                  {
                    DXGCONTEXT::ReleaseReference(v163);
                  }
                  if ( v162
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v162 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v162 + 2), v162);
                  }
                  if ( v169 )
                  {
                    DXGADAPTER::ReleaseReference(v169);
                  }
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
                  if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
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
                  if ( v160 )
                  {
LABEL_452:
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v174);
                  }
LABEL_453:
                  COREACCESS::~COREACCESS((COREACCESS *)v192);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v193);
                  v135 = v163;
                  if ( v163 )
                  {
LABEL_446:
                    DXGCONTEXT::ReleaseReference(v135);
                  }
LABEL_447:
                  v131 = (ADAPTER_RENDER **)v162;
                  if ( v162
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v162 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
LABEL_429:
                    ADAPTER_RENDER::DestroyDeviceNoLocks(v131[2], (struct DXGDEVICE *)v131);
                  }
LABEL_430:
                  v128 = v169;
                  if ( v169 )
                  {
LABEL_418:
                    DXGADAPTER::ReleaseReference(v128);
                  }
LABEL_419:
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
                  if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
                  {
                    return 3221225659LL;
                  }
                }
                McTemplateK0q_EtwWriteTransfer(v129, &EventProfilerExit, v130, v164);
                return 3221225659LL;
              default:
                LODWORD(v32) = -1073741811;
                WdLogSingleEntry1(3LL, v36);
                goto LABEL_401;
            }
          }
          if ( v163 )
          {
            v122 = *((_DWORD *)v163 + 7);
          }
          else
          {
            v122 = 0;
          }
          if ( v162 )
          {
            v123 = *((_DWORD *)v162 + 118);
          }
          else
          {
            v123 = 0;
          }
          v124 = *((_DWORD *)v33 + 1140);
          HostProcess = DXGPROCESS::GetHostProcess(v177);
          v126 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                   (DXGADAPTER *)((char *)v33 + 4472),
                   HostProcess,
                   v124,
                   v123,
                   v122,
                   v36,
                   v170.Flags,
                   v170.PrivateDriverDataSize,
                   (unsigned __int8 *)v167);
          v32 = v126;
          if ( v126 < 0 )
          {
            WdLogSingleEntry1(2LL, v126);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Paravirtualized escape failed: 0x%I64x",
              v32,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          goto LABEL_401;
        }
        COREACCESS::Release((COREACCESS *)v196);
        LODWORD(v32) = -1073741130;
        v56 = v176;
        goto LABEL_673;
      }
LABEL_377:
      v41 = v179;
      goto LABEL_72;
    }
    v75 = 0;
    if ( v170.Type == D3DKMT_ESCAPE_DRIVERPRIVATE || v170.Type == D3DKMT_ESCAPE_VIDSCH && v167->VidPnSourceId == 3 )
    {
      v75 = 1;
    }
    if ( *(char **)(v21 + 2928) == v34 )
    {
      if ( !v75 )
      {
        v76 = 2;
        goto LABEL_158;
      }
    }
    else
    {
      v75 = 1;
    }
    v76 = 3;
LABEL_158:
    LODWORD(v32) = COREADAPTERACCESS::AcquireExclusive((__int64)&v193, v76, 2);
    if ( (int)v32 >= 0 )
    {
      if ( !v75 )
      {
        v35 = *(_QWORD *)(v21 + 2928);
        if ( v35 )
        {
          ADAPTER_RENDER::FlushScheduler(v35, 2, 0xFFFFFFFF, 0);
        }
      }
      v41 = 1LL;
      v179 = 1;
      Value = v170.Flags.Value;
      v36 = v170.Type;
      goto LABEL_72;
    }
    v56 = 0;
LABEL_673:
    v46 = v162;
    goto LABEL_152;
  }
  if ( !v33 )
  {
    WdLogSingleEntry1(3LL, 1922LL);
    if ( v163 )
    {
      DXGCONTEXT::ReleaseReference(v163);
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      goto LABEL_684;
    }
LABEL_683:
    McTemplateK0q_EtwWriteTransfer(v82, &EventProfilerExit, v83, v164);
LABEL_684:
    LODWORD(v32) = -1073741811;
    return (unsigned int)v32;
  }
  if ( v9->VidPnSourceId == 9 )
  {
    if ( v9->pModeList[0].Format == D3DDDIFMT_UNKNOWN && !DxgkpIsDrtEnabled((unsigned int)(v170.Type - 1), v31) )
    {
      WdLogSingleEntry1(3LL, 1902LL);
      if ( v163 )
      {
        DXGCONTEXT::ReleaseReference(v163);
      }
      if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
      DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
      if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225506LL;
      }
      goto LABEL_337;
    }
    v117 = *(_QWORD *)&v9->pModeList[0].Width;
    *(_QWORD *)&v9->pModeList[0].Width = 0LL;
    v110 = DxgEscapeSuspendResumeProcess(
             &v170,
             (unsigned __int8 *)v9,
             v33,
             v117,
             1,
             v9->pModeList[0].Format != D3DDDIFMT_UNKNOWN);
    if ( v163 )
    {
      DXGCONTEXT::ReleaseReference(v163);
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return v110;
    }
  }
  else
  {
    if ( v9->VidPnSourceId != 10 )
    {
      goto LABEL_54;
    }
    v120 = *(_QWORD *)&v9->pModeList[0].Width;
    *(_QWORD *)&v9->pModeList[0].Width = 0LL;
    v110 = DxgEscapeSuspendResumeProcess(&v170, (unsigned __int8 *)v9, v33, v120, 0, 0);
    if ( v163 )
    {
      DXGCONTEXT::ReleaseReference(v163);
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v21);
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)v171);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v164);
    if ( !v166 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return v110;
    }
  }
  McTemplateK0q_EtwWriteTransfer(v118, &EventProfilerExit, v119, v164);
  return v110;
}
