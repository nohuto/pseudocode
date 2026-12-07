/*
 * XREFs of DpiAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpEvalAcpiMethod
 *     DpiAcpiRegisterAcpiCallbacks
 *     DpiAcpiUnregisterAcpiCallbacks
 *     DpiDxgkDdiAddDevice
 *     DpiDxgkDdiExchangePreStartInfo
 *     DpiDxgkDdiLinkDevice
 *     DpiDxgkDdiRemoveDevice
 *     DpiFdoDetectPostDevice
 *     DpiFdoInitializeFdo
 *     DpiFdoResetFdo
 *     DpiGetAgpStatus
 *     DpiGetDevicePropertyString
 *     DpiGetDeviceRegistryPaths
 *     DpiGetVgaStatus
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiQueryBusInterface
 *     DpiReadPnpRegistryValue
 *     DpiSetDeviceUsageType
 *     DxgkDiagCalcDuration1us
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppq_EtwWriteTransfer
 *     memset
 *     wcsncmp_0
 */

__int64 __fastcall DpiAddDevice(_DRIVER_OBJECT *ClientIdentificationAddress, PDEVICE_OBJECT DeviceObject, __int64 a3)
{
  int v3; // r13d
  char *DeviceExtension; // rsi
  char *v7; // r15
  char *DriverObjectExtension; // rax
  int v9; // eax
  __int64 started; // r14
  __int64 v11; // r8
  char v12; // cl
  const UNICODE_STRING *p_DriverName; // rdi
  wchar_t *UnicodeSubstring; // rax
  PDRIVER_OBJECT v15; // r14
  char v16; // cl
  ULONG v17; // edi
  __int64 v18; // rdx
  int DevicePropertyString; // eax
  __int64 v20; // r12
  _KMUTANT *v21; // rdi
  _DWORD *v22; // rcx
  _DWORD *v23; // rcx
  void (__fastcall *v24)(_QWORD); // rax
  void (__fastcall *v25)(_QWORD); // rax
  void (__fastcall *v26)(_QWORD); // rax
  void (__fastcall *v27)(_QWORD); // rax
  void *v28; // rcx
  _ERESOURCE *v29; // rcx
  _DWORD *v30; // rcx
  _DEVICE_OBJECT *v31; // rcx
  char v32; // r13
  void *v33; // rdi
  const WCHAR *v34; // rdx
  NTSTATUS RegistryValues; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // eax
  NTSTATUS v39; // eax
  __int64 v40; // rdi
  char v41; // al
  _DEVICE_OBJECT *v42; // rax
  PDEVICE_OBJECT v43; // rax
  bool v44; // zf
  _DEVICE_OBJECT *v45; // rcx
  _DEVICE_OBJECT *v46; // rdx
  int DeviceRegistryPaths; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // eax
  int v51; // ecx
  NTSTATUS DeviceProperty; // eax
  _DWORD *v53; // rdi
  NTSTATUS v54; // eax
  GUID *v55; // rdi
  int v56; // eax
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  bool v58; // al
  _DEVICE_OBJECT *v59; // r14
  PVOID Pool2; // rax
  unsigned __int16 *v61; // rcx
  int v62; // edx
  int v63; // edi
  bool v64; // al
  int AgpStatus; // eax
  char v66; // al
  int v67; // eax
  _DEVICE_OBJECT *v68; // rdi
  char v69; // al
  int v70; // eax
  char *v71; // rdi
  unsigned int v72; // edx
  __int16 v73; // r10
  char **v74; // r9
  char *v75; // rax
  signed __int64 v76; // rcx
  __int16 v77; // r10
  const wchar_t **v78; // r9
  const wchar_t *v79; // rax
  char *v80; // rcx
  _DWORD *v81; // rdx
  unsigned __int64 v82; // r8
  int v83; // eax
  __int64 v84; // r13
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // rcx
  char **v88; // rcx
  _DWORD *v89; // rax
  NTSTATUS v90; // eax
  _DWORD *v91; // rax
  _DWORD *v92; // rax
  __int64 v93; // rdx
  bool v94; // cl
  int v95; // eax
  int v96; // edi
  int v97; // r12d
  __int64 v98; // r14
  _QWORD *v99; // rcx
  PVOID *v100; // rax
  _QWORD *DiagnosticInfoArgs; // rax
  _QWORD *v102; // rdi
  unsigned int v103; // esi
  struct _DEVICE_OBJECT *v104; // r15
  int v105; // eax
  __int64 v106; // rcx
  __int64 v107; // r8
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-580h]
  char v110; // [rsp+50h] [rbp-558h]
  char v111; // [rsp+51h] [rbp-557h]
  char v112; // [rsp+52h] [rbp-556h]
  char v113; // [rsp+53h] [rbp-555h]
  char v114; // [rsp+54h] [rbp-554h]
  char v115; // [rsp+55h] [rbp-553h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+58h] [rbp-550h] BYREF
  char v117; // [rsp+60h] [rbp-548h]
  char v118; // [rsp+61h] [rbp-547h]
  char v119; // [rsp+62h] [rbp-546h]
  char v120; // [rsp+63h] [rbp-545h]
  char v121; // [rsp+64h] [rbp-544h]
  int v122; // [rsp+68h] [rbp-540h]
  int v123; // [rsp+6Ch] [rbp-53Ch]
  char v124; // [rsp+70h] [rbp-538h]
  char v125; // [rsp+71h] [rbp-537h]
  char v126; // [rsp+72h] [rbp-536h] BYREF
  char v127; // [rsp+73h] [rbp-535h]
  ULONG ResultLength; // [rsp+74h] [rbp-534h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+78h] [rbp-530h]
  char *v130; // [rsp+80h] [rbp-528h]
  unsigned int v131; // [rsp+88h] [rbp-520h] BYREF
  int v132; // [rsp+8Ch] [rbp-51Ch]
  ULONG RequiredSize; // [rsp+90h] [rbp-518h] BYREF
  int v134; // [rsp+94h] [rbp-514h] BYREF
  ULONG ReturnedProductType; // [rsp+98h] [rbp-510h] BYREF
  __int64 v136; // [rsp+A0h] [rbp-508h] BYREF
  ULONG Type; // [rsp+A8h] [rbp-500h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+B0h] [rbp-4F8h]
  void *Source1; // [rsp+B8h] [rbp-4F0h] BYREF
  PVOID P; // [rsp+C0h] [rbp-4E8h] BYREF
  __int64 v141; // [rsp+C8h] [rbp-4E0h] BYREF
  int v142; // [rsp+D0h] [rbp-4D8h]
  int v143; // [rsp+D4h] [rbp-4D4h]
  const wchar_t *v144; // [rsp+D8h] [rbp-4D0h] BYREF
  _DWORD v145[2]; // [rsp+E0h] [rbp-4C8h]
  UNICODE_STRING SearchString; // [rsp+E8h] [rbp-4C0h] BYREF
  UNICODE_STRING String1; // [rsp+F8h] [rbp-4B0h] BYREF
  UNICODE_STRING v148; // [rsp+108h] [rbp-4A0h] BYREF
  UNICODE_STRING v149; // [rsp+118h] [rbp-490h] BYREF
  UNICODE_STRING v150; // [rsp+128h] [rbp-480h] BYREF
  UNICODE_STRING v151; // [rsp+138h] [rbp-470h] BYREF
  ULONG64 TickCountQuad; // [rsp+148h] [rbp-460h] BYREF
  UNICODE_STRING DestinationString; // [rsp+150h] [rbp-458h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+160h] [rbp-448h] BYREF
  int v155[4]; // [rsp+1D0h] [rbp-3D8h] BYREF
  __int64 v156; // [rsp+1E0h] [rbp-3C8h]
  __int64 v157; // [rsp+1E8h] [rbp-3C0h] BYREF
  int v158; // [rsp+1F0h] [rbp-3B8h]
  _DWORD v159[2]; // [rsp+200h] [rbp-3A8h] BYREF
  _BYTE v160[24]; // [rsp+208h] [rbp-3A0h] BYREF
  __int64 v161; // [rsp+220h] [rbp-388h]
  int v162; // [rsp+228h] [rbp-380h]
  int v163; // [rsp+22Ch] [rbp-37Ch]
  int v164; // [rsp+230h] [rbp-378h]
  int v165; // [rsp+234h] [rbp-374h]
  int v166; // [rsp+238h] [rbp-370h]
  int v167; // [rsp+23Ch] [rbp-36Ch]
  _DWORD VersionInformation[72]; // [rsp+240h] [rbp-368h] BYREF
  __int64 v169; // [rsp+360h] [rbp-248h]
  __int64 v170; // [rsp+368h] [rbp-240h]
  _QWORD v171[10]; // [rsp+370h] [rbp-238h] BYREF
  int v172; // [rsp+3C0h] [rbp-1E8h]
  int v173; // [rsp+3C4h] [rbp-1E4h]
  int v174; // [rsp+3C8h] [rbp-1E0h]
  int v175; // [rsp+3CCh] [rbp-1DCh]
  const wchar_t *v176; // [rsp+3D0h] [rbp-1D8h]
  __int128 v177; // [rsp+3E0h] [rbp-1C8h] BYREF
  __int128 v178; // [rsp+3F0h] [rbp-1B8h]
  int v179; // [rsp+400h] [rbp-1A8h]
  __int128 v180; // [rsp+408h] [rbp-1A0h] BYREF
  __int64 v181; // [rsp+418h] [rbp-190h]
  wchar_t v182; // [rsp+420h] [rbp-188h]
  wchar_t Str1[20]; // [rsp+428h] [rbp-180h] BYREF
  _OWORD v184[2]; // [rsp+450h] [rbp-158h] BYREF
  __int64 v185; // [rsp+470h] [rbp-138h]
  wchar_t v186; // [rsp+478h] [rbp-130h]
  _OWORD v187[2]; // [rsp+480h] [rbp-128h] BYREF
  wchar_t v188; // [rsp+4A0h] [rbp-108h]
  _OWORD v189[2]; // [rsp+4A8h] [rbp-100h] BYREF
  __int64 v190; // [rsp+4C8h] [rbp-E0h]
  int v191; // [rsp+4D0h] [rbp-D8h]
  _OWORD v192[2]; // [rsp+4D8h] [rbp-D0h] BYREF
  __int64 v193; // [rsp+4F8h] [rbp-B0h]
  _OWORD v194[4]; // [rsp+500h] [rbp-A8h] BYREF
  int v195; // [rsp+540h] [rbp-68h]
  WCHAR Data[20]; // [rsp+550h] [rbp-58h] BYREF

  v157 = 0LL;
  LOBYTE(v3) = 0;
  v158 = 0;
  v182 = aDriverVgpu[12];
  DeviceExtension = 0LL;
  v180 = *(_OWORD *)L"\\Driver\\VGPU";
  TargetDevice = DeviceObject;
  v150.Buffer = (wchar_t *)&v180;
  v7 = 0LL;
  v187[0] = *(_OWORD *)L"\\Driver\\WddmWarp";
  v188 = aDriverWddmwarp[16];
  String1.Buffer = (wchar_t *)v187;
  v181 = *(_QWORD *)L"VGPU";
  SearchString.Buffer = (wchar_t *)v192;
  v192[0] = *(_OWORD *)L"\\Driver\\BasicRender";
  v186 = aDriverBasicdis[20];
  v193 = *(_QWORD *)L"der";
  v151.Buffer = (wchar_t *)v184;
  v187[1] = *(_OWORD *)L"WddmWarp";
  v191 = *(_DWORD *)L"r";
  DriverObject = ClientIdentificationAddress;
  v184[0] = *(_OWORD *)L"\\Driver\\BasicDisplay";
  v136 = 0LL;
  v192[1] = *(_OWORD *)L"BasicRender";
  v115 = 0;
  DeviceObjecta = 0LL;
  v185 = *(_QWORD *)L"play";
  ResultLength = 0;
  v184[1] = *(_OWORD *)L"BasicDisplay";
  v113 = 1;
  v122 = v3;
  v189[0] = *(_OWORD *)L"\\Driver\\VirtualRender";
  v110 = 0;
  v190 = *(_QWORD *)L"ender";
  v111 = 0;
  v127 = 0;
  v114 = 0;
  v112 = 0;
  v121 = 0;
  v124 = 0;
  v119 = 0;
  v125 = 0;
  v126 = 0;
  v117 = 0;
  v120 = 0;
  v118 = 0;
  v123 = 3;
  *(_QWORD *)&v150.Length = 1703960LL;
  *(_QWORD *)&String1.Length = 2228256LL;
  *(_QWORD *)&SearchString.Length = 2621478LL;
  *(_QWORD *)&v151.Length = 2752552LL;
  v189[1] = *(_OWORD *)L"VirtualRender";
  *(_QWORD *)&v148.Length = 2883626LL;
  v148.Buffer = (wchar_t *)v189;
  v194[0] = *(_OWORD *)L"\\Driver\\VirtualComputeAccelerator";
  v194[1] = *(_OWORD *)L"VirtualComputeAccelerator";
  v194[2] = *(_OWORD *)L"omputeAccelerator";
  v195 = *(_DWORD *)L"r";
  v149.Buffer = (wchar_t *)v194;
  v194[3] = *(_OWORD *)L"celerator";
  *(_QWORD *)&v149.Length = 4456514LL;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(
      (__int64)ClientIdentificationAddress,
      &EventEnterDpiAddDevice,
      a3,
      ClientIdentificationAddress,
      DeviceObject,
      0);
  }
  TickCountQuad = SharedUserData.TickCountQuad;
  DriverObjectExtension = (char *)IoGetDriverObjectExtension(ClientIdentificationAddress, ClientIdentificationAddress);
  v130 = DriverObjectExtension;
  if ( !DriverObjectExtension
    || *((_DWORD *)DriverObjectExtension + 4) != 1953656900
    || *((_DWORD *)DriverObjectExtension + 5) != 1 )
  {
    LODWORD(started) = -1073741811;
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
    goto LABEL_9;
  }
  v9 = DpiDxgkDdiAddDevice((__int64)DriverObjectExtension, (__int64)DeviceObject, &v136);
  LODWORD(started) = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)v130 + 18), v9);
