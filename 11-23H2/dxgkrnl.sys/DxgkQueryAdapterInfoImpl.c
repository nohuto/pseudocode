/*
 * XREFs of ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?VmBusQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkQueryAdapterInfo
 *     DxgkQueryAdapterInfoInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?CopyDListFileName@ADAPTER_RENDER@@QEBAJPEAGI@Z
 *     ?CopyUmdFileName@ADAPTER_RENDER@@QEBAJPEAU_D3DKMT_UMDFILENAMEINFO@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?DxgkReadPnPRegistryPath@@YAJPEAVDXGADAPTER@@IW4_DXGK_PNP_KEY_TYPE@@PEAGPEAI@Z
 *     ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 *     ?GetAdapterPerfDataCaps@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATACAPS@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetDisplayOnlyDriverPreferPhysicallyContiguous@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayUMDFileName@ADAPTER_RENDER@@AEBAAEBU_UNICODE_STRING@@W4_KMT_DISPLAY_UMD_VERSION@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuVersion@DXGADAPTER@@QEAAJPEAU_D3DKMT_GPUVERSION@@@Z
 *     ?GetKmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     ?GetNodePerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_NODE_PERFDATA@@@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?GetUmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     ?IsIndirectDisplayDevice@DXGADAPTER@@QEBAEXZ
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?IsNullUmdDriver@@YAHAEBU_UNICODE_STRING@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PostProcessUMDFileName@@YAJW4_KMTQUERYADAPTERINFOTYPE@@PEAXI@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?QueryDriverCapsExt@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRIVERCAPS_EXT@@@Z
 *     ?QueryGpuMmuCaps@ADAPTER_RENDER@@QEBAXIPEAU_D3DKMT_GPUMMU_CAPS@@@Z
 *     ?QueryNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     ?QueryTrackedWorkloadSupport@DXGADAPTER@@QEAAJIW4DXGK_ENGINE_TYPE@@PEAH@Z
 *     ?QueryWDDM1_2Caps@DXGADAPTER@@QEBAXPEAU_D3DKMT_WDDM_1_2_CAPS@@@Z
 *     ?QueryWDDM1_3Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_1_3_CAPS@@@Z
 *     ?QueryWDDM2_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_0_CAPS@@@Z
 *     ?QueryWDDM2_7Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_7_CAPS@@@Z
 *     ?QueryWDDM2_9Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_9_CAPS@@@Z
 *     ?QueryWDDM3_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_3_0_CAPS@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiIsDriverUpdateInProgress
 *     DpiQueryAdapterRegistryInfo
 *     DpiReadBlockListInfo
 *     DxgkInvalidateDeviceState
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkQueryAdapterInfoImpl(const struct _D3DKMT_QUERYADAPTERINFO *a1, char a2, struct DXGADAPTER *a3)
{
  const struct _D3DKMT_QUERYADAPTERINFO *v5; // rdi
  _EJOB *v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rsi
  struct DXGTHREAD *Current; // rax
  const wchar_t *v13; // r9
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // zf
  __int128 v19; // xmm0
  size_t v20; // xmm1_8
  __int64 v21; // r8
  size_t v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int *v29; // r15
  __int64 v30; // r8
  unsigned __int64 v31; // r14
  struct DXGADAPTER **v32; // r9
  DXGADAPTER *v33; // r12
  int AdapterRegistryInfo; // edi
  unsigned int v35; // esi
  int PairingAdapters; // eax
  __int64 v37; // rcx
  __int64 v38; // r8
  struct DXGADAPTER *v39; // rbx
  unsigned int v40; // esi
  int v41; // eax
  bool v42; // al
  __int64 v43; // rcx
  __int64 v44; // r14
  int v45; // eax
  ADAPTER_DISPLAY **v46; // rbx
  signed __int64 v47; // rax
  enum _KMTQUERYADAPTERINFOTYPE v48; // r12d
  __int64 v49; // rcx
  struct DXGADAPTER *v50; // r8
  __int64 v51; // rdx
  _EJOB *HostSilo; // rax
  __int64 v53; // rdx
  struct DXGADAPTER *v54; // rbx
  int v55; // eax
  __int64 v56; // r9
  struct DXGADAPTER *v57; // r8
  __int64 v58; // r8
  unsigned __int64 v59; // r9
  char *v60; // r8
  char *v61; // rcx
  int v62; // eax
  size_t v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // r8
  unsigned __int64 v66; // r9
  char *v67; // r8
  int v68; // eax
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rcx
  DXGPROCESS *v73; // rsi
  int v74; // ecx
  __int64 v75; // rbx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  __int64 v77; // r8
  struct DXGADAPTER *v78; // rax
  DXGADAPTER *v79; // rbx
  __int64 v80; // rcx
  const void **v81; // rdx
  size_t v82; // r8
  struct DXGADAPTER *v83; // rax
  __int64 v84; // rcx
  struct DXGADAPTER *v85; // rcx
  struct DXGADAPTER *v86; // rbx
  char v87; // cl
  int v88; // eax
  unsigned __int8 IsDriverUpdateInProgress; // al
  void *v90; // rbx
  struct DXGADAPTER *v91; // rax
  int v92; // edx
  int v93; // eax
  struct DXGADAPTER *v94; // rsi
  struct DXGADAPTER *v95; // rbx
  int *AdapterType; // rax
  unsigned int v97; // ecx
  __int64 v98; // rdx
  __int64 v99; // rdx
  DXGADAPTER *v100; // rcx
  struct DXGADAPTER *v101; // rbx
  DXGADAPTER *v102; // rcx
  DXGADAPTER *v103; // r10
  DXGADAPTER *v104; // r11
  __int64 v105; // r8
  __int64 v106; // r8
  struct DXGADAPTER *v107; // r8
  int v108; // edx
  __int64 v109; // rcx
  _DWORD *v110; // rcx
  int MiracastSupportInternal; // eax
  struct DXGADAPTER *v112; // rbx
  struct DXGADAPTER *v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // rax
  ADAPTER_RENDER *v116; // rsi
  __int64 v117; // rbx
  DXGADAPTER *v118; // rcx
  __int64 v119; // rdx
  const struct _UNICODE_STRING *DisplayUMDFileName; // rax
  unsigned __int16 *v121; // r8
  int v122; // ecx
  __int64 v123; // r8
  int v124; // eax
  __int64 v125; // r8
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  void *v127; // rcx
  __int64 v128; // rcx
  __int64 v129; // r8
  struct DXGADAPTER *v130; // [rsp+50h] [rbp-288h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-280h]
  size_t Size; // [rsp+68h] [rbp-270h]
  char v133; // [rsp+70h] [rbp-268h] BYREF
  char v134; // [rsp+71h] [rbp-267h]
  DXGADAPTER *v135; // [rsp+78h] [rbp-260h] BYREF
  int v136; // [rsp+80h] [rbp-258h] BYREF
  __int64 v137; // [rsp+88h] [rbp-250h]
  char v138; // [rsp+90h] [rbp-248h]
  struct DXGPROCESS *v139; // [rsp+98h] [rbp-240h]
  struct DXGADAPTER *v140; // [rsp+A0h] [rbp-238h] BYREF
  unsigned int v141; // [rsp+A8h] [rbp-230h]
  _D3DKMT_WDDM_1_3_CAPS v142; // [rsp+B0h] [rbp-228h] BYREF
  unsigned int v143; // [rsp+B4h] [rbp-224h] BYREF
  unsigned int v144; // [rsp+B8h] [rbp-220h]
  unsigned int v145; // [rsp+BCh] [rbp-21Ch] BYREF
  __int64 v146; // [rsp+C0h] [rbp-218h] BYREF
  struct DXGADAPTER *v147; // [rsp+C8h] [rbp-210h] BYREF
  unsigned __int64 v148; // [rsp+D8h] [rbp-200h] BYREF
  struct DXGDEVICE *v149; // [rsp+E0h] [rbp-1F8h] BYREF
  struct DXGDEVICE *v150; // [rsp+E8h] [rbp-1F0h] BYREF
  void *v151; // [rsp+F0h] [rbp-1E8h]
  unsigned int *v152; // [rsp+F8h] [rbp-1E0h]
  _BYTE v153[8]; // [rsp+100h] [rbp-1D8h] BYREF
  struct DXGADAPTER *v154; // [rsp+108h] [rbp-1D0h]
  char v155; // [rsp+110h] [rbp-1C8h]
  int v156; // [rsp+118h] [rbp-1C0h] BYREF
  unsigned __int64 v157; // [rsp+120h] [rbp-1B8h] BYREF
  _DXGKARG_QUERYADAPTERINFO v158; // [rsp+128h] [rbp-1B0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v159; // [rsp+158h] [rbp-180h] BYREF
  __int128 v160; // [rsp+188h] [rbp-150h] BYREF
  int v161; // [rsp+198h] [rbp-140h]
  _D3DKMT_QUERYADAPTERINFO v162; // [rsp+1A0h] [rbp-138h] BYREF
  _BYTE v163[56]; // [rsp+1B8h] [rbp-120h] BYREF
  _BYTE v164[144]; // [rsp+1F0h] [rbp-E8h] BYREF
  wchar_t Str2[20]; // [rsp+280h] [rbp-58h] BYREF

  v134 = a2;
  v5 = a1;
  v136 = -1;
  v6 = 0LL;
  v137 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v138 = 1;
    v136 = 2015;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2015);
    }
  }
  else
  {
    v138 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v136, 2015);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v139 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v139 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v139 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v139 )
      {
        goto LABEL_9;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v139 = v11;
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v13 = L"Invalid process context, returning 0x%I64x";
    goto LABEL_16;
  }
LABEL_9:
  if ( a3 && a2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v13 = L"Not valid to provide pAdapter when calling from usermode, return 0x%I64x";
LABEL_16:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    v18 = v138 == 0;
LABEL_75:
    if ( !v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v136);
    }
    return 3221225485LL;
  }
  v151 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)v5 >= MmUserProbeAddress )
    {
      v5 = (const struct _D3DKMT_QUERYADAPTERINFO *)MmUserProbeAddress;
    }
    v19 = *(_OWORD *)&v5->hAdapter;
    v20 = *(_QWORD *)&v5->PrivateDriverDataSize;
  }
  else
  {
    v19 = *(_OWORD *)&v5->hAdapter;
    v20 = *(_QWORD *)&v5->PrivateDriverDataSize;
  }
  Size = v20;
  *(_OWORD *)Src = v19;
  if ( !*((_QWORD *)&v19 + 1) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v21, v136);
    }
    return 3221225485LL;
  }
  v23 = (unsigned int)Size;
  if ( !(_DWORD)Size )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v136);
    }
    return 3221225485LL;
  }
  v26 = (Size + 7) & 0xFFFFFFF8;
  v144 = v26;
  if ( v26 < (unsigned int)Size )
  {
    WdLogSingleEntry2(3LL, -1073741811LL, 3188LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v136);
    }
    return 3221225485LL;
  }
  v29 = (unsigned int *)operator new[](v26, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v152 = v29;
  v151 = v29;
  if ( !v29 )
  {
    WdLogSingleEntry1(3LL, -1073741801LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v30, v136);
    }
    return 3221225495LL;
  }
  v31 = SHIDWORD(Src[0]);
  switch ( HIDWORD(Src[0]) )
  {
    case 1:
    case 7:
    case 9:
    case 0x10:
    case 0x17:
    case 0x19:
    case 0x1F:
    case 0x22:
    case 0x29:
    case 0x2A:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x32:
    case 0x33:
    case 0x3D:
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x43:
    case 0x47:
    case 0x48:
      if ( v134 )
      {
        if ( (unsigned __int64)(unsigned int)Size + *((_QWORD *)&v19 + 1) < *((_QWORD *)&v19 + 1)
          || (unsigned __int64)(unsigned int)Size + *((_QWORD *)&v19 + 1) > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v29, *((const void **)&v19 + 1), v23);
      }
      else
      {
        memmove(v29, *((const void **)&v19 + 1), (unsigned int)Size);
      }
      break;
    default:
      memset(v29, 0, (unsigned int)Size);
      break;
  }
  v135 = a3;
  v32 = &v135;
  if ( a3 )
  {
    v32 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
    (DXGADAPTERBYHANDLE *)&v147,
    (unsigned int)Src[0],
    (struct _KTHREAD **)v139,
    v32,
    1);
  v33 = v135;
  if ( !v135 )
  {
    WdLogSingleEntry2(3LL, LODWORD(Src[0]), -1073741811LL);
    operator delete(v29);
    if ( v147 )
    {
      DXGADAPTER::ReleaseReference(v147);
    }
LABEL_74:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
    v18 = v138 == 0;
    goto LABEL_75;
  }
  AdapterRegistryInfo = 0;
  v35 = 0;
  if ( (_DWORD)v31 == 9 )
  {
    if ( (_DWORD)v23 == 48 )
    {
      goto LABEL_58;
    }
LABEL_72:
    WdLogSingleEntry2(3LL, v23, -1073741811LL);
    operator delete(v29);
    if ( v147 )
    {
      DXGADAPTER::ReleaseReference(v147);
    }
    goto LABEL_74;
  }
  if ( (_DWORD)v31 != 67 )
  {
    goto LABEL_59;
  }
  if ( (_DWORD)v23 != 8 )
  {
    goto LABEL_72;
  }
LABEL_58:
  v35 = *v29;
LABEL_59:
  v130 = 0LL;
  v140 = 0LL;
  v148 = 0LL;
  v157 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v135, v35, &v130, &v148, &v140, &v157, 0);
  v141 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    if ( (_DWORD)v31 != 9 && (_DWORD)v31 != 67 )
    {
      v140 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v33, v35, &v130, &v148, 0LL, 0LL, 0);
      v141 = PairingAdapters;
    }
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v33, v35);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
        (__int64)v33,
        v35,
        0LL,
        0LL,
        0LL);
      operator delete(v29);
      if ( v147 )
      {
        DXGADAPTER::ReleaseReference(v147);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
      if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v136);
      }
      return v141;
    }
  }
  v39 = v130;
  if ( v130 == v33 || v140 == v33 )
  {
    v40 = 1;
  }
  else
  {
    v40 = 1;
    WdLogSingleEntry1(1LL, 3356LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter == pAdapterIn) || (pDisplayAdapter == pAdapterIn)",
      3356LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v140 && !*((_QWORD *)v140 + 365) )
  {
    WdLogSingleEntry1(1LL, 3358LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
      3358LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !v39 || !*((_QWORD *)v39 + 366) )
  {
    WdLogSingleEntry1(1LL, 3360LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
      3360LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v42 = 0;
  if ( (unsigned int)v31 <= 0x1B )
  {
    v41 = 138619200;
    if ( _bittest(&v41, v31) )
    {
      v42 = 1;
    }
  }
  if ( (v33 != v39 || !*((_BYTE *)v33 + 209)) && (!v39 || !*((_BYTE *)v39 + 209) || v42)
    || (unsigned int)v31 <= 0x39 && (v43 = 0x210F85840908010LL, _bittest64(&v43, v31))
    || (_DWORD)v31 == 68 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v164, v39, v140);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v130 + 2), v130);
    }
    v46 = (ADAPTER_DISPLAY **)v140;
    if ( v140 )
    {
      v47 = _InterlockedExchangeAdd64((volatile signed __int64 *)v140 + 3, 0xFFFFFFFFFFFFFFFFuLL);
      v46 = (ADAPTER_DISPLAY **)v140;
      if ( v47 == 1 )
      {
        DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v140 + 2), v140);
      }
    }
    v48 = HIDWORD(Src[0]);
    if ( HIDWORD(Src[0]) != 9 && HIDWORD(Src[0]) != 67 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163,
        v130,
        (struct DXGADAPTER *)v46);
      if ( *((_DWORD *)v135 + 50) == 1 )
      {
        v49 = *((unsigned int *)v130 + 50);
        if ( (_DWORD)v49 == 1 )
        {
          v50 = v140;
          if ( !v140 )
          {
            goto LABEL_122;
          }
          v49 = *((_DWORD *)v140 + 50) == 1;
          if ( *((_DWORD *)v140 + 50) == 1 )
          {
            v50 = v140;
LABEL_122:
            v48 = HIDWORD(Src[0]);
            v51 = 0x1C0000000uLL;
            switch ( HIDWORD(Src[0]) )
            {
              case 0:
                *(_QWORD *)&v158.Flags.0 = 0LL;
                HIDWORD(v158.hKmdProcessHandle) = 0;
                memset(&v158, 0, 24);
                v158.pOutputData = v29;
                v158.OutputDataSize = Size;
                v73 = v139;
                v74 = *((_DWORD *)v139 + 106);
                if ( (v74 & 0x100) != 0 )
                {
                  v158.Flags.Value = ((unsigned __int8)(2
                                                      * *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v139 + 76) + 608LL) + 336LL)) ^ 1) & 2 ^ 1;
                }
                v75 = *((_QWORD *)v130 + 366);
                KeEnterCriticalRegion();
                ExAcquirePushLockSharedEx((PULONG_PTR)(v75 + 72), 0);
                _InterlockedIncrement((volatile signed __int32 *)(v75 + 88));
                RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v73, *((_DWORD *)v130 + 60));
                if ( RenderAdapterInfo )
                {
                  v158.hKmdProcessHandle = (HANDLE)*((_QWORD *)RenderAdapterInfo + 6);
                }
                _InterlockedDecrement((volatile signed __int32 *)(v75 + 88));
                ExReleasePushLockSharedEx((PULONG_PTR)(v75 + 72), 0);
                KeLeaveCriticalRegion();
                AdapterRegistryInfo = DXGADAPTER::DdiQueryAdapterInfo(v130, &v158, v77);
                goto LABEL_184;
              case 1:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 524 )
                {
                  goto LABEL_128;
                }
                v54 = v130;
                v55 = ADAPTER_RENDER::CopyUmdFileName(
                        *((ADAPTER_RENDER **)v130 + 366),
                        (struct _D3DKMT_UMDFILENAMEINFO *)v29);
                goto LABEL_131;
              case 2:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 528 )
                {
                  goto LABEL_334;
                }
                v65 = *((_QWORD *)v130 + 366);
                if ( (*((_DWORD *)v139 + 106) & 8) != 0 )
                {
                  v29[130] = *(_DWORD *)(v65 + 712);
                  v29[131] = *(_DWORD *)(v65 + 716);
                  v66 = *(unsigned __int16 *)(v65 + 696);
                  v67 = *(char **)(v65 + 704);
                }
                else
                {
                  v29[130] = *(_DWORD *)(v65 + 688);
                  v29[131] = *(_DWORD *)(v65 + 692);
                  v66 = *(unsigned __int16 *)(v65 + 672);
                  v67 = *(char **)(v65 + 680);
                }
                v68 = RtlStringCbCopyNW((char *)v29, 0x1C0000000LL, v67, v66);
                AdapterRegistryInfo = v68;
                if ( v68 >= 0 )
                {
                  goto LABEL_429;
                }
                v69 = v68;
                WdLogSingleEntry1(2LL, v68);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"CopyIcdFileName failed with 0x%I64x",
                  v69,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 3:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 24 )
                {
                  goto LABEL_331;
                }
                v146 = 0LL;
                (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *, __int64 *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 760LL) + 8LL) + 64LL))(
                  *(_QWORD *)(*((_QWORD *)v130 + 366) + 768LL),
                  0LL,
                  &v146,
                  &v146,
                  &v146,
                  v29,
                  v29 + 2,
                  v29 + 4);
                AdapterRegistryInfo = 0;
                goto LABEL_429;
              case 4:
              case 0x34:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 16 )
                {
                  goto LABEL_334;
                }
                v78 = v130;
                if ( HIDWORD(Src[0]) == 4 )
                {
                  v78 = v135;
                }
                if ( !v78 )
                {
                  goto LABEL_191;
                }
                *(_OWORD *)v29 = *(_OWORD *)((char *)v78 + 292);
                AdapterRegistryInfo = 0;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 5:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 12 )
                {
                  goto LABEL_331;
                }
                AdapterRegistryInfo = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 736LL) + 8LL)
                                                                                        + 504LL))(
                                        *(_QWORD *)(*((_QWORD *)v130 + 366) + 744LL),
                                        v29);
                goto LABEL_429;
              case 6:
              case 0x35:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 12 )
                {
                  goto LABEL_334;
                }
                AdapterRegistryInfo = -1073741823;
                v83 = v130;
                if ( HIDWORD(Src[0]) == 6 )
                {
                  v83 = v135;
                }
                if ( !v83 )
                {
                  goto LABEL_429;
                }
                v84 = *(_QWORD *)(*((_QWORD *)v83 + 27) + 64LL);
                *v29 = *(_DWORD *)(v84 + 1144);
                v29[1] = *(unsigned __int16 *)(v84 + 1150);
                v29[2] = (unsigned __int16)*(_DWORD *)(v84 + 1148);
                AdapterRegistryInfo = 0;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 7:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 12 )
                {
                  goto LABEL_334;
                }
                v71 = *(_QWORD *)(*((_QWORD *)v130 + 366) + 760LL);
                v72 = *((_QWORD *)v139 + 8);
                if ( v72 )
                {
                  v6 = *(_EJOB **)(v72 + 8LL * (unsigned int)(*(_DWORD *)v71 - 1));
                }
                AdapterRegistryInfo = (*(__int64 (__fastcall **)(_EJOB *, unsigned int *))(*(_QWORD *)(v71 + 8) + 368LL))(
                                        v6,
                                        v29);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 8:
              case 0x36:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 2080 )
                {
                  goto LABEL_334;
                }
                AdapterRegistryInfo = -1073741823;
                v85 = v130;
                if ( HIDWORD(Src[0]) == 8 )
                {
                  v85 = v135;
                }
                if ( !v85 )
                {
                  goto LABEL_429;
                }
                AdapterRegistryInfo = DpiQueryAdapterRegistryInfo(*((_QWORD *)v85 + 27), (char *)v29);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0xB:
              case 0x37:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                AdapterRegistryInfo = -1073741823;
                v86 = v130;
                if ( HIDWORD(Src[0]) == 11 )
                {
                  v86 = v135;
                }
                if ( !v86 )
                {
                  goto LABEL_429;
                }
                v87 = 0;
                v133 = 0;
                v88 = *((_DWORD *)v86 + 109);
                if ( (v88 & 0x20) != 0 || (v88 & 4) != 0 )
                {
                  IsDriverUpdateInProgress = 0;
                }
                else
                {
                  IsDriverUpdateInProgress = DpiIsDriverUpdateInProgress(*((_QWORD *)v86 + 27), &v133);
                  v87 = v133;
                }
                *v29 = IsDriverUpdateInProgress;
                if ( !v87 )
                {
                  goto LABEL_321;
                }
                v90 = (void *)*((_QWORD *)v86 + 27);
                ObfReferenceObject(v90);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Release((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                DxgkInvalidateDeviceState((__int64)v90);
                ObfDereferenceObject(v90);
                AdapterRegistryInfo = 0;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0xC:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                *v29 = 0;
                *v29 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2284LL) >> 5) & 1;
                AdapterRegistryInfo = 0;
                goto LABEL_429;
              case 0xD:
              case 0x38:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                AdapterRegistryInfo = -1073741823;
                v91 = v130;
                if ( HIDWORD(Src[0]) == 13 )
                {
                  v91 = v135;
                }
                if ( !v91 )
                {
                  goto LABEL_429;
                }
                v92 = *((_DWORD *)v91 + 705);
                *v29 = v92;
                if ( (*((_DWORD *)v139 + 106) & 0x100) != 0
                  && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v139 + 76) + 608LL) + 392LL) <= 0x10u )
                {
                  v93 = v92;
                  if ( v92 > 2600 )
                  {
                    v93 = 2600;
                  }
                  *v29 = v93;
                }
                goto LABEL_321;
              case 0xF:
              case 0x39:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                AdapterRegistryInfo = -1073741823;
                v94 = v130;
                v95 = v130;
                if ( HIDWORD(Src[0]) == 15 )
                {
                  v95 = v135;
                }
                if ( !v95 )
                {
                  goto LABEL_429;
                }
                AdapterType = DXGADAPTER::GetAdapterType(v95, &v156);
                v97 = *AdapterType;
                *v29 = *AdapterType;
                if ( v94 )
                {
                  v97 ^= ((unsigned __int16)v97 ^ (unsigned __int16)(*((unsigned __int8 *)v94 + 212) << 8)) & 0x100;
                  *v29 = v97;
                }
                if ( *((_DWORD *)v95 + 792) )
                {
                  *v29 = v97 | 0x2000;
                }
                goto LABEL_321;
              case 0x10:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 8 )
                {
                  goto LABEL_334;
                }
                if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v49, 0x1C0000000LL) + 106) & 4) == 0 )
                {
                  goto LABEL_249;
                }
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Release((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                AdapterRegistryInfo = OutputDuplThunks<_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT *>::RunForAdapter(
                                        v135,
                                        v99,
                                        *v29,
                                        (__int64)v29,
                                        (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_d61da4d51b31b33ef5e605a1dd45d7b4_::_lambda_invoker_cdecl_);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x11:
              case 0x3A:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 12 )
                {
                  goto LABEL_334;
                }
                AdapterRegistryInfo = -1073741823;
                v100 = v130;
                if ( HIDWORD(Src[0]) == 17 )
                {
                  v100 = v135;
                }
                if ( !v100 )
                {
                  goto LABEL_429;
                }
                DXGADAPTER::QueryWDDM1_2Caps(v100, (struct _D3DKMT_WDDM_1_2_CAPS *)v29);
                AdapterRegistryInfo = 0;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x12:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 8 )
                {
                  goto LABEL_331;
                }
                AdapterRegistryInfo = ADAPTER_RENDER::GetUmdFileVersion(
                                        *((union _LARGE_INTEGER **)v130 + 366),
                                        (union _LARGE_INTEGER *)v29);
                goto LABEL_429;
              case 0x13:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                if ( v50 && DXGADAPTER::IsIndirectDisplayDevice(v50) )
                {
                  goto LABEL_266;
                }
                LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2755LL) != 0;
                *v29 = (unsigned int)v6;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x14:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                LOBYTE(v6) = ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v130 + 366)) != 0;
                *v29 = (unsigned int)v6;
                goto LABEL_429;
              case 0x15:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 520 )
                {
                  goto LABEL_334;
                }
                v54 = v130;
                if ( !(_BYTE)word_1C014049C || !*((_BYTE *)v130 + 2759) || (*((_DWORD *)v130 + 698) & 0x20) != 0 )
                {
                  AdapterRegistryInfo = -1073741637;
                  v56 = -1073741637LL;
                  goto LABEL_133;
                }
                v55 = ADAPTER_RENDER::CopyDListFileName(*((ADAPTER_RENDER **)v130 + 366), (char *)v29);
LABEL_131:
                AdapterRegistryInfo = v55;
                if ( v55 < 0 )
                {
                  v56 = v55;
                  goto LABEL_133;
                }
                goto LABEL_429;
              case 0x16:
              case 0x3B:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                AdapterRegistryInfo = -1073741823;
                v102 = v130;
                if ( HIDWORD(Src[0]) == 22 )
                {
                  v102 = v135;
                }
                if ( !v102 )
                {
                  goto LABEL_429;
                }
                DXGADAPTER::QueryWDDM1_3Caps(v102, (struct _D3DKMT_WDDM_1_3_CAPS *)v29);
                if ( v103 && v104 != v103 )
                {
                  v142.0 = 0;
                  DXGADAPTER::QueryWDDM1_3Caps(v103, &v142);
                  *v29 ^= (*v29 ^ v142.Value) & 0x20;
                }
                goto LABEL_321;
              case 0x17:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 16 )
                {
                  goto LABEL_334;
                }
                if ( !v29[1] )
                {
                  goto LABEL_276;
                }
                if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v49, 0x1C0000000LL) + 106) & 4) == 0 )
                {
LABEL_249:
                  AdapterRegistryInfo = -1073741790;
                  v98 = -1073741790LL;
                  goto LABEL_250;
                }
                if ( v29[1] )
                {
                  *(_DWORD *)(*((_QWORD *)v130 + 366) + 1240LL) = v29[3];
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
LABEL_276:
                  v101 = v130;
                  v29[2] = ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v130 + 366));
                  v29[3] = *(_DWORD *)(*((_QWORD *)v101 + 366) + 1240LL);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                goto LABEL_446;
              case 0x18:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                DXGADAPTER::QueryWDDM2_0Caps(v130, (struct _D3DKMT_WDDM_2_0_CAPS *)v29);
                goto LABEL_429;
              case 0x19:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 78 )
                {
                  goto LABEL_331;
                }
                AdapterRegistryInfo = DXGADAPTER::QueryNodeMetadata(v130, *v29, (struct _DXGK_NODEMETADATA *)(v29 + 1));
                goto LABEL_429;
              case 0x1A:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 520 )
                {
                  goto LABEL_334;
                }
                v54 = v130;
                v105 = *((_QWORD *)v130 + 366);
                *(_WORD *)v29 = 0;
                v55 = RtlStringCbCopyNW(
                        (char *)v29,
                        0x1C0000000LL,
                        *(char **)(v105 + 648),
                        *(unsigned __int16 *)(v105 + 640));
                goto LABEL_131;
              case 0x1B:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                *v29 = (*((_DWORD *)v135 + 109) >> 9) & 1;
                goto LABEL_429;
              case 0x1C:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                *v29 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2276LL) & 0x10) != 0;
                goto LABEL_429;
              case 0x1D:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 520 )
                {
                  goto LABEL_334;
                }
                v54 = v130;
                v106 = *((_QWORD *)v130 + 366);
                *(_WORD *)v29 = 0;
                v55 = RtlStringCbCopyNW(
                        (char *)v29,
                        0x1C0000000LL,
                        *(char **)(v106 + 664),
                        *(unsigned __int16 *)(v106 + 656));
                goto LABEL_131;
              case 0x1E:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                v107 = v130;
                if ( *((int *)v130 + 638) < 0x2000 )
                {
                  v108 = 1;
                }
                else
                {
                  v108 = *((_DWORD *)v130 + 72);
                }
                *v29 = v108;
                if ( (*((_DWORD *)v139 + 106) & 0x100) != 0 && (**((_DWORD **)v107 + 353) & 0x1000000) == 0 )
                {
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v107 + 27) + 64LL) + 40LL) + 28LL) >= 0xF003u )
                  {
                    v108 = 1;
                  }
                  *v29 = v108;
                }
                goto LABEL_321;
              case 0x1F:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 28 )
                {
                  goto LABEL_334;
                }
                v109 = *v29;
                if ( *((int *)v130 + 638) >= 0x2000 )
                {
                  v40 = *((_DWORD *)v130 + 72);
                }
                v53 = *v29;
                if ( (unsigned int)v109 >= v40 )
                {
                  goto LABEL_345;
                }
                _mm_lfence();
                v110 = *(_DWORD **)(*(_QWORD *)(344 * v109 + *((_QWORD *)v130 + 351) + 8) + 64LL);
                v29[1] = v110[281];
                v29[2] = v110[282];
                v29[3] = v110[283];
                v29[4] = v110[284];
                v29[5] = v110[285];
                v29[6] = v110[280];
                AdapterRegistryInfo = 0;
                v48 = HIDWORD(Src[0]);
                LODWORD(v44) = Size;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x20:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                QueryDriverCapsExt(v50, (struct _D3DKMT_DRIVERCAPS_EXT *)v29);
                goto LABEL_429;
              case 0x21:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                v160 = 0LL;
                v161 = 0;
                MiracastSupportInternal = DxgkMiracastQueryMiracastSupportInternal((__int64)&v160);
                if ( MiracastSupportInternal == -1073741637 )
                {
                  goto LABEL_266;
                }
                if ( MiracastSupportInternal >= 0 )
                {
                  *v29 = 2 - (BYTE8(v160) != 0);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
                  AdapterRegistryInfo = MiracastSupportInternal;
                  v98 = MiracastSupportInternal;
LABEL_250:
                  WdLogSingleEntry1(3LL, v98);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                goto LABEL_446;
              case 0x22:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 12 )
                {
                  goto LABEL_128;
                }
                if ( *((int *)v130 + 638) >= 0x2000 )
                {
                  v40 = *((_DWORD *)v130 + 72);
                }
                if ( (*((_DWORD *)v130 + 571) & 0x40) == 0 )
                {
                  AdapterRegistryInfo = -1073741811;
                  WdLogSingleEntry1(3LL, -1073741811LL);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  goto LABEL_446;
                }
                v53 = *v29;
                if ( (unsigned int)v53 >= v40 )
                {
LABEL_345:
                  AdapterRegistryInfo = -1073741811;
                  goto LABEL_129;
                }
                ADAPTER_RENDER::QueryGpuMmuCaps(
                  *((ADAPTER_RENDER **)v130 + 366),
                  v53,
                  (struct _D3DKMT_GPUMMU_CAPS *)(v29 + 1));
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x23:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2861LL) != 0;
                *v29 = (unsigned int)v6;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x24:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                *v29 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 372);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x25:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2862LL) != 0;
                *v29 = (unsigned int)v6;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x26:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2863LL) != 0;
                *v29 = (unsigned int)v6;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x27:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2864LL) != 0;
                *v29 = (unsigned int)v6;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x28:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2865LL) != 0;
                *v29 = (unsigned int)v6;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x29:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 24 )
                {
                  goto LABEL_331;
                }
                AdapterRegistryInfo = DxgkReadPnPRegistryPath(
                                        (__int64)v130,
                                        *v29,
                                        v29[1],
                                        *((void **)v29 + 1),
                                        *((_QWORD *)v29 + 2));
                goto LABEL_429;
              case 0x2A:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 56 )
                {
                  goto LABEL_334;
                }
                if ( *((int *)v130 + 638) >= 0x2000 )
                {
                  v40 = *((_DWORD *)v130 + 72);
                }
                v70 = *v29;
                if ( (unsigned int)v70 >= v40 )
                {
                  WdLogSingleEntry2(3LL, v70, -1073741811LL);
LABEL_321:
                  AdapterRegistryInfo = 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, unsigned int *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 760LL) + 8LL) + 64LL))(
                    *(_QWORD *)(*((_QWORD *)v130 + 366) + 768LL),
                    v70,
                    v29 + 8,
                    v29 + 10,
                    v29 + 12,
                    v29 + 2,
                    v29 + 4,
                    v29 + 6);
                  AdapterRegistryInfo = 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                goto LABEL_446;
              case 0x2B:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v130 + 366) + 16LL) + 2866LL) != 0;
                *v29 = (unsigned int)v6;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x2C:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 1 )
                {
                  goto LABEL_128;
                }
                *(_BYTE *)v29 = 1;
                v112 = v130;
                if ( *((_DWORD *)v130 + 103) != 1297040209 )
                {
                  goto LABEL_429;
                }
                wcscpy(Str2, L"Qualcomm Adreno 530");
                if ( wcsncmp(*((const wchar_t **)v130 + 217), Str2, (unsigned int)(v44 + 19))
                  || (*(_DWORD *)(*((_QWORD *)v112 + 351) + 16LL) & 0x10) != 0 )
                {
                  goto LABEL_429;
                }
                *(_BYTE *)v29 = 0;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x2D:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_128;
                }
                v113 = v130;
                if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v130 + 366))
                  || (v114 = *(_QWORD *)(*((_QWORD *)v113 + 366) + 16LL), *(_QWORD *)(v114 + 1216))
                  && *(_BYTE *)(v114 + 2866)
                  || *(_QWORD *)(v114 + 1224) && *(_BYTE *)(v114 + 2866) )
                {
                  *v29 = 1;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
LABEL_266:
                  *v29 = 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                goto LABEL_446;
              case 0x2E:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 12 )
                {
                  goto LABEL_128;
                }
                if ( v29[1] )
                {
                  v115 = *v29;
                  if ( (unsigned int)v115 >= 0x10 )
                  {
                    goto LABEL_429;
                  }
                  *(_BYTE *)(v115 + *((_QWORD *)v130 + 366) + 1224) = v29[2] != 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
                  v116 = (ADAPTER_RENDER *)*((_QWORD *)v130 + 366);
                  v117 = *v29;
                  if ( ADAPTER_RENDER::IsMultiPlaneOverlaySupported(v116) && (unsigned int)v117 < 0x10 )
                  {
                    LOBYTE(v6) = *((_BYTE *)v116 + v117 + 1224) != 0;
                    v29[2] = (unsigned int)v6;
                    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  }
                  else
                  {
                    LOBYTE(v6) = 0;
                    v29[2] = (unsigned int)v6;
                    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  }
                }
                goto LABEL_446;
              case 0x2F:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 8 )
                {
                  goto LABEL_128;
                }
                v149 = 0LL;
                DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v150, *v29, (struct _KTHREAD **)v139, &v149);
                if ( v149 )
                {
                  *((_BYTE *)v29 + 4) = *((_BYTE *)v149 + 1938);
                  AdapterRegistryInfo = 0;
                }
                else
                {
                  WdLogSingleEntry1(2LL, *v29);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Invalid hDevice (0x%I64x) specified",
                    *v29,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  AdapterRegistryInfo = -1073741811;
                }
                if ( !v150 )
                {
                  goto LABEL_429;
                }
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v150 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v150 + 2), v150);
                  v48 = HIDWORD(Src[0]);
                  LODWORD(v44) = Size;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
LABEL_184:
                  v48 = HIDWORD(Src[0]);
                  LODWORD(v44) = Size;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                goto LABEL_446;
              case 0x30:
                if ( (*((_DWORD *)v139 + 106) & 0x200) != 0 )
                {
                  HostSilo = PsGetHostSilo();
                  v6 = PsAttachSiloToCurrentThread(HostSilo);
                }
                LODWORD(v44) = Size;
                AdapterRegistryInfo = DxgkpQueryRegistry(v130, v29, Size);
                if ( !v6 )
                {
                  goto LABEL_429;
                }
                PsAttachSiloToCurrentThread(v6);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x31:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 8 )
                {
                  goto LABEL_331;
                }
                AdapterRegistryInfo = ADAPTER_RENDER::GetKmdFileVersion(
                                        *((ADAPTER_RENDER **)v130 + 366),
                                        (union _LARGE_INTEGER *)v29);
                goto LABEL_429;
              case 0x32:
              case 0x33:
                v44 = (unsigned int)Size;
                if ( (unsigned int)Size < 8 )
                {
                  goto LABEL_128;
                }
                AdapterRegistryInfo = DpiReadBlockListInfo(*((_QWORD *)v130 + 27), v29, Size, HIDWORD(Src[0]) == 50);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x3C:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 80 )
                {
                  goto LABEL_128;
                }
                v79 = v135;
                if ( !*((_QWORD *)v135 + 27) )
                {
                  WdLogSingleEntry1(1LL, 3874LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pAdapterIn->GetFdo() != NULL",
                    3874LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v80 = *(_QWORD *)(*((_QWORD *)v79 + 27) + 64LL);
                v81 = (const void **)(v80 + 4768);
                if ( !*(_QWORD *)(v80 + 4776) )
                {
                  v81 = 0LL;
                }
                if ( v81 )
                {
                  *(_OWORD *)v29 = 0LL;
                  *((_OWORD *)v29 + 1) = 0LL;
                  *((_OWORD *)v29 + 2) = 0LL;
                  *((_OWORD *)v29 + 3) = 0LL;
                  *((_OWORD *)v29 + 4) = 0LL;
                  v82 = *(unsigned __int16 *)v81;
                  if ( *(unsigned __int16 *)v81 >= 0x4Eu )
                  {
                    v82 = 78LL;
                  }
                  memmove(v29, v81[1], v82);
                  AdapterRegistryInfo = 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
LABEL_191:
                  AdapterRegistryInfo = -1073741823;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                goto LABEL_446;
              case 0x3D:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 56 )
                {
                  goto LABEL_128;
                }
                AdapterRegistryInfo = DXGADAPTER::GetNodePerfData(v130, (struct _D3DKMT_NODE_PERFDATA *)v29);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x3E:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 64 )
                {
                  goto LABEL_128;
                }
                AdapterRegistryInfo = DXGADAPTER::GetAdapterPerfData(v130, (struct _D3DKMT_ADAPTER_PERFDATA *)v29);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x3F:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 40 )
                {
                  goto LABEL_128;
                }
                AdapterRegistryInfo = DXGADAPTER::GetAdapterPerfDataCaps(
                                        v130,
                                        (struct _D3DKMT_ADAPTER_PERFDATACAPS *)v29);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x40:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 132 )
                {
                  goto LABEL_128;
                }
                AdapterRegistryInfo = DXGADAPTER::GetGpuVersion(v130, (struct _D3DKMT_GPUVERSION *)v29);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x41:
              case 0x42:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 0x2000 )
                {
                  goto LABEL_128;
                }
                AdapterRegistryInfo = -1073741823;
                v118 = v130;
                if ( HIDWORD(Src[0]) == 65 )
                {
                  v118 = v135;
                }
                if ( !v118 )
                {
                  goto LABEL_429;
                }
                DXGADAPTER::GetDeviceDescriptor(v118, Size, (unsigned __int16 *)v29);
                AdapterRegistryInfo = 0;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x44:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 1 )
                {
                  goto LABEL_128;
                }
                if ( HIDWORD(Src[0]) == 68 && v130 )
                {
                  *(_BYTE *)v29 = *((_BYTE *)v130 + 210);
                  AdapterRegistryInfo = 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                else
                {
                  *(_BYTE *)v29 = 0;
                  AdapterRegistryInfo = 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                goto LABEL_446;
              case 0x46:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                DXGADAPTER::QueryWDDM2_7Caps(v130, (struct _D3DKMT_WDDM_2_7_CAPS *)v29);
                goto LABEL_429;
              case 0x47:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 524 )
                {
                  goto LABEL_128;
                }
                v54 = v130;
                v119 = *v29;
                if ( (_DWORD)v119 )
                {
                  AdapterRegistryInfo = -1073741811;
                  v56 = -1073741811LL;
                  goto LABEL_133;
                }
                DisplayUMDFileName = (const struct _UNICODE_STRING *)ADAPTER_RENDER::GetDisplayUMDFileName(
                                                                       *((_QWORD *)v130 + 366),
                                                                       v119);
                if ( (unsigned int)IsNullUmdDriver(DisplayUMDFileName) )
                {
                  AdapterRegistryInfo = -1073741811;
                  v56 = -1073741811LL;
                  goto LABEL_133;
                }
                v59 = *v121;
                v61 = (char *)(v29 + 1);
                v60 = (char *)*((_QWORD *)v121 + 1);
                goto LABEL_140;
              case 0x48:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 12 )
                {
                  goto LABEL_128;
                }
                AdapterRegistryInfo = DXGADAPTER::QueryTrackedWorkloadSupport(
                                        v130,
                                        *v29,
                                        (enum DXGK_ENGINE_TYPE)v29[1],
                                        (int *)v29 + 2);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x49:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_334;
                }
                v57 = v130;
                if ( (_BYTE)word_1C014049C && *((_BYTE *)v130 + 2759) )
                {
                  *v29 = (*((_DWORD *)v130 + 698) & 0x20) == 0;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  goto LABEL_446;
                }
                AdapterRegistryInfo = -1073741637;
                v56 = -1073741637LL;
                goto LABEL_134;
              case 0x4A:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 8 )
                {
                  goto LABEL_128;
                }
                if ( !v50 )
                {
                  AdapterRegistryInfo = -1073741811;
                  WdLogSingleEntry1((unsigned int)(Size - 5), -1073741811LL);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  goto LABEL_446;
                }
                *(_QWORD *)v29 = 0LL;
                if ( *((_QWORD *)v50 + 366) )
                {
                  goto LABEL_429;
                }
                *(_QWORD *)v29 ^= (*v29 ^ (unsigned int)ADAPTER_DISPLAY::GetDisplayOnlyDriverPreferPhysicallyContiguous(*((ADAPTER_DISPLAY **)v50 + 365))) & 1;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x4B:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size != 4 )
                {
                  goto LABEL_331;
                }
                DXGADAPTER::QueryWDDM2_9Caps(v130, (struct _D3DKMT_WDDM_2_9_CAPS *)v29);
                goto LABEL_429;
              case 0x4C:
                v44 = (unsigned int)Size;
                if ( (_DWORD)Size != 4 )
                {
LABEL_128:
                  AdapterRegistryInfo = -1073741811;
                  v53 = v44;
LABEL_129:
                  WdLogSingleEntry2(3LL, v53, -1073741811LL);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  goto LABEL_446;
                }
                v122 = *((_DWORD *)v130 + 571);
                if ( (v122 & 0x10000) != 0 )
                {
                  *v29 = 3;
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  goto LABEL_446;
                }
                if ( (v122 & 0x8000) != 0 )
                {
                  *v29 = 2;
                }
                else
                {
                  *v29 = ((unsigned __int8)v122 >> 4) & 1;
                }
                goto LABEL_429;
              case 0x4D:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size == 4 )
                {
                  DXGADAPTER::QueryWDDM3_0Caps(v130, (struct _D3DKMT_WDDM_3_0_CAPS *)v29);
                }
                else
                {
LABEL_331:
                  AdapterRegistryInfo = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                }
                goto LABEL_429;
              case 0x4E:
                LODWORD(v44) = Size;
                if ( (unsigned int)Size < 0x208 )
                {
                  goto LABEL_334;
                }
                v54 = v130;
                v58 = *((_QWORD *)v130 + 366);
                if ( *(_WORD *)(v58 + 592) )
                {
                  v59 = *(unsigned __int16 *)(v58 + 592);
                  v60 = *(char **)(v58 + 600);
                  v61 = (char *)v29;
LABEL_140:
                  v62 = RtlStringCbCopyNW(v61, v51, v60, v59);
                  AdapterRegistryInfo = v62;
                  if ( v62 >= 0 )
                  {
                    goto LABEL_429;
                  }
                  v56 = v62;
                }
                else
                {
                  AdapterRegistryInfo = -1073741811;
                  v56 = -1073741811LL;
                }
LABEL_133:
                v57 = v54;
LABEL_134:
                WdLogSingleEntry3(4LL, (__int64)v29, (__int64)v57, v56);
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                break;
              case 0x4F:
                LODWORD(v44) = Size;
                v63 = 520LL;
                if ( (unsigned int)Size < 0x208 )
                {
                  goto LABEL_334;
                }
                v64 = *(_QWORD *)(*((_QWORD *)v130 + 27) + 64LL);
                memset(v29, 0, 0x208uLL);
                if ( *(_WORD *)(v64 + 2792) <= 0x208u )
                {
                  v63 = *(unsigned __int16 *)(v64 + 2792);
                }
                memmove(v29, *(const void **)(v64 + 2800), v63);
                *((_WORD *)v29 + 1) = 92;
                AdapterRegistryInfo = 0;
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                goto LABEL_446;
              case 0x50:
                LODWORD(v44) = Size;
                if ( (_DWORD)Size == 4 )
                {
                  *v29 = 0;
                  if ( *((_QWORD *)v130 + 366) )
                  {
                    *v29 = (*((_DWORD *)v130 + 570) >> 11) & 1;
                    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  }
                  else
                  {
LABEL_429:
                    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                  }
                }
                else
                {
LABEL_334:
                  AdapterRegistryInfo = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
                }
                break;
              default:
                AdapterRegistryInfo = -1073741811;
                WdLogSingleEntry2(3LL, SHIDWORD(Src[0]), -1073741811LL);
                LODWORD(v44) = Size;
                goto LABEL_429;
            }
            goto LABEL_446;
          }
        }
      }
      AdapterRegistryInfo = -1073741130;
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v163);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v164);
      LODWORD(v44) = Size;
      goto LABEL_450;
    }
    AdapterRegistryInfo = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v164, 0LL);
    if ( AdapterRegistryInfo < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v164);
      LODWORD(v44) = Size;
      goto LABEL_450;
    }
    if ( !v46 || !v46[365] )
    {
      WdLogSingleEntry1(1LL, 3443LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
        3443LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v48 == KMTQAITYPE_CURRENTDISPLAYMODE )
    {
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(v46[365], *v29);
      if ( *(_DWORD *)DisplayModeInfo )
      {
        *(_OWORD *)(v29 + 1) = *(_OWORD *)DisplayModeInfo;
        *(_OWORD *)(v29 + 5) = *((_OWORD *)DisplayModeInfo + 1);
        *(_QWORD *)(v29 + 9) = *((_QWORD *)DisplayModeInfo + 4);
        v29[11] = *((_DWORD *)DisplayModeInfo + 10);
        goto LABEL_445;
      }
      AdapterRegistryInfo = -1071774919;
      v125 = (__int64)v46;
    }
    else
    {
      if ( v48 != (KMTQUITYPE_GPUVERSION|KMTQAITYPE_GETSEGMENTSIZE) )
      {
LABEL_445:
        LODWORD(v44) = Size;
LABEL_446:
        if ( AdapterRegistryInfo >= 0 && (*((_DWORD *)v139 + 106) & 0x200) != 0 )
        {
          AdapterRegistryInfo = PostProcessUMDFileName(v48, (char *)v29, v44);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v164);
        goto LABEL_450;
      }
      v145 = *v29;
      v143 = 0;
      *(_QWORD *)&v159.Type = 33LL;
      *(_QWORD *)&v159.InputDataSize = 4LL;
      *(_QWORD *)&v159.Flags.0 = 0LL;
      HIDWORD(v159.hKmdProcessHandle) = 0;
      v159.pOutputData = &v143;
      v159.OutputDataSize = 4;
      v159.pInputData = &v145;
      v124 = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v46, &v159, v123);
      AdapterRegistryInfo = v124;
      if ( v124 >= 0 )
      {
        v29[1] = v143;
        goto LABEL_445;
      }
      v125 = v124;
    }
    WdLogSingleEntry2(3LL, *v29, v125);
    goto LABEL_445;
  }
  v154 = v39;
  v155 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v153);
  LOBYTE(v6) = *((_DWORD *)v39 + 50) == 1;
  if ( !(_DWORD)v6 )
  {
    AdapterRegistryInfo = -1073741130;
    if ( v155 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v153);
    }
    goto LABEL_104;
  }
  *(void **)&v162.hAdapter = Src[0];
  *(_QWORD *)&v162.PrivateDriverDataSize = Size;
  v162.pPrivateDriverData = v29;
  v45 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((struct DXGADAPTER *)((char *)v130 + 4472), v139, &v162);
  AdapterRegistryInfo = v45;
  if ( v45 >= 0 )
  {
    AdapterRegistryInfo = PostProcessUMDFileName(SHIDWORD(Src[0]), (char *)v29, v144);
    if ( v155 )
    {
      goto LABEL_107;
    }
  }
  else
  {
    WdLogSingleEntry3(3LL, LODWORD(Src[0]), v45, 3410LL);
    if ( v155 )
    {
LABEL_107:
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v153);
      LODWORD(v44) = Size;
      goto LABEL_450;
    }
  }
LABEL_104:
  LODWORD(v44) = Size;
LABEL_450:
  if ( AdapterRegistryInfo >= 0 )
  {
    v127 = Src[1];
    if ( v134
      && ((char *)Src[1] + (unsigned int)v44 > (void *)MmUserProbeAddress || (char *)Src[1] + (unsigned int)v44 <= Src[1]) )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v127, v29, (unsigned int)v44);
  }
  operator delete(v29);
  if ( v147 && _InterlockedExchangeAdd64((volatile signed __int64 *)v147 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v147 + 2), v147);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v136);
  if ( v138 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v128, &EventProfilerExit, v129, v136);
  }
  return (unsigned int)AdapterRegistryInfo;
}
