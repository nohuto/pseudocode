/*
 * XREFs of DxgkDisplayConfigDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTER_REFERENCE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?_AddReference@DXGMONITOR@@QEAAXPEAX@Z
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlFreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CheckGivenTargetIsPartOfCloneGroup@@YAJPEAVDXGADAPTER@@IPEAE@Z
 *     ?ConvertDmmToDisplayConfigColorEncoding@@YA?AW4_DISPLAYCONFIG_COLOR_ENCODING@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?DisplayConfigGetTargetBaseType@@YAJPEAUDISPLAYCONFIG_TARGET_BASE_TYPE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DodGetRenderAdapter@ADAPTER_DISPLAY@@QEAAJIPEAU_LUID@@@Z
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 *     ?FindMappingFromGuestId@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_GUEST@1@PEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetCabcOptionFromRegistry@@YAJPEAK@Z
 *     ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@@Z
 *     ?GetVirtualMonitorInfo@DXGADAPTER@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCurrentModeAdvancedColor@@YAJPEAVDXGADAPTER@@IPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEA_N@Z
 *     ?IsCurrentProcessAdmin@@YAEXZ
 *     ?IsDisplayAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?TriggerCabcV2Wnf@@YAJW4_CABC_OPTION_TYPE@@@Z
 *     __security_check_cookie
 *     ConvertDmmToDisplayConfigRotation
 *     DMMVideoSignalInfoToDisplayConfigVideoSignalInfo
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     MonitorDisableMonitorVirtualModeSupport
 *     MonitorEnableBoostRefreshRateEnabledByDefault
 *     MonitorEnableDisableAdvancedColor
 *     MonitorGetIsAutoColorManagementSupported
 *     MonitorGetMonitorHandle
 *     MonitorGetPseudoSpecializedState
 *     MonitorGetSDRWhiteLevel
 *     MonitorIsBoostRefreshRateEnabledByDefault
 *     MonitorIsMonitorAndDriverWCGCapable
 *     MonitorIsMonitorVirtualModeDisabled
 *     MonitorReleaseMonitorHandle
 *     MonitorSetAdvancedColorParams
 *     MonitorSetAppOverride
 *     MonitorSetSDRWhiteLevel
 *     TriggerSDRWhiteLevelChangedWnf
 */