LABEL_9:
    v12 = 0;
    LOBYTE(v11) = 0;
LABEL_29:
    v20 = (__int64)v130;
    v21 = (_KMUTANT *)(v130 + 72);
    goto LABEL_30;
  }
  p_DriverName = &ClientIdentificationAddress->DriverName;
  v115 = 1;
  UnicodeSubstring = RtlFindUnicodeSubstring(p_DriverName, &SearchString, 1u);
  v15 = DriverObject;
  if ( UnicodeSubstring == DriverObject->DriverName.Buffer )
  {
    v16 = 1;
    v112 = 1;
    v124 = 1;
    v119 = 1;
    goto LABEL_15;
  }
  if ( !RtlCompareUnicodeString(&String1, p_DriverName, 1u) )
  {
    v119 = 1;
LABEL_14:
    v16 = 0;
    goto LABEL_15;
  }
  if ( !RtlCompareUnicodeString(&v148, p_DriverName, 1u) || !RtlCompareUnicodeString(&v149, p_DriverName, 1u) )
  {
    v118 = 1;
    goto LABEL_14;
  }
  if ( !RtlCompareUnicodeString(&v150, p_DriverName, 1u) )
  {
    v125 = 1;
    goto LABEL_14;
  }
  if ( RtlFindUnicodeSubstring(p_DriverName, &v151, 1u) != v15->DriverName.Buffer )
  {
    if ( dword_1C0140A00 != 5 || (v120 = 1, ((dword_1C0140A04 - 192) & 0xFFFFFFFD) != 0) )
    {
      v120 = 0;
    }
    v131 = 0;
    v117 = v130[134];
    memset(QueryTable, 0, sizeof(QueryTable));
    v34 = (const WCHAR *)*((_QWORD *)v130 + 6);
    QueryTable[0].Name = L"Start";
    QueryTable[0].Flags = 292;
    QueryTable[0].EntryContext = &v131;
    QueryTable[0].DefaultType = 67108868;
    QueryTable[0].DefaultLength = 4;
    RegistryValues = RtlQueryRegistryValuesEx(0, v34, QueryTable, 0LL, 0LL);
    started = RegistryValues;
    if ( RegistryValues >= 0 )
    {
      if ( v131 != 3 )
      {
        WdLogSingleEntry1(2LL, v131);
        LODWORD(started) = -1073741637;
        goto LABEL_27;
      }
      goto LABEL_14;
    }
LABEL_25:
    v18 = started;
    goto LABEL_26;
  }
  Source1 = 0LL;
  v121 = 1;
  DevicePropertyString = DpiGetDevicePropertyString(
                           DeviceObject,
                           DevicePropertyHardwareID,
                           POOL_FLAG_PAGED,
                           &Source1,
                           &ResultLength);
  started = DevicePropertyString;
  if ( DevicePropertyString < 0 )
  {
    goto LABEL_25;
  }
  v33 = Source1;
  if ( ResultLength >= 0x24 && RtlCompareMemory(Source1, L"ROOT\\BasicDisplay", 0x24uLL) == 36 )
  {
    v112 = 1;
    if ( byte_1C0140492 )
    {
      v113 = 0;
      LODWORD(started) = -1073741637;
      WdLogSingleEntry1(4LL, 0LL);
    }
  }
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
  }
  if ( (int)started < 0 )
  {
    goto LABEL_27;
  }
  v16 = v112;
