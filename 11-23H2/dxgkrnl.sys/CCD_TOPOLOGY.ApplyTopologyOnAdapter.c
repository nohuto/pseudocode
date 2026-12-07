/*
 * XREFs of ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmGetTargetLinkTrainingStatus@@YAJPEAXIPEAW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 *     ?GetDisplayId@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?InvalidateDisplayModeListCacheOnSource@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 *     ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPN__@@P6AJPEAXPEAU1@@ZPEAX@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPN__@@Q6AJPEAX0@Z1@Z
 *     ?ProcessModeChange@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?PurgeCopyProtectionOnVidPnSource@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?SetCurrentVirtualMode@ADAPTER_DISPLAY@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkQueryDmmInterface
 *     MonitorSetLastWireformatAndColorspace
 */

__int64 __fastcall CCD_TOPOLOGY::ApplyTopologyOnAdapter(
        CCD_TOPOLOGY *this,
        struct DXGPROCESS *a2,
        int a3,
        unsigned int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v6; // rax
  volatile signed __int64 *v8; // rdi
  const struct _LUID *v9; // rbx
  const struct _LUID *v10; // r12
  PERESOURCE ***v11; // r14
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  PERESOURCE **v16; // rcx
  int v17; // r15d
  unsigned int i; // edi
  int v19; // r9d
  struct DXGADAPTER *v20; // r15
  int v21; // r8d
  __int64 v22; // rcx
  int v23; // r14d
  int PathModalityForAdapterWithCoreAccessHeld; // eax
  int v25; // r8d
  __int64 v26; // r14
  ULONG LowPart; // edx
  LONG HighPart; // ecx
  PERESOURCE ***v29; // r12
  __int64 v30; // r14
  PERESOURCE **v31; // r8
  int v32; // r15d
  unsigned int v33; // ebx
  int *v34; // r11
  __int64 v36; // r12
  __int64 v37; // rdi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v39; // rcx
  __m128i v40; // xmm1
  __int64 v41; // xmm0_8
  UINT v42; // eax
  DXGADAPTER ***v43; // r10
  int v44; // eax
  ULONG v45; // eax
  unsigned __int8 v46; // cf
  ULONG v47; // eax
  struct DXGGLOBAL *Global; // rax
  int v49; // r8d
  ADAPTER_DISPLAY **v50; // rcx
  unsigned int v51; // edx
  __int64 v52; // r10
  __int64 v53; // r9
  PERESOURCE *v54; // r8
  unsigned __int64 v55; // xmm1_8
  __int64 v56; // r12
  int v57; // eax
  int v58; // r8d
  struct D3DKMT_VIDPN_SOURCE_MASKS *v59; // r10
  _DWORD *v60; // r10
  unsigned int *v61; // rdx
  int *v62; // r11
  unsigned int v63; // [rsp+40h] [rbp-C0h] BYREF
  char v64; // [rsp+48h] [rbp-B8h]
  int v65; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v66[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v67; // [rsp+54h] [rbp-ACh] BYREF
  DXGDEVICE *v68; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v69[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v70; // [rsp+68h] [rbp-98h]
  ADAPTER_DISPLAY **v71; // [rsp+70h] [rbp-90h]
  struct DXGADAPTER *v72[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v73; // [rsp+88h] [rbp-78h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v74; // [rsp+90h] [rbp-70h]
  _BYTE v75[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-60h]
  void (__fastcall *v77)(__int64, __int64); // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  int v79; // [rsp+B8h] [rbp-48h]
  __int128 v80; // [rsp+C0h] [rbp-40h] BYREF
  _D3DKMT_DISPLAYMODE v81; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v82[16]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v83; // [rsp+110h] [rbp+10h] BYREF
  CCD_TOPOLOGY *v84; // [rsp+120h] [rbp+20h]
  unsigned int *v85; // [rsp+128h] [rbp+28h]
  int *v86; // [rsp+130h] [rbp+30h] BYREF
  struct D3DKMT_VIDPN_SOURCE_MASKS *v87; // [rsp+138h] [rbp+38h]
  CCD_TOPOLOGY *v88; // [rsp+140h] [rbp+40h]
  unsigned int *v89; // [rsp+148h] [rbp+48h]
  char v90; // [rsp+150h] [rbp+50h]
  _BYTE v91[8]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v92[64]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v93[88]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v94[144]; // [rsp+200h] [rbp+100h] BYREF

  v74 = a5;
  v6 = *((_QWORD *)this + 8);
  v63 = a4;
  v8 = 0LL;
  v65 = 0;
  v66[0] = 0;
  v9 = (const struct _LUID *)(*(_QWORD *)(v6 + 48) + 340LL * a4);
  *(_QWORD *)&v83 = &v65;
  v84 = this;
  v67 = a3;
  v10 = v9 + 10;
  v68 = 0LL;
  *((_QWORD *)&v83 + 1) = v9 + 10;
  v72[0] = 0LL;
  v85 = &v63;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)&v86, &v83);
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v72, v9);
  v11 = (PERESOURCE ***)v72[0];
  if ( !v72[0] )
  {
    v65 = -1073741811;
    WdLogSingleEntry4(
      2LL,
      0LL,
      *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      -1073741811LL);
    goto LABEL_39;
  }
  v64 = *(_BYTE *)(*((_QWORD *)v72[0] + 365) + 288LL);
  if ( v64 )
  {
    *(_BYTE *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 76) = 1;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v94, (struct DXGADAPTER *const)v11, 0LL);
    v65 = COREADAPTERACCESS::AcquireExclusive((__int64)v94, v58 + 1, v58);
    if ( v65 >= 0 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner((DXGADAPTER **)v11[365]) )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v11[365], 0LL);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v94);
  }
  while ( 1 )
  {
    if ( v8 )
    {
      DxgkDestroyCddDeviceAndContextForCurrentSession(
        (struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
        (struct DXGDEVICE *)v8);
      if ( _InterlockedExchangeAdd64(v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v68 + 2), v68);
      }
      v68 = 0LL;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
                                             &v68,
                                             0LL,
                                             0LL,
                                             v64);
    v65 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry3(
        2LL,
        *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        CddDeviceAndContextForCurrentSession);
      goto LABEL_39;
    }
    v8 = (volatile signed __int64 *)v68;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v82, v68);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v69, (struct DXGPROCESS *)((char *)a2 + 376), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v69);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v91, (__int64)v8, 1, v13, 0);
    v65 = COREDEVICEACCESS::AcquireExclusive((__int64)v91, 2);
    if ( !DXGDEVICE::IsExecutionStateErrorState((DXGDEVICE *)v8) )
    {
      break;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v93);
    COREACCESS::~COREACCESS((COREACCESS *)v92);
    if ( v70 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v69);
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v82);
  }
  if ( v65 < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      *((_QWORD *)this + 8),
      v65);
  }
  else
  {
    v73 = 0LL;
    v15 = DxgkQueryDmmInterface(v72[0], v14, &v73);
    v65 = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry3(
        2LL,
        *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        v15);
    }
    else
    {
      v16 = v11[365];
      v17 = 1;
      for ( i = 0; i < *((_DWORD *)v16 + 24); v17 *= 2 )
      {
        if ( (v17 & v10->LowPart) != 0 )
        {
          v57 = ADAPTER_DISPLAY::PurgeCopyProtectionOnVidPnSource((DXGADAPTER **)v16, i);
          v65 = v57;
          if ( v57 < 0 )
          {
            WdLogSingleEntry4(
              2LL,
              i,
              *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
              *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
              v57);
          }
          ADAPTER_DISPLAY::SetCurrentVirtualMode((ADAPTER_DISPLAY *)v11[365], i, 0LL);
          ADAPTER_DISPLAY::ProcessModeChange((ADAPTER_DISPLAY *)v11[365], i);
        }
        if ( (v17 & v9[10].HighPart) != 0 )
        {
          v52 = *((_QWORD *)this + 8);
          v53 = 500LL * i;
          v54 = v11[365][16];
          v80 = *(_OWORD *)&v54[v53 + 86];
          v55 = v80;
          v56 = 296LL * *(unsigned int *)(*(_QWORD *)(v52 + 48) + 4 * (i + 85LL * v63) + 8);
          *(_OWORD *)&v54[v53 + 86] = *(_OWORD *)(v52 + v56 + 224);
          if ( __PAIR128__(*((unsigned __int64 *)&v80 + 1), v55) != *(_OWORD *)(v56 + *((_QWORD *)this + 8) + 224) )
          {
            v9[15].HighPart |= v17;
          }
          *(_DWORD *)(v56 + *((_QWORD *)this + 8) + 244) = ADAPTER_DISPLAY::GetDisplayId((ADAPTER_DISPLAY *)v11[365], i);
          v10 = v9 + 10;
        }
        v16 = v11[365];
        ++i;
      }
      v19 = *((_DWORD *)this + 20);
      v20 = v72[0];
      v21 = *((_DWORD *)this + 19) & 1;
      v22 = *((_QWORD *)this + 8);
      v23 = v67;
      v76 = 0LL;
      v77 = 0LL;
      v78 = 0LL;
      v79 = 0;
      v75[0] = 0;
      *(_QWORD *)&v80 = 0LL;
      PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                                   v22,
                                                   (__int64)v72[0],
                                                   v21,
                                                   v19,
                                                   v67,
                                                   (unsigned __int64 *)&v80);
      v65 = PathModalityForAdapterWithCoreAccessHeld;
      if ( PathModalityForAdapterWithCoreAccessHeld < 0 )
      {
        WdLogSingleEntry4(
          2LL,
          *((_QWORD *)this + 8),
          *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
          *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
          PathModalityForAdapterWithCoreAccessHeld);
        COREACCESS::~COREACCESS((COREACCESS *)v93);
        COREACCESS::~COREACCESS((COREACCESS *)v92);
        if ( v70 )
        {
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v69);
        }
        v8 = (volatile signed __int64 *)v68;
        goto LABEL_36;
      }
      DXGDMM::AutoRelease<D3DKMDT_HVIDPN__ *,long (*)(void *,D3DKMDT_HVIDPN__ *),void *>::Own(
        (__int64)v75,
        v80,
        *(_QWORD *)(v73 + 64),
        (__int64)v20);
      v8 = (volatile signed __int64 *)v68;
      v25 = v23;
      v26 = v76;
      v65 = DmmSetTimingsOnAdapter((__int64)v20, v76, v25, 1, (__int64)v10, v66, (__int64)v68, (__int64)v91);
      DisplayScenarioJournalSetCommitVidPnStatus(
        340LL * v63 + 8 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL),
        *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63 + 168,
        340LL * v63 + 8);
      if ( v65 < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          v26,
          *((_QWORD *)this + 8),
          *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
          *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
          v65);
        if ( v75[0] )
        {
          v77(v78, v26);
        }
      }
      else
      {
        if ( v75[0] )
        {
          v77(v78, v26);
        }
        if ( (v9[11].LowPart & v9[11].HighPart) != 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        LowPart = v9[11].LowPart;
        if ( (LowPart | v9[15].LowPart) != LowPart || (LowPart & v9[15].LowPart) != v9[15].LowPart )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( v9[11].LowPart != (v9[11].LowPart & (v9[10].HighPart | v10->LowPart)) )
        {
          WdLogSingleEntry0(1LL);
        }
        HighPart = v9[11].HighPart;
        if ( HighPart != (HighPart & v10->LowPart) || (HighPart & v9[10].HighPart) != 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry5(
          7LL,
          *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
          *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
          v9[11].LowPart,
          v9[15].LowPart,
          (unsigned int)v9[11].HighPart);
        v29 = (PERESOURCE ***)((char *)v20 + 2920);
        v30 = 0LL;
        v31 = (PERESOURCE **)*((_QWORD *)v20 + 365);
        v71 = (ADAPTER_DISPLAY **)((char *)v20 + 2920);
        if ( *((_DWORD *)v31 + 24) )
        {
          do
          {
            v32 = 1 << v30;
            if ( ((1 << v30) & v9[20].HighPart) != 0 )
            {
              v9[11].HighPart |= v32 & v9[10].LowPart;
              CCD_TOPOLOGY::MarkPathsApplyFailure(
                this,
                (const struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
                v30,
                *(&v9[21].LowPart + v30));
            }
            else if ( (v32 & v9[10].HighPart) != 0 )
            {
              v36 = *((_QWORD *)this + 8);
              v37 = 296LL * *(unsigned int *)(*(_QWORD *)(v36 + 48) + 4 * ((unsigned int)v30 + 85LL * v63) + 8);
              DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo((ADAPTER_DISPLAY *)v31, v30);
              v39 = *((_QWORD *)this + 8);
              v40 = *((__m128i *)DisplayModeInfo + 1);
              *(_OWORD *)&v81.Width = *(_OWORD *)DisplayModeInfo;
              v41 = *((_QWORD *)DisplayModeInfo + 4);
              *((_DWORD *)&v81.Flags + 1) = *((_DWORD *)DisplayModeInfo + 10);
              *(__m128i *)&v81.RefreshRate.Numerator = v40;
              *(_QWORD *)&v81.DisplayFixedOutput = v41;
              if ( ((_mm_srli_si128(v40, 8).m128i_i32[1] - 2) & 0xFFFFFFFD) != 0 )
              {
                v81.Width = *(_DWORD *)(v37 + v39 + 208);
                v42 = *(_DWORD *)(v37 + v39 + 212);
              }
              else
              {
                v81.Width = *(_DWORD *)(v37 + v39 + 212);
                v42 = *(_DWORD *)(v37 + v39 + 208);
              }
              v81.Height = v42;
              ADAPTER_DISPLAY::SetCurrentVirtualMode(*v71, v30, &v81);
              v44 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(*v43, v30);
              if ( v44 < 0 )
              {
                WdLogSingleEntry4(
                  7LL,
                  (unsigned int)v30,
                  *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
                  *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
                  v44);
              }
              if ( v64
                || (v45 = v9[15].LowPart,
                    v46 = _bittest((const int *)&v45, v30),
                    v47 = v9[11].LowPart,
                    (!v46 & _bittest((const int *)&v47, v30)) != 0) )
              {
                Global = DXGGLOBAL::GetGlobal();
                do
                {
                  v49 = _InterlockedIncrement((volatile signed __int32 *)Global + 344);
                }
                while ( !v49 );
                v50 = v71;
                *(_DWORD *)(v36 + v37 + 244) = v49;
                ADAPTER_DISPLAY::SetDisplayId(*v50, v30, v49);
              }
              if ( (v32 & v9[18].HighPart) != 0 )
              {
                *(_QWORD *)(v36 + v37 + 252) = 0LL;
              }
              v51 = *(_DWORD *)(v36 + v37 + 84);
              v67 = 0;
              if ( (int)DmmGetTargetLinkTrainingStatus((PERESOURCE *)v72[0], v51, (enum _DXGK_CONNECTION_STATUS *)&v67) >= 0
                && v67 == 12 )
              {
                *(_DWORD *)(v36 + v37 + 248) = 259;
              }
              MonitorSetLastWireformatAndColorspace(
                (__int64)v72[0],
                *(_DWORD *)(v36 + v37 + 84),
                *(_DWORD *)(v36 + v37 + 260),
                *(_DWORD *)(v36 + v37 + 264));
              v29 = (PERESOURCE ***)v71;
            }
            if ( ((v9[17].HighPart | v9[20].HighPart) & v32) != 0 )
            {
              ADAPTER_DISPLAY::InvalidateDisplayModeListCacheOnSource(*v29, v30);
            }
            v31 = *v29;
            v30 = (unsigned int)(v30 + 1);
          }
          while ( (unsigned int)v30 < *((_DWORD *)*v29 + 24) );
          v8 = (volatile signed __int64 *)v68;
          v20 = v72[0];
        }
        if ( v64 )
        {
          *((_BYTE *)v31 + 288) = 0;
        }
        DmmHandleSetTimingsResult((DXGADAPTER ***)v20, (struct _DMM_SET_TIMING_RESULT *)v66, v74);
        v65 = 0;
      }
    }
  }
  COREACCESS::~COREACCESS((COREACCESS *)v93);
  COREACCESS::~COREACCESS((COREACCESS *)v92);
  if ( v70 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v69);
  }
LABEL_36:
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v82);
  if ( v8 && _InterlockedExchangeAdd64(v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v68 + 2), v68);
  }
LABEL_39:
  v33 = v65;
  if ( v90 )
  {
    v34 = v86;
    if ( *v86 < 0 )
    {
      v59 = v87;
      *((_DWORD *)v87 + 21) = *(_DWORD *)v87 | *((_DWORD *)v87 + 1);
      FillFailedStatus(v59, *v34);
      v61 = v89;
      v60[3] = *v60;
      CCD_TOPOLOGY::MarkPathsApplyFailure(
        v88,
        (const struct _LUID *)(*(_QWORD *)(*((_QWORD *)v88 + 8) + 48LL) + 340LL * *v61),
        -1,
        *v62);
    }
  }
  DXGADAPTER_REFERENCE::Assign(v72, 0LL);
  return v33;
}
