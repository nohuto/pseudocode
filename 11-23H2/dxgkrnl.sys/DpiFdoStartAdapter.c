/*
 * XREFs of DpiFdoStartAdapter
 * Callers:
 *     DpiFdoStartNonLdaAdapter
 *     DpiLdaStartAdapterInChain
 * Callees:
 *     ?CommitSessionGdiViewIds@DXGSESSIONDATA@@QEAAJXZ
 *     ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiFdoSetAdapterLuid@@YAJPEAU_FDO_CONTEXT@@@Z
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?StartRuntimePowerManagement@DXGADAPTER@@QEAAXXZ
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiDxgkDdiStartDevice
 *     DpiDxgkDdiStopDevice
 *     DpiFdoCleanupDisplayDiagnostics
 *     DpiFdoCleanupDP
 *     DpiFdoCleanupGpuVirtualization
 *     DpiFdoCleanupMipiDsi
 *     DpiFdoConnectInterrupt
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoDisconnectInterrupt
 *     DpiFdoEnumChildDevices
 *     DpiFdoInitializeDisplayDiagnostics
 *     DpiFdoInitializeDP
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoInitializeMipiDsi
 *     DpiFdoIsCompatibleWithHighResolutionBoot
 *     DpiFdoOpenDeviceFileObjectIfNeeded
 *     DpiFdoRemoveChildDescriptors
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiGetDevicePropertyString
 *     DpiHybridInternalPanelOverride
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrIsSoftBoot
 *     DpiKsrRestoreAdapterDriverState
 *     DpiMiracastDdiMiracastQueryCaps
 *     DpiOpenPnpRegistryKey
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireGdiViewIds
 *     DxgkAddAdapter
 *     DxgkDiagCalcDuration1us
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkReleaseAdapterFdoReference
 *     DxgkReleaseGdiViewId
 *     DxgkRetrieveStringFromRegistry
 *     Feature_DmaRemapping__private_ReportDeviceUsage
 *     Feature_LegacyHPDFiltering__private_ReportDeviceUsage
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     MonitorInitializeAdapterDone
 *     NotifyUserMSBDAIfApplicable
 *     SendBDDDiagTelemetry
 */