__int64 __fastcall DxgkDisplayConfigDeviceInfo(bool a1, unsigned int *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r13d
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 DeviceInterfaces; // r15
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  int TargetBaseType; // eax
  struct DXGADAPTER *v17; // rbx
  struct DXGADAPTER *v18; // rbx
  _DEVICE_OBJECT *v19; // rcx
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  PZZWSTR v21; // rcx
  unsigned int v22; // ebx
  unsigned int v23; // edx
  int v24; // eax
  struct DXGADAPTER *v25; // rbx
  char v26; // r8
  int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // edx
  bool *v30; // rcx
  bool *v31; // rcx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rcx
  struct DXGADAPTER *v37; // rdi
  unsigned int v38; // edx
  int MonitorHandle; // eax
  __int64 v40; // rsi
  int PseudoSpecializedState; // eax
  struct DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v43; // rdi
  char v44; // r8
  unsigned int v45; // edx
  int v46; // eax
  struct HDXGMONITOR__ *v47; // rbx
  bool *v48; // rax
  struct _GUID *p_DestinationString; // r8
  unsigned int v50; // r9d
  GUID *v51; // rdx
  __int128 v52; // xmm0
  unsigned int v53; // r9d
  struct DXGGLOBAL *v54; // rax
  unsigned int v55; // edx
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v56; // eax
  __int64 v57; // rax
  struct DXGADAPTER *v58; // rbx
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rcx
  int IsBoostRefreshRateEnabledByDefault; // eax
  bool v64; // al
  __int64 v65; // rax
  int v66; // eax
  int v67; // eax
  unsigned int v68; // edx
  int SourceConnectedToTargetInClientVidPn; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v71; // rcx
  NTSTATUS v72; // eax
  const wchar_t *v73; // r9
  struct _LUID v74; // rbx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 HighPart; // rcx
  __int64 LowPart; // rcx
  int v79; // eax
  __int64 v80; // rdi
  int v81; // eax
  struct DXGADAPTER *v82; // rcx
  int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // rbx
  __int64 v86; // rax
  unsigned int v87; // ecx
  MONITOR_MGR *v88; // rdi
  struct DXGADAPTER *v89; // rdi
  __int64 v90; // r13
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE MonitorInstance; // eax
  DXGMONITOR *v92; // rdi
  char v93; // bl
  PZZWSTR v94; // rdi
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE LinkInfo; // eax
  __int64 v96; // r13
  __int64 v97; // rbx
  const wchar_t *v98; // r9
  int IsMonitorAndDriverWCGCapable; // eax
  int v100; // eax
  unsigned int v101; // eax
  int IsAutoColorManagementSupported; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v103; // ecx
  unsigned int ColorDepthFromPickedWireFormat; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v105; // ecx
  int v106; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v107; // eax
  int SDRWhiteLevel; // eax
  __int64 v109; // rdx
  int v110; // eax
  __int64 v111; // rcx
  __int64 v112; // r13
  struct _LUID *v113; // rdx
  __int64 v114; // r8
  struct DXGGLOBAL *v115; // rax
  __int64 v116; // rax
  struct DXGGLOBAL *v117; // rax
  struct DXGADAPTER *v118; // rbx
  __int64 v119; // rdx
  struct DXGADAPTER *v120; // rbx
  struct DXGADAPTER *v121; // rdx
  unsigned int v122; // ecx
  int v123; // eax
  int v124; // ecx
  unsigned int v125; // edx
  struct _LUID v126; // rcx
  unsigned int v127; // edx
  int v128; // ecx
  struct DXGGLOBAL *v129; // rax
  char *v130; // rdi
  unsigned int v131; // ebx
  unsigned int v132; // ebx
  int v133; // esi
  unsigned int v134; // ecx
  unsigned int *v135; // rbx
  unsigned int *v136; // rsi
  __int64 v137; // rdi
  __int64 v138; // rcx
  int v139; // eax
  struct DXGADAPTER *v140; // r15
  char v141; // r8
  __int64 v142; // rcx
  __int64 v143; // rcx
  __int64 v144; // r8
  int v146; // eax
  unsigned int *v147; // rcx
  unsigned int *v148; // r9
  int *v149; // r8
  unsigned int *v150; // rdx
  unsigned int v151; // eax
  __int64 v152; // r14
  int v153; // eax
  bool *v154; // [rsp+28h] [rbp-E0h]
  __int64 v155; // [rsp+28h] [rbp-E0h]
  bool v156; // [rsp+30h] [rbp-D8h]
  __int64 v157; // [rsp+30h] [rbp-D8h]
  UNICODE_STRING *v158; // [rsp+38h] [rbp-D0h]
  __int64 v159; // [rsp+38h] [rbp-D0h]
  unsigned int v160; // [rsp+38h] [rbp-D0h]
  unsigned int v161; // [rsp+40h] [rbp-C8h]
  bool v162[8]; // [rsp+58h] [rbp-B0h] BYREF
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v163; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v164[4]; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v165; // [rsp+68h] [rbp-A0h]
  PZZWSTR SymbolicLinkList_8[2]; // [rsp+78h] [rbp-90h] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v167[2]; // [rsp+88h] [rbp-80h] BYREF
  struct DXGADAPTER *v168[3]; // [rsp+90h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v170; // [rsp+B8h] [rbp-50h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v171[4]; // [rsp+C8h] [rbp-40h] BYREF
  struct DXGADAPTER *v172; // [rsp+D8h] [rbp-30h]
  struct _LUID v173; // [rsp+E0h] [rbp-28h] BYREF
  int v174; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v175; // [rsp+F0h] [rbp-18h]
  char v176; // [rsp+F8h] [rbp-10h]
  _OWORD v177[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v178[44]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v179[16]; // [rsp+288h] [rbp+180h] BYREF
  __int64 v180; // [rsp+298h] [rbp+190h]
  struct DXGADAPTER *v181; // [rsp+2A0h] [rbp+198h]
  char v182; // [rsp+2A8h] [rbp+1A0h]
  __int64 v183; // [rsp+2B0h] [rbp+1A8h]
  __int64 v184; // [rsp+2D8h] [rbp+1D0h]
  __int64 v185; // [rsp+2E0h] [rbp+1D8h]
  char v186; // [rsp+2E8h] [rbp+1E0h]
  __int64 v187; // [rsp+2F0h] [rbp+1E8h]
  _QWORD v188[10]; // [rsp+318h] [rbp+210h] BYREF

  v162[4] = a1;
  v168[0] = 0LL;
  memset(v188, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v188[1]);
  v6 = 1;
  v174 = -1;
  v188[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LOBYTE(v188[6]) = -1;
  LODWORD(v188[3]) = 39;
  v175 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v176 = 1;
    v174 = 2184;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2184);
    }
  }
  else
  {
    v176 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v174, 2184);
  LODWORD(v7) = -1073741811;
  if ( a2 )
  {
    v8 = *a2;
    LODWORD(DeviceInterfaces) = 0;
    if ( (unsigned int)v8 <= 0x64 )
    {
      if ( (_DWORD)v8 != 100 )
      {
        if ( (unsigned int)v8 <= 8 )
        {
          if ( (_DWORD)v8 == 8 )
          {
LABEL_16:
            DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
            if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
            {
              v15 = WdLogNewEntry5_WdTrace(v14);
              *(_QWORD *)(v15 + 24) = (int)a2[3];
              *(_QWORD *)(v15 + 32) = a2[2];
              goto LABEL_18;
            }
            v162[1] = 0;
            v24 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v162[1], 0);
            v7 = v24;
            if ( v24 < 0 )
            {
              goto LABEL_50;
            }
            v25 = v168[0];
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v178, v168[0], 0LL);
            if ( *a2 == 7 )
            {
              v27 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v178, 0LL);
            }
            else
            {
              v27 = COREADAPTERACCESS::AcquireExclusive((__int64)v178, 1, v26);
            }
            if ( v27 < 0 )
            {
              WdLogSingleEntry3(3LL, (__int64)v25, *((int *)v25 + 102), *((unsigned int *)v25 + 101));
              LODWORD(v7) = -1073741811;
LABEL_70:
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
              goto LABEL_71;
            }
            if ( !DXGADAPTER::IsDisplayAdapter(v25) || !*(_BYTE *)(*((_QWORD *)v25 + 365) + 290LL) )
            {
              WdLogSingleEntry3(3LL, (__int64)v25, *((int *)v25 + 102), *((unsigned int *)v25 + 101));
              LODWORD(v7) = -1073741637;
              goto LABEL_70;
            }
            if ( *a2 == 7 )
            {
              v162[0] = 0;
              if ( !a1 )
              {
                WdLogSingleEntry1(1LL, 5356LL);
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5356LL, 0LL, 0LL, 0LL, 0LL);
              }
              v28 = a2[4];
              a2[5] = 0;
              LODWORD(DeviceInterfaces) = MonitorIsMonitorVirtualModeDisabled((__int64)v25, v28, (char *)v162);
              if ( (int)DeviceInterfaces >= 0 )
              {
                a2[5] = v162[0] | a2[5] & 0xFFFFFFFE;
              }
            }
            else
            {
              if ( a1 || *a2 != 8 )
              {
                WdLogSingleEntry1(1LL, 5373LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"(!i_bGetDeviceInfo)&& (io_pRequestPacket->type == DISPLAYCONFIG_DEVICE_INFO_SET_SUPPORT_VIRTUAL_RESOLUTION)",
                  5373LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v29 = a2[4];
              v162[0] = 0;
              if ( (int)CheckGivenTargetIsPartOfCloneGroup(v25, v29, (unsigned __int8 *)v162) >= 0 && v162[0] )
              {
                WdLogSingleEntry3(3LL, *((int *)v25 + 102), *((unsigned int *)v25 + 101), a2[4]);
                LODWORD(v7) = -1073741649;
                goto LABEL_70;
              }
              LODWORD(DeviceInterfaces) = MonitorDisableMonitorVirtualModeSupport(
                                            (__int64)v25,
                                            a2[4],
                                            a2[5] & 1,
                                            (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v188);
            }
            goto LABEL_73;
          }
          v10 = v8 - 2;
          if ( !v10 )
          {
            if ( !a1 )
            {
              WdLogSingleEntry1(1LL, 5260LL);
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5260LL, 0LL, 0LL, 0LL, 0LL);
            }
            TargetBaseType = DisplayConfigFillTargetDeviceInfo((struct DISPLAYCONFIG_TARGET_DEVICE_NAME *)a2);
            goto LABEL_48;
          }
          v11 = v10 - 1;
          if ( !v11 )
          {
            if ( !a1 )
            {
              WdLogSingleEntry1(1LL, 5190LL);
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5190LL, 0LL, 0LL, 0LL, 0LL);
            }
            memset(v178, 0, sizeof(v178));
            v22 = 0;
            LODWORD(DeviceInterfaces) = -1071774970;
            do
            {
              if ( v22 >= 0x10 )
              {
                break;
              }
              if ( v178[38] )
              {
                WdLogSingleEntry1(1LL, 5202LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"PathForTarget.Descriptors[0].pDevMode == NULL",
                  5202LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              memset(v178, 0, sizeof(v178));
              v23 = a2[4];
              v162[2] = 0;
              v162[1] = 0;
              v162[0] = 0;
              LODWORD(DeviceInterfaces) = DxgkIsVirtualizationDisabledForTarget(
                                            *(struct _LUID *)(a2 + 2),
                                            v23,
                                            &v162[2],
                                            &v162[1],
                                            (char *)v162,
                                            (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v178[18],
                                            (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v178[18] + 1,
                                            (_DWORD *)&v178[33] + 1);
              if ( (int)DeviceInterfaces >= 0 )
              {
                v178[9] = *((_QWORD *)a2 + 1);
                HIDWORD(v178[10]) = a2[4];
                HIDWORD(v178[2]) = 65537;
                LODWORD(v178[10]) = v22;
                LODWORD(v178[30]) = -13434880;
                BYTE1(v178[23]) = (!v162[0] ? 4 : 0) | (!v162[1] ? 2 : 0) | !v162[2];
                v178[7] = 0xCF00000000000LL;
                LODWORD(DeviceInterfaces) = BmlGetPathModalityForAdapter(
                                              (__int64)v178,
                                              (const struct _LUID *)a2 + 1,
                                              0,
                                              1,
                                              0);
                if ( (int)DeviceInterfaces >= 0 )
                {
                  DMMVideoSignalInfoToDisplayConfigVideoSignalInfo((__int64)&v178[11], (__int64)(a2 + 8));
                  *(_QWORD *)(a2 + 5) = *((_QWORD *)a2 + 7);
                }
                BmlFreePathsModality((struct D3DKMT_GETPATHSMODALITY *)v178);
                ++v22;
              }
            }
            while ( (_DWORD)DeviceInterfaces == -1071774970 );
            goto LABEL_19;
          }
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 2;
            if ( v13 )
            {
              if ( v13 != 1 )
              {
LABEL_18:
                LODWORD(DeviceInterfaces) = -1073741811;
                goto LABEL_19;
              }
              goto LABEL_16;
            }
            if ( !a1 )
            {
              WdLogSingleEntry1(1LL, 5270LL);
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5270LL, 0LL, 0LL, 0LL, 0LL);
            }
            TargetBaseType = DisplayConfigGetTargetBaseType((struct DISPLAYCONFIG_TARGET_BASE_TYPE *)a2);
LABEL_48:
            LODWORD(DeviceInterfaces) = TargetBaseType;
            goto LABEL_19;
          }
          DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
          if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
          {
            WdLogSingleEntry3(3LL, a2[2], (int)a2[3], -1073741811LL);
            goto LABEL_335;
          }
          v17 = v168[0];
          DestinationString.Buffer = (wchar_t *)v168[0];
          LOBYTE(v170) = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&DestinationString);
          if ( *((_DWORD *)v17 + 50) == 1 )
          {
            v18 = v168[0];
            v19 = (_DEVICE_OBJECT *)*((_QWORD *)v168[0] + 27);
            if ( v19 )
            {
              SymbolicLinkList_8[0] = 0LL;
              DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(v19);
              DeviceInterfaces = IoGetDeviceInterfaces(
                                   &GUID_DEVINTERFACE_DISPLAY_ADAPTER,
                                   DeviceAttachmentBaseRef,
                                   0,
                                   SymbolicLinkList_8);
              ObfDereferenceObject(DeviceAttachmentBaseRef);
              if ( (int)DeviceInterfaces >= 0 )
              {
                wcsncpy_s((wchar_t *)a2 + 10, 0x80uLL, SymbolicLinkList_8[0], 0xFFFFFFFFFFFFFFFFuLL);
                v21 = SymbolicLinkList_8[0];
                *((_WORD *)a2 + 11) = 92;
                ExFreePoolWithTag(v21, 0);
              }
              else
              {
                WdLogSingleEntry2(3LL, (__int64)DeviceAttachmentBaseRef, DeviceInterfaces);
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, (__int64)v168[0]);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x had no FDO",
                (__int64)v18,
                0LL,
                0LL,
                0LL,
                0LL);
              LODWORD(DeviceInterfaces) = -1073741275;
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, (__int64)v168[0], -1073741130LL);
            LODWORD(DeviceInterfaces) = -1073741130;
          }
LABEL_32:
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&DestinationString);
          goto LABEL_19;
        }
        v32 = v8 - 9;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                if ( v35 != 1 )
                {
                  goto LABEL_18;
                }
                goto LABEL_79;
              }
              DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
              if ( wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
              {
                v37 = v168[0];
                v38 = a2[4];
                SymbolicLinkList_8[0] = 0LL;
                MonitorHandle = MonitorGetMonitorHandle(
                                  (__int64)v168[0],
                                  v38,
                                  0,
                                  DxgkDisplayConfigDeviceInfo,
                                  SymbolicLinkList_8);
                v7 = MonitorHandle;
                if ( MonitorHandle < 0 )
                {
                  WdLogSingleEntry4(2LL, *((int *)v37 + 102), *((unsigned int *)v37 + 101), a2[4], MonitorHandle);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                    *((int *)v37 + 102),
                    *((unsigned int *)v37 + 101),
                    a2[4],
                    v7,
                    0LL);
                  goto LABEL_335;
                }
                v40 = (__int64)SymbolicLinkList_8[0];
                if ( !SymbolicLinkList_8[0] )
                {
                  WdLogSingleEntry1(1LL, 6406LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"MonitorHandle != NULL",
                    6406LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v162[0] = 0;
                v162[2] = 0;
                v162[1] = 0;
                PseudoSpecializedState = MonitorGetPseudoSpecializedState(v40, &v162[2], &v162[1], v162);
                DeviceInterfaces = PseudoSpecializedState;
                if ( PseudoSpecializedState >= 0 )
                {
                  a2[5] = (v162[2] ? 2 : 0) | (v162[1] ? 4 : 0) | v162[0] | a2[5] & 0xFFFFFFF8;
                }
                else
                {
                  WdLogSingleEntry1(2LL, PseudoSpecializedState);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to call MonitorGetPseudoSpecializedState with status 0x%I64x",
                    DeviceInterfaces,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                MonitorReleaseMonitorHandle((__int64)v37, v40, DxgkDisplayConfigDeviceInfo);
                goto LABEL_19;
              }
LABEL_301:
              v76 = WdLogNewEntry5_WdTrace(v36);
              *(_QWORD *)(v76 + 24) = (int)a2[3];
              LowPart = a2[2];
              goto LABEL_158;
            }
          }
        }