LABEL_15:
  if ( !v136 )
  {
    v132 = 4;
    v17 = 496;
    v123 = 2;
    if ( v16 )
    {
      LODWORD(started) = -1073741637;
      v18 = -1073741637LL;
LABEL_26:
      WdLogSingleEntry1(2LL, v18);
LABEL_27:
      LOBYTE(v11) = 0;
      v12 = 0;
LABEL_28:
      LOBYTE(v3) = v122;
      goto LABEL_29;
    }
    goto LABEL_92;
  }
  v17 = 5752;
  v132 = 2;
  v123 = 0;
  v36 = *((_QWORD *)v130 + 77);
  if ( !v36 )
  {
    goto LABEL_92;
  }
  if ( v16 )
  {
    LODWORD(started) = -1073741637;
    v37 = -1073741637LL;
LABEL_83:
    WdLogSingleEntry2(2LL, v36, v37);
    goto LABEL_27;
  }
  v38 = DpiDxgkDdiLinkDevice((__int64)v130, (__int64)TargetDevice, v136, (int *)&v157);
  LODWORD(started) = v38;
  if ( v38 < 0 )
  {
    v37 = v38;
    v36 = *((_QWORD *)v130 + 77);
    goto LABEL_83;
  }
  if ( HIDWORD(v157) > 0x100 )
  {
    started = -1073741756LL;
LABEL_88:
    v18 = started;
    goto LABEL_26;
  }
  if ( HIDWORD(v157) && !(_BYTE)v158 )
  {
    v17 = 2744;
    v132 = 3;
    v123 = 1;
  }