__int64 __fastcall DpiFdoStartAdapter(
        struct _DEVICE_OBJECT *a1,
        char a2,
        _QWORD *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7)
{
  char v7; // bl
  __int64 v9; // rsi
  char *DeviceExtension; // r14
  __int64 v11; // r12
  __int64 (__fastcall *v12)(_QWORD, _QWORD, __int64); // rax
  int v13; // eax
  __int64 started; // r15
  __int64 v15; // rdx
  char v16; // di
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // eax
  bool v31; // cf
  bool v32; // zf
  NTSTATUS LocallyUniqueId; // eax
  int SavedAdapterState; // eax
  int v35; // eax
  _DWORD *Pool2; // rbx
  unsigned int v37; // ecx
  int v38; // eax
  int v39; // edx
  __int128 v40; // xmm0
  _DWORD *v41; // rdi
  int DevicePropertyString; // eax
  int v43; // eax
  _BYTE *v44; // rbx
  int v45; // eax
  struct _LUID *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // eax
  PVOID v51; // rax
  int v52; // eax
  _BYTE *v53; // rcx
  char v54; // cl
  _QWORD *v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  int v58; // eax
  int RelatedObjects; // eax
  __int64 v60; // rdx
  __int64 v61; // r8
  int Caps; // eax
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r8
  NTSTATUS v72; // eax
  int v73; // eax
  int v74; // eax
  __int64 v75; // rbx
  int v76; // eax
  struct DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  int v79; // eax
  BOOLEAN v80; // dl
  NTSTATUS v81; // eax
  int v82; // eax
  BOOLEAN v83; // dl
  NTSTATUS v84; // eax
  unsigned int v85; // ebx
  __int64 v86; // r8
  _DEVICE_OBJECT *v87; // rcx
  int v88; // eax
  int v89; // edi
  _DWORD *v90; // r12
  POHANDLE v91; // rcx
  DXGADAPTER *v92; // rcx
  char *v93; // rax
  char *v94; // rdi
  int v95; // eax
  __int64 v96; // rdx
  _QWORD *DiagnosticInfoArgs; // rax
  _QWORD *v98; // rdi
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rdi
  __int64 v102; // rcx
  __int64 (__fastcall *v103)(__int64, _QWORD, __int64); // rax
  int v104; // eax
  __int64 (__fastcall *v105)(__int64, __int128 *, __int64); // rax
  __int64 v106; // rcx
  int v107; // eax
  _QWORD *v108; // rax
  _QWORD *v109; // r12
  int v110; // eax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rax
  char *v114; // rax
  char *v115; // rbx
  int v116; // eax
  int v118; // [rsp+20h] [rbp-E0h]
  int v119; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v120; // [rsp+20h] [rbp-E0h]
  char v121; // [rsp+51h] [rbp-AFh]
  char v122; // [rsp+52h] [rbp-AEh]
  char v123; // [rsp+52h] [rbp-AEh]
  char v124; // [rsp+53h] [rbp-ADh]
  char v125; // [rsp+54h] [rbp-ACh]
  char v126; // [rsp+55h] [rbp-ABh]
  int v127; // [rsp+58h] [rbp-A8h] BYREF
  char v128; // [rsp+5Ch] [rbp-A4h]
  PVOID v129; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER Interval; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v132; // [rsp+78h] [rbp-88h]
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  ULONG64 TickCountQuad; // [rsp+88h] [rbp-78h] BYREF
  int v135; // [rsp+90h] [rbp-70h] BYREF
  __int64 v136; // [rsp+98h] [rbp-68h]
  char v137; // [rsp+A0h] [rbp-60h]
  __int64 v138; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v139; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v140; // [rsp+B8h] [rbp-48h]
  _QWORD *v141; // [rsp+C0h] [rbp-40h]
  char *v142; // [rsp+C8h] [rbp-38h]
  __int64 v143; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v145; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v146; // [rsp+F8h] [rbp-8h]
  _QWORD v147[10]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v148; // [rsp+150h] [rbp+50h] BYREF
  __int64 v149; // [rsp+160h] [rbp+60h]
  _OWORD v150[2]; // [rsp+168h] [rbp+68h] BYREF
  _OWORD v151[2]; // [rsp+188h] [rbp+88h] BYREF

  v141 = a7;
  v7 = a2;
  Handle = 0LL;
  v9 = 0LL;
  memset(v150, 0, 28);
  v132 = a4;
  DestinationString = 0LL;
  v140 = a3;
  v128 = a2;
  DeviceExtension = (char *)a1->DeviceExtension;
  v122 = 0;
  v124 = 0;
  v121 = 0;
  v32 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  v11 = *((_QWORD *)DeviceExtension + 5);
  v143 = v11;
  v125 = 0;
  v126 = 0;
  v129 = 0LL;
  TickCountQuad = SharedUserData.TickCountQuad;
  v142 = DeviceExtension;
  if ( v32 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v9 = (__int64)DeviceExtension;
    if ( *(_BYTE *)(v11 + 134)
      && (int)DpiQueryMiniportInterface(
                *((_QWORD *)DeviceExtension + 3),
                (__int128 *)&GUID_DEVINTERFACE_INDIRECT_DISP_KMD,
                112,
                3,
                v118,
                (__int64)(DeviceExtension + 1000)) >= 0 )
    {
      if ( a6 )
      {
        v12 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64))*((_QWORD *)DeviceExtension + 131);
        if ( v12 )
        {
          v13 = v12(*((_QWORD *)DeviceExtension + 126), a5, a6);
          started = v13;
          if ( v13 < 0 )
          {
            v15 = *((_QWORD *)DeviceExtension + 131);
LABEL_9:
            WdLogSingleEntry2(2LL, v15, started);
            goto LABEL_10;
          }
        }
      }
      memset(v147, 0, sizeof(v147));
      if ( (int)DpiQueryMiniportInterface(
                  *((_QWORD *)DeviceExtension + 3),
                  (__int128 *)&GUID_DEVINTERFACE_DOD_EXTENDED,
                  80,
                  1,
                  v119,
                  (__int64)v147) >= 0
        && LODWORD(v147[0]) == 65616 )
      {
        if ( v147[4] )
        {
          v18 = v147[5];
          if ( v147[5] )
          {
            v19 = v147[6];
            if ( v147[6] )
            {
              v20 = v147[7];
              if ( v147[7] )
              {
                v21 = v147[8];
                if ( v147[8] )
                {
                  v22 = v147[9];
                  if ( v147[9] )
                  {
                    *(_QWORD *)(v11 + 1008) = v147[4];
                    *(_QWORD *)(v11 + 1088) = v18;
                    *(_QWORD *)(v11 + 1128) = v19;
                    *(_QWORD *)(v11 + 1136) = v20;
                    *(_QWORD *)(v11 + 1312) = v21;
                    *(_QWORD *)(v11 + 1096) = v22;
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      memset(DeviceExtension + 1000, 0, 0x70uLL);
    }
    *((_DWORD *)DeviceExtension + 1000) = 0;
    v7 = v128;
  }
  v23 = DpiFdoConnectInterrupt(a1);
  started = v23;
  if ( v23 == -1073741275 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
  }
  else
  {
    if ( v23 < 0 )
    {
      goto LABEL_27;
    }
    v122 = 1;
  }
  if ( DeviceExtension[1152] == 1 )
  {
    if ( DeviceExtension[1156] == 1 && v7 && byte_1C0140495 && !DpiFdoIsCompatibleWithHighResolutionBoot((__int64)a1) )
    {
      v135 = -1;
      v136 = 0LL;
      if ( (qword_1C013F870 & 2) != 0 )
      {
        v137 = 1;
        v135 = 8006;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerEnter, v27, 8006);
        }
      }
      else
      {
        v137 = 0;
      }
      DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v135, 8006);
      memset(v151, 0, sizeof(v151));
      LODWORD(v151[0]) = 18;
      x86BiosCall(16LL, (__int64)v151);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v135);
      if ( v137 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v135);
      }
    }
    if ( v9 )
    {
      v30 = *(_DWORD *)(v11 + 28);
      if ( byte_1C0140495 )
      {
        v31 = v30 < 0x300E;
        v32 = v30 == 12302;
      }
      else
      {
        v31 = v30 < 0x2005;
        v32 = v30 == 8197;
      }
      *(_BYTE *)(v9 + 3920) = (4 * (!v31 && !v32)) | *(_BYTE *)(v9 + 3920) & 0xFB;
    }
  }
  while ( 1 )
  {
    Interval.QuadPart = 0LL;
    LODWORD(started) = ExUuidCreate((UUID *)DeviceExtension + 166);
    if ( (int)started >= 0 )
    {
      break;
    }
    if ( (_DWORD)started != -1073741267 )
    {
      v24 = (int)started;
      goto LABEL_28;
    }
    Interval.QuadPart = -10000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)DeviceExtension + 334);
  started = LocallyUniqueId;
  if ( LocallyUniqueId < 0 )
  {
    goto LABEL_27;
  }
  if ( v9 )
  {
    if ( DpiKsrIsSoftBoot() )
    {
      SavedAdapterState = DpiKsrRestoreAdapterDriverState((struct _FDO_CONTEXT *)v9);
      if ( SavedAdapterState < 0
        || (v127 = 0,
            v139 = 0LL,
            SavedAdapterState = DpiKsrGetSavedAdapterState((__int64)a1, (__int64)&v127, (__int64)&v139),
            SavedAdapterState < 0) )
      {
        WdLogSingleEntry1(2LL, SavedAdapterState);
      }
    }
    v35 = DpiFdoSetAdapterLuid((struct _FDO_CONTEXT *)v9);
    if ( v35 < 0 )
    {
      WdLogSingleEntry1(2LL, v35);
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x240uLL, 'trpD');
  if ( !Pool2 )
  {
LABEL_61:
    v24 = -1073741670LL;
    LODWORD(started) = -1073741670;
    v25 = 6LL;
    goto LABEL_29;
  }
  v37 = *(_DWORD *)(v11 + 28);
  Pool2[1] = 0;
  if ( v37 >= 0xD001 )
  {
    *Pool2 = 576;
LABEL_67:
    v38 = *((_DWORD *)DeviceExtension + 681);
    goto LABEL_86;
  }
  v38 = 40971;
  if ( v37 > 0xA00B )
  {
    *Pool2 = 480;
    goto LABEL_67;
  }
  v39 = 36870;
  if ( v37 > 0x9006 )
  {
    *Pool2 = 464;
    goto LABEL_86;
  }
  v38 = 32769;
  if ( v37 > 0x8001 )
  {
    *Pool2 = 456;
LABEL_84:
    v38 = v39;
    goto LABEL_86;
  }
  v39 = 28682;
  if ( v37 > 0x700A )
  {
    *Pool2 = 368;
    goto LABEL_86;
  }
  v38 = 24579;
  if ( v37 > 0x6003 )
  {
    *Pool2 = 360;
    goto LABEL_84;
  }
  v39 = 20515;
  if ( v37 > 0x5023 )
  {
    *Pool2 = 328;
    goto LABEL_86;
  }
  v38 = 16387;
  if ( v37 > 0x4003 )
  {
    *Pool2 = 312;
    goto LABEL_84;
  }
  v39 = 12302;
  if ( v37 > 0x300E )
  {
    *Pool2 = 264;
    goto LABEL_86;
  }
  v38 = 8197;
  if ( v37 > 0x2005 )
  {
    *Pool2 = 256;
    goto LABEL_84;
  }
  *Pool2 = 184;
LABEL_86:
  Pool2[1] = v38;
  *((_QWORD *)Pool2 + 2) = DpEvalAcpiMethod;
  *((_QWORD *)Pool2 + 3) = &DpGetDeviceInformation;
  *((_QWORD *)Pool2 + 4) = DpIndicateChildStatus;
  *((_QWORD *)Pool2 + 5) = &DpMapMemory;
  *((_QWORD *)Pool2 + 6) = DpQueueDpc;
  *((_QWORD *)Pool2 + 7) = DpQueryServices;
  *((_QWORD *)Pool2 + 8) = DpReadDeviceSpace;
  *((_QWORD *)Pool2 + 9) = DpSynchronizeExecution;
  *((_QWORD *)Pool2 + 10) = DpUnmapMemory;
  *((_QWORD *)Pool2 + 11) = DpWriteDeviceSpace;
  *((_QWORD *)Pool2 + 12) = DpIsDevicePresent;
  *((_QWORD *)Pool2 + 13) = DxgGetHandleDataCB;
  *((_QWORD *)Pool2 + 14) = DxgGetHandleParentCB;
  *((_QWORD *)Pool2 + 15) = DxgEnumHandleChildrenCB;
  *((_QWORD *)Pool2 + 16) = DxgNotifyInterruptCB;
  *((_QWORD *)Pool2 + 17) = DxgNotifyDpcCB;
  *((_QWORD *)Pool2 + 18) = DxgMiniportQueryVidPnInterfaceCB;
  *((_QWORD *)Pool2 + 19) = DxgMiniportQueryMonitorInterfaceCB;
  *((_QWORD *)Pool2 + 20) = DxgGetCaptureAddressCB;
  *((_QWORD *)Pool2 + 21) = DxgLogEtwEventCb;
  *((_QWORD *)Pool2 + 22) = DpExcludeAdapterAccess;
  *((_QWORD *)Pool2 + 23) = DxgCreateContextAllocationCB;
  *((_QWORD *)Pool2 + 24) = DxgDestroyContextAllocationCB;
  *((_QWORD *)Pool2 + 25) = &DxgSetPowerComponentActiveCB;
  *((_QWORD *)Pool2 + 26) = DxgSetPowerComponentIdleCB;
  *((_QWORD *)Pool2 + 28) = DxgkPowerRuntimeControlRequestCB;
  *((_QWORD *)Pool2 + 29) = DxgkSetPowerComponentLatencyCB;
  *((_QWORD *)Pool2 + 30) = DxgkSetPowerComponentResidencyCB;
  *((_QWORD *)Pool2 + 31) = DxgkCompleteFStateTransitionCB;
  *((_QWORD *)Pool2 + 32) = DxgkCompletePStateTransitionCB;
  *((_QWORD *)Pool2 + 27) = DpAcquirePostDisplayOwnership;
  *((_QWORD *)Pool2 + 33) = DxgkMapContextAllocationCB;
  *((_QWORD *)Pool2 + 34) = DxgkUpdateContextAllocationCB;
  *((_QWORD *)Pool2 + 35) = DxgkReserveGpuVirtualAddressRangeCB;
  *((_QWORD *)Pool2 + 36) = DxgkAcquireHandleDataCB;
  *((_QWORD *)Pool2 + 37) = DxgkReleaseHandleDataCB;
  *((_QWORD *)Pool2 + 38) = DxgkHardwareContentProtectionTeardownCB;
  *((_QWORD *)Pool2 + 39) = DxgkMultiPlaneOverlayDisabledCB;
  *((_QWORD *)Pool2 + 40) = DxgkMitigatedRangeUpdateCB;
  *((_QWORD *)Pool2 + 1) = a1;
  *((_QWORD *)Pool2 + 42) = DpIndicateConnectorChange;
  *((_QWORD *)Pool2 + 43) = DxgkUnblockUEFIFrameBufferRangesCB;
  *((_QWORD *)Pool2 + 44) = DpAcquirePostDisplayOwnership2;
  *((_QWORD *)Pool2 + 45) = DxgkSetProtectedSessionStatusCB;
  *((_QWORD *)Pool2 + 50) = DxgkPinFrameBufferForSaveCB;
  *((_QWORD *)Pool2 + 51) = DxgkUnpinFrameBufferForSaveCB;
  *((_QWORD *)Pool2 + 52) = DxgkMapFrameBufferPointerCB;
  *((_QWORD *)Pool2 + 53) = DxgkUnmapFrameBufferPointerCB;
  *((_QWORD *)Pool2 + 46) = DxgkAllocateContiguousMemoryCB;
  *((_QWORD *)Pool2 + 47) = DxgkFreeContiguousMemoryCB;
  *((_QWORD *)Pool2 + 48) = DxgkAllocatePagesForMdlCB;
  *((_QWORD *)Pool2 + 49) = DxgkFreePagesFromMdlCB;
  *((_QWORD *)Pool2 + 54) = DxgkMapMdlToIoMmuCB;
  *((_QWORD *)Pool2 + 55) = DxgkUnmapMdlFromIoMmuCB;
  *((_QWORD *)Pool2 + 56) = DxgkCbReportDiagnostic;
  *((_QWORD *)Pool2 + 41) = DxgkInvalidateHwContextCB;
  *((_QWORD *)Pool2 + 57) = DxgkSignalEventCB;
  *((_QWORD *)Pool2 + 58) = DpIsFeatureEnabled;
  *((_QWORD *)Pool2 + 59) = DpSaveMemoryForHotUpdateCB;
  *((_QWORD *)Pool2 + 60) = DxgkNotifyCursorSupportChangeCB;
  *((_QWORD *)Pool2 + 61) = DpQueryFeatureSupport;
  Feature_DmaRemapping__private_ReportDeviceUsage();
  LODWORD(v150[0]) = 32;
  v40 = *((_OWORD *)DeviceExtension + 166);
  *((_QWORD *)Pool2 + 62) = DxgkCreatePhysicalMemoryObjectCB;
  v41 = DeviceExtension + 2684;
  *((_QWORD *)Pool2 + 63) = DxgkDestroyPhysicalMemoryObjectCB;
  *(_OWORD *)((char *)v150 + 4) = v40;
  *((_QWORD *)Pool2 + 64) = DxgkMapPhysicalMemoryCB;
  *((_QWORD *)Pool2 + 65) = DxgkUnmapPhysicalMemoryCB;
  *((_QWORD *)Pool2 + 66) = DxgkAllocateAdlCB;
  *((_QWORD *)Pool2 + 67) = DxgkFreeAdlCB;
  *((_QWORD *)Pool2 + 68) = DxgkOpenPhysicalMemoryObjectCB;
  *((_QWORD *)Pool2 + 69) = DxgkClosePhysicalMemoryObjectCB;
  *((_QWORD *)Pool2 + 70) = DxgkPinFrameBufferForSave2CB;
  *((_QWORD *)Pool2 + 71) = DxgkDisconnectDoorbellCB;
  *(_QWORD *)((char *)&v150[1] + 4) = *((_QWORD *)DeviceExtension + 334);
  qword_1C01407F8 = (__int64)KeGetCurrentThread();
  qword_1C0140800 = (__int64)a1;
  started = (int)DpiDxgkDdiStartDevice(
                   v11,
                   *((_QWORD *)DeviceExtension + 6),
                   (unsigned int *)v150,
                   (__int64)Pool2,
                   (_DWORD *)DeviceExtension + 671,
                   (_DWORD *)DeviceExtension + 670);
  ExFreePoolWithTag(Pool2, 'trpD');
  qword_1C0140800 = 0LL;
  qword_1C01407F8 = 0LL;
  if ( (int)started < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v11 + 152), started);
    if ( (_DWORD)started != -1071775735 )
    {
      if ( (_DWORD)started == -1071774944 && DeviceExtension[1152] )
      {
        WdLogSingleEntry5(0LL, 275LL, 26LL, v11, (unsigned __int8)byte_1C0140495, 0LL);
      }
      goto LABEL_10;
    }
    P = 0LL;
    if ( !DeviceExtension[1152] )
    {
LABEL_10:
      v16 = 0;
      goto LABEL_11;
    }
    DevicePropertyString = DpiGetDevicePropertyString(
                             *((PDEVICE_OBJECT *)DeviceExtension + 19),
                             DevicePropertyHardwareID,
                             POOL_FLAG_PAGED,
                             &P,
                             &v138);
    if ( DevicePropertyString >= 0 )
    {
      WdDiagNotifyUser(8LL, 5LL, 1LL, (__int64)&P);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      goto LABEL_10;
    }
    v24 = DevicePropertyString;
    v25 = 2LL;