LABEL_155:
        v74 = (struct _LUID)*((_QWORD *)a2 + 1);
        DeviceInterfaces = a2[4];
        v173 = v74;
        v165 = DeviceInterfaces;
        DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, &v173);
        if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
        {
          v76 = WdLogNewEntry5_WdTrace(v75);
          HighPart = v173.HighPart;
LABEL_157:
          *(_QWORD *)(v76 + 24) = HighPart;
          LowPart = v74.LowPart;
LABEL_158:
          *(_QWORD *)(v76 + 32) = LowPart;
          goto LABEL_335;
        }
        v79 = DxgkAcquireSessionModeChangeLock(0);
        v80 = v79;
        if ( v79 < 0 )
        {
          v164[0] = 0;
          WdLogSingleEntry1(2LL, v79);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
            v80,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v7) = v80;
          goto LABEL_259;
        }
        v7 = (__int64)v168[0];
        v164[0] = 1;
        v179[1] = 0;
        v172 = v168[0];
        v181 = v168[0];
        v182 = 0;
        v183 = 0LL;
        if ( v168[0] )
        {
          _InterlockedAdd64((volatile signed __int64 *)v168[0] + 3, 1uLL);
          v7 = (__int64)v168[0];
          v180 = -1LL;
          v172 = v168[0];
        }
        v185 = v7;
        v186 = 0;
        v187 = 0LL;
        if ( v7 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v7 + 24), 1uLL);
          v7 = (__int64)v168[0];
          v184 = -1LL;
          v172 = v168[0];
        }
        if ( *a2 == 10 || *a2 == -18 )
        {
          v81 = COREADAPTERACCESS::AcquireExclusive((__int64)v179, 1, 0);
        }
        else
        {
          v81 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v179, 0LL);
        }
        if ( v81 < 0 )
        {
          WdLogSingleEntry3(2LL, v7, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404));
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not acquire adapter core access; adapter probably suspended. (pAdapter = 0x%I64x, pAdapter->GetLuid() "
             "= <0x%I64x, 0x%I64x>)",
            v7,
            *(int *)(v7 + 408),
            *(unsigned int *)(v7 + 404),
            0LL,
            0LL);
          LODWORD(v7) = -1073741811;
