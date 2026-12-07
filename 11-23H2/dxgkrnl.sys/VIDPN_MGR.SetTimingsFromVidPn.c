/*
 * XREFs of ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1?$auto_rc@$$CBVDMMVIDPN@@@@QEAA@XZ
 *     ??1?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAK1PEAPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAPEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@3@Z
 *     ?CacheDisplayModeChangeRequest@VIDPN_MGR@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@IQEBE@Z
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?CheckDdiSetTimingsViolationOnPathInfo@VIDPN_MGR@@AEAAEAEAU_DXGK_SET_TIMING_PATH_INFO@@0@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DdiSetTimingsFromVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETTIMINGSFROMVIDPN@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DetermineScalingCapabilities@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetDisplayModeFromVidPnSource@DMMVIDPNTOPOLOGY@@QEBAJ_NIAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?InvalidateDisplayModeListCacheOnSource@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?IsCddPrimaryStale@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?IsSuspended@CVidSchSuspendResume@@QEAAEXZ
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?LogMonitorObjectOnOffState@DXGMONITOR@@QEAAXAEBU_GUID@@IW4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?NotifyMultiPlaneOverlayDisable@DXGADAPTER@@QEAAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RequestPowerStateForTargets@VIDPN_MGR@@AEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?Resume@CVidSchSuspendResume@@QEAAXXZ
 *     ?SetCddDisplayMode@ADAPTER_DISPLAY@@QEAAXIAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetContentRect@ADAPTER_DISPLAY@@QEAAXIQEBUtagRECT@@@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetHdrEnabled@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetSuspendSourceMask@CVidSchSuspendResume@@QEAAXI@Z
 *     ?SetSyncLockGroup@ADAPTER_DISPLAY@@QEAAXIKIW4_DXGK_SYNC_LOCK_STYLE@@K@Z
 *     ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?UpdateOneCddPrimaryPrivateDriverData@ADAPTER_DISPLAY@@QEAAXIPEAVDXGADAPTER@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledDeviceUsage
 *     LogSetTimingSourceMask
 *     memmove
 *     memset
 *     MonitorSendAdjustedColorimetryToDriver
 */