LABEL_92:
  v39 = IoCreateDevice(DriverObject, v17, 0LL, FILE_DEVICE_VIDEO, v117 == 0 ? 0x100 : 0, 0, &DeviceObjecta);
  started = v39;
  if ( v39 < 0 )
  {
    goto LABEL_88;
  }
  v40 = (__int64)v130;
  v123 |= (unsigned int)DeviceObjecta & 0xFFFF00;
  DeviceExtension = (char *)DeviceObjecta->DeviceExtension;
  *((_DWORD *)DeviceExtension + 5) = v132;
  *((_DWORD *)DeviceExtension + 4) = 1953656900;
  *((_QWORD *)DeviceExtension + 3) = DeviceObjecta;
  *((_QWORD *)DeviceExtension + 4) = DeviceObjecta;
  *((_QWORD *)DeviceExtension + 5) = v40;
  *((_QWORD *)DeviceExtension + 6) = v136;
  DeviceExtension[480] = v112;
  v41 = v118;
  DeviceExtension[56] = 1;
  DeviceExtension[481] = v41;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x74727044u, 1u, 0, 0x20u);
  v42 = TargetDevice;
  *((_QWORD *)DeviceExtension + 19) = TargetDevice;
  v43 = IoAttachDeviceToDeviceStack(DeviceObjecta, v42);
  *((_QWORD *)DeviceExtension + 20) = v43;
  if ( !v43 )
  {
    v18 = -1073741810LL;
    LODWORD(started) = -1073741810;
    goto LABEL_26;
  }
  *((_QWORD *)DeviceExtension + 38) = DpiFdoHandleRemoveDevice;
  v44 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  *((_DWORD *)DeviceExtension + 71) = 1;
  *((_DWORD *)DeviceExtension + 70) = 1;
  if ( !v44 || (unsigned int)(*((_DWORD *)DeviceExtension + 5) - 2) > 1 )
  {
    goto LABEL_227;
  }
  v45 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  v7 = DeviceExtension;
  wcscpy(Str1, L"ComputeAccelerator");
  RequiredSize = 0;
  Type = 0;
  if ( IoGetDevicePropertyData(v45, &DEVPKEY_Device_Class, 0, 0, 0x28u, Data, &RequiredSize, &Type) >= 0 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, Data);
    if ( DestinationString.Length >= 0x13u && !wcsncmp_0(Str1, DestinationString.Buffer, 0x12uLL) )
    {
      DeviceExtension[2698] = 1;
    }
  }
  DeviceExtension[2693] = v119;
  DeviceExtension[1154] = v121;
  DeviceExtension[1155] = v124;
  DeviceExtension[1159] = v117;
  DeviceExtension[2694] = v125;
  DeviceExtension[2695] = v120;
  *((_DWORD *)DeviceExtension + 680) = 0;
  *((_QWORD *)DeviceExtension + 36) = &DpiFdoHandleStartDevice;
  *((_QWORD *)DeviceExtension + 59) = &DpiFdoHandleSurpriseRemoval;
  *((_QWORD *)DeviceExtension + 49) = &DpiFdoHandleFilterResources;
  if ( !byte_1C0140491 && !DeviceExtension[480] )
  {
    *((_QWORD *)DeviceExtension + 40) = DpiFdoHandleStopDevice;
  }
  v46 = TargetDevice;
  *(_QWORD *)(DeviceExtension + 500) = v157;
  *((_DWORD *)DeviceExtension + 127) = v158;
  DeviceRegistryPaths = DpiGetDeviceRegistryPaths((__int64)DeviceObjecta, v46, v40);
  started = DeviceRegistryPaths;
  if ( DeviceRegistryPaths < 0 )
  {
    goto LABEL_105;
  }
  if ( (int)DpiQueryBusInterface(
              *((PDEVICE_OBJECT *)DeviceExtension + 20),
              (ULONG_PTR)&GUID_ACPI_INTERFACE_STANDARD,
              0x58u,
              1u,
              (__int64)(DeviceExtension + 856)) >= 0 )
  {
    if ( *(_QWORD *)(v40 + 232) )
    {
      v50 = DpiAcpiRegisterAcpiCallbacks((__int64)DeviceObjecta);
      v51 = (unsigned __int8)v122;
      if ( v50 >= 0 )
      {
        v51 = 1;
      }
      v122 = v51;
    }
    DeviceExtension[1157] = 1;
  }
  started = (__int64)TargetDevice;
  DeviceProperty = IoGetDeviceProperty(TargetDevice, DevicePropertyBusNumber, 4u, DeviceExtension + 1144, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    WdLogSingleEntry1(3LL, DeviceProperty);
    *((_DWORD *)DeviceExtension + 286) = -1;
  }
  v53 = DeviceExtension + 1148;
  v54 = IoGetDeviceProperty((PDEVICE_OBJECT)started, DevicePropertyAddress, 4u, DeviceExtension + 1148, &ResultLength);
  if ( v54 < 0 || *v53 == -1 )
  {
    WdLogSingleEntry1(3LL, v54);
    *v53 = -1;
  }
  v55 = (GUID *)(DeviceExtension + 544);
  LODWORD(started) = IoGetDeviceProperty(
                       (PDEVICE_OBJECT)started,
                       DevicePropertyBusTypeGuid,
                       0x10u,
                       DeviceExtension + 544,
                       &ResultLength);
  if ( (int)started < 0 || ResultLength < 0x10 )
  {
    WdLogSingleEntry1(4LL, (__int64)DeviceObjecta);
    *v55 = GUID_BUS_TYPE_INVALID;
  }
  if ( !v112 )
  {
    v56 = DpiFdoDetectPostDevice((__int64)DeviceObjecta, &v126);
    started = v56;
    if ( v56 < 0 )
    {
      goto LABEL_105;
    }
    if ( v126 )
    {
      WdLogSingleEntry1(4LL, (__int64)DeviceObjecta);
      *((_WORD *)DeviceExtension + 576) = 257;
      byte_1C0140808 = 1;
      if ( byte_1C0140491 == 1 )
      {
        AttachedDeviceReference = IoGetAttachedDeviceReference(TargetDevice);
        DpiSetDeviceUsageType(AttachedDeviceReference, 2u);
        ObfDereferenceObject(AttachedDeviceReference);
        v55 = (GUID *)(DeviceExtension + 544);
      }
    }
  }
  v134 = 0;
  v58 = (int)DpiReadPnpRegistryValue((__int64)DeviceObjecta, L"SoftGPUAdapter", (char *)&v134, 4u, 2) >= 0 && v134;
  DeviceExtension[2692] = v58;
  if ( DeviceExtension[1159] )
  {
    *((_DWORD *)DeviceExtension + 281) = 5140;
    *((_QWORD *)DeviceExtension + 141) = 139LL;
    *((_QWORD *)DeviceExtension + 142) = 0LL;
    *((_DWORD *)DeviceExtension + 280) = 0;
    goto LABEL_210;
  }
  if ( RtlCompareMemory(v55, &GUID_BUS_TYPE_PCI, 0x10uLL) != 16 )
  {
    if ( RtlCompareMemory(v55, &GUID_BUS_TYPE_ACPI, 0x10uLL) == 16 )
    {
      v156 = 0LL;
      WdLogSingleEntry1(4LL, (__int64)DeviceObjecta);
      if ( !DeviceExtension[1157] )
      {
LABEL_158:
        LODWORD(started) = -1073741637;
        v48 = -1073741637LL;
        goto LABEL_106;
      }
      *((_DWORD *)DeviceExtension + 280) = 2;
      v179 = 0;
      BYTE1(v155[2]) = 0;
      HIWORD(v155[2]) = 0;
      strcpy((char *)v155, "AeiC_HID");
      v155[3] = 0;
      v177 = 0LL;
      v178 = 0LL;
      v67 = DpEvalAcpiMethod((__int64)DeviceObjecta, -1, v155, 0x18u, &v177, 0x24u);
      if ( v67 >= 0 )
      {
        *(_QWORD *)(DeviceExtension + 1124) = v178;
      }
      else
      {
        WdLogSingleEntry1(2LL, v67);
      }
      v179 = 0;
      strcpy((char *)v155, "AeiC_SUB");
      BYTE1(v155[2]) = 0;
      HIWORD(v155[2]) = 0;
      v155[3] = 0;
      v177 = 0LL;
      v178 = 0LL;
      if ( (int)DpEvalAcpiMethod((__int64)DeviceObjecta, -1, v155, 0x18u, &v177, 0x24u) >= 0 )
      {
        *(_QWORD *)(DeviceExtension + 1132) = v178;
      }
      else
      {
        WdLogSingleEntry1(4LL, (__int64)DpEvalAcpiMethod);
      }
      v179 = 0;
      strcpy((char *)v155, "AeiC_HRV");
      BYTE1(v155[2]) = 0;
      HIWORD(v155[2]) = 0;
      v155[3] = 0;
      v177 = 0LL;
      v178 = 0LL;
      LODWORD(started) = DpEvalAcpiMethod((__int64)DeviceObjecta, -1, v155, 0x18u, &v177, 0x24u);
      if ( (int)started >= 0 )
      {
        *((_DWORD *)DeviceExtension + 285) = (unsigned __int16)v178;
      }
      else
      {
        WdLogSingleEntry1(4LL, (__int64)DpEvalAcpiMethod);
        LODWORD(started) = 0;
      }
      if ( DeviceExtension[1152] )
      {
        v68 = IoGetAttachedDeviceReference(TargetDevice);
        started = (int)DpiSetDeviceUsageType(v68, 5u);
        ObfDereferenceObject(v68);
        if ( (int)started < 0 )
        {
          WdLogSingleEntry1(2LL, started);
          LODWORD(started) = 0;
        }
      }
    }
    else if ( RtlCompareMemory(v55, &GUID_BUS_VMBUS, 0x10uLL) == 16 )
    {
      WdLogSingleEntry1(4LL, (__int64)DeviceObjecta);
      if ( DeviceExtension[2694] )
      {
        *((_DWORD *)DeviceExtension + 281) = 5140;
        *((_QWORD *)DeviceExtension + 141) = 705LL;
        *((_DWORD *)DeviceExtension + 284) = 0;
        *((_DWORD *)DeviceExtension + 285) = 1;
      }
      *((_DWORD *)DeviceExtension + 280) = 4;
    }
    else
    {
      if ( !DeviceExtension[480] )
      {
        v69 = DeviceExtension[2695];
        if ( !v69 && !g_OSTestSigningEnabled )
        {
          goto LABEL_158;
        }
        v44 = g_OSTestSigningEnabled == 0;
        *((_DWORD *)DeviceExtension + 280) = 3;
        if ( v44 || v69 )
        {
          goto LABEL_210;
        }
        P = 0LL;
        v70 = DpiGetDevicePropertyString(TargetDevice, DevicePropertyCompatibleIDs, POOL_FLAG_PAGED, &P, &ResultLength);
        LODWORD(started) = v70;
        if ( v70 < 0 || (v71 = (char *)P) == 0LL )
        {
          WdLogSingleEntry1(2LL, v70);
          goto LABEL_210;
        }
        v72 = 0;
        if ( DeviceExtension[2692] )
        {
          *((_DWORD *)DeviceExtension + 281) = 5140;
          v73 = *(_WORD *)v71;
          v74 = (char **)v171;
          v171[0] = L"SoftGPU_Full_D3D12";
          v171[3] = L"SoftGPU_Full_D3D9L";
          v171[6] = L"SoftGPU_Rod";
          v171[9] = L"SoftGPU_Dod";
          v176 = L"SoftGPU_MCDM";
          v169 = 135LL;
          v170 = 0LL;
          v171[1] = 128LL;
          v171[2] = 0LL;
          v171[4] = 136LL;
          v171[5] = 0LL;
          v171[7] = 137LL;
          v171[8] = 0LL;
          v172 = 134;
          v173 = 4660;
          v174 = 22136;
          v175 = 39612;
          while ( 1 )
          {
            v75 = *v74;
            if ( v73 )
            {
              break;
            }
LABEL_193:
            if ( !*(_WORD *)v75 )
            {
              goto LABEL_196;
            }
            ++v72;
            v74 += 3;
            if ( v72 >= 5 )
            {
              goto LABEL_195;
            }
          }
          v76 = v71 - v75;
          while ( *(_WORD *)v75 )
          {
            if ( *(_WORD *)&v75[v76] == *(_WORD *)v75 )
            {
              v75 += 2;
              if ( *(_WORD *)&v75[v76] )
              {
                continue;
              }
            }
            goto LABEL_193;
          }
LABEL_196:
          *((_DWORD *)DeviceExtension + 282) = *((_DWORD *)&v169 + 6 * (int)v72);
          *((_DWORD *)DeviceExtension + 284) = *((_DWORD *)&v169 + 6 * (int)v72 + 1);
          *((_DWORD *)DeviceExtension + 283) = v171[3 * (int)v72 - 1];
          *((_DWORD *)DeviceExtension + 285) = *((_DWORD *)&v170 + 6 * (int)v72 + 1);
        }
        else
        {
          v77 = *(_WORD *)P;
          v144 = L"MCDMTestDevice";
          v78 = &v144;
          v142 = 5140;
          v143 = 256;
          v145[0] = 2697;
          while ( 1 )
          {
            v79 = *v78;
            if ( v77 )
            {
              break;
            }
LABEL_203:
            if ( !*v79 )
            {
              goto LABEL_206;
            }
            ++v72;
            v78 += 3;
            if ( v72 )
            {
              goto LABEL_207;
            }
          }
          v80 = (char *)((_BYTE *)P - (_BYTE *)v79);
          while ( *v79 )
          {
            if ( *(_WORD *)&v80[(_QWORD)v79] == *v79 )
            {
              if ( *(_WORD *)&v80[(_QWORD)++v79] )
              {
                continue;
              }
            }
            goto LABEL_203;
          }
LABEL_206:
          *((_DWORD *)DeviceExtension + 281) = *(&v142 + 6 * (int)v72);
          *((_DWORD *)DeviceExtension + 282) = *(&v143 + 6 * (int)v72);
          DeviceExtension[v145[6 * v72]] = 1;
LABEL_207:
          if ( !*((_DWORD *)DeviceExtension + 282) )
          {
            ExFreePoolWithTag(v71, 0);
            goto LABEL_158;
          }
        }
LABEL_195:
        ExFreePoolWithTag(v71, 0);
        goto LABEL_210;
      }
      *((_DWORD *)DeviceExtension + 280) = 3;
      *((_DWORD *)DeviceExtension + 281) = 5140;
      if ( DeviceExtension[1154] )
      {
        *((_DWORD *)DeviceExtension + 282) = 141;
      }
      else if ( DeviceExtension[2693] )
      {
        *((_DWORD *)DeviceExtension + 282) = 140;
      }
    }
LABEL_210:
    if ( DeviceExtension[1152] )
    {
      goto LABEL_214;
    }
    goto LABEL_211;
  }
  WdLogSingleEntry1(4LL, (__int64)DeviceObjecta);
  v59 = TargetDevice;
  DpiQueryBusInterface(
    TargetDevice,
    (ULONG_PTR)&GUID_BUS_INTERFACE_STANDARD,
    0x40u,
    1u,
    (__int64)(DeviceExtension + 560));
  if ( !*((_QWORD *)DeviceExtension + 77) )
  {
    v48 = -1073741127LL;
    LODWORD(started) = -1073741127;
    goto LABEL_106;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'trpD');
  *((_QWORD *)DeviceExtension + 139) = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_137;
  }
  (*((void (__fastcall **)(_QWORD, _QWORD, PVOID, _QWORD, int))DeviceExtension + 77))(
    *((_QWORD *)DeviceExtension + 71),
    0LL,
    Pool2,
    0LL,
    256);
  v61 = (unsigned __int16 *)*((_QWORD *)DeviceExtension + 139);
  *((_DWORD *)DeviceExtension + 280) = 1;
  v62 = *v61;
  *((_DWORD *)DeviceExtension + 281) = v62;
  v63 = v61[1];
  *((_DWORD *)DeviceExtension + 282) = v63;
  *((_DWORD *)DeviceExtension + 285) = *((unsigned __int8 *)v61 + 8);
  if ( (v61[7] & 0x7F) == 0 )
  {
    *((_DWORD *)DeviceExtension + 283) = v61[22];
    *((_DWORD *)DeviceExtension + 284) = v61[23];
  }
  v64 = v62 == 22611 && v63 == 4097;
  DeviceExtension[2696] = v64;
  DpiQueryBusInterface(v59, (ULONG_PTR)&GUID_PCI_DEVICE_PRESENT_INTERFACE, 0x30u, 1u, (__int64)(DeviceExtension + 624));
  DpiQueryBusInterface(
    *((PDEVICE_OBJECT *)DeviceExtension + 20),
    (ULONG_PTR)&GUID_AGP_BUS_INTERFACE_STANDARD,
    0xB8u,
    4u,
    (__int64)(DeviceExtension + 672));
  AgpStatus = DpiGetAgpStatus((__int64)DeviceObjecta);
  if ( AgpStatus >= 0 && !*((_QWORD *)DeviceExtension + 85) )
  {
    WdLogSingleEntry1(3LL, AgpStatus);
  }
  LODWORD(started) = DpiGetVgaStatus((__int64)DeviceObjecta);
  v66 = DeviceExtension[1152];
  if ( (int)started < 0 )
  {
    if ( v66 )
    {
      WdLogSingleEntry1(3LL, (__int64)DeviceObjecta);
    }
    goto LABEL_210;
  }
  if ( !v66 && !byte_1C0140808 )
  {
    WdLogSingleEntry1(3LL, (__int64)DeviceObjecta);
    DeviceExtension[1152] = 1;
    byte_1C0140809 = 1;
  }
  if ( DeviceExtension[1152] )
  {
    if ( byte_1C0140495 )
    {
      DeviceExtension[1156] = 1;
    }
    goto LABEL_210;
  }