LABEL_183:
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v179);
LABEL_259:
          v30 = v164;
          goto LABEL_334;
        }
        if ( !DXGADAPTER::IsDisplayAdapter((DXGADAPTER *)v7) )
        {
          WdLogSingleEntry3(3LL, v7, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404));
          LODWORD(v7) = -1073741637;
          goto LABEL_183;
        }
        v162[0] = 0;
        v83 = CheckGivenTargetIsPartOfCloneGroup(v82, DeviceInterfaces, (unsigned __int8 *)v162);
        v85 = DeviceInterfaces;
        LODWORD(DeviceInterfaces) = -1073741275;
        if ( v83 == -1073741275 )
        {
          WdLogSingleEntry4(3LL, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404), v85, -1073741275LL);
          v162[1] = 0;
        }
        else
        {
          v162[1] = v162[0];
        }
        v86 = WdLogNewEntry5_WdTrace(v84);
        *(_QWORD *)(v86 + 24) = v85;
        *(_QWORD *)(v86 + 32) = v7;
        if ( !v7 )
        {
          goto LABEL_181;
        }
        v87 = v85;
        if ( (_DWORD)v85 == -1 )
        {
          goto LABEL_181;
        }
        if ( !*(_QWORD *)(v7 + 2920) )
        {
          WdLogSingleEntry0(1LL);
          v87 = v85;
        }
        v88 = *(MONITOR_MGR **)(*(_QWORD *)(v7 + 2920) + 112LL);
        if ( !v88 )
        {
          WdLogSingleEntry1(2LL, v7);
LABEL_181:
          LODWORD(v7) = -1073741811;
LABEL_182:
          v89 = v172;
          v90 = v165;
          WdLogSingleEntry4(2LL, *((int *)v172 + 102), *((unsigned int *)v172 + 101), v165, (int)v7);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
            *((int *)v89 + 102),
            *((unsigned int *)v89 + 101),
            v90,
            (int)v7,
            0LL);
          goto LABEL_183;
        }
        *(_QWORD *)v171 = 0LL;
        MonitorInstance = (unsigned int)MONITOR_MGR::_GetMonitorInstance(v88, v87, 0, (struct DXGMONITOR **)v171);
        v167[0] = MonitorInstance;
        if ( MonitorInstance == -1073741275 )
        {
          WdLogSingleEntry2(7LL, v85, (__int64)v88);
          LODWORD(v7) = -1073741275;
          goto LABEL_182;
        }
        if ( MonitorInstance < D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709 )
        {
          WdLogSingleEntry2(2LL, v85, (__int64)v88);
          SLODWORD(v7) = v167[0];
          goto LABEL_182;
        }
        v92 = *(DXGMONITOR **)v171;
        v93 = 0;
        if ( !*(_QWORD *)v171 )
        {
          WdLogSingleEntry0(1LL);
        }
        DXGMONITOR::_AddReference(v92, DxgkDisplayConfigDeviceInfo);
        if ( !v92 )
        {
          WdLogSingleEntry0(1LL);
          WdLogSingleEntry1(1LL, 6038LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6038LL, 0LL, 0LL, 0LL, 0LL);
          v7 = (__int64)v172;
          LODWORD(DeviceInterfaces) = -1073741811;
LABEL_199:
          v96 = v165;
          v97 = (int)DeviceInterfaces;
          WdLogSingleEntry4(2LL, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404), v165, (int)DeviceInterfaces);
          v98 = L"MonitorIsMonitorAndLinkHDRCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
          goto LABEL_200;
        }
        v163.Value = 0;
        MONITOR_MGR::AcquireMonitorShared(SymbolicLinkList_8, (__int64)v92);
        v94 = SymbolicLinkList_8[0];
        if ( !SymbolicLinkList_8[0] )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)SymbolicLinkList_8);