LABEL_29:
    WdLogSingleEntry1(v25, v24);
    goto LABEL_10;
  }
  if ( DeviceExtension[1152] )
  {
    xmmword_1C0140760 = 0LL;
    DWORD2(xmmword_1C0140760) = -1;
    xmmword_1C0140750 = 0LL;
    memset(&xmmword_1C0140770, 0, 0x80uLL);
    dword_1C01407F0 = 3;
  }
  if ( !*((_DWORD *)DeviceExtension + 672) && *v41 > 1u )
  {
    WdLogSingleEntry1(3LL, (unsigned int)*v41);
    *v41 = 1;
  }
  v124 = 1;
  if ( !v9 )
  {
    goto LABEL_194;
  }
  if ( *(_DWORD *)(v9 + 2680) )
  {
    v43 = DpiFdoEnumChildDevices((__int64)a1);
    started = v43;
    if ( v43 < 0 )
    {
      goto LABEL_27;
    }
  }
  v44 = (_BYTE *)(v9 + 3920);
  v45 = DxgkAddAdapter(a1, v140, (struct _DXGK_ADAPTER_CAPS *)(v9 + 3920), (_DWORD *)(v9 + 3932), v132);
  v16 = 0;
  started = v45;
  if ( v45 < 0 )
  {
LABEL_105:
    WdLogSingleEntry1(2LL, started);
    goto LABEL_11;
  }
  v47 = *(_QWORD *)(v9 + 3912);
  if ( v47 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v47 + 24));
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v121 = 1;
  *(_BYTE *)(v9 + 2743) = DXGADAPTER::IsAdapterSessionized(
                            *(DXGADAPTER **)(v9 + 3912),
                            v46,
                            0LL,
                            (unsigned __int64 *)(v9 + 5744));
  v50 = *(_DWORD *)(v9 + 2684);
  if ( v50 )
  {
    v51 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v50, 'trpD');
    v129 = v51;
    if ( !v51 )
    {
      goto LABEL_61;
    }
    v52 = DxgkAcquireGdiViewIds(*(_BYTE *)(v9 + 2743), *(_QWORD *)(v9 + 5744), (_DWORD *)(v9 + 2684), (__int64)v51);
    LODWORD(started) = v52;
    if ( v52 < 0 )
    {
      WdLogSingleEntry1(2LL, v52);
      ExFreePoolWithTag(v129, 0);
      v129 = 0LL;
      goto LABEL_10;
    }
  }
  LOBYTE(v49) = *(_BYTE *)(v9 + 3921) ^ (*(_BYTE *)(v9 + 3921) ^ (2 * *(_BYTE *)(v9 + 3921))) & 8;
  *(_BYTE *)(v9 + 3921) = v49;
  if ( (v49 & 4) != 0 && (!*(_QWORD *)(v11 + 1128) || !*(_QWORD *)(v11 + 1136)) )
  {
    WdLogSingleEntry1(2LL, (unsigned int)started);
    *(_BYTE *)(v9 + 3921) &= ~8u;
    LOBYTE(v49) = *(_BYTE *)(v9 + 3921);
  }
  LOBYTE(v48) = v49;
  if ( (*v44 & 1) != 0 && *(int *)(v9 + 3928) >= 0x2000 && !*(_BYTE *)(v9 + 1159) && (v49 & 8) == 0 )
  {
    Feature_LegacyHPDFiltering__private_ReportDeviceUsage(v49, v48);
    LOBYTE(v48) = *(_BYTE *)(v9 + 3921) | 0x10;
    *(_BYTE *)(v9 + 3921) = v48;
  }
  if ( (v48 & 8) == 0 && !*(_QWORD *)(v11 + 208) || *(_BYTE *)(v9 + 2697) && (v48 & 0x20) == 0 )
  {
    v24 = -1073741735LL;
    LODWORD(started) = -1073741735;
LABEL_28:
    v25 = 2LL;
    goto LABEL_29;
  }
  if ( qword_1C01404B0 )
  {
    v53 = (_BYTE *)(v9 + 2692);
    if ( *(_BYTE *)(v9 + 2692) && (v48 & 1) != 0 && !(_BYTE)word_1C014049C )
    {
      qword_1C01404B0 = (__int64)a1;
    }
  }
  else
  {
    if ( (v48 & 1) != 0
      || DpiHybridInternalPanelOverride() && (*v44 & 0x20) != 0 && *(_BYTE *)(v9 + 1152) && (*v44 & 0x40) == 0 )
    {
      qword_1C01404B0 = (__int64)a1;
    }
    v53 = (_BYTE *)(v9 + 2692);
  }
  if ( (*v44 & 0x40) != 0 )
  {
    if ( qword_1C01404A8 && (struct _DEVICE_OBJECT *)qword_1C01404A8 != a1 )
    {
      if ( !*v53 || (_BYTE)word_1C014049C )
      {
        *v44 &= ~0x40u;
        goto LABEL_147;
      }
      *(_BYTE *)(*(_QWORD *)(qword_1C01404A8 + 64) + 3920LL) &= ~0x40u;
    }
    qword_1C01404A8 = (__int64)a1;
    HIBYTE(word_1C014049C) = (*(_BYTE *)(v9 + 3921) & 2) != 0;
  }