LABEL_211:
  if ( !DeviceExtension[480] && DeviceExtension[1154] )
  {
    WdLogSingleEntry1(4LL, (__int64)DeviceObjecta);
    LODWORD(started) = -1071774664;
    goto LABEL_270;
  }
LABEL_214:
  if ( DeviceExtension[2692] && DeviceExtension[2693] )
  {
    LODWORD(started) = -1073741811;
    v48 = -1073741811LL;
    goto LABEL_106;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 181);
  v81 = DeviceExtension + 1312;
  *((_WORD *)DeviceExtension + 648) = 64;
  v82 = 7LL;
  if ( (((_BYTE)DeviceExtension + 32) & 4) != 0 )
  {
    *v81 = 1;
    v82 = 6LL;
    v81 = DeviceExtension + 1316;
  }
  memset64(v81, 0x100000001uLL, v82 >> 1);
  if ( (v82 & 1) != 0 )
  {
    v81[v82 - 1] = 1;
  }
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1384), (PKDEFERRED_ROUTINE)DpiFdoDpcForIsr, DeviceObjecta);
  KeInitializeMutex((PRKMUTEX)DeviceExtension + 45, 0);
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 2600), 0);
  *((_QWORD *)DeviceExtension + 314) = DeviceExtension + 2504;
  *((_QWORD *)DeviceExtension + 313) = DeviceExtension + 2504;
  *((_QWORD *)DeviceExtension + 324) = DeviceExtension + 2584;
  *((_QWORD *)DeviceExtension + 323) = DeviceExtension + 2584;
  *((_QWORD *)DeviceExtension + 339) = DeviceExtension + 2704;
  *((_QWORD *)DeviceExtension + 338) = DeviceExtension + 2704;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 1240), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 1264), NotificationEvent, 1u);
  *((_QWORD *)DeviceExtension + 153) = 0LL;
  *((_DWORD *)DeviceExtension + 292) = 1;
  *((_QWORD *)DeviceExtension + 147) = 0LL;
  *((_DWORD *)DeviceExtension + 296) = 0;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 1192), SynchronizationEvent, 0);
  v44 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  *((_DWORD *)DeviceExtension + 681) = 65540;
  if ( v44 )
  {
    if ( *((_DWORD *)DeviceExtension + 5) == 2 )
    {
      v83 = DpiFdoInitializeFdo(DeviceObjecta);
      started = v83;
      if ( v83 < 0 )
      {
        goto LABEL_105;
      }
      v110 = 1;
    }
    else if ( *((_DWORD *)DeviceExtension + 5) == 3 )
    {
      LODWORD(started) = 0;
      *((_QWORD *)DeviceObjecta->DeviceExtension + 43) = &DpiLdaHandleQueryDeviceRelations;
    }
  }