LABEL_198:
          v92 = *(DXGMONITOR **)v171;
          goto LABEL_199;
        }
        *(_QWORD *)&DestinationString.Length = 0LL;
        LODWORD(DestinationString.Buffer) = 0;
        LinkInfo = (unsigned int)DXGMONITOR::_GetLinkInfo(
                                   (DXGMONITOR *)SymbolicLinkList_8[0],
                                   (struct _DXGK_MONITORLINKINFO *)&DestinationString);
        v167[0] = LinkInfo;
        if ( LinkInfo == -1073741275 )
        {
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)SymbolicLinkList_8);
        }
        else
        {
          if ( LinkInfo < D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709 )
          {
            RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)SymbolicLinkList_8);
            SLODWORD(DeviceInterfaces) = v167[0];
            goto LABEL_198;
          }
          DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
            *((DxgMonitor::MonitorColorState **)v94 + 28),
            (const struct _DXGK_MONITORLINKINFO *)&DestinationString,
            (union MONITOR_AND_LINK_HDR_CAPS *)&v163);
          ExReleaseResourceLite((PERESOURCE)(v94 + 12));
          KeLeaveCriticalRegion();
          v93 = (char)v163.0;
        }
        v92 = *(DXGMONITOR **)v171;
        v162[0] = 0;
        IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(*(__int64 *)v171, v162);
        LODWORD(DeviceInterfaces) = IsMonitorAndDriverWCGCapable;
        if ( IsMonitorAndDriverWCGCapable >= 0 )
        {
          v163.Value = 0;
          v167[0] = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
          v162[2] = 0;
          v100 = IsCurrentModeAdvancedColor((struct DXGADAPTER *)v7, v165, &v163, v167, &v162[2]);
          LODWORD(DeviceInterfaces) = v100;
          if ( v100 >= 0 )
          {
            if ( v162[1] && v162[2] )
            {
              WdLogSingleEntry1(1LL, 6089LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"!bCurrentModeAdvancedColor",
                6089LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v101 = *a2;
            if ( *a2 == 9 )
            {
              if ( !v162[4] )
              {
                WdLogSingleEntry1(1LL, 6099LL);
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6099LL, 0LL, 0LL, 0LL, 0LL);
              }
              v162[3] = 0;
              IsAutoColorManagementSupported = MonitorGetIsAutoColorManagementSupported((__int64)v92, &v162[3]);
              LODWORD(DeviceInterfaces) = IsAutoColorManagementSupported;
              if ( IsAutoColorManagementSupported >= 0 )
              {
                if ( (v93 & 1) == 0 && !v162[0] || v162[1] )
                {
                  v6 = 0;
                }
                v103.0 = v163.0;
                a2[5] = (v162[3] ? 4 : 0) | (v162[2] ? 2 : 0) | v6 & 0xFFFFFFF9 | a2[5] & 0xFFFFFFF8;
                ColorDepthFromPickedWireFormat = GetColorDepthFromPickedWireFormat(v103);
                v105.0 = v163.0;
                a2[7] = ColorDepthFromPickedWireFormat;
                a2[6] = ConvertDmmToDisplayConfigColorEncoding(v105);
                a2[5] = a2[5] & 0xFFFFFFF7 | (*((_BYTE *)DXGGLOBAL::GetGlobal() + 304780) == 0 ? 8 : 0);
                goto LABEL_257;
              }
              v97 = IsAutoColorManagementSupported;
              v96 = v165;
              WdLogSingleEntry4(
                2LL,
                *(int *)(v7 + 408),
                *(unsigned int *)(v7 + 404),
                v165,
                IsAutoColorManagementSupported);
              v98 = L"MonitorGetIsAutoColorManagementSupported() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            }
            else
            {
              if ( v101 != 10 )
              {
                if ( v101 == 11 )
                {
                  if ( !v162[4] )
                  {
                    WdLogSingleEntry1(1LL, 6175LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"i_bGetDeviceInfo",
                      6175LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  v107.Value = 1000;
                  v163.Value = 1000;
                  if ( v162[2] && (v93 & 1) != 0 )
                  {
                    SDRWhiteLevel = MonitorGetSDRWhiteLevel((__int64)v92, &v163);
                    LODWORD(DeviceInterfaces) = SDRWhiteLevel;
                    if ( SDRWhiteLevel >= 0 )
                    {
                      v107.0 = v163.0;
                    }
                    else
                    {
                      WdLogSingleEntry4(3LL, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404), v165, SDRWhiteLevel);
                      v107.Value = 3000;
                    }
                  }
                  a2[5] = v107.Value;
                  goto LABEL_257;
                }
                if ( v101 == -18 )
                {
                  if ( v162[4] )
                  {
                    WdLogSingleEntry1(1LL, 6204LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"!i_bGetDeviceInfo",
                      6204LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  v109 = a2[5];
                  if ( (unsigned int)(v109 - 1000) > 0x1388 )
                  {
                    v7 = (__int64)v172;
                    LODWORD(DeviceInterfaces) = -1073741811;
                  }
                  else if ( v162[2] && (v93 & 1) != 0 )
                  {
                    v110 = MonitorSetSDRWhiteLevel(v92, v109);
                    DeviceInterfaces = v110;
                    if ( v110 >= 0 )
                    {
                      if ( v110 )
                      {
                        if ( v110 == 255 )
                        {
                          LODWORD(DeviceInterfaces) = 0;
                        }
                      }
                      else
                      {
                        if ( !*((_BYTE *)a2 + 24) )
                        {
                          goto LABEL_257;
                        }
                        TriggerSDRWhiteLevelChangedWnf(v111);
                        SymbolicLinkList_8[0] = 0LL;
                        memset(v177, 0, sizeof(v177));
                        LODWORD(v177[0]) = 13;
                        DXGADAPTER::IsAdapterSessionized(
                          (DXGADAPTER *)v7,
                          v113,
                          0LL,
                          (unsigned __int64 *)SymbolicLinkList_8);
                        SMgrGdiCallout((__int64)v177, (__int64)SymbolicLinkList_8[0], v114, 0LL, 0LL, 0LL);
                      }
                    }
                    else
                    {
                      v112 = v165;
                      WdLogSingleEntry4(2LL, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404), v165, v110);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"MonitorSetSDRWhiteLevel() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                        *(int *)(v7 + 408),
                        *(unsigned int *)(v7 + 404),
                        v112,
                        DeviceInterfaces,
                        0LL);
                    }
                  }
                  else
                  {
                    LODWORD(DeviceInterfaces) = -1073741637;
                  }
                  if ( *((_BYTE *)a2 + 24) )
                  {
                    DxgkNotifyDisplayChange(0LL, v109);
                  }
                }
LABEL_257:
                MonitorReleaseMonitorHandle(v7, (__int64)v92, DxgkDisplayConfigDeviceInfo);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v179);
                v31 = v164;
                goto LABEL_348;
              }
              if ( v162[4] )
              {
                WdLogSingleEntry1(1LL, 6129LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"!i_bGetDeviceInfo",
                  6129LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (v93 & 1) == 0 && !v162[0] || v162[1] )
              {
                LODWORD(DeviceInterfaces) = -1073741637;
                goto LABEL_257;
              }
              v106 = MonitorEnableDisableAdvancedColor(v92, a2[5] & 1);
              LODWORD(DeviceInterfaces) = v106;
              if ( v106 >= 0 )
              {
                if ( v106 == 255 && (a2[5] & 1) != v162[2] )
                {
                  LODWORD(DeviceInterfaces) = 0;
                }
                goto LABEL_257;
              }
              v97 = v106;
              v96 = v165;
              WdLogSingleEntry4(2LL, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404), v165, v106);
              v98 = L"MonitorEnableDisableAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            }
          }
          else
          {
            v97 = v100;
            v96 = v165;
            WdLogSingleEntry4(2LL, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404), v165, v100);
            v98 = L"IsCurrentModeAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
          }
        }
        else
        {
          v97 = IsMonitorAndDriverWCGCapable;
          v96 = v165;
          WdLogSingleEntry4(2LL, *(int *)(v7 + 408), *(unsigned int *)(v7 + 404), v165, IsMonitorAndDriverWCGCapable);
          v98 = L"MonitorIsMonitorAndDriverWCGCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
        }
LABEL_200:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          v98,
          *(int *)(v7 + 408),
          *(unsigned int *)(v7 + 404),
          v96,
          v97,
          0LL);
        goto LABEL_257;
      }