LABEL_147:
  if ( qword_1C01404B0 && qword_1C01404A8 && !(_BYTE)word_1C014049C )
  {
    v54 = *(_BYTE *)(*(_QWORD *)(qword_1C01404B0 + 64) + 2692LL);
    if ( *(_BYTE *)(*(_QWORD *)(qword_1C01404A8 + 64) + 2692LL) )
    {
      if ( !v54 )
      {
        goto LABEL_152;
      }
    }
    else if ( v54 )
    {
LABEL_152:
      LOBYTE(word_1C014049C) = 0;
      goto LABEL_153;
    }
    LOBYTE(word_1C014049C) = 1;
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 889) = 1;
  }
LABEL_153:
  v55 = v141;
  if ( v141 )
  {
    *v141 = *(_QWORD *)v44;
    *((_DWORD *)v55 + 2) = *(_DWORD *)(v9 + 3928);
  }
  if ( *(_BYTE *)(v9 + 1152) && (*v44 & 1) == 0 && !DeviceExtension[2695] )
  {
    started = -1071775740LL;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(v9 + 3496) )
  {
    v56 = *(_QWORD *)(v9 + 48);
    v57 = *(_QWORD *)(v9 + 40);
    v145 = 0LL;
    LODWORD(v145) = 67108861;
    v146 = 0LL;
    v58 = DpiDxgkDdiDisplayDetectControl(v9, v57, v56, (unsigned int *)&v145);
    started = v58;
    if ( v58 < 0 )
    {
      v15 = *(_QWORD *)(v11 + 1128);
      goto LABEL_9;
    }
  }
  DpiFdoInitializeMipiDsi((__int64)a1);
  RelatedObjects = DpiFdoCreateRelatedObjects((__int64)a1, *(_DWORD *)(v9 + 2684), (__int64)v129, v132);
  started = RelatedObjects;
  if ( RelatedObjects < 0 )
  {
LABEL_27:
    v24 = started;
    goto LABEL_28;
  }
  if ( (*v44 & 1) != 0 && (int)DpiAcquireCoreSyncAccessSafe((__int64)a1, 1) >= 0 )
  {
    MonitorInitializeAdapterDone(*(PERESOURCE **)(v9 + 3912), v132);
    DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v61);
  }
  v16 = 1;
  if ( *(_DWORD *)(v9 + 3240) != -1 )
  {
    Caps = DpiMiracastDdiMiracastQueryCaps(v9, v60, (unsigned int *)(v9 + 3232));
    if ( Caps < 0 )
    {
      WdLogSingleEntry1(4LL, Caps);
      *(_DWORD *)(v9 + 3240) = -1;
      memset((void *)(v9 + 3168), 0, 0x40uLL);
    }
  }
  v63 = DpiOpenPnpRegistryKey((__int64)a1, 2, 0x20019u, &Handle);
  if ( v63 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"MiracastDriverName");
    if ( DxgkRetrieveStringFromRegistry(Handle, &DestinationString, v9 + 4864) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
    }
    ZwClose(Handle);
  }
  else
  {
    WdLogSingleEntry1(4LL, v63);
  }
  v66 = *(_QWORD *)(v9 + 4880);
  if ( v66 )
  {
    if ( *(_QWORD *)(v66 + 48) && *(_BYTE *)v66 )
    {
      *(_BYTE *)v66 = 0;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        LODWORD(v120) = *(unsigned __int8 *)(*(_QWORD *)(v9 + 4880) + 2LL);
        McTemplateK0pt_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventDpiFdoThermalActiveCooling,
          v65,
          a1,
          v120);
      }
      v67 = *(_QWORD *)(v9 + 4880);
      LOBYTE(v64) = *(_BYTE *)(v67 + 2);
      (*(void (__fastcall **)(_QWORD, __int64))(v67 + 48))(*(_QWORD *)(v67 + 16), v64);
    }
    v68 = *(_QWORD *)(v9 + 4880);
    if ( *(_QWORD *)(v68 + 56) && *(_BYTE *)(v68 + 1) )
    {
      *(_BYTE *)(v68 + 1) = 0;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        LODWORD(v120) = *(_DWORD *)(*(_QWORD *)(v9 + 4880) + 4LL);
        McTemplateK0pt_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventDpiFdoThermalPassiveCooling,
          v65,
          a1,
          v120);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v9 + 4880) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(v9 + 4880) + 16LL),
        *(unsigned int *)(*(_QWORD *)(v9 + 4880) + 4LL));
    }
  }
  v69 = DpiFdoInitializeGpuVirtualization((__int64)a1);
  started = v69;
  if ( v69 < 0 )
  {
    goto LABEL_105;
  }
  if ( *(_BYTE *)(v9 + 482) )
  {
    DXGADAPTER::StartRuntimePowerManagement(*(DXGADAPTER **)(v9 + 3912), v70, v71);
    if ( *(_BYTE *)(v9 + 5680) )
    {
      v72 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 5664), 1u);
      started = v72;
      if ( v72 < 0 )
      {
        goto LABEL_105;
      }
    }
  }
  DpiBrightnessStartDevice(a1);
  DpiFdoInitializeDP((__int64)a1);
  DpiFdoInitializeDisplayDiagnostics((__int64)a1);