LABEL_227:
  v84 = (__int64)v130;
  DeviceExtension[57] = v117;
  KeWaitForSingleObject((PVOID)(v84 + 72), Executive, 0, 0, 0LL);
  v111 = 1;
  if ( !v7
    || !*((_DWORD *)v7 + 126)
    || (v85 = DpiLdaLinkDeviceToChain((__int64)DeviceObjecta), LODWORD(started) = v85, v85 >= 0) )
  {
    v88 = *(char ***)(v84 + 64);
    if ( *v88 != (char *)(v84 + 56) )
    {
      goto LABEL_282;
    }
    *(_QWORD *)DeviceExtension = v84 + 56;
    *((_QWORD *)DeviceExtension + 1) = v88;
    *v88 = DeviceExtension;
    *(_QWORD *)(v84 + 64) = DeviceExtension;
    ++*(_DWORD *)(v84 + 128);
    v127 = 1;
    if ( *((_QWORD *)DeviceExtension + 21) )
    {
LABEL_237:
      KeInitializeMutex((PRKMUTEX)(DeviceExtension + 176), 0);
      if ( v7 )
      {
        if ( !*((_QWORD *)v7 + 182) )
        {
          v91 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'trpD');
          *((_QWORD *)v7 + 182) = v91;
          if ( !v91 )
          {
LABEL_240:
            v86 = -1073741801LL;
            LODWORD(started) = -1073741801;
            v87 = 6LL;
            goto LABEL_231;
          }
          v91[2] = 1;
          KeInitializeSpinLock(*((PKSPIN_LOCK *)v7 + 182));
        }
        if ( !*((_QWORD *)v7 + 183) )
        {
          v92 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'trpD');
          *((_QWORD *)v7 + 183) = v92;
          if ( !v92 )
          {
            goto LABEL_240;
          }
          v92[2] = 1;
          KeInitializeSpinLock(*((PKSPIN_LOCK *)v7 + 183));
        }
        *((_DWORD *)v7 + 368) = 0;
        memset(v7 + 1480, 0, 0x400uLL);
      }
      KeReleaseMutex((PRKMUTEX)(v84 + 72), 0);
      v111 = 0;
      *((_QWORD *)DeviceExtension + 16) = DpiFdoDispatchPnp;
      if ( v7 )
      {
        *((_QWORD *)v7 + 17) = DpiFdoDispatchPower;
        if ( v7[1152] )
        {
          *(_BYTE *)(*((_QWORD *)v7 + 21) + 108LL) = 1;
          AcquireMiniportListMutex();
          if ( qword_1C0140740 && qword_1C0140740 != qword_1C0140748 )
          {
            WdLogSingleEntry2(2LL, (__int64)DeviceObjecta, (int)started);
          }
          qword_1C0140740 = (__int64)DeviceObjecta;
          v93 = *((_QWORD *)v7 + 6);
          v141 = 0LL;
          started = (int)DpiDxgkDdiExchangePreStartInfo(v84, v93, (unsigned int *)&v141);
          _InterlockedExchange64(&qword_1C01404D8, 0LL);
          KeReleaseMutex(Mutex, 0);
          if ( (int)started < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v84 + 1144), started);
            goto LABEL_271;
          }
          if ( *((_DWORD *)v7 + 4) == 1953656900 && *((_DWORD *)v7 + 5) == 2 )
          {
            v94 = (v141 & 0x200000000LL) != 0;
            v7[2741] = BYTE4(v141) & 1;
            v7[2742] = v94;
          }
        }
      }
      if ( v112 && v121 )
      {
        qword_1C0140748 = (__int64)DeviceObjecta;
        if ( !qword_1C0140740 )
        {
          qword_1C0140740 = (__int64)DeviceObjecta;
        }
        memset(&VersionInformation[1], 0, 0x118uLL);
        VersionInformation[0] = 284;
        if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0
          && (ReturnedProductType = 0,
              RtlGetProductInfo(
                VersionInformation[1],
                VersionInformation[2],
                LOWORD(VersionInformation[69]),
                HIWORD(VersionInformation[69]),
                &ReturnedProductType))
          && ReturnedProductType == 187
          || ExGetFirmwareType() == FirmwareTypeUefi
          || byte_1C0140493 )
        {
          *(_WORD *)(v7 + 2741) = 257;
        }
      }
      if ( DeviceExtension[57] )
      {
        DeviceObjecta->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 20) + 48LL) & 0x2014;
      }
      else
      {
        DeviceObjecta->Flags |= 4u;
        DeviceObjecta->Flags |= 0x2000u;
      }
      DeviceObjecta->Flags &= ~0x4000u;
      DeviceObjecta->Flags &= ~0x80u;
      WdLogSingleEntry1(4LL, (__int64)DeviceObjecta);