LABEL_287:
      DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
      if ( wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
      {
        v118 = v168[0];
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v178, v168[0], 0LL);
        if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v178, 0LL) >= 0 )
        {
          if ( (*((_DWORD *)v118 + 109) & 0x100) == 0 )
          {
            WdLogSingleEntry3(3LL, (__int64)v118, *((int *)v118 + 102), *((unsigned int *)v118 + 101));
            LODWORD(v7) = -1073741637;
            goto LABEL_105;
          }
          if ( *a2 == -10 )
          {
            if ( (int)ADAPTER_DISPLAY::DodGetRenderAdapter(
                        *((ADAPTER_DISPLAY **)v118 + 365),
                        a2[4],
                        (struct _LUID *)(a2 + 5)) >= 0 )
            {
              goto LABEL_297;
            }
          }
          else
          {
            if ( *a2 != 100 )
            {
              WdLogSingleEntry1(1LL, 5662LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"DISPLAYCONFIG_DEVICE_INFO type not handled",
                5662LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_105;
            }
            v119 = a2[4];
            v170 = 0LL;
            DestinationString = 0LL;
            if ( (int)DXGADAPTER::GetVirtualMonitorInfo(
                        v118,
                        v119,
                        (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)&DestinationString) >= 0 )
            {
              a2[5] = *(_DWORD *)(&DestinationString.MaximumLength + 1);
              goto LABEL_297;
            }
          }
        }
        WdLogSingleEntry3(3LL, (__int64)v118, *((int *)v118 + 102), *((unsigned int *)v118 + 101));
        goto LABEL_105;
      }
      goto LABEL_301;
    }
    if ( (unsigned int)v8 <= 0xFFFFFFEE )
    {
      if ( (_DWORD)v8 == -18 )
      {
        goto LABEL_155;
      }
      if ( (unsigned int)(v8 + 31) > 1 )
      {
        if ( (unsigned int)(v8 + 27) > 1 )
        {
          if ( (_DWORD)v8 != -24 )
          {
            if ( (_DWORD)v8 != -23 )
            {
              if ( (_DWORD)v8 == -22 )
              {
                TargetBaseType = DxgkCreateLightweightDeviceAndContext((struct _LUID *)a2 + 1, a2 + 5, a2 + 6);
              }
              else
              {
                if ( (_DWORD)v8 != -19 )
                {
                  goto LABEL_18;
                }
                Global = DXGGLOBAL::GetGlobal();
                TargetBaseType = DXGGLOBAL::IterateAdaptersWithCallback(
                                   (__int64)Global,
                                   (__int64 (__fastcall *)(_QWORD *, __int64))SendColorimetricControlToDriverCallback,
                                   (__int64)a2,
                                   4);
              }
              goto LABEL_48;
            }
LABEL_79:
            if ( !IsCurrentProcessAdmin() )
            {
              LODWORD(v7) = -1073741790;
              goto LABEL_335;
            }
            DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
            if ( wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
            {
              v43 = v168[0];
              COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v178, v168[0], 0LL);
              if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v178, 1, v44) < 0 )
              {
                WdLogSingleEntry3(2LL, (__int64)v43, *((int *)v43 + 102), *((unsigned int *)v43 + 101));
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Could not acquire adapter core access; adapter probably suspended. (pAdapter = 0x%I64x, pAdapter->GetL"
                   "uid() = <0x%I64x, 0x%I64x>)",
                  (__int64)v43,
                  *((int *)v43 + 102),
                  *((unsigned int *)v43 + 101),
                  0LL,
                  0LL);
LABEL_105:
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
                goto LABEL_335;
              }
              v45 = a2[4];
              SymbolicLinkList_8[0] = 0LL;
              v46 = MonitorGetMonitorHandle((__int64)v43, v45, 0, DxgkDisplayConfigDeviceInfo, SymbolicLinkList_8);
              DeviceInterfaces = v46;
              if ( v46 < 0 )
              {
                WdLogSingleEntry4(2LL, *((int *)v43 + 102), *((unsigned int *)v43 + 101), a2[4], v46);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                  *((int *)v43 + 102),
                  *((unsigned int *)v43 + 101),
                  a2[4],
                  DeviceInterfaces,
                  0LL);
                LODWORD(v7) = DeviceInterfaces;
                goto LABEL_105;
              }
              v47 = (struct HDXGMONITOR__ *)SymbolicLinkList_8[0];
              if ( !SymbolicLinkList_8[0] )
              {
                WdLogSingleEntry1(1LL, 6332LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"MonitorHandle != NULL",
                  6332LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( *a2 == -23 )
              {
                v48 = (bool *)*((_QWORD *)a2 + 5);
                p_DestinationString = (struct _GUID *)&DestinationString;
                v50 = a2[9];
                v51 = (GUID *)SymbolicLinkList_8;
                v158 = 0LL;
                DestinationString = 0LL;
                v52 = *(_OWORD *)(a2 + 5);
                v156 = 0;
                v154 = v48;
              }
              else
              {
                if ( *a2 != 13 )
                {
                  goto LABEL_116;
                }
                SymbolicLinkList_8[0] = 0LL;
                if ( (int)RtlStringCbLengthW(
                            (const unsigned __int16 *)a2 + 28,
                            0x100uLL,
                            (unsigned __int64 *)SymbolicLinkList_8) < 0
                  || !SymbolicLinkList_8[0] )
                {
                  WdLogSingleEntry1(2LL, 6355LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"DISPLAYCONFIG_DEVICE_INFO_SET_MONITOR_SPECIALIZATION was called with an invalid app name string.",
                    6355LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  LODWORD(DeviceInterfaces) = -1073741811;
                  goto LABEL_116;
                }
                DestinationString = 0LL;
                RtlInitUnicodeString(&DestinationString, (PCWSTR)a2 + 28);
                v53 = a2[5];
                v52 = *(_OWORD *)(a2 + 10);
                v158 = &DestinationString;
                p_DestinationString = (struct _GUID *)SymbolicLinkList_8;
                v156 = 1;
                v51 = (GUID *)v171;
                *(_OWORD *)v171 = *(_OWORD *)(a2 + 6);
                v154 = 0LL;
                v50 = v53 & 1;
              }
              *(_OWORD *)SymbolicLinkList_8 = v52;
              LODWORD(DeviceInterfaces) = MonitorSetAppOverride(
                                            v47,
                                            v51,
                                            p_DestinationString,
                                            v50,
                                            (unsigned __int64)v154,
                                            v156,
                                            v158);
LABEL_116:
              MonitorReleaseMonitorHandle((__int64)v43, (__int64)v47, DxgkDisplayConfigDeviceInfo);
LABEL_297:
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
              goto LABEL_19;
            }
            goto LABEL_301;
          }
          v54 = DXGGLOBAL::GetGlobal();
          v55 = a2[4];
          if ( !*((_BYTE *)v54 + 304880) )
          {
            *(_QWORD *)(a2 + 5) = *((_QWORD *)a2 + 1);
            a2[7] = v55;
            goto LABEL_19;
          }
          *(_QWORD *)&DestinationString.Length = *((_QWORD *)a2 + 1);
          DestinationString.Buffer = (wchar_t *)v55;
          SymbolicLinkList_8[0] = 0LL;
          LODWORD(SymbolicLinkList_8[1]) = 0;
          LODWORD(DeviceInterfaces) = REMOTEMONITORMAPPING::FindMappingFromGuestId(
                                        (struct _KTHREAD **)v54 + 38104,
                                        (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&DestinationString,
                                        (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)SymbolicLinkList_8);
          if ( (int)DeviceInterfaces < 0 )
          {
            goto LABEL_19;
          }
          *(PZZWSTR *)(a2 + 5) = SymbolicLinkList_8[0];
          v56 = (enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE)SymbolicLinkList_8[1];
LABEL_121:
          a2[7] = v56;
          goto LABEL_19;
        }
        if ( a2[1] < 0x18 )
        {
LABEL_123:
          v57 = WdLogNewEntry5_WdTrace(v8);
          LODWORD(v7) = -1073741789;
          *(_QWORD *)(v57 + 24) = a2[1];
          *(_QWORD *)(v57 + 32) = -1073741789LL;
          goto LABEL_335;
        }
        DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
        if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
        {
          goto LABEL_301;
        }
        v58 = v168[0];
        if ( !DXGADAPTER::IsDisplayAdapter(v168[0]) )
        {
          v59 = *((unsigned int *)v58 + 101);
          v60 = (__int64)v58;
          v61 = *((int *)v58 + 102);
LABEL_150:
          WdLogSingleEntry3(3LL, v60, v61, v59);
          LODWORD(v7) = -1073741637;
          goto LABEL_335;
        }
        if ( *a2 != -26 )
        {
          v162[1] = 0;
          v66 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v162[1], 0);
          v7 = v66;
          if ( v66 < 0 )
          {
LABEL_50:
            WdLogSingleEntry1(3LL, v7);
LABEL_71:
            v30 = &v162[1];
LABEL_334:
            DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v30);
            goto LABEL_335;
          }
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v178, v58, 0LL);
          v67 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v178, 0LL);
          LODWORD(v7) = v67;
          if ( v67 < 0 )
          {
            WdLogSingleEntry4(3LL, (__int64)v58, *((int *)v58 + 102), *((unsigned int *)v58 + 101), v67);
            goto LABEL_70;
          }
          LODWORD(DeviceInterfaces) = MonitorEnableBoostRefreshRateEnabledByDefault(
                                        (__int64)v58,
                                        a2[4],
                                        *((_BYTE *)a2 + 20) != 0);
          if ( (_DWORD)DeviceInterfaces == -1073741802 )
          {
            v68 = a2[4];
            v163.Value = 0;
            SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(
                                                     v58,
                                                     v68,
                                                     (unsigned int *)&v163);
            LODWORD(DeviceInterfaces) = SourceConnectedToTargetInClientVidPn;
            if ( SourceConnectedToTargetInClientVidPn == -1071774884
              || SourceConnectedToTargetInClientVidPn == -1071774912 )
            {
              LODWORD(DeviceInterfaces) = 0;
            }
            else if ( SourceConnectedToTargetInClientVidPn >= 0 )
            {
              DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v58 + 365), v163.Value);
              if ( *((_BYTE *)a2 + 20) || *((_DWORD *)DisplayModeInfo + 18) >= 2u )
              {
                LODWORD(DeviceInterfaces) = -1073741802;
              }
            }
          }
LABEL_73:
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
          v31 = &v162[1];