LABEL_194:
  v73 = DpiFdoOpenDeviceFileObjectIfNeeded((__int64)DeviceExtension);
  started = v73;
  if ( v73 < 0 )
  {
LABEL_195:
    WdLogSingleEntry1(2LL, started);
    v16 = v121;
    goto LABEL_11;
  }
  DxgkMiracastQueryMiracastSupportInternal(0LL);
  *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
  v74 = *((_DWORD *)DeviceExtension + 59);
  ++*((_DWORD *)DeviceExtension + 69);
  *((_DWORD *)DeviceExtension + 60) = v74;
  *((_DWORD *)DeviceExtension + 59) = 2;
  if ( v9 && v129 )
  {
    v75 = *(_QWORD *)(v9 + 5744);
    if ( *(_BYTE *)(v9 + 2743) )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                         *((DXGSESSIONMGR **)Global + 118),
                                         v75);
      if ( !SessionDataForSpecifiedSession )
      {
        WdLogSingleEntry2(2LL, (unsigned int)v75, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          (unsigned int)v75,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
LABEL_204:
        v79 = *((_DWORD *)DeviceExtension + 60);
        --*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 59) = v79;
        *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7)
                                                                      + 244];
        goto LABEL_195;
      }
      v76 = DXGSESSIONDATA::CommitSessionGdiViewIds(SessionDataForSpecifiedSession);
    }
    else
    {
      v76 = DMgrWriteDeviceCountToRegistry();
    }
    if ( v76 < 0 )
    {
      goto LABEL_204;
    }
  }
  v16 = v121;
  if ( v9 )
  {
    v80 = !*(_BYTE *)(v9 + 1154) || !*(_BYTE *)(v9 + 480);
    v81 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2744), v80);
    started = v81;
    if ( v81 < 0 )
    {
      goto LABEL_211;
    }
    v83 = 1;
    v125 = 1;
    if ( (*(_BYTE *)(v9 + 3921) & 0x20) != 0 || !*(_QWORD *)(v9 + 2768) )
    {
      goto LABEL_11;
    }
    if ( *(_BYTE *)(v9 + 1154) )
    {
      v83 = *(_BYTE *)(v9 + 480) == 0;
    }
    v84 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2760), v83);
    started = v84;
    if ( v84 < 0 )
    {
LABEL_211:
      v82 = *((_DWORD *)DeviceExtension + 60);
      --*((_DWORD *)DeviceExtension + 69);
      *((_DWORD *)DeviceExtension + 59) = v82;
      *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
      goto LABEL_105;
    }
    v126 = 1;
  }
