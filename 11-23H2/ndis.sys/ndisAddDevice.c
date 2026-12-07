/*
 * XREFs of ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ??$attach_to_smart_pointer@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@X@wil@@YAXAEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@PEAU_UNICODE_STRING@@@Z
 *     ??$out_param@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@details@0@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ??0KnobNamespace@@QEAA@PEAU_DRIVER_OBJECT@@PEBU_CONFIG_KNOB_NAMESPACE@@@Z
 *     ?AddKnobCollection@KnobNamespace@@QEAAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?Initialize@BindEngine@Ndis@@QEAAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateDefaultQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateEventLog@@YAPEAUNDIS_EVENT_LOG_HANDLE__@@W4_NDIS_EVENT_LOG_SIZE@@G@Z
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfRemoveIfBlockMiniportAssociation@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NET_IF_ADMIN_STATUS@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdateInterfaceOnAddDevice@@YAHPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMFindNumaDistances@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMiniportQueryDevicePropertyData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@AEBU_DEVPROPKEY@@PEAPEA_W@Z
 *     ?ndisMInitializeMiniportBlock@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisMInvokeAddDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryDeviceFlags@@YAXPEB_WPEA_K@Z
 *     ?ndisQueryReferenceBusInterface@@YAJPEAU_DEVICE_OBJECT@@PEAPEAUBUS_INTERFACE_REFERENCE@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetDeviceNames@@YAXPEAU_UNICODE_STRING@@00PEAE@Z
 *     ?NdisTraceLoggingDeviceAdded@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_TRACEFORMAT_FAILURE_REASON@@PEBUNDIS_MINIPORT_CREATION_CONFIG@@JPEB_WE@Z
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 *     ?reserve@?$KArray@UKnobDescriptor@@$00@Rtl@@QEAA_N_K@Z
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEB_WZZ
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisConvertNdisStatusToNtStatus
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisAddDevice(struct _GUID *a1, void **a2)
{
  int appended; // edi
  _DEVICE_OBJECT *v4; // r12
  char *DeviceExtension; // rbx
  _DEVICE_OBJECT *v6; // rax
  struct _LIST_ENTRY *InterfaceByInterfaceGuid; // r13
  __int64 v8; // r8
  __int64 v9; // r15
  int v10; // r14d
  KIRQL v11; // al
  struct _NDIS_M_DRIVER_BLOCK *i; // r13
  unsigned int v13; // ecx
  ULONG v14; // r12d
  __int16 v15; // ax
  PDEVICE_OBJECT v16; // rdx
  _QWORD *EventLog; // rax
  _GUID v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int8 (*v21)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r9
  unsigned int v22; // eax
  LOGICAL IsDriverVerifying; // eax
  char *v24; // rdi
  PVOID Pool2; // rax
  UNICODE_STRING *v26; // r12
  _DEVICE_OBJECT *v27; // r13
  __int64 v28; // rax
  const struct _DEVPROPKEY *v29; // rdx
  int DevicePropertyData; // edi
  PDEVICE_OBJECT v31; // rcx
  int v32; // eax
  bool v33; // zf
  __int64 v34; // rcx
  unsigned __int16 **v35; // r12
  __int64 v36; // rdx
  unsigned int *v37; // rcx
  __int64 v38; // rax
  void *v39; // rcx
  int v40; // eax
  Ndis::BindEngine *v41; // rcx
  int v42; // eax
  KIRQL v43; // r9
  int v44; // eax
  int updated; // eax
  char v46; // r15
  __int64 v47; // rax
  void *v48; // rcx
  KIRQL v49; // al
  __int64 v50; // rdx
  struct _NDIS_MINIPORT_BLOCK *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r13
  _DEVICE_OBJECT *v55; // rax
  __int64 v56; // rcx
  _DEVICE_OBJECT *v57; // rax
  unsigned int *v58; // rcx
  PDEVICE_OBJECT v59; // rcx
  UNICODE_STRING *p_DeviceName; // rdx
  unsigned int *v61; // rcx
  unsigned int *v62; // rcx
  struct _NDIS_MINIPORT_BLOCK *v63; // rdx
  _DWORD *v64; // rax
  __int128 v65; // xmm0
  __int64 v66; // rcx
  __int64 v67; // rax
  __int128 v68; // xmm1
  unsigned __int16 *v69; // rax
  __int128 v70; // xmm0
  __int64 v71; // rax
  NTSTATUS v72; // eax
  UNICODE_STRING *v73; // rcx
  NTSTATUS v74; // eax
  signed __int32 v75[8]; // [rsp+0h] [rbp-100h] BYREF
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  char v77; // [rsp+40h] [rbp-C0h]
  PDEVICE_OBJECT v78; // [rsp+48h] [rbp-B8h]
  char v79; // [rsp+50h] [rbp-B0h]
  char v80; // [rsp+51h] [rbp-AFh]
  char v81; // [rsp+52h] [rbp-AEh]
  char v82; // [rsp+53h] [rbp-ADh]
  char v83; // [rsp+54h] [rbp-ACh]
  struct _LIST_ENTRY *v84; // [rsp+58h] [rbp-A8h]
  char v85; // [rsp+60h] [rbp-A0h]
  PDEVICE_OBJECT SourceDevice; // [rsp+68h] [rbp-98h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+70h] [rbp-90h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v90; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING String; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DeviceName; // [rsp+A8h] [rbp-58h] BYREF
  void **v93; // [rsp+B8h] [rbp-48h]
  struct _CONFIG_KNOB_NAMESPACE v94; // [rsp+C0h] [rbp-40h] BYREF
  void **v95[2]; // [rsp+D8h] [rbp-28h] BYREF
  char v96; // [rsp+E8h] [rbp-18h]
  _QWORD Src[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v98; // [rsp+108h] [rbp+8h]
  __int128 v99; // [rsp+110h] [rbp+10h]
  const wchar_t *v100; // [rsp+120h] [rbp+20h]
  char *v101; // [rsp+128h] [rbp+28h]
  __int64 v102; // [rsp+130h] [rbp+30h]
  int v103; // [rsp+138h] [rbp+38h]
  __int128 v104; // [rsp+140h] [rbp+40h]
  const wchar_t *v105; // [rsp+150h] [rbp+50h]
  char *v106; // [rsp+158h] [rbp+58h]
  __int64 v107; // [rsp+160h] [rbp+60h]
  int v108; // [rsp+168h] [rbp+68h]
  __int128 v109; // [rsp+170h] [rbp+70h]
  const wchar_t *v110; // [rsp+180h] [rbp+80h]
  char *v111; // [rsp+188h] [rbp+88h]
  __int64 v112; // [rsp+190h] [rbp+90h]
  int v113; // [rsp+198h] [rbp+98h]
  __int64 v114; // [rsp+1A0h] [rbp+A0h]
  __int64 v115; // [rsp+1A8h] [rbp+A8h]
  const wchar_t *v116; // [rsp+1B0h] [rbp+B0h]
  char *v117; // [rsp+1B8h] [rbp+B8h]
  __int64 v118; // [rsp+1C0h] [rbp+C0h]
  int v119; // [rsp+1C8h] [rbp+C8h]
  __int64 v120; // [rsp+1D0h] [rbp+D0h]
  __int64 v121; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v122; // [rsp+1E0h] [rbp+E0h]
  char *v123; // [rsp+1E8h] [rbp+E8h]
  __int64 v124; // [rsp+1F0h] [rbp+F0h]
  int v125; // [rsp+1F8h] [rbp+F8h]
  __int64 v126; // [rsp+200h] [rbp+100h]
  __int64 v127; // [rsp+208h] [rbp+108h]
  const wchar_t *v128; // [rsp+210h] [rbp+110h]
  char *v129; // [rsp+218h] [rbp+118h]
  __int64 v130; // [rsp+220h] [rbp+120h]
  int v131; // [rsp+228h] [rbp+128h]
  __int128 v132; // [rsp+230h] [rbp+130h]
  const wchar_t *v133; // [rsp+240h] [rbp+140h]
  char *v134; // [rsp+248h] [rbp+148h]
  __int64 v135; // [rsp+250h] [rbp+150h]
  int v136; // [rsp+258h] [rbp+158h]
  __int128 v137; // [rsp+260h] [rbp+160h]
  const wchar_t *v138; // [rsp+270h] [rbp+170h]
  char *v139; // [rsp+278h] [rbp+178h]
  __int64 v140; // [rsp+280h] [rbp+180h]
  int v141; // [rsp+288h] [rbp+188h]
  __int128 v142; // [rsp+290h] [rbp+190h]
  const wchar_t *v143; // [rsp+2A0h] [rbp+1A0h]
  char *v144; // [rsp+2A8h] [rbp+1A8h]
  __int64 v145; // [rsp+2B0h] [rbp+1B0h]
  int v146; // [rsp+2B8h] [rbp+1B8h]
  __int128 v147; // [rsp+2C0h] [rbp+1C0h]
  const wchar_t *v148; // [rsp+2D0h] [rbp+1D0h]
  char *v149; // [rsp+2D8h] [rbp+1D8h]
  __int64 v150; // [rsp+2E0h] [rbp+1E0h]
  int v151; // [rsp+2E8h] [rbp+1E8h]
  __int128 v152; // [rsp+2F0h] [rbp+1F0h]
  const wchar_t *v153; // [rsp+300h] [rbp+200h]
  char *v154; // [rsp+308h] [rbp+208h]
  __int64 v155; // [rsp+310h] [rbp+210h]
  int v156; // [rsp+318h] [rbp+218h]
  __int128 v157; // [rsp+320h] [rbp+220h]
  const wchar_t *v158; // [rsp+330h] [rbp+230h]
  char *v159; // [rsp+338h] [rbp+238h]
  __int64 v160; // [rsp+340h] [rbp+240h]
  int v161; // [rsp+348h] [rbp+248h]
  __int128 v162; // [rsp+350h] [rbp+250h]
  const wchar_t *v163; // [rsp+360h] [rbp+260h]
  char *v164; // [rsp+368h] [rbp+268h]
  __int64 v165; // [rsp+370h] [rbp+270h]
  int v166; // [rsp+378h] [rbp+278h]
  __int128 v167; // [rsp+380h] [rbp+280h]
  char v168[160]; // [rsp+390h] [rbp+290h] BYREF
  _OWORD v169[6]; // [rsp+430h] [rbp+330h] BYREF
  char v170; // [rsp+490h] [rbp+390h] BYREF
  char v171; // [rsp+4B8h] [rbp+3B8h] BYREF
  char v172; // [rsp+500h] [rbp+400h] BYREF

  v93 = a2;
  appended = -1073741823;
  v4 = 0LL;
  v78 = 0LL;
  SourceDevice = 0LL;
  DeviceExtension = 0LL;
  v6 = *(_DEVICE_OBJECT **)&a1[2].Data1;
  InterfaceByInterfaceGuid = 0LL;
  TargetDevice = v6;
  v84 = 0LL;
  v77 = 0;
  v79 = 0;
  v83 = 0;
  v81 = 0;
  v80 = 0;
  v82 = 0;
  v85 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x44u,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      v6);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v9 = *(_QWORD *)&a1[6].Data1;
  if ( a1[5].Data4[1] != *(_BYTE *)(v9 + 26) >> 7 )
  {
    __int2c();
  }
  v10 = 1;
  if ( !v9 )
  {
    appended = -1073741670;
    goto LABEL_93;
  }
  DriverObject = *(PDRIVER_OBJECT *)(v9 + 40);
  v11 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  for ( i = ndisMiniDriverList; i && i != (struct _NDIS_M_DRIVER_BLOCK *)v9; i = i->NextDriver )
  {
    ;
  }
  KeReleaseSpinLock(&ndisMiniDriverListLock, v11);
  v10 = 2;
  if ( i != (struct _NDIS_M_DRIVER_BLOCK *)v9 )
  {
    goto LABEL_97;
  }
  v10 = 3;
  if ( *(_BYTE *)(v9 + 24) >= 6u && !a1[2].Data4[0] )
  {
    appended = -1073741491;
LABEL_97:
    InterfaceByInterfaceGuid = 0LL;
    v46 = 0;
    goto LABEL_79;
  }
  v10 = 4;
  v13 = (**(unsigned __int16 **)a1[3].Data4 + 6091) & 0xFFFFFFF8;
  *(_QWORD *)&String.Length = 2621440LL;
  *(_QWORD *)&DestinationString.Length = 3932160LL;
  v14 = v13 + 8 * ndisMaxNumberOfProcessors;
  String.Buffer = (wchar_t *)&v170;
  DestinationString.Buffer = (wchar_t *)&v171;
  RtlCopyUnicodeString(&DestinationString, &ndisFdoDeviceStr);
  appended = RtlIntegerToUnicodeString(_InterlockedIncrement((volatile signed __int32 *)&ndisFdoIndex), 0xAu, &String);
  if ( appended || (appended = RtlAppendUnicodeStringToString(&DestinationString, &String)) != 0 )
  {
LABEL_96:
    v4 = 0LL;
    goto LABEL_97;
  }
  v15 = *(_WORD *)(v9 + 26);
  if ( (v15 & 0x80u) == 0 )
  {
    if ( (v15 & 0x40) == 0 )
    {
      v10 = 5;
      appended = IoCreateDevice(
                   DriverObject,
                   v14,
                   &DestinationString,
                   FILE_DEVICE_PHYSICAL_NETCARD,
                   FILE_DEVICE_SECURE_OPEN,
                   0,
                   &SourceDevice);
      if ( appended >= 0 )
      {
        v10 = 6;
        v16 = TargetDevice;
        v83 = 1;
        SourceDevice->Flags |= 0x10u;
        v16->Flags &= ~0x80u;
        SourceDevice->Flags |= 0x2000u;
        v78 = IoAttachDeviceToDeviceStack(SourceDevice, v16);
        if ( v78 )
        {
          DeviceExtension = (char *)SourceDevice->DeviceExtension;
          ndisMInitializeMiniportBlock(
            (struct _NDIS_M_DRIVER_BLOCK *)v9,
            (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
            v14);
          goto LABEL_19;
        }
        appended = -1073741823;
        v4 = 0LL;
        goto LABEL_97;
      }
      goto LABEL_96;
    }
    v53 = *(_QWORD *)&a1[5].Data1;
    v90 = 0LL;
    v54 = *(_QWORD *)(v9 + 360);
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NDIS_MINIPORT_BLOCK **))(v54 + 104))(v53, v14, &v90);
    if ( !appended )
    {
      v55 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(_QWORD))(v54 + 64))(*(_QWORD *)&a1[5].Data1);
      v56 = *(_QWORD *)&a1[5].Data1;
      SourceDevice = v55;
      v57 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(__int64))(v54 + 72))(v56);
      DeviceExtension = (char *)v90;
      v78 = v57;
      ndisMInitializeMiniportBlock((struct _NDIS_M_DRIVER_BLOCK *)v9, v90, v14);
      *((_QWORD *)DeviceExtension + 3) = *(_QWORD *)&a1[5].Data1;
LABEL_19:
      if ( (*(_BYTE *)(v9 + 26) & 0x40) != 0 )
      {
        *((_DWORD *)DeviceExtension + 30) |= 0x80u;
      }
      *(struct _GUID *)(DeviceExtension + 4008) = *a1;
      EventLog = ndisAllocateEventLog(2, 1);
      v18 = *(_GUID *)(DeviceExtension + 4008);
      v94.NamespaceType = ConfigKnobNamespaceExecutionContext;
      *((_QWORD *)DeviceExtension + 559) = EventLog;
      v94.ObjectId = v18;
      if ( DeviceExtension != (char *)-5912LL )
      {
        KnobNamespace::KnobNamespace(
          (KnobNamespace *)(DeviceExtension + 5912),
          (struct _DRIVER_OBJECT *)ndisDriverObject,
          &v94);
      }
      Src[2] = 1LL;
      v102 = 0LL;
      v107 = 0LL;
      *((_OWORD *)DeviceExtension + 375) = 0LL;
      v112 = 900000LL;
      *((_OWORD *)DeviceExtension + 376) = 0LL;
      v114 = 60000LL;
      *((_OWORD *)DeviceExtension + 377) = 0LL;
      *((_QWORD *)DeviceExtension + 756) = 0LL;
      *((_DWORD *)DeviceExtension + 1514) = 0;
      *((_QWORD *)DeviceExtension + 750) = 60LL;
      Src[0] = L"Flags";
      Src[1] = DeviceExtension + 6004;
      v100 = L"MaxTimeAtDispatch";
      v101 = DeviceExtension + 6008;
      v105 = L"DispatchTimeWarning";
      v106 = DeviceExtension + 6012;
      v110 = L"DispatchTimeWarningInterval";
      v111 = DeviceExtension + 6016;
      v116 = L"DpcWatchdogTimerThreshold";
      v117 = DeviceExtension + 6020;
      v118 = 80LL;
      v121 = 80LL;
      v122 = L"WorkerThreadPriority";
      v123 = DeviceExtension + 6024;
      v128 = L"MaxPacketsSendAtPassive";
      v129 = DeviceExtension + 6028;
      v133 = L"MaxPacketsSendCompleteAtPassive";
      v134 = DeviceExtension + 6036;
      v138 = L"MaxPacketsReceiveAtPassive";
      v139 = DeviceExtension + 6044;
      v143 = L"MaxPacketsReceiveCompleteAtPassive";
      v98 = 32;
      v99 = 0LL;
      v103 = 32;
      v104 = 0LL;
      v108 = 32;
      v109 = 0LL;
      v113 = 32;
      v115 = 1440000LL;
      v119 = 32;
      v120 = 1LL;
      v124 = 10LL;
      v125 = 32;
      v126 = 1LL;
      v127 = 15LL;
      v130 = 64LL;
      v131 = 32;
      v132 = 0LL;
      v135 = 64LL;
      v136 = 32;
      v137 = 0LL;
      v140 = 64LL;
      v141 = 32;
      v142 = 0LL;
      v144 = DeviceExtension + 6052;
      v146 = 32;
      v148 = L"MaxPacketsSendAtDispatch";
      v149 = DeviceExtension + 6032;
      v153 = L"MaxPacketsSendCompleteAtDispatch";
      v154 = DeviceExtension + 6040;
      v158 = L"MaxPacketsReceiveAtDispatch";
      v159 = DeviceExtension + 6048;
      v163 = L"MaxPacketsReceiveCompleteAtDispatch";
      v151 = 32;
      v156 = 32;
      v161 = 32;
      v166 = 32;
      v145 = 64LL;
      v150 = 64LL;
      v155 = 64LL;
      v160 = 64LL;
      v165 = 64LL;
      v164 = DeviceExtension + 6056;
      v147 = 0LL;
      v152 = 0LL;
      v157 = 0LL;
      v162 = 0LL;
      v167 = 0LL;
      if ( Rtl::KArray<KnobDescriptor,1>::reserve((unsigned int *)DeviceExtension + 1496, 0xEuLL) )
      {
        v19 = *((unsigned int *)DeviceExtension + 1497);
        if ( (unsigned int)v19 < 0xE )
        {
          memset((void *)(*((_QWORD *)DeviceExtension + 749) + 48 * v19), 0, -48 * v19 + 672);
        }
        *((_DWORD *)DeviceExtension + 1497) = 14;
        v20 = *((unsigned int *)DeviceExtension + 1497);
        if ( !(_DWORD)v20
          || (memmove(*((void **)DeviceExtension + 749), Src, 48 * v20), (v22 = *((_DWORD *)DeviceExtension + 1497)) == 0) )
        {
          __fastfail(5u);
        }
        KnobNamespace::AddKnobCollection(
          (KnobNamespace *)(DeviceExtension + 5912),
          *((struct KnobDescriptor **)DeviceExtension + 749),
          v22,
          v21,
          0LL);
        if ( (*((_DWORD *)DeviceExtension + 30) & 0x100) != 0 )
        {
          IsDriverVerifying = (*(unsigned __int16 *)(v9 + 26) >> 1) & 1;
        }
        else
        {
          IsDriverVerifying = MmIsDriverVerifying(DriverObject);
        }
        if ( ndisVerifierNdisDispatch )
        {
          if ( IsDriverVerifying )
          {
            v10 = 1;
            appended = (*((__int64 (__fastcall **)(PDEVICE_OBJECT, char *, char *, char *))ndisVerifierNdisDispatch + 1))(
                         SourceDevice,
                         DeviceExtension,
                         DeviceExtension + 24,
                         DeviceExtension + 4960);
            if ( appended < 0 )
            {
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0xDu,
                  0x45u,
                  (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
                  DeviceExtension);
              }
              goto LABEL_106;
            }
          }
        }
        v24 = DeviceExtension + 3792;
        ndisSetDeviceNames(
          *(PCUNICODE_STRING *)a1[3].Data4,
          (PUNICODE_STRING)DeviceExtension + 238,
          (struct _UNICODE_STRING *)DeviceExtension + 237,
          (wchar_t *)DeviceExtension + 3040);
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'naDN');
        *((_QWORD *)DeviceExtension + 526) = Pool2;
        if ( Pool2 )
        {
          v26 = (UNICODE_STRING *)(DeviceExtension + 4200);
          *((_WORD *)DeviceExtension + 2101) = DestinationString.Length + 2;
          RtlCopyUnicodeString((PUNICODE_STRING)(DeviceExtension + 4200), &DestinationString);
          v27 = TargetDevice;
          if ( (*((_DWORD *)DeviceExtension + 30) & 0x100) == 0 )
          {
            *((_QWORD *)DeviceExtension + 479) = TargetDevice;
            *((_QWORD *)DeviceExtension + 478) = SourceDevice;
            *((_QWORD *)DeviceExtension + 480) = v78;
            TargetDevice = 0LL;
            v28 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>(
                    (__int64)v95,
                    (__int64)&TargetDevice);
            DevicePropertyData = ndisMiniportQueryDevicePropertyData(
                                   (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
                                   v29,
                                   (wchar_t **)(v28 + 8));
            if ( v96 )
            {
              wil::attach_to_smart_pointer<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>,void>(
                v95[0],
                v95[1]);
            }
            if ( !DevicePropertyData )
            {
              *((_QWORD *)DeviceExtension + 671) = TargetDevice;
              TargetDevice = 0LL;
            }
            v10 = 8;
            appended = IoRegisterDeviceInterface(
                         *((PDEVICE_OBJECT *)DeviceExtension + 479),
                         &GUID_DEVINTERFACE_NET,
                         (PUNICODE_STRING)((unsigned __int64)(DeviceExtension + 3792) & -(__int64)(DeviceExtension[120] < 0)),
                         (PUNICODE_STRING)(DeviceExtension + 4152));
            if ( appended < 0 )
            {
              v58 = &WPP_RECORDER_INITIALIZED;
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0xDu,
                  0x46u,
                  (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
                  DeviceExtension);
              }
              if ( (Microsoft_Windows_NDISEnableBits & 0x40) != 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  (__int64)v58,
                  &AddDeviceFailed,
                  (const GUID *)&NDIS_PROVIDER_ID,
                  appended,
                  1,
                  (char)DeviceExtension);
              }
              v59 = TargetDevice;
              v46 = 0;
              TargetDevice = 0LL;
              if ( v59 )
              {
                ExFreePoolWithTag(v59, 0);
              }
              InterfaceByInterfaceGuid = 0LL;
              goto LABEL_78;
            }
            v31 = TargetDevice;
            v79 = 1;
            TargetDevice = 0LL;
            if ( v31 )
            {
              ExFreePoolWithTag(v31, 0);
            }
            v24 = DeviceExtension + 3792;
          }
          if ( (*((_DWORD *)DeviceExtension + 30) & 0x180) == 0 )
          {
            goto LABEL_42;
          }
          *(_QWORD *)&DeviceName.Length = 8912896LL;
          DeviceName.Buffer = (wchar_t *)&v172;
          appended = RtlUnicodeStringPrintf(&DeviceName, L"\\Device\\lwm\\NetworkInterface\\%wZ", v24);
          if ( appended )
          {
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              InterfaceByInterfaceGuid = 0LL;
              v46 = 0;
              goto LABEL_78;
            }
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0x47u,
              (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
              DeviceExtension);
          }
          else
          {
            p_DeviceName = (UNICODE_STRING *)(DeviceExtension + 4152);
            v10 = 7;
            if ( (*((_DWORD *)DeviceExtension + 30) & 0x180) != 0x80 )
            {
              p_DeviceName = &DeviceName;
            }
            appended = IoCreateSymbolicLink((PUNICODE_STRING)(DeviceExtension + 4200), p_DeviceName);
            if ( !appended )
            {
              v80 = 1;
LABEL_42:
              v32 = *((_DWORD *)DeviceExtension + 30);
              if ( (v32 & 0x80u) != 0 && (v32 & 0x100) == 0 )
              {
                v26 = (UNICODE_STRING *)(DeviceExtension + 4152);
              }
              v10 = 7;
              appended = IoCreateSymbolicLink(*(PUNICODE_STRING *)a1[3].Data4, v26);
              if ( appended )
              {
                v62 = &WPP_RECORDER_INITIALIZED;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_q(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0xDu,
                    0x49u,
                    (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
                    DeviceExtension);
                }
                if ( (Microsoft_Windows_NDISEnableBits & 0x40) != 0 )
                {
                  McTemplateK0qqq_EtwWriteTransfer(
                    (__int64)v62,
                    &AddDeviceFailed,
                    (const GUID *)&NDIS_PROVIDER_ID,
                    appended,
                    3,
                    (char)DeviceExtension);
                }
                goto LABEL_106;
              }
              v33 = (*((_DWORD *)DeviceExtension + 30) & 0x100) == 0;
              v81 = 1;
              if ( !v33 )
              {
LABEL_56:
                v35 = (unsigned __int16 **)(DeviceExtension + 3856);
                v10 = 4;
                InterfaceByInterfaceGuid = 0LL;
                appended = ndisCreateAdapterInstanceName(
                             (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
                             (struct _UNICODE_STRING **)DeviceExtension + 482,
                             (struct _UNICODE_STRING **)DeviceExtension + 551);
                if ( appended < 0 )
                {
LABEL_108:
                  v46 = (char)InterfaceByInterfaceGuid;
LABEL_78:
                  v4 = v78;
                  goto LABEL_79;
                }
                v37 = &WPP_RECORDER_INITIALIZED;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qZ(
                    WPP_GLOBAL_Control->AutoLogContext,
                    v36,
                    0xDu,
                    0x4Au,
                    (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
                    (char)DeviceExtension,
                    *v35);
                }
                if ( (Microsoft_Windows_NDISEnableBits & 0x20) != 0 )
                {
                  McTemplateK0z_EtwWriteTransfer((__int64)v37, &AddDevice, v8, *((const wchar_t **)*v35 + 1));
                }
                *((_DWORD *)DeviceExtension + 1015) = 1;
                v38 = *(_QWORD *)a1[3].Data4;
                *(_QWORD *)a1[3].Data4 = 0LL;
                v39 = (void *)*((_QWORD *)DeviceExtension + 522);
                *((_QWORD *)DeviceExtension + 522) = v38;
                if ( v39 )
                {
                  ExFreePoolWithTag(v39, 'rtSK');
                }
                v40 = ndisInitializeConfiguration(
                        (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
                        *(const WCHAR **)a1[1].Data4);
                if ( !v40 )
                {
                  Ndis::BindEngine::Initialize(
                    (Ndis::BindEngine *)(DeviceExtension + 5112),
                    (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
                  v42 = *((_DWORD *)DeviceExtension + 30);
                  if ( (v42 & 0x80u) != 0 && (v42 & 0x100) == 0 )
                  {
                    Ndis::BindEngine::BeginPolicyUpdates(v41);
                    if ( Ndis::BindState::SetPause(
                           (Ndis::BindState *)(DeviceExtension + 5040),
                           DatapathPaused,
                           PauseReason_Wdf) )
                    {
                      memset(v168, 0, sizeof(v168));
                      if ( (unsigned __int8)byte_1C00F5443 >= 4u )
                      {
                        ndisGetBindLinkNameForTracing(
                          (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
                          (struct NDIS_PNPTRACE_LOCALS *)v168);
                        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                        {
                          WPP_RECORDER_SF_Zq(
                            WPP_GLOBAL_Control->AutoLogContext,
                            (__int64)v63,
                            0x1Cu,
                            0x4Bu,
                            (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
                            *(unsigned __int16 **)&v168[8],
                            *(_QWORD *)v168);
                        }
                      }
                    }
                    Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(DeviceExtension + 5112), v63);
                  }
                  v85 = 1;
                  appended = ndisPDReadKeywords((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
                  if ( appended < 0 )
                  {
                    goto LABEL_108;
                  }
                  ndisMFindNumaDistances((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
                  ndisReadRssKeywords((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
                  if ( !*(_QWORD *)(v9 + 776) )
                  {
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_qq(
                        WPP_GLOBAL_Control->AutoLogContext,
                        4u,
                        1u,
                        0x4Cu,
                        (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
                        v9,
                        DeviceExtension);
                    }
LABEL_69:
                    if ( (*(_BYTE *)(v9 + 26) & 1) != 0 && (unsigned __int8)DeviceExtension[32] >= 6u )
                    {
                      v64 = (_DWORD *)*((_QWORD *)DeviceExtension + 471);
                      if ( !v64 )
                      {
                        appended = -1073741823;
LABEL_152:
                        v10 = 3;
                        goto LABEL_154;
                      }
                      if ( *v64 > 1u )
                      {
                        appended = -1073741637;
                        goto LABEL_152;
                      }
                    }
                    KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
                    InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(a1);
                    if ( InterfaceByInterfaceGuid )
                    {
                      if ( InterfaceByInterfaceGuid[82].Flink == *(_LIST_ENTRY **)&a1[1].Data1 )
                      {
                        goto LABEL_72;
                      }
                      InterfaceByInterfaceGuid = 0LL;
                    }
                    appended = -1073741072;
LABEL_72:
                    KeReleaseSpinLock(&ndisIfListLock, v43);
                    v10 = 4;
                    if ( !appended )
                    {
                      ndisMUpdateHiddenFlag((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, a1[4].Data4[3]);
                      ndisIfUpdateInterfaceHiddenFlag((struct _NDIS_IF_BLOCK *)InterfaceByInterfaceGuid, a1[4].Data4[3]);
                      v44 = *((_DWORD *)DeviceExtension + 30);
                      if ( (v44 & 0x80u) != 0 && (v44 & 0x100) == 0 )
                      {
                        if ( !a1[5].Data4[0] )
                        {
                          *((_DWORD *)DeviceExtension + 142) |= 8u;
                        }
                        if ( !BYTE2(InterfaceByInterfaceGuid[92].Blink) )
                        {
                          appended = -1073741811;
                          goto LABEL_154;
                        }
                        memset(v169, 0, 0x58uLL);
                        v65 = *(_OWORD *)(DeviceExtension + 4008);
                        v66 = *(_QWORD *)&a1[5].Data1;
                        DWORD2(v169[1]) = HIDWORD(InterfaceByInterfaceGuid[35].Flink);
                        *(_QWORD *)&v169[1] = InterfaceByInterfaceGuid[82].Flink;
                        v67 = *((_QWORD *)DeviceExtension + 470);
                        v169[0] = v65;
                        v169[2] = *((_OWORD *)DeviceExtension + 237);
                        v68 = *(_OWORD *)(v67 + 872);
                        v69 = *v35;
                        v169[4] = v68;
                        v70 = *(_OWORD *)v69;
                        *(_QWORD *)&v169[5] = DeviceExtension + 6000;
                        v71 = *(_QWORD *)(v9 + 360);
                        v169[3] = v70;
                        (*(void (__fastcall **)(__int64, _OWORD *))(v71 + 112))(v66, v169);
                      }
                      updated = ndisIfUpdateInterfaceOnAddDevice(
                                  (struct _NDIS_IF_BLOCK *)InterfaceByInterfaceGuid,
                                  (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
                      if ( !updated )
                      {
                        v82 = 1;
                        updated = ndisAllocateDefaultQueue((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
                        if ( !updated )
                        {
                          v33 = (*((_DWORD *)DeviceExtension + 30) & 0x100) == 0;
                          v46 = 0;
                          v79 = 0;
                          v80 = 0;
                          v81 = 0;
                          v83 = 0;
                          v82 = 0;
                          if ( v33 )
                          {
                            _InterlockedOr(v75, 0);
                            SourceDevice->Flags &= ~0x80u;
                          }
                          goto LABEL_78;
                        }
                      }
                      appended = NdisConvertNdisStatusToNtStatus(updated);
                    }
LABEL_154:
                    v46 = v77;
                    goto LABEL_78;
                  }
                  v10 = 10;
                  v40 = ndisMInvokeAddDevice((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
                  if ( !v40 )
                  {
                    v77 = 1;
                    goto LABEL_69;
                  }
                }
                appended = NdisConvertNdisStatusToNtStatus(v40);
                goto LABEL_108;
              }
              *((_QWORD *)DeviceExtension + 619) = 0LL;
              v34 = *(_QWORD *)&a1[3].Data1;
              if ( v34 && *(_WORD *)v34 )
              {
                ndisQueryDeviceFlags(*(const wchar_t **)(v34 + 8), (unsigned __int64 *)DeviceExtension + 619);
              }
              if ( a1[4].Data4[0] )
              {
                *((_DWORD *)DeviceExtension + 31) |= 0x2000u;
              }
              if ( a1[4].Data4[1] )
              {
                *((_DWORD *)DeviceExtension + 31) |= 2u;
              }
              if ( a1[4].Data4[2] )
              {
                *((_DWORD *)DeviceExtension + 31) |= 0x200000u;
              }
              if ( a1[4].Data4[0] )
              {
                DriverObject = 0LL;
                v10 = 4;
                appended = ndisQueryReferenceBusInterface(v27, (PVOID *)&DriverObject);
                if ( appended < 0 )
                {
                  goto LABEL_106;
                }
                *((_QWORD *)DeviceExtension + 498) = DriverObject;
              }
              v10 = 4;
              appended = ndisCreateSecurityDescriptor(
                           *((struct _DEVICE_OBJECT **)DeviceExtension + 478),
                           (void **)DeviceExtension + 473,
                           5);
              if ( appended >= 0 )
              {
                goto LABEL_56;
              }
LABEL_106:
              InterfaceByInterfaceGuid = 0LL;
              goto LABEL_108;
            }
            v61 = &WPP_RECORDER_INITIALIZED;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0xDu,
                0x48u,
                (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
                DeviceExtension);
            }
            if ( (Microsoft_Windows_NDISEnableBits & 0x40) != 0 )
            {
              McTemplateK0qqq_EtwWriteTransfer(
                (__int64)v61,
                &AddDeviceFailed,
                (const GUID *)&NDIS_PROVIDER_ID,
                appended,
                2,
                (char)DeviceExtension);
            }
          }
          InterfaceByInterfaceGuid = v84;
          goto LABEL_108;
        }
        v10 = 1;
      }
      appended = -1073741670;
      goto LABEL_106;
    }
    InterfaceByInterfaceGuid = 0LL;
    v4 = 0LL;
LABEL_93:
    v46 = 0;
    goto LABEL_79;
  }
  v52 = (struct _NDIS_MINIPORT_BLOCK *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (int)v14, 'wlDN');
  DeviceExtension = (char *)v52;
  if ( v52 )
  {
    ndisMInitializeMiniportBlock((struct _NDIS_M_DRIVER_BLOCK *)v9, v52, v14);
    *((_DWORD *)DeviceExtension + 30) |= 0x100u;
    goto LABEL_19;
  }
  InterfaceByInterfaceGuid = v84;
  appended = -1073741670;
  v4 = (_DEVICE_OBJECT *)v84;
  v46 = (char)v84;
LABEL_79:
  if ( dword_1C00F4210 )
  {
    NdisTraceLoggingDeviceAdded(
      (__int64)InterfaceByInterfaceGuid,
      v10,
      (__int64)a1,
      appended,
      *((_QWORD *)DeviceExtension + 671),
      (*((_DWORD *)DeviceExtension + 30) & 0x80) != 0);
  }
  if ( appended < 0 )
  {
    if ( DeviceExtension )
    {
      if ( v85 )
      {
        Ndis::BindRegistry::Reload(
          (_NDIS_MINIPORT_BLOCK *)DeviceExtension,
          0LL,
          (enum Ndis::ReadBindingsOptions::Flags)v8);
        ndisNotifyBindFailureOnUnboundProtocols((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      }
      if ( v46 )
      {
        ndisMInvokeRemoveDevice((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      }
      if ( v79 )
      {
        RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4152));
        *((_QWORD *)DeviceExtension + 520) = 0LL;
      }
      if ( v80 )
      {
        v72 = IoDeleteSymbolicLink((PUNICODE_STRING)(DeviceExtension + 4200));
        if ( v72 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(DeviceObject) = v72;
            WPP_RECORDER_SF_qd(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xDu,
              0x4Du,
              (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
              DeviceExtension,
              DeviceObject);
          }
        }
      }
      if ( v81 )
      {
        v73 = *(UNICODE_STRING **)a1[3].Data4;
        if ( !v73 )
        {
          v73 = (UNICODE_STRING *)*((_QWORD *)DeviceExtension + 522);
        }
        v74 = IoDeleteSymbolicLink(v73);
        if ( v74 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(DeviceObject) = v74;
          WPP_RECORDER_SF_qd(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xDu,
            0x4Eu,
            (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
            DeviceExtension,
            DeviceObject);
        }
      }
      if ( v82 )
      {
        ndisIfRemoveIfBlockMiniportAssociation(
          *((struct _NDIS_IF_BLOCK **)DeviceExtension + 505),
          (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
          NET_IF_ADMIN_STATUS_DOWN);
      }
      ndisMDeleteMiniportBlockOnRemove((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      DeviceExtension = 0LL;
    }
    if ( v83 )
    {
      if ( v4 )
      {
        IoDetachDevice(v4);
      }
      IoDeleteDevice(SourceDevice);
      SourceDevice = 0LL;
    }
  }
  else
  {
    *((_DWORD *)DeviceExtension + 1042) = *(_DWORD *)&a1[2].Data4[4];
    v47 = *(_QWORD *)&a1[4].Data1;
    *(_QWORD *)&a1[4].Data1 = 0LL;
    v48 = (void *)*((_QWORD *)DeviceExtension + 523);
    *((_QWORD *)DeviceExtension + 523) = v47;
    if ( v48 )
    {
      ExFreePoolWithTag(v48, 'rtSK');
    }
    v49 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
    *((_QWORD *)DeviceExtension + 481) = ndisMiniportList;
    ndisMiniportList = (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension;
    KeReleaseSpinLock(&ndisMiniportListLock, v49);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v50,
        9u,
        0x4Fu,
        (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
        (char)DeviceExtension,
        *((unsigned __int16 **)DeviceExtension + 482));
    }
    ndisLogMiniportEvent((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, 0x1Fu);
    if ( v93 )
    {
      *v93 = DeviceExtension;
    }
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(DeviceObject) = appended;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x50u,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
  return (unsigned int)appended;
}