LABEL_348:
          DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v31);
          goto LABEL_19;
        }
        v162[0] = 0;
        DestinationString.Buffer = (wchar_t *)v58;
        LOBYTE(v170) = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&DestinationString);
        if ( *((_DWORD *)v58 + 50) == 1 )
        {
          IsBoostRefreshRateEnabledByDefault = MonitorIsBoostRefreshRateEnabledByDefault((__int64)v168[0], a2[4], v162);
          LODWORD(DeviceInterfaces) = IsBoostRefreshRateEnabledByDefault;
          if ( IsBoostRefreshRateEnabledByDefault == -1073741632 )
          {
            LODWORD(DeviceInterfaces) = 0;
            v64 = 0;
          }
          else
          {
            if ( IsBoostRefreshRateEnabledByDefault < 0 )
            {
              goto LABEL_32;
            }
            v64 = v162[0];
          }
          *((_BYTE *)a2 + 20) = v64;
          goto LABEL_32;
        }
LABEL_134:
        v65 = WdLogNewEntry5_WdTrace(v62);
        LODWORD(v7) = -1073741130;
        *(struct DXGADAPTER **)(v65 + 24) = v168[0];
        *(_QWORD *)(v65 + 32) = -1073741130LL;
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&DestinationString);
        goto LABEL_335;
      }
      if ( a2[1] < 0x18 )
      {
        goto LABEL_123;
      }
      DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
      if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
      {
        goto LABEL_301;
      }
      if ( !DXGADAPTER::IsDisplayAdapter(v168[0]) )
      {
        v59 = *(unsigned int *)(v71 + 404);
        v60 = v71;
        v61 = *(int *)(v71 + 408);
        goto LABEL_150;
      }
      if ( *a2 != -30 )
      {
        v163.Value = 0;
        GetCabcOptionFromRegistry((unsigned int *)&v163);
        a2[5] = v163.Value;
        goto LABEL_19;
      }
      v72 = TriggerCabcV2Wnf(a2[5]);
      DeviceInterfaces = v72;
      if ( v72 >= 0 )
      {
LABEL_19:
        LODWORD(v7) = DeviceInterfaces;
        goto LABEL_335;
      }
      WdLogSingleEntry1(2LL, v72);
      v73 = L"TriggerCabcV2Wnf failed 0x%I64x";
      v159 = 0LL;
      v157 = 0LL;
      v155 = DeviceInterfaces;