__int64 __fastcall VIDPN_MGR::SetTimingsFromVidPn(
        VIDPN_MGR *a1,
        int a2,
        int a3,
        VIDPN_MGR **a4,
        struct D3DKMT_VIDPN_SOURCE_MASKS *a5,
        _BYTE *a6,
        unsigned __int8 a7,
        struct DXGDEVICE *a8,
        __int64 a9)
{
  unsigned int v9; // esi
  PERESOURCE *v13; // r15
  signed int v14; // eax
  int v15; // edi
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  SIZE_T v21; // rax
  __int64 v22; // rbx
  ADAPTER_RENDER *v23; // r8
  unsigned __int8 IsLegacyDisplayStateSynchronization; // al
  __int64 v25; // r8
  signed int v26; // r12d
  unsigned __int8 v27; // r11
  int v28; // ecx
  unsigned int v29; // r10d
  __int64 v30; // r8
  unsigned int v31; // r13d
  unsigned int v32; // r12d
  unsigned int v33; // ecx
  unsigned int SpinLock; // r9d
  int v35; // eax
  int v36; // eax
  PERESOURCE v37; // rdx
  unsigned int v38; // r12d
  signed int v39; // ebx
  int v40; // ecx
  __int64 v41; // rcx
  struct DXGDEVICE *v42; // r13
  ADAPTER_DISPLAY *v43; // r10
  unsigned __int8 v44; // r9
  unsigned int v45; // r13d
  DMMVIDPN *v46; // r12
  VIDPN_MGR *v47; // r13
  __int64 v48; // r8
  int v49; // r13d
  unsigned int v50; // r12d
  _BYTE *v51; // rbx
  VIDPN_MGR *v52; // r15
  __int64 v53; // rdi
  bool v54; // zf
  char *v55; // rax
  char *v56; // rcx
  unsigned __int8 v57; // al
  int v58; // eax
  char *v59; // r13
  ADAPTER_DISPLAY *v60; // rcx
  int v61; // eax
  DMMVIDEOPRESENTTARGET *TargetById; // rax
  _OWORD *v63; // r8
  int v64; // edx
  char v65; // r12
  _OWORD *v66; // rax
  ADAPTER_DISPLAY *v67; // rcx
  int v68; // eax
  unsigned int v69; // eax
  _BYTE *v70; // rdi
  unsigned int v71; // r10d
  char *v72; // r15
  __int64 v73; // rax
  __int64 v74; // rdx
  char *v75; // rax
  unsigned int v76; // eax
  __int64 v77; // rdi
  unsigned int v78; // eax
  unsigned int v79; // r12d
  struct DMMVIDEOPRESENTTARGET *v80; // rax
  __int64 v81; // r13
  _BYTE *v82; // r10
  struct HDXGMONITOR__ *v83; // rdx
  int v84; // r12d
  int TargetLinkTrainingStatus; // eax
  __int64 v86; // r10
  __int64 v87; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 v89; // r8
  int v90; // eax
  int v91; // eax
  DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  ADAPTER_DISPLAY *v93; // rdi
  __int64 v94; // r12
  VIDPN_MGR *v95; // rbx
  int v96; // r13d
  const struct _DXGK_DISPLAYMODE_INFO *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  DMMVIDPNTOPOLOGY *v100; // rdi
  __int64 v101; // rdx
  __int64 v102; // r8
  int MostImportantVidPnPathTargetsFromSource; // eax
  unsigned __int8 v104; // di
  unsigned int v105; // r9d
  unsigned int v106; // r13d
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  __int64 v108; // r8
  __int64 v109; // r13
  void *v110; // rax
  ADAPTER_RENDER *v111; // rcx
  int v112; // eax
  unsigned int v113; // edx
  __int64 v114; // rcx
  int v115; // eax
  int v116; // r13d
  int v117; // eax
  int v118; // edi
  PERESOURCE v119; // rdi
  int v120; // r13d
  int v121; // edi
  __int64 CurrentProcess; // rax
  __int128 *ProcessImageFileName; // rax
  unsigned int v124; // eax
  __int64 v125; // r12
  __int64 v126; // rdi
  DMMVIDEOPRESENTTARGET *v127; // rax
  __int64 v128; // r8
  DMMVIDEOPRESENTTARGET *v129; // r13
  _BYTE *v130; // rdx
  unsigned int *v131; // r9
  int v132; // eax
  PERESOURCE v133; // rcx
  _QWORD *SharedWaiters; // r8
  __int64 v135; // r10
  unsigned int v136; // r12d
  struct DXGDEVICE *v137; // rdi
  int v138; // r13d
  ADAPTER_DISPLAY *v139; // rcx
  ADAPTER_DISPLAY *v140; // rdi
  const struct _D3DKMT_DISPLAYMODE *DisplayModeInfo; // rax
  int v142; // eax
  int v143; // r13d
  int v144; // eax
  __int64 v145; // r9
  DMMVIDPNTOPOLOGY *v146; // rdi
  int v147; // eax
  PERESOURCE v148; // r10
  unsigned int k; // r9d
  __int64 v150; // r8
  unsigned int v151; // ecx
  struct DXGGLOBAL *v152; // rax
  unsigned int *v153; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v154; // [rsp+70h] [rbp-90h]
  char v155; // [rsp+70h] [rbp-90h]
  char v156; // [rsp+71h] [rbp-8Fh]
  unsigned int v157; // [rsp+74h] [rbp-8Ch] BYREF
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  int v159; // [rsp+80h] [rbp-80h]
  unsigned int j; // [rsp+84h] [rbp-7Ch]
  unsigned int v161; // [rsp+88h] [rbp-78h] BYREF
  int i; // [rsp+8Ch] [rbp-74h]
  unsigned int *v163; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v164; // [rsp+98h] [rbp-68h]
  unsigned int v165; // [rsp+A0h] [rbp-60h] BYREF
  int v166; // [rsp+A4h] [rbp-5Ch] BYREF
  struct DXGDEVICE *v167; // [rsp+A8h] [rbp-58h]
  struct DMMVIDPN *v168; // [rsp+B0h] [rbp-50h] BYREF
  VIDPN_MGR *v169; // [rsp+B8h] [rbp-48h]
  void *v170; // [rsp+C0h] [rbp-40h]
  PERESOURCE *v171; // [rsp+C8h] [rbp-38h] BYREF
  DMMVIDPNTOPOLOGY *v172; // [rsp+D0h] [rbp-30h]
  __int64 v173; // [rsp+D8h] [rbp-28h]
  ADAPTER_RENDER *v174[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v175; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v176; // [rsp+F8h] [rbp-8h]
  unsigned int *v177; // [rsp+100h] [rbp+0h] BYREF
  VIDPN_MGR **v178; // [rsp+108h] [rbp+8h]
  _DXGKARG_SETTIMINGSFROMVIDPN v179; // [rsp+110h] [rbp+10h] BYREF
  const struct DMMVIDPN *v180; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v181[2]; // [rsp+140h] [rbp+40h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v182; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v183[32]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v184[5]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v185; // [rsp+1F0h] [rbp+F0h] BYREF
  GUID ActivityId; // [rsp+200h] [rbp+100h] BYREF

  v9 = 0;
  v167 = a8;
  v176 = a9;
  v178 = a4;
  v159 = a3;
  i = a2;
  v169 = a1;
  v164 = a6;
  v161 = 0;
  if ( !*((_QWORD *)a1 + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v171 = *(PERESOURCE **)(*((_QWORD *)a1 + 1) + 16LL);
  v13 = v171;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(v171) )
  {
    WdLogSingleEntry0(1LL);
  }
  v175 = 0;
  *a6 = 0;
  v157 = 0;
  Src = 0LL;
  v163 = 0LL;
  v177 = 0LL;
  v14 = VIDPN_MGR::BuildSetTimingsPathInfoFromClientVidPn(
          a1,
          a2,
          a4,
          &v175,
          &v157,
          (struct _DXGK_SET_TIMING_PATH_INFO **)&Src,
          &v163,
          a5,
          &v177);
  v15 = v14;
  v165 = v14;
  if ( v14 < 0 )
  {
    v16 = v14;
    v17 = (__int64)a4;
    v18 = 2LL;
LABEL_7:
    WdLogSingleEntry2(v18, v17, v16);
    return (unsigned int)v15;
  }
  if ( !v157 )
  {
    v16 = *((unsigned int *)v13 + 101);
    v18 = 3LL;
    v17 = *((int *)v13 + 102);
    goto LABEL_7;
  }
  if ( *((_DWORD *)a5 + 2) || *((_DWORD *)a5 + 3) || *((_DWORD *)a5 + 6) )
  {
    v156 = 1;
  }
  else
  {
    v156 = 0;
    if ( !*((_DWORD *)a5 + 10) && !*((_DWORD *)a5 + 8) && !*((_DWORD *)a5 + 13) )
    {
      DisplayScenarioJournalSetSetTimingPathInfo(0LL, 56 * v157, v157, (__int64)Src);
      return 0LL;
    }
  }
  v166 = 0;
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a1);
  v180 = ClientCommittedVidPnRef;
  if ( a4 )
  {
    ClientCommittedVidPnRef = (const struct DMMVIDPN *)a4;
  }
  v168 = ClientCommittedVidPnRef;
  v172 = (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96);
  v21 = 56LL * v157;
  if ( !is_mul_ok(v157, 0x38uLL) )
  {
    v21 = -1LL;
  }
  v170 = operator new[](v21, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v170 )
  {
    memmove(v170, Src, 56LL * v157);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
    v22 = *((_QWORD *)a1 + 15);
    v23 = (ADAPTER_RENDER *)v13[366];
    v173 = v22;
    v174[1] = v23;
    LODWORD(v174[0]) = 0;
    IsLegacyDisplayStateSynchronization = DXGADAPTER::IsLegacyDisplayStateSynchronization((DXGADAPTER *)v13);
    v26 = *((_DWORD *)v13 + 705);
    v27 = IsLegacyDisplayStateSynchronization;
    v154 = IsLegacyDisplayStateSynchronization;
    j = v26;
    if ( !v25 )
    {
LABEL_43:
      v37 = v13[365];
      v38 = 0;
      if ( !LODWORD(v37->SpinLock) )
      {
        goto LABEL_67;
      }
      v39 = j;
      while ( 1 )
      {
        v40 = *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3);
        j = 1 << v38;
        if ( (v40 & (1 << v38)) == 0 )
        {
          goto LABEL_60;
        }
        v41 = (__int64)v13[366];
        if ( v41 && v39 < 2200 )
        {
          ADAPTER_RENDER::FlushScheduler(v41, 8, v38, 0);
          v37 = v13[365];
        }
        if ( !v167 || !v176 )
        {
          goto LABEL_60;
        }
        v42 = *(struct DXGDEVICE **)(4000LL * v38 + *(_QWORD *)&v37[1].ActiveCount + 728);
        if ( (unsigned int)Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledDeviceUsage() )
        {
          if ( v42 )
          {
            goto LABEL_56;
          }
        }
        else if ( v42 && *((_QWORD *)v42 + 235) == *(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) )
        {
LABEL_56:
          if ( CVidSchSuspendResume::IsSuspended((CVidSchSuspendResume *)v174) || (v44 = 0, a7) )
          {
            v44 = 1;
          }
          ADAPTER_DISPLAY::DisablePrimaryOnDevice(v43, v42, v38, v44);
        }
LABEL_60:
        v45 = j;
        if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6)) & j) != 0
          && v13[366]
          && *((_BYTE *)v13 + 2866)
          && v154 )
        {
          ADAPTER_DISPLAY::DisableMPOPlanes((ADAPTER_DISPLAY *)v13[365], v38, 0);
          *((_DWORD *)a5 + 16) |= v45;
        }
        v37 = v13[365];
        if ( ++v38 >= LODWORD(v37->SpinLock) )
        {
          v22 = v173;
          v15 = v165;
LABEL_67:
          v46 = v168;
          v47 = v169;
          if ( *((_DWORD *)a5 + 5) )
          {
            VIDPN_MGR::RequestPowerStateForTargets(v169, v168);
          }
          if ( DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v13) )
          {
            v155 = 0;
            if ( !v156 )
            {
              goto LABEL_73;
            }
            v185 = 0LL;
            *(_QWORD *)&v179.SetFlags.Reserved = 0LL;
            *(&v179.PathCount + 1) = 0;
            if ( v159 == 4 )
            {
              DisplayLogSetMonitorPowerStage(0LL, 16LL, 0LL, (__int64)&v185);
            }
            v59 = (char *)v46 + 88;
            v179.pResultsFlags = (PDXGK_SET_TIMING_RESULTS)&v161;
            v179.PathCount = v157;
            v179.hFunctionalVidPn = (D3DKMDT_HVIDPN)((unsigned __int64)v46 & -(__int64)((DMMVIDPN *)((char *)v46 + 88) != 0LL));
            v60 = (ADAPTER_DISPLAY *)v13[365];
            v179.pSetTimingPathInfo = (DXGK_SET_TIMING_PATH_INFO *)Src;
            v61 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v60, &v179, v48);
            v15 = v61;
            if ( v61 < 0 )
            {
              WdLogSingleEntry3(2LL, *((int *)v13 + 102), *((unsigned int *)v13 + 101), v61);
            }
            if ( v157 == 1
              && ((v159 - 1) & 0xFFFFFFFD) == 0
              && (v15 < 0 || (*((_DWORD *)Src + 8) & 0xF000000) == 0xD000000)
              && (*((_DWORD *)Src + 3) & 4) != 0
              && ((v161 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)&v13[27]->ActiveEntries + 3532LL) & 3) != 0) )
            {
              TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v22, *(_DWORD *)Src);
              if ( TargetById )
              {
                if ( !DMMVIDEOPRESENTTARGET::IsTargetForceable(TargetById) )
                {
                  DisplayScenarioJournalSetSetTimingPathInfo((unsigned int)v15, 56 * v157, v157, (__int64)Src);
                  v63 = v170;
                  *((_DWORD *)v170 + 3) = *((_DWORD *)v170 + 3) & 0xFFFFFFF0 | 9;
                  v64 = *((_DWORD *)a5 + 1);
                  *((_DWORD *)a5 + 6) = v64 & (*((_DWORD *)a5 + 5) ^ *((_DWORD *)a5 + 6));
                  *((_DWORD *)a5 + 5) = 0;
                  *((_DWORD *)a5 + 20) = v64;
                  if ( v15 < 0 )
                  {
                    v65 = 0;
                  }
                  else
                  {
                    v65 = v161 & 1;
                  }
                  v66 = Src;
                  v161 = 0;
                  *(_OWORD *)Src = *v63;
                  v66[1] = v63[1];
                  v66[2] = v63[2];
                  *((_QWORD *)v66 + 6) = *((_QWORD *)v63 + 6);
                  v67 = (ADAPTER_DISPLAY *)v13[365];
                  v179.hFunctionalVidPn = (D3DKMDT_HVIDPN)((unsigned __int64)v168 & -(__int64)(v59 != 0LL));
                  v179.pResultsFlags = (PDXGK_SET_TIMING_RESULTS)&v161;
                  v179.PathCount = v157;
                  v179.pSetTimingPathInfo = (DXGK_SET_TIMING_PATH_INFO *)Src;
                  *(_QWORD *)&v179.SetFlags.Reserved = 0LL;
                  *(&v179.PathCount + 1) = 0;
                  v68 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v67, &v179, (__int64)v63);
                  v15 = v68;
                  if ( v68 < 0 )
                  {
                    WdLogSingleEntry4(2LL, *(unsigned int *)Src, *((int *)v13 + 102), *((unsigned int *)v13 + 101), v68);
                  }
                  DxgkLogCodePointPacket(
                    0x68u,
                    *(_DWORD *)Src,
                    v15,
                    *((_BYTE *)Src + 35) & 0xF,
                    *(__int64 *)((char *)v13 + 404));
                  v161 ^= ((unsigned __int8)v161 ^ (unsigned __int8)(v161 | v65)) & 1;
                }
              }
            }
            v49 = v159;
            if ( v159 == 4 )
            {
              DisplayLogSetMonitorPowerStage(0LL, 2147483664LL, (unsigned int)v15, (__int64)&v185);
            }
          }
          else
          {
            v155 = 1;
            if ( v156 || *((_DWORD *)a5 + 10) )
            {
              v156 = 1;
              if ( a7 || (v54 = !CVidSchSuspendResume::IsSuspended((CVidSchSuspendResume *)v174), v57 = 0, !v54) )
              {
                v57 = 1;
              }
              v58 = VIDPN_MGR::CommitVidPnOnAdapter(
                      v47,
                      i,
                      v159,
                      v46,
                      v157,
                      (__int64)Src,
                      v163,
                      a5,
                      &v166,
                      (__int64)v177,
                      &v161,
                      v167,
                      v176,
                      v57);
              v15 = v58;
              if ( v58 < 0 )
              {
                WdLogSingleEntry3(2LL, *((int *)v13 + 102), *((unsigned int *)v13 + 101), v58);
              }
            }
            else
            {
              v156 = 0;
            }
LABEL_73:
            v49 = v159;
          }
          DisplayScenarioJournalSetSetTimingPathInfo((unsigned int)v15, 56 * v157, v157, (__int64)Src);
          LogSetTimingSourceMask((__int64)v13, a5);
          if ( v156 )
          {
            if ( v15 < 0 )
            {
              *((_DWORD *)a5 + 21) = -1;
              FillFailedStatus(a5, v15);
              v71 = 0;
              if ( v157 )
              {
                v72 = (char *)v170;
                do
                {
                  v73 = v71++;
                  v74 = 56 * v73;
                  v75 = (char *)Src;
                  *(_OWORD *)((char *)Src + v74) = *(_OWORD *)&v72[v74];
                  *(_OWORD *)&v75[v74 + 16] = *(_OWORD *)&v72[v74 + 16];
                  *(_OWORD *)&v75[v74 + 32] = *(_OWORD *)&v72[v74 + 32];
                  *(_QWORD *)&v75[v74 + 48] = *(_QWORD *)&v72[v74 + 48];
                  *(_DWORD *)((char *)Src + v74 + 32) = *(_DWORD *)((_BYTE *)Src + v74 + 32) & 0xF0FFFFFF | 0xD000000;
                  *(_DWORD *)((char *)Src + v74 + 16) |= 1u;
                }
                while ( v71 < v157 );
                v13 = v171;
              }
              v70 = v164;
              v69 = 1;
              v161 = 1;
              *v164 = (((v49 - 1) & 0xFFFFFFFD) != 0 ? 2 : 0) | *v164 & 0xFD;
            }
            else
            {
              v50 = 0;
              if ( v157 )
              {
                v51 = v164;
                v52 = v169;
                do
                {
                  v53 = 56LL * v50;
                  v54 = VIDPN_MGR::CheckDdiSetTimingsViolationOnPathInfo(
                          v52,
                          (struct _DXGK_SET_TIMING_PATH_INFO *)((char *)v170 + v53),
                          (struct _DXGK_SET_TIMING_PATH_INFO *)((char *)Src + v53)) == 0;
                  v55 = (char *)Src;
                  if ( v54 )
                  {
                    v56 = (char *)v170 + v53;
                    *(_OWORD *)((char *)Src + v53) = *(_OWORD *)((char *)v170 + v53);
                    *(_OWORD *)&v55[v53 + 16] = *((_OWORD *)v56 + 1);
                    *(_OWORD *)&v55[v53 + 32] = *((_OWORD *)v56 + 2);
                    *(_QWORD *)&v55[v53 + 48] = *((_QWORD *)v56 + 6);
                    *(_DWORD *)((char *)Src + v53 + 32) = *(_DWORD *)((_BYTE *)Src + v53 + 32) & 0xF0FFFFFF | 0xD000000;
                    *((_DWORD *)a5 + v163[v50] + 22) = -1073741437;
                    *((_DWORD *)a5 + 21) |= 1 << v163[v50];
                  }
                  else if ( (*(_DWORD *)((_BYTE *)Src + v53 + 32) & 0xF000000) == 0xD000000 )
                  {
                    *((_DWORD *)a5 + v163[v50] + 22) = -1073741506;
                    *((_DWORD *)a5 + 21) |= 1 << v163[v50];
                    *v51 = (((v159 - 1) & 0xFFFFFFFD) != 0 ? 2 : 0) | *v51 & 0xFD;
                  }
                  ++v50;
                }
                while ( v50 < v157 );
                v22 = v173;
                v13 = v171;
              }
              v69 = v161;
              v70 = v164;
            }
            if ( (v69 & 0xFFFFFFFE) != 0 )
            {
              WdLogSingleEntry1(1LL, (unsigned __int64)v69 >> 1);
              LOBYTE(v69) = v161;
            }
            if ( (v69 & 1) != 0 )
            {
              *v70 |= 1u;
            }
          }
          ActivityId = 0LL;
          EtwActivityIdControl(3u, &ActivityId);
          v76 = 0;
          for ( i = 0; v76 < v157; i = v76 )
          {
            v77 = 56LL * v76;
            v78 = v163[v76];
            v79 = 1 << v78;
            LODWORD(v164) = v78;
            j = 1 << v78;
            v80 = DMMVIDEOPRESENTTARGETSET::GetTargetById(
                    (DMMVIDEOPRESENTTARGETSET *)v22,
                    *(_DWORD *)((char *)Src + v77));
            v81 = (__int64)v80;
            if ( v80 )
            {
              if ( v156 )
              {
                v82 = Src;
                v83 = (struct HDXGMONITOR__ *)*((_QWORD *)v80 + 14);
                v84 = (*(_DWORD *)((char *)Src + v77 + 12) >> 2) & 1;
                if ( v83 )
                {
                  MONITOR_MGR::AcquireMonitorExclusive(&v171, v83);
                  if ( v171 )
                  {
                    DXGMONITOR::LogMonitorObjectOnOffState((__int64)v171, (__int64)&ActivityId, v84, 1);
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, 6061LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"LogMonitorOnOffState failed _GetMonitorFromHandle",
                      6061LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  RESOURCE_LOCK_ACCESSOR<DXGMONITOR>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR>((__int64 *)&v171);
                  v82 = Src;
                }
                if ( !v155 )
                {
                  DxgkLogCodePointPacket(
                    0x58u,
                    *(_DWORD *)&v82[v77],
                    v82[v77 + 35] & 0xF | 0x80000000,
                    *(_DWORD *)&v82[v77 + 24],
                    *(__int64 *)((char *)v13 + 404));
                  DxgkLogCodePointPacket(
                    0x59u,
                    *(_DWORD *)((char *)Src + v77),
                    *(_DWORD *)((char *)Src + v77 + 48),
                    0,
                    *(__int64 *)((char *)v13 + 404));
                }
                TargetLinkTrainingStatus = DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus(v81, 0LL);
                v79 = j;
                if ( TargetLinkTrainingStatus != (*(_BYTE *)(v77 + v86 + 35) & 0xF) )
                {
                  *((_DWORD *)a5 + 9) |= j;
                }
                v87 = *(_QWORD *)(v77 + v86 + 24);
                *(_BYTE *)(*(_QWORD *)(v81 + 536) + 168LL) = *(_BYTE *)(v77 + v86 + 35) & 0xF;
                *(_QWORD *)(*(_QWORD *)(v81 + 536) + 160LL) = v87;
                Global = DXGGLOBAL::GetGlobal();
                QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 187), 0);
                if ( (*(_DWORD *)((_BYTE *)Src + v77 + 32) & 0xF000000) == 0xC000000 )
                {
                  DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer((DMMVIDEOPRESENTTARGET *)v81, 1u);
                }
                else
                {
                  DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer((DMMVIDEOPRESENTTARGET *)v81);
                }
                *(_BYTE *)(v81 + 414) = 0;
              }
              else
              {
                v90 = DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)v80, 0LL);
                *(_DWORD *)((char *)Src + v77 + 32) ^= (*(_DWORD *)((char *)Src + v77 + 32) ^ (v90 << 24)) & 0xF000000;
              }
              if ( (*(_DWORD *)((_BYTE *)Src + v77 + 12) & 4) != 0 && (v79 & *((_DWORD *)a5 + 18)) == 0 )
              {
                v91 = *((_DWORD *)a5 + 21) | v166;
                if ( !_bittest(&v91, (unsigned int)v164) )
                {
                  LOBYTE(v89) = 1;
                  DMMVIDEOPRESENTTARGET::SetTargetActivated((DMMVIDEOPRESENTTARGET *)v81, 1, v89);
                  if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 6) | *((_DWORD *)a5 + 8) | *((_DWORD *)a5 + 9)) & v79) != 0
                    && (*(_DWORD *)((_BYTE *)Src + v77 + 32) & 0xF000000) == 0xE000000 )
                  {
                    PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(v172, *(_DWORD *)((char *)Src + v77));
                    DMMVIDPNPRESENTPATH::SetDriverGammaRamp(PathFromTarget, 0LL);
                  }
                }
              }
              if ( (*(_DWORD *)((_BYTE *)Src + v77 + 32) & 0xF000000) != 0xD000000
                && ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 4)) & v79) != 0 )
              {
                MonitorSendAdjustedColorimetryToDriver(
                  *(struct HDXGMONITOR__ **)(v81 + 112),
                  *(_DWORD *)((char *)Src + v77 + 4));
              }
            }
            v76 = i + 1;
          }
          CVidSchSuspendResume::Resume(v174);
          v93 = (ADAPTER_DISPLAY *)v13[365];
          LODWORD(v94) = 0;
          j = 0;
          if ( !*((_DWORD *)v93 + 24) )
          {
LABEL_216:
            v124 = 0;
            for ( j = 0; v124 < v157; j = v124 )
            {
              v125 = v124;
              v126 = 56LL * v124;
              v127 = DMMVIDEOPRESENTTARGETSET::GetTargetById(
                       (DMMVIDEOPRESENTTARGETSET *)v22,
                       *(_DWORD *)((char *)Src + v126));
              v129 = v127;
              if ( v127 )
              {
                v130 = Src;
                if ( (*(_DWORD *)((_BYTE *)Src + v126 + 12) & 4) == 0
                  || (v131 = v163,
                      v128 = (unsigned int)(1 << v163[v125]),
                      ((unsigned int)v128 & *((_DWORD *)a5 + 18)) != 0)
                  || ((unsigned int)v128 & *((_DWORD *)a5 + 21)) != 0 )
                {
                  LOBYTE(v128) = (*(_DWORD *)((_BYTE *)Src + v126 + 32) & 0xF000000) == 201326592;
                  DMMVIDEOPRESENTTARGET::SetTargetActivated(v127, 0, v128);
                  v130 = Src;
                  v131 = v163;
                }
                if ( !v155
                  && *((_BYTE *)v129 + 416)
                  && ((*(_DWORD *)&v130[v126 + 32] & 0xF000000) != 0xE000000 || v130[v126 + 48] != 0xFF) )
                {
                  v132 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(
                           (ADAPTER_DISPLAY *)v13[365],
                           v131[v125],
                           0LL,
                           2048,
                           a7);
                  if ( v132 < 0 )
                  {
                    WdLogSingleEntry3(2LL, (__int64)v13, v163[v125], v132);
                  }
                  if ( (*(_DWORD *)((_BYTE *)Src + v126 + 32) & 0xF000000) == 0xE000000 )
                  {
                    v133 = v13[366];
                    if ( v133 )
                    {
                      ((void (__fastcall *)(POWNER_ENTRY, _QWORD))v133[7].SystemResourcesList.Blink->Blink[55].Blink)(
                        v133[7].OwnerTable,
                        v163[v125]);
                    }
                    else
                    {
                      SharedWaiters = v13[365][4].SharedWaiters;
                      if ( SharedWaiters )
                      {
                        _InterlockedExchange((volatile __int32 *)(2920LL * v163[v125] + SharedWaiters[1] + 960), 1);
                      }
                    }
                  }
                }
                *((_BYTE *)v129 + 416) = 0;
              }
              else if ( (*(_DWORD *)((_BYTE *)Src + v126 + 12) & 4) != 0 )
              {
                WdLogSingleEntry0(1LL);
              }
              if ( (*(_DWORD *)((_BYTE *)Src + v126 + 16) & 1) != 0 )
              {
                *((_DWORD *)a5 + 16) |= 1 << v163[v125];
              }
              v124 = j + 1;
            }
            auto_rc<DMMVIDPN>::reset((__int64 *)v169 + 40, 0LL);
            CVidSchSuspendResume::Resume(v174);
            v135 = (__int64)v13[365];
            v136 = 0;
            if ( *(_DWORD *)(v135 + 96) )
            {
              v137 = v167;
              do
              {
                v138 = 1 << v136;
                if ( ((1 << v136) & *((_DWORD *)a5 + 15)) != 0 )
                {
                  ADAPTER_DISPLAY::InvalidateDisplayModeListCacheOnSource((PERESOURCE **)v135, v136);
                }
                if ( (v138 & *((_DWORD *)a5 + 16)) != 0 )
                {
                  DXGADAPTER::NotifyMultiPlaneOverlayDisable((DXGADAPTER *)v13, v136);
                }
                if ( v137 && !v155 )
                {
                  if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)v13[365], v136, 0)
                    && ADAPTER_DISPLAY::IsCddPrimaryStale((ADAPTER_DISPLAY *)v13[365], v136) )
                  {
                    ADAPTER_DISPLAY::DestroyCddAllocations(v139, v137, v136);
                  }
                  v140 = (ADAPTER_DISPLAY *)v13[365];
                  DisplayModeInfo = (const struct _D3DKMT_DISPLAYMODE *)ADAPTER_DISPLAY::GetDisplayModeInfo(v140, v136);
                  ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)v140, v136, DisplayModeInfo);
                  v137 = v167;
                }
                if ( (v138 & *((_DWORD *)a5 + 21)) != 0 )
                {
                  v142 = *((_DWORD *)a5 + v136 + 40);
                  if ( (v142 & 7) != 0 )
                  {
                    *((_DWORD *)a5 + 4 * (v142 & 7) + 56) = 0;
                    DxgkLogCodePointPacket(
                      0x65u,
                      v136,
                      *((_DWORD *)a5 + v136 + 40) & 7,
                      2u,
                      *(__int64 *)((char *)v13 + 404));
                  }
                  v143 = v159;
                  v144 = ADAPTER_DISPLAY::SetVidPnSourceActive(
                           (PERESOURCE **)v13[365],
                           v136,
                           0,
                           0LL,
                           v159 == 4,
                           a7 != 0);
                  if ( v144 < 0 )
                  {
                    WdLogSingleEntry3(2LL, (__int64)v13, v136, v144);
                  }
                  if ( v178 )
                  {
                    v146 = (DMMVIDPNTOPOLOGY *)(v178 + 12);
                    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                      (__int64)v183,
                      (unsigned __int64)(v178 + 19) & -(__int64)(v178 + 12 != 0LL),
                      2u,
                      v145,
                      (__int64)v153,
                      (__int64)v178[17]);
                    v147 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource(v146, v136);
                    if ( (int)(v147 + 0x80000000) >= 0 && v147 != -1071774919 )
                    {
                      WdLogSingleEntry0(1LL);
                    }
                    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v183);
                  }
                  v137 = v167;
                  if ( v167 )
                  {
                    ADAPTER_DISPLAY::DestroyCddAllocations((ADAPTER_DISPLAY *)v13[365], v167, v136);
                  }
                  if ( ((v143 - 1) & 0xFFFFFFFD) == 0 )
                  {
                    ADAPTER_DISPLAY::SetPartOfDesktop((PERESOURCE **)v13[365], v136, 0);
                    ADAPTER_DISPLAY::SetContentRect((ADAPTER_DISPLAY *)v13[365], v136, &stru_1C01411D0);
                    ADAPTER_DISPLAY::SetCddInterface((DXGADAPTER **)v13[365], v136, 0LL);
                  }
                  ADAPTER_DISPLAY::SetVidPnPrimaryTarget((ADAPTER_DISPLAY *)v13[365], v136, -1);
                  ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)v13[365], v136, 1);
                  ADAPTER_DISPLAY::SetHdrEnabled((PERESOURCE **)v13[365], v136, 0);
                }
                v135 = (__int64)v13[365];
                ++v136;
              }
              while ( v136 < *(_DWORD *)(v135 + 96) );
              v22 = v173;
            }
            if ( v178 )
            {
              ADAPTER_DISPLAY::SetSyncLockGroup(
                v135,
                1u,
                *((_DWORD *)a5 + 60),
                *((_DWORD *)a5 + 61),
                *((_DWORD *)a5 + 62),
                *((_DWORD *)a5 + 63));
              v148 = v13[365];
              for ( k = 0; k < LODWORD(v148->SpinLock); v148 = v13[365] )
              {
                v150 = k;
                v151 = *((_DWORD *)a5 + k++ + 40) & 7;
                *(_DWORD *)(*(_QWORD *)&v148[1].ActiveCount + 4000 * v150 + 3780) = *((_DWORD *)a5 + 4 * v151 + 56) != 0
                                                                                  ? v151
                                                                                  : 0;
              }
            }
            v152 = DXGGLOBAL::GetGlobal();
            QDC_CACHE::InvalidateCache(*((QDC_CACHE **)v152 + 187), 0);
            if ( Src )
            {
              operator delete(Src);
            }
            operator delete(v170);
            if ( v163 )
            {
              operator delete(v163);
            }
            if ( v177 )
            {
              operator delete(v177);
            }
            CVidSchSuspendResume::Resume(v174);
            if ( v22 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v22 + 64));
            }
            goto LABEL_279;
          }
          v95 = v169;
          while ( 2 )
          {
            i = 0;
            memset(v184, 0, sizeof(v184));
            v96 = 1 << v94;
            LODWORD(v164) = 1 << v94;
            if ( ((1 << v94) & *((_DWORD *)a5 + 3)) != 0 )
            {
              i = 2;
            }
            else if ( (v96 & *((_DWORD *)a5 + 10)) != 0 )
            {
              i = 4;
            }
            else if ( (*((_DWORD *)a5 + 2) & ~*((_DWORD *)a5 + 8) & v96) != 0 )
            {
              i = (*(_DWORD *)a5 & v96) != 0 ? 3 : 1;
            }
            v97 = ADAPTER_DISPLAY::GetDisplayModeInfo(v93, v94);
            v99 = *((_DWORD *)a5 + 10) | (unsigned int)(*((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2));
            v100 = v172;
            v184[0] = *(_OWORD *)v97;
            v184[1] = *((_OWORD *)v97 + 1);
            v184[2] = *((_OWORD *)v97 + 2);
            v184[3] = *((_OWORD *)v97 + 3);
            v184[4] = *((_OWORD *)v97 + 4);
            if ( ((unsigned int)v99 & v96) != 0 )
            {
              DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource(
                v172,
                ((v159 - 1) & 0xFFFFFFFD) == 0,
                v94,
                (struct _D3DDDI_RATIONAL *)v184);
            }
            if ( (v96 & *((_DWORD *)a5 + 21)) != 0 )
            {
              goto LABEL_212;
            }
            if ( (v96 & v166) == 0 )
            {
              if ( (v96 & *((_DWORD *)a5 + 10)) != 0 )
              {
                ADAPTER_DISPLAY::SetDisplayModeInfo(
                  (PERESOURCE **)v13[365],
                  v94,
                  (const struct _DXGK_DISPLAYMODE_INFO *const)v184);
                OUTPUTDUPL_MGR::MoveContextToPendingDestroyList((__int64)v13[365][1].OwnerTable, v94, 0LL, 0, 0, 1);
                v181[0] = 11LL;
                v181[1] = 0LL;
                if ( (int)DxgkStatusChangeNotify((int *)v181, v101, v102) < 0 )
                {
                  WdLogSingleEntry1(1LL, 3417LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"NT_SUCCESS(NotificationStatus)",
                    3417LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              v99 = *((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6) | (unsigned int)(*((_DWORD *)a5 + 8) | *((_DWORD *)a5 + 9));
              if ( ((unsigned int)v99 & v96) != 0 )
              {
                v165 = 0;
                MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(v100, v94, &v165);
                if ( (int)(MostImportantVidPnPathTargetsFromSource + 0x80000000) >= 0
                  && MostImportantVidPnPathTargetsFromSource != -1071774919 )
                {
                  WdLogSingleEntry0(1LL);
                  v104 = 0;
                  goto LABEL_167;
                }
                v104 = 0;
                if ( MostImportantVidPnPathTargetsFromSource < 0 || (v105 = v165, v165 == -1) || (v113 = 0, !v157) )
                {
LABEL_167:
                  v105 = -1;
                }
                else
                {
                  while ( 1 )
                  {
                    v104 = 0;
                    if ( (_DWORD)v94 == v163[v113] )
                    {
                      v114 = 56LL * v113;
                      if ( v165 == *(_DWORD *)((char *)Src + v114)
                        && (*(_DWORD *)((_BYTE *)Src + v114 + 32) & 0xF000000) == 0xE000000
                        && (*(_DWORD *)((_BYTE *)Src + v114 + 12) & 4) != 0
                        && (v96 & *((_DWORD *)a5 + 18)) == 0 )
                      {
                        break;
                      }
                    }
                    if ( ++v113 >= v157 )
                    {
                      goto LABEL_167;
                    }
                  }
                  *((_DWORD *)a5 + 19) |= v96;
                  v104 = 1;
                }
                v106 = j;
                ADAPTER_DISPLAY::SetVidPnPrimaryTarget((ADAPTER_DISPLAY *)v13[365], j, v105);
                if ( (*((_DWORD *)a5 + 2) & (unsigned int)v164) != 0 )
                {
                  HIDWORD(v184[2]) = 1;
                  *(_QWORD *)&v184[3] = 1LL;
                  if ( v13[366] )
                  {
                    DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(
                                                   (DXGADAPTER **)v13[365],
                                                   v106);
                    v109 = (__int64)DisplayedPrimaryAllocation;
                    if ( DisplayedPrimaryAllocation )
                    {
                      if ( (*((_DWORD *)DisplayedPrimaryAllocation + 1) & 0x10) == 0 )
                      {
                        v110 = (void *)*((_QWORD *)DisplayedPrimaryAllocation + 2);
                        v111 = (ADAPTER_RENDER *)v13[366];
                        memset(&v182.Width, 0, 40);
                        v182.hAllocation = v110;
                        v112 = ADAPTER_RENDER::DdiDescribeAllocation(v111, &v182, v108);
                        if ( v112 < 0 )
                        {
                          WdLogSingleEntry3(3LL, v109, j, v112);
                        }
                        else if ( v182.Width == LODWORD(v184[0])
                               && *(_QWORD *)&v182.Height == *(_QWORD *)((char *)v184 + 4)
                               && *(_QWORD *)&v182.RefreshRate == *(_QWORD *)&v184[1]
                               && (((unsigned __int8)~(DWORD2(v184[2]) >> 4) ^ (unsigned __int8)~(*(_DWORD *)(v109 + 4) >> 12)) & 1) == 0 )
                        {
                          *(D3DDDI_MULTISAMPLINGMETHOD *)((char *)&v184[2] + 12) = v182.MultisampleMethod;
                          DWORD1(v184[3]) = v182.PrivateDriverFormatAttribute;
                        }
                        else if ( v155 || (*(_DWORD *)(v109 + 4) & 2) == 0 )
                        {
                          WdLogSingleEntry0(1LL);
                        }
                      }
                    }
                  }
                }
                v94 = j;
                v115 = ADAPTER_DISPLAY::SetVidPnSourceActive(
                         (PERESOURCE **)v13[365],
                         j,
                         v104,
                         (const struct _DXGK_DISPLAYMODE_INFO *)v184,
                         v159 == 4,
                         a7 != 0);
                v116 = v115;
                if ( v115 >= 0 )
                {
                  ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)v13[365], v94, 0);
                  v118 = (int)v164;
                  if ( ((unsigned int)v164 & *((_DWORD *)a5 + 3)) != 0 )
                  {
                    if ( ((v159 - 1) & 0xFFFFFFFD) != 0 )
                    {
                      WdLogSingleEntry0(1LL);
                    }
                    ADAPTER_DISPLAY::SetPartOfDesktop((PERESOURCE **)v13[365], v94, 0);
                    ADAPTER_DISPLAY::SetContentRect((ADAPTER_DISPLAY *)v13[365], v94, &stru_1C01411D0);
                    ADAPTER_DISPLAY::SetCddInterface((DXGADAPTER **)v13[365], v94, 0LL);
                    ADAPTER_DISPLAY::SetHdrEnabled((PERESOURCE **)v13[365], v94, 0);
                  }
                  else
                  {
                    v168 = 0LL;
                    if ( (int)DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v172, v94, (unsigned __int64 *)&v168) < 0 || !v168 )
                    {
                      WdLogSingleEntry0(1LL);
                    }
                    v99 = (unsigned int)(*((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2));
                    if ( ((unsigned int)v99 & v118) != 0 )
                    {
                      if ( ((v159 - 1) & 0xFFFFFFFD) == 0 )
                      {
                        ADAPTER_DISPLAY::SetPartOfDesktop((PERESOURCE **)v13[365], v94, 1);
                      }
                      ADAPTER_DISPLAY::SetDisplayModeInfo(
                        (PERESOURCE **)v13[365],
                        v94,
                        (const struct _DXGK_DISPLAYMODE_INFO *const)v184);
                      v119 = v13[365];
                      v120 = HIDWORD(v184[0]);
                      if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v119->OwnerTable) )
                      {
                        WdLogSingleEntry1(1LL, 6375LL);
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"IsCoreResourceSharedOwner()",
                          6375LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      if ( (unsigned int)v94 >= LODWORD(v119->SpinLock) )
                      {
                        WdLogSingleEntry1(1LL, 6376LL);
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"VidPnSourceId < m_NumVidPnSources",
                          6376LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      *(_DWORD *)(4000 * v94 + *(_QWORD *)&v119[1].ActiveCount + 1092) = v120;
                      ADAPTER_DISPLAY::DetermineScalingCapabilities((ADAPTER_DISPLAY *)v13[365], v94);
                      ADAPTER_DISPLAY::SetHdrEnabled(
                        (PERESOURCE **)v13[365],
                        v94,
                        (*((_DWORD *)a5 + 64) & (unsigned int)v164) != 0);
                      if ( v167 && v176 )
                      {
                        ADAPTER_DISPLAY::UpdateOneCddPrimaryPrivateDriverData(
                          (ADAPTER_DISPLAY *)v13[365],
                          v94,
                          *(struct DXGADAPTER **)(*((_QWORD *)v167 + 2) + 16LL));
                      }
                    }
                  }
                }
                else
                {
                  WdLogSingleEntry3(2LL, (__int64)v13, (unsigned int)v94, v115);
                  v117 = (int)v164;
                  *((_DWORD *)a5 + v94 + 22) = v116;
                  *((_DWORD *)a5 + 21) |= v117;
                }
              }
LABEL_212:
              v121 = i;
              if ( i )
              {
                CurrentProcess = PsGetCurrentProcess(v99, v98);
                ProcessImageFileName = (__int128 *)PsGetProcessImageFileName(CurrentProcess);
                VIDPN_MGR::CacheDisplayModeChangeRequest(
                  (__int64)v95,
                  v94,
                  (__int64)v184,
                  1,
                  *((_DWORD *)a5 + (unsigned int)v94 + 22),
                  v121,
                  (int)v13[365][4].SystemResourcesList.Flink,
                  ProcessImageFileName);
              }
            }
            v93 = (ADAPTER_DISPLAY *)v13[365];
            LODWORD(v94) = v94 + 1;
            j = v94;
            if ( (unsigned int)v94 >= *((_DWORD *)v93 + 24) )
            {
              v22 = v173;
              goto LABEL_216;
            }
            continue;
          }
        }
      }
    }
    v28 = *(_DWORD *)(v25 + 756);
    if ( a7 )
    {
      if ( v28 )
      {
        goto LABEL_30;
      }
    }
    else if ( !v28 )
    {
      goto LABEL_30;
    }
    WdLogSingleEntry1(1LL, 2715LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(i_DoNotSuspend && pDisplayAdapter->GetRenderCore()->GetSchedulerSuspendSourceMask()) || (!i_DoNotSuspend && !pDis"
       "playAdapter->GetRenderCore()->GetSchedulerSuspendSourceMask())",
      2715LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v27 = v154;
LABEL_30:
    if ( v26 >= 2200 )
    {
      v29 = 0;
      v30 = 0LL;
      v31 = 0;
      v32 = 0;
      v33 = 0;
      SpinLock = v13[365]->SpinLock;
      if ( SpinLock )
      {
        do
        {
          v35 = 1 << v33;
          if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6)) & (1 << v33)) != 0 )
          {
            v29 |= v35;
            v36 = v31 | v35;
            if ( v27 )
            {
              v36 = v31;
            }
            v31 = v36;
          }
          else if ( (v35 & *(_DWORD *)a5) != 0 )
          {
            v30 = v35 | (unsigned int)v30;
            if ( !a7 )
            {
              v32 |= v35;
            }
          }
          ++v33;
        }
        while ( v33 < SpinLock );
      }
      ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays((ADAPTER_RENDER *)v13[366], v29, v30, v31, v32);
      *((_DWORD *)a5 + 16) |= v31;
      if ( v32 )
      {
        CVidSchSuspendResume::SetSuspendSourceMask((CVidSchSuspendResume *)v174, v32);
      }
    }
    else
    {
      ADAPTER_RENDER::FlushScheduler((__int64)v13[366], 8, 0xFFFFFFFF, 0);
    }
    goto LABEL_43;
  }
  WdLogSingleEntry1(6LL, v157);
  v9 = -1073741801;
LABEL_279:
  auto_rc<DMMVIDPN const>::~auto_rc<DMMVIDPN const>((__int64 *)&v180);
  return v9;
}