LABEL_11:
  Interval.QuadPart = (int)started;
  if ( v9 )
  {
    v17 = *(_QWORD *)(v9 + 3912);
  }
  else
  {
    v17 = 0LL;
  }
  DxgkLogInternalTriageEvent(
    v17,
    131076LL,
    0xFFFFFFFFLL,
    L"Adapter StartDevice has completed with status %1",
    (int)started,
    0LL,
    0LL,
    0LL,
    0LL);
  v85 = 0;
  v86 = 1LL;
  if ( v9 )
  {
    v85 = (*(unsigned __int8 *)(v9 + 3920) >> 1) & 0x21 | (2
                                                         * (*(_BYTE *)(v9 + 3920) & 1 | (2
                                                                                       * (*(_BYTE *)(v9 + 480) & 1 | (2 * (*(_BYTE *)(v9 + 1152) & 1 | (2 * (*(_BYTE *)(v9 + 2692) & 1 | (4 * (*(_BYTE *)(v9 + 3920) & 0x84 | *(_BYTE *)(v9 + 3921) & 1 | (2 * (*(_BYTE *)(v9 + 3920) & 0x38 | (*(_DWORD *)(v9 + 504) != 0 ? 4 : 0) | *(_BYTE *)(v9 + 1159) & 1))))))))))));
  }
  if ( (int)started < 0 )
  {
    v87 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
    DeviceExtension[232] = 1;
    IoInvalidateDeviceState(v87);
    if ( *((_DWORD *)DeviceExtension + 59) == 2 )
    {
      v88 = *((_DWORD *)DeviceExtension + 60);
      --*((_DWORD *)DeviceExtension + 69);
      *((_DWORD *)DeviceExtension + 59) = v88;
      *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
    }
    if ( v9 )
    {
      if ( v125 == 1 )
      {
        IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2744), 0);
      }
      if ( v126 == 1 )
      {
        IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2760), 0);
      }
      DpiFdoCleanupGpuVirtualization(v9);
      DpiFdoCleanupMipiDsi(v9);
      DpiFdoCleanupDP((_QWORD *)v9);
      DpiFdoCleanupDisplayDiagnostics(v9);
      if ( v16 == 1 )
      {
        DpiFdoDestroyRelatedObjects((__int64)a1, v132);
      }
      if ( v129 )
      {
        v89 = *(_DWORD *)(v9 + 2684);
        if ( v89 )
        {
          v90 = v129;
          do
          {
            DxgkReleaseGdiViewId(*(_BYTE *)(v9 + 2743), *(_QWORD *)(v9 + 5744), v90[--v89], 1);
          }
          while ( v89 );
          DeviceExtension = v142;
          v11 = v143;
        }
      }
      if ( (struct _DEVICE_OBJECT *)qword_1C01404A8 == a1 )
      {
        word_1C014049C = 0;
        qword_1C01404A8 = 0LL;
      }
      if ( (struct _DEVICE_OBJECT *)qword_1C01404B0 == a1 )
      {
        LOBYTE(word_1C014049C) = 0;
        qword_1C01404B0 = 0LL;
      }
      if ( v121 == 1 )
      {
        v91 = (POHANDLE)*((_QWORD *)DeviceExtension + 61);
        if ( v91 )
        {
          PoFxUnregisterDevice(v91);
          *(_QWORD *)(*(_QWORD *)(v9 + 3912) + 3032LL) = 0LL;
          *((_QWORD *)DeviceExtension + 61) = 0LL;
        }
        v92 = *(DXGADAPTER **)(v9 + 3912);
        if ( v92 && *((_DWORD *)v92 + 50) != 2 && *((_DWORD *)v92 + 50) != 4 )
        {
          DXGADAPTER::Stop(v92, 0, 0);
        }
        DxgkReleaseAdapterFdoReference(*(DXGADAPTER **)(v9 + 3912));
        *(_QWORD *)(v9 + 3912) = 0LL;
      }
      DpiFdoRemoveChildDescriptors((__int64)a1);
    }
    if ( v124 == 1 && v11 )
    {
      if ( !DeviceExtension[1152] )
      {
        goto LABEL_258;
      }
      v127 = DpiFdoStopDeviceAndReleasePostDisplayOwnership((__int64)a1);
      v93 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'trpD');
      v94 = v93;
      if ( v93 )
      {
        *((_DWORD *)v93 + 11) = 0;
        *((_DWORD *)v93 + 10) = 0;
        *((_QWORD *)v93 + 4) = 0LL;
        *(_DWORD *)v93 = 30;
        *((_DWORD *)v93 + 1) = 72;
        *(_OWORD *)(v93 + 8) = 0LL;
        *((_QWORD *)v93 + 3) = 0LL;
        v95 = v127;
        *((_DWORD *)v94 + 15) = 0;
        *((_DWORD *)v94 + 14) = v95;
        *((_QWORD *)v94 + 8) = *((_QWORD *)DeviceExtension + 334);
        *((_DWORD *)v94 + 12) = 98;
        *((_DWORD *)v94 + 13) = 1;
        if ( v9 )
        {
          v96 = *(_QWORD *)(v9 + 5744);
        }
        else
        {
          v96 = 0x200000000LL;
        }
        DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v94, v96);
        ExFreePoolWithTag(v94, 'trpD');
      }
      if ( v127 < 0 )
      {
LABEL_258:
        if ( v9 )
        {
          *(_BYTE *)(v9 + 3920) &= ~4u;
        }
        DpiDxgkDdiStopDevice(v11, *((_QWORD *)DeviceExtension + 6), v86);
      }
    }
    if ( v122 == 1 )
    {
      DpiFdoDisconnectInterrupt((__int64)a1);
    }
    if ( !DeviceExtension[1163] )
    {
      v123 = 1;
      if ( v124 )
      {
        goto LABEL_272;
      }
      if ( !*(_QWORD *)(v11 + 1344) )
      {
        goto LABEL_272;
      }
      DiagnosticInfoArgs = DxgAllocateDiagnosticInfoArgs(2);
      v98 = DiagnosticInfoArgs;
      if ( !DiagnosticInfoArgs )
      {
        goto LABEL_272;
      }
      *DiagnosticInfoArgs = *((_QWORD *)DeviceExtension + 6);
      v99 = *((_QWORD *)DeviceExtension + 19);
      v127 = *((_DWORD *)DiagnosticInfoArgs + 54);
      if ( (*(int (__fastcall **)(__int64, _QWORD *))(v11 + 1344))(v99, DiagnosticInfoArgs) >= 0 )
      {
        if ( *((_DWORD *)v98 + 55) > (unsigned int)v127 )
        {
          *((_DWORD *)v98 + 55) = 0;
        }
        DxgCreateLiveDumpWithDriverBlob(
          *((struct _DEVICE_OBJECT **)DeviceExtension + 19),
          0x1B0u,
          *((int *)v98 + 2),
          Interval.QuadPart,
          v85,
          *(_QWORD *)(v11 + 152),
          (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v98);
        v123 = 0;
      }
      DxgFreeDiagnosticInfoArgs((struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v98);
      if ( v123 )
      {
LABEL_272:
        if ( v11 )
        {
          v100 = *(_QWORD *)(v11 + 152);
        }
        else
        {
          v100 = 0LL;
        }
        P = (PVOID)1;
        DxgCreateLiveDumpWithWdLogs2(0x193u, 2052LL, Interval.QuadPart, v85, v100, 1LL);
      }
    }
  }
  if ( v129 )
  {
    ExFreePoolWithTag(v129, 0);
  }
  if ( DeviceExtension[1154] && DeviceExtension[1152] )
  {
    NotifyUserMSBDAIfApplicable();
  }
  v101 = 0LL;
  v127 = 0;
  if ( v9 )
  {
    if ( DeviceExtension[1159] )
    {
      v102 = *(_QWORD *)(v9 + 1008);
      if ( v102 )
      {
        v103 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v9 + 1064);
        if ( v103 )
        {
          v104 = v103(v102, (unsigned int)started, v86);
          if ( v104 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1064), v104);
          }
        }
        v105 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64))(v9 + 1080);
        if ( v105 )
        {
          v149 = 0LL;
          v106 = *(_QWORD *)(v9 + 1008);
          v148 = 0LL;
          v107 = v105(v106, &v148, v86);
          if ( v107 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1080), v107);
          }
          else
          {
            v101 = *((_QWORD *)&v148 + 1);
            *(_DWORD *)(v9 + 1164) = DWORD1(v148);
            v127 = v149;
          }
        }
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v9 + 152), PowerRelations);
      }
    }
    v108 = ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'trpD');
    v109 = v108;
    if ( v108 )
    {
      memset(v108, 0, 0x60uLL);
      v109[7] = *((_QWORD *)DeviceExtension + 334);
      *(_DWORD *)v109 = 41;
      *((_DWORD *)v109 + 1) = 96;
      *((_DWORD *)v109 + 12) = started;
      *((_DWORD *)v109 + 13) = (unsigned int)a1 & 0xFFFF00;
      v110 = DxgkDiagCalcDuration1us(&TickCountQuad);
      v111 = *(_QWORD *)(v9 + 5744);
      *((_DWORD *)v109 + 16) = v110;
      *((_DWORD *)v109 + 17) = *(_DWORD *)(v9 + 3928);
      *((_DWORD *)v109 + 22) = v127;
      *((_DWORD *)v109 + 18) = v85;
      v109[10] = v101;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v109, v111);
      ExFreePoolWithTag(v109, 'trpD');
    }
    if ( DeviceExtension[1152] )
    {
      if ( qword_1C0140748 )
      {
        v112 = *(_QWORD *)(qword_1C0140748 + 64);
        if ( v112 )
        {
          v113 = *(_QWORD *)(v112 + 40);
          if ( v113 )
          {
            if ( *(_QWORD *)(v113 + 408) )
            {
              SendBDDDiagTelemetry(v112);
            }
          }
        }
      }
    }
  }
  else
  {
    v114 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'trpD');
    v115 = v114;
    if ( v114 )
    {
      memset(v114, 0, 0x40uLL);
      v116 = DxgkDiagCalcDuration1us(&TickCountQuad);
      *((_DWORD *)v115 + 10) = 0;
      *((_QWORD *)v115 + 4) = 0LL;
      *(_DWORD *)v115 = 6;
      *((_DWORD *)v115 + 1) = 64;
      *(_OWORD *)(v115 + 8) = 0LL;
      *((_QWORD *)v115 + 3) = 0LL;
      *((_DWORD *)v115 + 12) = 35;
      *((_DWORD *)v115 + 13) = (unsigned int)a1 & 0xFFFF00;
      *((_DWORD *)v115 + 14) = v116;
      *((_DWORD *)v115 + 15) = started;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v115, 0x200000000LL);
      ExFreePoolWithTag(v115, 'trpD');
    }
  }
  return (unsigned int)started;
}