LABEL_278:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v73, v155, v157, v159, 0LL, 0LL);
      goto LABEL_19;
    }
    if ( (_DWORD)v8 != -16 )
    {
      switch ( (_DWORD)v8 )
      {
        case 0xFFFFFFF2:
          v129 = DXGGLOBAL::GetGlobal();
          v130 = (char *)v129 + 1384;
          *(_QWORD *)&DestinationString.Length = (char *)v129 + 1384;
          LOBYTE(DestinationString.Buffer) = 0;
          if ( v129 == (struct DXGGLOBAL *)-1384LL )
          {
            WdLogSingleEntry1(1LL, 592LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
          }
          if ( *(struct _KTHREAD **)(*(_QWORD *)&DestinationString.Length + 24LL) == KeGetCurrentThread() )
          {
            WdLogSingleEntry1(1LL, 599LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
          }
          DXGFASTMUTEX::Acquire(*(DXGFASTMUTEX **)&DestinationString.Length);
          v131 = *((_DWORD *)v130 + 17);
          LOBYTE(DestinationString.Buffer) = 0;
          DXGFASTMUTEX::Release(*(DXGFASTMUTEX **)&DestinationString.Length);
          a2[6] = v131;
          SymbolicLinkList_8[0] = (PZZWSTR)v130;
          LOBYTE(SymbolicLinkList_8[1]) = 0;
          if ( *((struct _KTHREAD **)v130 + 3) == KeGetCurrentThread() )
          {
            WdLogSingleEntry1(1LL, 599LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
          }
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)SymbolicLinkList_8[0]);
          LOBYTE(SymbolicLinkList_8[1]) = 0;
          v132 = 0xFFFFFFFF >> (32 - v130[68]) << (32 - v130[68]);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)SymbolicLinkList_8[0]);
          a2[8] = v132;
          LOBYTE(v171[2]) = 0;
          *(_QWORD *)v171 = v130;
          if ( *((struct _KTHREAD **)v130 + 3) == KeGetCurrentThread() )
          {
            WdLogSingleEntry1(1LL, 599LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
          }
          if ( LOBYTE(v171[2]) )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v171, 0LL, 0LL);
          }
          DXGFASTMUTEX::Acquire(*(DXGFASTMUTEX **)v171);
          v133 = 32 - *((_DWORD *)v130 + 17);
          LOBYTE(v171[2]) = 0;
          DXGFASTMUTEX::Release(*(DXGFASTMUTEX **)v171);
          v134 = a2[9];
          a2[7] = v133;
          if ( (v134 & 2) != 0 )
          {
            goto LABEL_19;
          }
          v135 = a2 + 5;
          v136 = a2 + 4;
          if ( (v134 & 1) == 0 )
          {
            LODWORD(DeviceInterfaces) = DXGADAPTERSOURCEHASH::FindHashForAdapterAndSource(
                                          (DXGADAPTERSOURCEHASH *)v130,
                                          (const struct _LUID *)a2 + 1,
                                          *v136,
                                          a2 + 5);
            if ( (int)DeviceInterfaces >= 0 )
            {
              goto LABEL_19;
            }
            WdLogSingleEntry3(2LL, (int)a2[3], a2[2], *v136);
            v73 = L"Failed to find has for adapter <0x%I64x, 0x%I64x>, source:0x%I64x";
            v159 = *v136;
            v157 = a2[2];
            v155 = (int)a2[3];
            goto LABEL_278;
          }
          LODWORD(DeviceInterfaces) = DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(
                                        (DXGADAPTERSOURCEHASH *)v130,
                                        *v135,
                                        (struct _LUID *)a2 + 1,
                                        a2 + 4);
          if ( (int)DeviceInterfaces >= 0 )
          {
            goto LABEL_19;
          }
          WdLogSingleEntry1(2LL, *v135);
          v116 = *v135;
          v73 = L"Failed to find source/adapter from hash 0x%I64x";
          v159 = 0LL;
          v157 = 0LL;
          break;
        case 0xFFFFFFF3:
          v125 = a2[4];
          v126 = (struct _LUID)*((_QWORD *)a2 + 1);
          v162[3] = 0;
          v162[0] = 0;
          v162[1] = 0;
          v163.Value = 0;
          v171[0] = D3DKMDT_VOT_HD15;
          v167[0] = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
          LODWORD(DeviceInterfaces) = DxgkIsVirtualizationDisabledForTarget(
                                        v126,
                                        v125,
                                        &v162[3],
                                        v162,
                                        (char *)&v162[1],
                                        (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v163,
                                        v171,
                                        v167);
          if ( (int)DeviceInterfaces >= 0 )
          {
            v127 = (v162[0] ? 2 : 0) | v162[3] | a2[8] & 0xFFFFFFFC;
            v128 = -v162[1];
            a2[5] = v163.Value;
            a2[6] = v171[0];
            v56 = v167[0];
            a2[8] = v128 & 4 | v127 & 0xFFFFFFFB;
            goto LABEL_121;
          }
          WdLogSingleEntry3(2LL, (int)a2[3], a2[2], a2[4]);
          v73 = L"Failed DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_INFO_INTERNAL for adapter <0x%I64x, 0x%I64x>, target:0x%I64x";
          v159 = a2[4];
          v157 = a2[2];
          v155 = (int)a2[3];
          goto LABEL_278;
        case 0xFFFFFFF4:
          a2[5] = 0;
          DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)a2 + 1);
          if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
          {
            goto LABEL_301;
          }
          v120 = v168[0];
          DestinationString.Buffer = (wchar_t *)v168[0];
          LOBYTE(v170) = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&DestinationString);
          if ( *((_DWORD *)v120 + 50) == 1 )
          {
            v121 = v168[0];
            a2[5] ^= (a2[5] ^ (*((_DWORD *)v168[0] + 566) >> 2)) & 1;
            v122 = a2[5] ^ ((unsigned __int8)a2[5] ^ (unsigned __int8)(*((_DWORD *)v121 + 566) >> 2)) & 2;
            a2[5] = v122;
            v123 = v122 ^ ((unsigned __int8)v122 ^ (unsigned __int8)(*((_DWORD *)v121 + 566) >> 2)) & 4;
            a2[5] = v123;
            v124 = v123 ^ ((unsigned __int8)v123 ^ (unsigned __int8)(32 * *((_DWORD *)v121 + 566))) & 0x20;
            a2[5] = v124;
            a2[5] = v124 ^ ((unsigned __int8)v124 ^ (unsigned __int8)(8 * *((_DWORD *)v121 + 566))) & 0x10;
            goto LABEL_32;
          }
          goto LABEL_134;
        case 0xFFFFFFF6:
          goto LABEL_287;
        case 0xFFFFFFFA:
          if ( a1 )
          {
            WdLogSingleEntry1(1LL, 5565LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!i_bGetDeviceInfo", 5565LL, 0LL, 0LL, 0LL, 0LL);
          }
          LODWORD(DeviceInterfaces) = 0;
          if ( g_OSTestSigningEnabled && !a2[5] )
          {
            *((_DWORD *)DXGGLOBAL::GetGlobal() + 339) = 0;
            goto LABEL_19;
          }
          if ( a2[5] - 1 <= 3 )
          {
            v117 = DXGGLOBAL::GetGlobal();
            if ( a2[5] != 1 )
            {
              switch ( a2[5] )
              {
                case 2u:
                  v6 = 2;
                  break;
                case 3u:
                  v6 = 3;
                  break;
                case 4u:
                  v6 = 4;
                  break;
              }
            }
            *((_DWORD *)v117 + 339) = v6;
            goto LABEL_19;
          }
          LODWORD(DeviceInterfaces) = -1073741811;
          WdLogSingleEntry2(2LL, (int)a2[5], -1073741811LL);
          v116 = (int)a2[5];
          v73 = L"Caller specified a wrong rotataion mode 0x%I64x, returning 0x%I64x.";
          v159 = 0LL;
          v157 = -1073741811LL;
          break;
        case 0xFFFFFFFB:
          if ( !a1 )
          {
            WdLogSingleEntry1(1LL, 5555LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5555LL, 0LL, 0LL, 0LL, 0LL);
          }
          v115 = DXGGLOBAL::GetGlobal();
          a2[5] = ConvertDmmToDisplayConfigRotation(*((_DWORD *)v115 + 339));
          LODWORD(DeviceInterfaces) = 0;
          goto LABEL_19;
        default:
          goto LABEL_18;
      }
      v155 = v116;
      goto LABEL_278;
    }
    v74 = (struct _LUID)*((_QWORD *)a2 + 1);
    v137 = a2[4];
    SymbolicLinkList_8[0] = (PZZWSTR)v74;
    DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v168, (const struct _LUID *)SymbolicLinkList_8);
    if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(v168) )
    {
      v76 = WdLogNewEntry5_WdTrace(v138);
      HighPart = SHIDWORD(SymbolicLinkList_8[0]);
      goto LABEL_157;
    }
    v162[0] = 0;
    v139 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v162, 0);
    v7 = v139;
    if ( v139 < 0 )
    {
      WdLogSingleEntry1(2LL, v139);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_333:
      v30 = v162;
      goto LABEL_334;
    }
    v140 = v168[0];
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v178, v168[0], 0LL);
    if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v178, 1, v141) >= 0 )
    {
      if ( DXGADAPTER::IsDisplayAdapter(v140) )
      {
        if ( *((int *)v140 + 638) >= 9216 && (*((_DWORD *)v140 + 566) & 8) != 0 )
        {
          SymbolicLinkList_8[0] = 0LL;
          v146 = MonitorGetMonitorHandle(v142, v137, 1, DxgkDisplayConfigDeviceInfo, SymbolicLinkList_8);
          v7 = v146;
          if ( v146 >= 0 )
          {
            v147 = a2 + 11;
            v161 = a2[15];
            v148 = a2 + 9;
            v149 = (int *)(a2 + 7);
            v160 = a2[14];
            v150 = a2 + 5;
            v151 = a2[13];
            v152 = (__int64)SymbolicLinkList_8[0];
            v153 = MonitorSetAdvancedColorParams(
                     (struct HDXGMONITOR__ *)SymbolicLinkList_8[0],
                     v150,
                     v149,
                     v148,
                     v147,
                     v151,
                     v160,
                     v161);
            v7 = v153;
            if ( v153 >= 0 )
            {
              MonitorReleaseMonitorHandle((__int64)v140, v152, DxgkDisplayConfigDeviceInfo);
              if ( (_DWORD)v7 != 255 )
              {
                LODWORD(v7) = 255;
              }
              LODWORD(DeviceInterfaces) = v7;
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
              v31 = v162;
              goto LABEL_348;
            }
            WdLogSingleEntry4(2LL, *((int *)v140 + 102), *((unsigned int *)v140 + 101), v137, v153);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorSetAdvancedColorParams() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              *((int *)v140 + 102),
              *((unsigned int *)v140 + 101),
              v137,
              v7,
              0LL);
            MonitorReleaseMonitorHandle((__int64)v140, v152, DxgkDisplayConfigDeviceInfo);
          }
          else
          {
            WdLogSingleEntry4(2LL, *((int *)v140 + 102), *((unsigned int *)v140 + 101), v137, v146);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              *((int *)v140 + 102),
              *((unsigned int *)v140 + 101),
              v137,
              v7,
              0LL);
          }
          goto LABEL_332;
        }
      }
      else
      {
        WdLogSingleEntry3(3LL, (__int64)v140, *((int *)v140 + 102), *((unsigned int *)v140 + 101));
      }
      LODWORD(v7) = -1073741637;
    }
    else
    {
      WdLogSingleEntry3(2LL, (__int64)v140, *((int *)v140 + 102), *((unsigned int *)v140 + 101));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Could not acquire adapter core access; adapter probably suspended. (pAdapter = 0x%I64x, pAdapter->GetLuid() = <0"
         "x%I64x, 0x%I64x>)",
        (__int64)v140,
        *((int *)v140 + 102),
        *((unsigned int *)v140 + 101),
        0LL,
        0LL);
      LODWORD(v7) = -1073741811;
    }
LABEL_332:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
    goto LABEL_333;
  }
  WdLogSingleEntry1(1LL, 5104LL);
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pRequestPacket != NULL", 5104LL, 0LL, 0LL, 0LL, 0LL);
LABEL_335:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v174);
  if ( v176 )
  {
    LOBYTE(v143) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v143, &EventProfilerExit, v144, v174);
    }
  }
  DXGADAPTER_REFERENCE::~DXGADAPTER_REFERENCE(v168);
  return (unsigned int)v7;
}