LABEL_270:
      if ( !v7 )
      {
        goto LABEL_274;
      }
      goto LABEL_271;
    }
    v89 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'trpD');
    *((_QWORD *)DeviceExtension + 21) = v89;
    if ( v89 )
    {
      v89[26] = 1;
      *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) = 0;
      v90 = ExInitializeResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      started = v90;
      if ( v90 >= 0 )
      {
        v114 = 1;
        goto LABEL_237;
      }
LABEL_105:
      v48 = started;
LABEL_106:
      v49 = 2LL;
LABEL_107:
      WdLogSingleEntry1(v49, v48);
      goto LABEL_270;
    }
LABEL_137:
    v48 = -1073741801LL;
    LODWORD(started) = -1073741801;
    v49 = 6LL;
    goto LABEL_107;
  }
  v86 = v85;
  v87 = 2LL;
LABEL_231:
  WdLogSingleEntry1(v87, v86);
LABEL_271:
  if ( *((_DWORD *)v7 + 4) == 1953656900 && *((_DWORD *)v7 + 5) == 2 )
  {
    DxgkLogInternalTriageEvent(
      *((_QWORD *)v7 + 489),
      131077LL,
      0xFFFFFFFFLL,
      L"Adapter AddDevice has completed with status %1",
      (int)started,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_274:
  v95 = started;
  v12 = v111;
  LOBYTE(v11) = v110;
  v96 = v123;
  v97 = v123;
  LOBYTE(v3) = v122;
  RequiredSize = started;
  if ( (int)started < 0 )
  {
    LOBYTE(v95) = v122;
    v122 = v95;
    if ( v127 != 1 )
    {
      goto LABEL_28;
    }
    v98 = (__int64)v130;
    v21 = (_KMUTANT *)(v130 + 72);
    KeWaitForSingleObject(v130 + 72, Executive, 0, 0, 0LL);
    v99 = *(_QWORD **)DeviceExtension;
    if ( *(char **)(*(_QWORD *)DeviceExtension + 8LL) == DeviceExtension )
    {
      v100 = (PVOID *)*((_QWORD *)DeviceExtension + 1);
      if ( *v100 == DeviceExtension )
      {
        *v100 = v99;
        v99[1] = v100;
        --*(_DWORD *)(v98 + 128);
        if ( v7 && *((_DWORD *)v7 + 126) )
        {
          DpiLdaUnLinkDeviceFromChain((__int64)DeviceObjecta);
        }
        KeReleaseMutex(v21, 0);
        LOBYTE(v11) = v110;
        LODWORD(started) = RequiredSize;
        v12 = v111;
        v123 = v97;
        v20 = (__int64)v130;
LABEL_30:
        if ( v12 == 1 )
        {
          KeReleaseMutex(v21, 0);
          LOBYTE(v11) = v110;
        }
        if ( DeviceObjecta )
        {
          if ( (_BYTE)v11 == 1 )
          {
            DpiFdoResetFdo((__int64)DeviceObjecta);
          }
          if ( v7 )
          {
            v22 = (_DWORD *)*((_QWORD *)v7 + 182);
            if ( v22 && v22[2] == 1 )
            {
              ExFreePoolWithTag(v22, 0);
              *((_QWORD *)v7 + 182) = 0LL;
            }
            v23 = (_DWORD *)*((_QWORD *)v7 + 183);
            if ( v23 && v23[2] == 1 )
            {
              ExFreePoolWithTag(v23, 0);
              *((_QWORD *)v7 + 183) = 0LL;
            }
            if ( (_BYTE)v3 == 1 )
            {
              DpiAcpiUnregisterAcpiCallbacks((__int64)DeviceObjecta);
            }
            v24 = (void (__fastcall *)(_QWORD))*((_QWORD *)v7 + 73);
            if ( v24 )
            {
              v24(*((_QWORD *)v7 + 71));
              memset(v7 + 560, 0, 0x40uLL);
            }
            v25 = (void (__fastcall *)(_QWORD))*((_QWORD *)v7 + 81);
            if ( v25 )
            {
              v25(*((_QWORD *)v7 + 79));
              *((_OWORD *)v7 + 39) = 0LL;
              *((_OWORD *)v7 + 40) = 0LL;
              *((_OWORD *)v7 + 41) = 0LL;
            }
            v26 = (void (__fastcall *)(_QWORD))*((_QWORD *)v7 + 87);
            if ( v26 )
            {
              v26(*((_QWORD *)v7 + 85));
              memset(v7 + 672, 0, 0xB8uLL);
            }
            v27 = (void (__fastcall *)(_QWORD))*((_QWORD *)v7 + 110);
            if ( v27 )
            {
              v27(*((_QWORD *)v7 + 108));
              memset(v7 + 856, 0, 0x58uLL);
            }
            RtlFreeUnicodeString((PUNICODE_STRING)v7 + 32);
            RtlFreeUnicodeString((PUNICODE_STRING)v7 + 33);
            v28 = (void *)*((_QWORD *)v7 + 139);
            if ( v28 )
            {
              ExFreePoolWithTag(v28, 0);
              *((_QWORD *)v7 + 139) = 0LL;
            }
          }
          if ( DeviceExtension )
          {
            v29 = (_ERESOURCE *)*((_QWORD *)DeviceExtension + 21);
            if ( v29 )
            {
              if ( v114 == 1 )
              {
                ExDeleteResourceLite(v29);
              }
              v30 = (_DWORD *)*((_QWORD *)DeviceExtension + 21);
              if ( v30[26] == 1 && v30 )
              {
                ExFreePoolWithTag(v30, 0);
                *((_QWORD *)DeviceExtension + 21) = 0LL;
              }
            }
            v31 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 20);
            if ( v31 )
            {
              IoDetachDevice(v31);
            }
          }
          IoDeleteDevice(DeviceObjecta);
          DeviceObjecta = 0LL;
        }
        if ( v115 == 1 )
        {
          DpiDxgkDdiRemoveDevice(v20, v136, v11);
          v32 = v113;
        }
        else
        {
          v32 = v113;
          if ( !v113 )
          {
            goto LABEL_295;
          }
          if ( !*(_QWORD *)(v20 + 1344)
            || (DiagnosticInfoArgs = DxgAllocateDiagnosticInfoArgs(1), (v102 = DiagnosticInfoArgs) == 0LL) )
          {
LABEL_293:
            if ( (_DWORD)started != -1071774664 )
            {
              DxgCreateLiveDumpWithWdLogs2(0x193u, 2049LL, (int)started, 0LL, 0LL, 0LL);
            }
            goto LABEL_295;
          }
          v103 = *((_DWORD *)DiagnosticInfoArgs + 54);
          v104 = TargetDevice;
          *DiagnosticInfoArgs = v136;
          if ( (*(int (__fastcall **)(struct _DEVICE_OBJECT *, _QWORD *))(v20 + 1344))(v104, DiagnosticInfoArgs) >= 0 )
          {
            if ( *((_DWORD *)v102 + 55) > v103 )
            {
              *((_DWORD *)v102 + 55) = 0;
            }
            DxgCreateLiveDumpWithDriverBlob(
              v104,
              0x1B0u,
              *((int *)v102 + 2),
              (int)started,
              0LL,
              0LL,
              (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v102);
            v32 = 0;
          }
          DxgFreeDiagnosticInfoArgs((struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v102);
        }
        if ( v32 )
        {
          goto LABEL_293;
        }
LABEL_295:
        v96 = v123;
        goto LABEL_296;
      }
    }
LABEL_282:
    __fastfail(3u);
  }
LABEL_296:
  memset(v160, 0, sizeof(v160));
  v163 = 0;
  v105 = DxgkDiagCalcDuration1us(&TickCountQuad);
  v159[0] = 6;
  v159[1] = 64;
  v162 = 0;
  v161 = 0LL;
  memset(v160, 0, sizeof(v160));
  v164 = 34;
  v165 = v96;
  v166 = v105;
  v167 = started;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v159, 0x100000000LL);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    *(_DWORD *)Exclusive = started;
    McTemplateK0ppq_EtwWriteTransfer(
      v106,
      &EventExitDpiAddDevice,
      v107,
      DriverObject,
      TargetDevice,
      *(_QWORD *)Exclusive);
  }
  return (unsigned int)started;
}
