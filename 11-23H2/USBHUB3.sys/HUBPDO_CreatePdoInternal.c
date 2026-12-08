/*
 * XREFs of HUBPDO_CreatePdoInternal
 * Callers:
 *     HUBPDO_CreatePdo
 *     HUBPDO_CreateUnknownPdo
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBIDLE_AddEvent
 *     HUBPDO_AssignPDOIds
 *     HUBPDO_MakePdoName
 *     HUBPDO_RegisterForPowerSettingsForDevice
 *     HUBPDO_RegisterForPowerSettingsForHub
 *     HUBREG_SetVidPidRevForPort
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     WMI_FireNotification
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qDDDdddddd
 */

__int64 __fastcall HUBPDO_CreatePdoInternal(_QWORD *a1, char a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // r15d
  char v5; // r12
  char v6; // r14
  char v7; // r13
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // r9
  USHORT v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rax
  int PdoName; // eax
  USHORT v21; // r9
  __int64 v22; // r15
  int v23; // edi
  int v24; // eax
  char v25; // cl
  int v26; // eax
  USHORT v27; // r9
  __int64 v28; // r9
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // r9
  __int16 v32; // cx
  unsigned int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r9
  bool v37; // zf
  __int64 v38; // r8
  int v39; // ecx
  BOOL v40; // eax
  BOOL v41; // eax
  __int64 v42; // rax
  int v43; // eax
  _KEVENT *v44; // rax
  int v45; // eax
  __int64 v46; // r8
  char *v47; // rcx
  __int64 v48; // rbx
  unsigned __int16 *v49; // rdx
  int v50; // eax
  __int64 v51; // rax
  unsigned int v52; // edi
  __int64 v53; // rax
  ULONG RemlockSize[2]; // [rsp+28h] [rbp-E0h]
  __int64 v56; // [rsp+30h] [rbp-D8h]
  __int64 v57; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v59; // [rsp+98h] [rbp-70h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v61[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v62; // [rsp+C8h] [rbp-40h]
  void *v63; // [rsp+D8h] [rbp-30h]
  __int64 v64; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v65; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v66; // [rsp+F8h] [rbp-10h]
  __int128 v67; // [rsp+108h] [rbp+0h]
  __int128 v68; // [rsp+118h] [rbp+10h] BYREF
  __int64 v69; // [rsp+128h] [rbp+20h]
  __int128 v70; // [rsp+130h] [rbp+28h] BYREF
  __int128 v71; // [rsp+140h] [rbp+38h]
  __int64 (__fastcall *v72)(__int64, wchar_t **); // [rsp+150h] [rbp+48h]
  int v73[2]; // [rsp+158h] [rbp+50h] BYREF
  char v74[8]; // [rsp+160h] [rbp+58h]
  __int128 v75; // [rsp+168h] [rbp+60h] BYREF
  __int128 v76; // [rsp+178h] [rbp+70h]
  __int128 v77; // [rsp+188h] [rbp+80h]
  int (__fastcall *v78)(const void *); // [rsp+198h] [rbp+90h]
  NTSTATUS (__fastcall *v79)(__int64); // [rsp+1A0h] [rbp+98h]
  _QWORD v80[18]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v81[12]; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v82[18]; // [rsp+298h] [rbp+190h] BYREF
  _QWORD v83[10]; // [rsp+328h] [rbp+220h] BYREF
  __int128 v84; // [rsp+378h] [rbp+270h] BYREF
  __int128 v85; // [rsp+388h] [rbp+280h]
  __int128 v86; // [rsp+398h] [rbp+290h]
  char v87[4]; // [rsp+3A8h] [rbp+2A0h]
  char v88[4]; // [rsp+3ACh] [rbp+2A4h] BYREF
  _DWORD v89[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  char v90; // [rsp+3C8h] [rbp+2C0h]

  v3 = a1;
  *(_QWORD *)v74 = a1;
  memset(v80, 0, 0x8CuLL);
  v75 = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  LODWORD(v79) = 0;
  v77 = 0LL;
  LODWORD(v63) = 0;
  memset(v61, 0, sizeof(v61));
  v62 = 0LL;
  memset(v81, 0, sizeof(v81));
  *(_QWORD *)v73 = 0LL;
  v4 = 0;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  memset(v83, 0, sizeof(v83));
  memset(v82, 0, 0x88uLL);
  v64 = 0LL;
  v5 = 0;
  v72 = 0LL;
  v6 = 0;
  *(_QWORD *)&v67 = 0LL;
  v7 = 0;
  DWORD2(v67) = 0;
  v59 = 0LL;
  LODWORD(v69) = 0;
  v8 = v3[1];
  v70 = 0LL;
  v71 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v68 = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(v8 + 1336), 0xFFFFFF7F);
  if ( a2 )
  {
    _InterlockedOr((volatile signed __int32 *)v3 + 409, 2u);
    if ( (*(_DWORD *)(*v3 + 40LL) & 0x40000) != 0 && (v3[204] & 0x20) != 0 )
    {
      HUBREG_SetVidPidRevForPort((__int64)v3);
    }
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)v3 + 409, 0xFFFFFFFD);
    if ( (*(_DWORD *)(*v3 + 40LL) & 0x40000) == 0 || (v3[204] & 0x20) == 0 )
    {
      WMI_FireNotification(*v3, *(_WORD *)(v3[1] + 200LL), 0);
    }
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, *v3);
  v60 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, v9);
  if ( !v60 )
  {
    v11 = -1073741670;
    goto LABEL_39;
  }
  v6 = 1;
  memset(v80, 0, sizeof(v80));
  v80[1] = HUBPDO_EvtDeviceD0Entry;
  v80[3] = HUBPDO_EvtDeviceD0Exit;
  v80[5] = HUBPDO_EvtDevicePrepareHardware;
  v80[6] = HUBPDO_EvtDeviceReleaseHardware;
  v80[12] = HUBPDO_EvtDeviceSurpriseRemoval;
  v80[9] = HUBPDO_EvtDeviceSelfManagedIoInit;
  v80[11] = HUBPDO_EvtDeviceSelfManagedIoInit;
  v80[10] = HUBPDO_EvtDeviceSelfManagedIoSuspend;
  v80[17] = HUBPDO_EvtDeviceUsageNotificationEx;
  v80[14] = HUBPDO_EvtDeviceQueryStop;
  v80[13] = HUBPDO_EvtDeviceQueryRemove;
  LODWORD(v80[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v60,
    v80);
  v75 = 0x40uLL;
  *((_QWORD *)&v76 + 1) = 0LL;
  *(_QWORD *)&v77 = 0LL;
  *((_QWORD *)&v77 + 1) = HUBPDO_EvtDeviceEnableWakeAtBus;
  v78 = HUBPDO_EvtDeviceDisableWakeAtBus;
  v79 = HUBPDO_EvtDeviceReportedMissing;
  *(_QWORD *)&v76 = HUBPDO_EvtDeviceResourceRequirementsQuery;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v60,
    &v75);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 528))(
    WdfDriverGlobals,
    v60,
    34LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 496))(WdfDriverGlobals, v60, 0LL);
  LOBYTE(v12) = 15;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v60,
          HUBPDO_EvtDeviceWdmIrpPreprocess,
          v12,
          0LL,
          0);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 117;
    goto LABEL_13;
  }
  LOBYTE(v14) = 14;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v60,
          HUBPDO_EvtDeviceWdmIrpPreprocess,
          v14,
          0LL,
          0);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 118;
    goto LABEL_13;
  }
  v89[0] = 419564552;
  LOBYTE(v16) = 27;
  v89[1] = 336271104;
  v90 = 19;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(const void *, PIRP), __int64, _DWORD *, int))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v60,
          HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess,
          v16,
          v89,
          9);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 119;
    goto LABEL_13;
  }
  LOBYTE(v89[0]) = 2;
  LOBYTE(v17) = 22;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(const void *, PIRP), __int64, _DWORD *, int))(WdfFunctions_01015 + 584))(
          WdfDriverGlobals,
          v60,
          HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess,
          v17,
          v89,
          1);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 120;
    goto LABEL_13;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v60);
  v64 = 0x100000008LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 3224))(
    WdfDriverGlobals,
    v60,
    &v64);
  v13 = HUBPDO_AssignPDOIds((__int64)v3, v60);
  v11 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v15 = 121;
LABEL_13:
    LODWORD(v56) = v13;
    WPP_RECORDER_SF_d(*(PVOID *)(v3[1] + 1432LL), 2u, 2u, v15, &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids, v56);
    v6 = 1;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)v3 + 409) & 2) == 0 )
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 1744))(
            WdfDriverGlobals,
            v60,
            &GUID_DEVCLASS_UNKNOWN);
    if ( v18 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = v18;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v3[1] + 1432LL),
        3u,
        2u,
        0x7Au,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
        v56);
    }
  }
  *(_QWORD *)&v61[1] = 0LL;
  v63 = off_1C006A0F8;
  *((_QWORD *)&v61[0] + 1) = HUBPDO_EvtDeviceCleanup;
  v62 = 0LL;
  *(_QWORD *)&v61[0] = 56LL;
  *((_QWORD *)&v61[1] + 1) = 0x100000001LL;
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v19,
    "DSM PDO Tag",
    8637LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
  v7 = 1;
  while ( 1 )
  {
    PdoName = HUBPDO_MakePdoName((__int64)v3, v60, v4);
    v11 = PdoName;
    if ( PdoName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 123;
      goto LABEL_37;
    }
    PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
                WdfDriverGlobals,
                v60,
                &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v11 = PdoName;
    if ( PdoName < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 124;
      goto LABEL_37;
    }
    PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _OWORD *, unsigned __int64 *))(WdfFunctions_01015 + 600))(
                WdfDriverGlobals,
                &v60,
                v61,
                &v59);
    v11 = PdoName;
    if ( PdoName >= 0 )
    {
      break;
    }
    ++v4;
    if ( PdoName != -1073741771 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = 125;
        goto LABEL_37;
      }
LABEL_38:
      v6 = v7;
      goto LABEL_39;
    }
  }
  v5 = 1;
  v7 = 0;
  v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v59,
          off_1C006A0F8);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v22 + 424), 0x55535257u, 0, 0, 0x20u);
  memset((void *)(v22 + 456), 0, 0x50uLL);
  *(_BYTE *)(v22 + 536) = 0;
  v23 = *((_DWORD *)v3 + 408);
  if ( (v23 & 2) != 0 )
  {
    memset(v82, 0, 0x88uLL);
    v82[2] = HUBFDO_GetPortStatusForDebuggingComplete;
    LODWORD(v82[0]) = 66388104;
    v82[3] = HUBFDO_GetPortStatusForDebuggingComplete;
    v24 = *((_DWORD *)v3 + 43);
    v25 = *(_BYTE *)(*v3 + 240LL) + 1;
    v82[16] = 0LL;
    LODWORD(v82[6]) = v24;
    v82[5] = v3[3];
    *((_QWORD *)&v65 + 1) = v82;
    LOBYTE(v82[4]) = v25;
    *((_QWORD *)&v66 + 1) = 0LL;
    *(_QWORD *)&v66 = &GUID_HUB_PARENT_INTERFACE;
    *(_QWORD *)&v67 = HUBPDO_EvtDeviceProcessQueryInterfaceRequest;
    BYTE5(v82[6]) = (v23 & 0x1000) != 0;
    *(_QWORD *)&v65 = 48LL;
    *((_QWORD *)&v67 + 1) = 1LL;
    v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int128 *))(WdfFunctions_01015 + 1824))(
            WdfDriverGlobals,
            v59,
            &v65);
    v11 = v26;
    if ( v26 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = 126;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
  }
  *(_QWORD *)&v71 = HUBFDO_GetPortStatusForDebuggingComplete;
  *((_QWORD *)&v66 + 1) = 0LL;
  *((_QWORD *)&v71 + 1) = HUBFDO_GetPortStatusForDebuggingComplete;
  v72 = HUBPDO_GetLocationString;
  *((_QWORD *)&v65 + 1) = &v70;
  *(_QWORD *)&v66 = &GUID_PNP_LOCATION_INTERFACE;
  v67 = 0uLL;
  *(_QWORD *)&v70 = 65576LL;
  *((_QWORD *)&v70 + 1) = v3;
  *(_QWORD *)&v65 = 48LL;
  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int128 *))(WdfFunctions_01015 + 1824))(
          WdfDriverGlobals,
          v59,
          &v65);
  v11 = v26;
  if ( v26 >= 0 )
  {
    LOBYTE(v28) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v59,
      1LL,
      v28);
    LOBYTE(v29) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v59,
      2LL,
      v29);
    LOBYTE(v30) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v59,
      3LL,
      v30);
    LOBYTE(v31) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v59,
      4LL,
      v31);
    *(_QWORD *)(v22 + 24) = v3;
    *(_QWORD *)(v22 + 16) = *v3;
    v32 = *(_WORD *)(v3[1] + 200LL);
    *(_DWORD *)(v22 + 388) = -1;
    *(_WORD *)(v22 + 48) = v32;
    *(_DWORD *)(v22 + 384) = 5;
    if ( a2 )
    {
      *(_QWORD *)(v22 + 8) = *(_QWORD *)(*v3 + 2448LL);
    }
    else
    {
      *(_BYTE *)v22 = 1;
    }
    v3[2] = v22;
    memset(v81, 0, sizeof(v81));
    LODWORD(v81[0]) = 96;
    BYTE5(v81[1]) = 1;
    *(_QWORD *)((char *)v81 + 4) = 1LL;
    v81[6] = HUBPDO_EvtIoInternalDeviceControl;
    v81[5] = HUBPDO_EvtIoDeviceControl;
    PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _QWORD *, _QWORD, int *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                v59,
                v81,
                0LL,
                v73);
    v11 = PdoName;
    if ( PdoName >= 0 )
    {
      v33 = *((_DWORD *)v3 + 408);
      DWORD2(v84) = 2;
      LODWORD(v85) = 2;
      *((_QWORD *)&v85 + 1) = 2LL;
      *(_QWORD *)&v86 = 0x200000002LL;
      *(_QWORD *)&v84 = 0x200000030LL;
      HIDWORD(v84) = ((v33 >> 5) & 1) == 0;
      v34 = v3[1];
      DWORD1(v85) = (v33 >> 6) & 1;
      *((_QWORD *)&v86 + 1) = *(unsigned __int16 *)(v34 + 200) | 0xFFFFFFFF00000000uLL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int128 *))(WdfFunctions_01015 + 664))(
        WdfDriverGlobals,
        v59,
        &v84);
      v35 = 2LL;
      v36 = *v3;
      v37 = (v3[204] & 0x102) == 0;
      LODWORD(v38) = 2;
      *(__m128i *)((char *)&v83[3] + 4) = _mm_load_si128((const __m128i *)&_xmm);
      v83[8] = -1LL;
      v83[9] = 0x5FFFFFFFFLL;
      LODWORD(v83[0]) = 80;
      *(_QWORD *)((char *)v83 + 4) = 0x200000002LL;
      *(_QWORD *)((char *)&v83[1] + 4) = 0x200000002LL;
      *(_QWORD *)((char *)&v83[2] + 4) = 0x200000002LL;
      *(_QWORD *)((char *)&v83[5] + 4) = *(_QWORD *)((char *)&v83[3] + 4);
      HIDWORD(v83[6]) = _mm_cvtsi128_si32(*(__m128i *)((char *)&v83[3] + 4));
      v83[7] = 0x700000005LL;
      v39 = *(_DWORD *)(v36 + 740);
      HIDWORD(v83[7]) = v39;
      LODWORD(v83[4]) = 1;
      v83[8] = 0LL;
      LODWORD(v83[9]) = 0;
      if ( v37 )
      {
        LODWORD(v83[7]) = 1;
        *(_QWORD *)((char *)&v83[1] + 4) = 1LL;
        *(_QWORD *)((char *)&v83[2] + 4) = 0LL;
        *(_QWORD *)((char *)v83 + 4) = 0LL;
        while ( 1 )
        {
          v40 = (int)v38 > v39;
          LODWORD(v38) = v38 + 1;
          *((_DWORD *)&v83[3] + ++v35) = v40 + 3;
          if ( v35 > 6 )
          {
            break;
          }
          v39 = HIDWORD(v83[7]);
        }
      }
      else
      {
        LODWORD(v83[7]) = 3;
        *(_QWORD *)((char *)&v83[1] + 4) = 0x100000001LL;
        *(_QWORD *)((char *)&v83[2] + 4) = 1LL;
        *(_QWORD *)((char *)v83 + 4) = 0x100000001LL;
        while ( 1 )
        {
          v41 = (int)v38 > v39;
          v38 = (unsigned int)(v38 + 1);
          *((_DWORD *)&v83[3] + ++v35) = v41 + 3;
          if ( v35 > 6 )
          {
            break;
          }
          v39 = HIDWORD(v83[7]);
        }
        if ( (v3[182] & 0x800) != 0 )
        {
          v63 = off_1C006A310;
          v62 = v59;
          *(_OWORD *)((char *)v61 + 4) = 0LL;
          *(_QWORD *)((char *)&v61[1] + 4) = 0x100000000LL;
          LODWORD(v61[0]) = 56;
          HIDWORD(v61[1]) = 1;
          v42 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 336))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v36 + 16),
                  v38);
          v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64, __int64))(WdfFunctions_01015 + 1976))(
                  WdfDriverGlobals,
                  v61,
                  v42,
                  v22 + 264);
          v11 = v43;
          if ( v43 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v56) = v43;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v3[1] + 1432LL),
                2u,
                2u,
                0x81u,
                &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
                v56);
            }
            *(_QWORD *)(v22 + 264) = 0LL;
            goto LABEL_38;
          }
          v44 = (_KEVENT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                             WdfDriverGlobals,
                             *(_QWORD *)(v22 + 264),
                             off_1C006A310);
          KeInitializeEvent(v44 + 1, NotificationEvent, 0);
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _QWORD *))(WdfFunctions_01015 + 672))(
        WdfDriverGlobals,
        v59,
        v83);
      KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 208));
      *(_DWORD *)(v22 + 216) = 6000;
      *(_QWORD *)(v22 + 224) = &ISMStateTable;
      *(_DWORD *)(v22 + 232) = 6000;
      v63 = off_1C006A2E8;
      v62 = v59;
      HIDWORD(v61[1]) = 1;
      v69 = 1LL;
      *((_QWORD *)&v68 + 1) = HUBIDLE_EvtIdleWorkItem;
      *(_OWORD *)((char *)v61 + 4) = 0LL;
      *(_QWORD *)((char *)&v61[1] + 4) = 0x100000000LL;
      LODWORD(v61[0]) = 56;
      *(_QWORD *)&v68 = 24LL;
      v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _OWORD *, __int64))(WdfFunctions_01015 + 3032))(
              WdfDriverGlobals,
              &v68,
              v61,
              v22 + 256);
      v11 = v45;
      if ( v45 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v56) = v45;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v3[1] + 1432LL),
            2u,
            2u,
            0x82u,
            &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
            v56);
        }
        *(_QWORD *)(v22 + 256) = 0LL;
        goto LABEL_38;
      }
      HUBIDLE_AddEvent(v22 + 72, 6009, 0LL);
      _InterlockedOr((volatile signed __int32 *)(v22 + 32), 0x1000u);
      PdoName = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, unsigned __int64))(WdfFunctions_01015 + 1064))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*v3 + 16LL),
                  v59);
      v11 = PdoName;
      if ( PdoName >= 0 )
      {
        v46 = *(_QWORD *)(v22 + 16);
        v47 = v88;
        v48 = 5LL;
        v49 = (unsigned __int16 *)(v46 + 322);
        *(_DWORD *)v87 = *(unsigned __int16 *)(v46 + 320);
        do
        {
          v50 = *v49++;
          *(_DWORD *)v47 = v50;
          v47 += 4;
          --v48;
        }
        while ( v48 );
        v51 = *(unsigned __int8 *)(v46 + 240);
        v3 = *(_QWORD **)v74;
        if ( (unsigned __int8)v51 < 6u )
        {
          *(_DWORD *)&v87[4 * v51] = *(unsigned __int16 *)(v22 + 48);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qDDDdddddd(
            *(PVOID *)(v3[1] + 1432LL),
            *((unsigned __int16 *)v3 + 1000),
            *((unsigned __int16 *)v3 + 999),
            *((unsigned __int16 *)v3 + 998),
            RemlockSize[0],
            (char)v3,
            *((_WORD *)v3 + 998),
            *((_WORD *)v3 + 999),
            *((_WORD *)v3 + 1000),
            v87[0],
            v88[0]);
        }
        v5 = 0;
        _InterlockedOr((volatile signed __int32 *)v3 + 555, 1u);
        _InterlockedOr((volatile signed __int32 *)v3 + 555, 2u);
        _InterlockedOr((volatile signed __int32 *)v3 + 555, 4u);
        _InterlockedOr((volatile signed __int32 *)v3 + 555, 0x10u);
        _InterlockedOr((volatile signed __int32 *)v3 + 555, 8u);
        _InterlockedOr((volatile signed __int32 *)v3 + 555, 0x20u);
        if ( (v3[204] & 2) != 0 )
        {
          HUBPDO_RegisterForPowerSettingsForHub(v22);
        }
        else
        {
          HUBPDO_RegisterForPowerSettingsForDevice(v22);
        }
        v6 = 0;
        goto LABEL_39;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 131;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v21 = 128;
    }
LABEL_37:
    LODWORD(v56) = PdoName;
    WPP_RECORDER_SF_d(*(PVOID *)(v3[1] + 1432LL), 2u, 2u, v21, &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids, v56);
    goto LABEL_38;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = 127;
LABEL_46:
    LODWORD(v56) = v26;
    WPP_RECORDER_SF_d(*(PVOID *)(v3[1] + 1432LL), 2u, 2u, v27, &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids, v56);
  }
LABEL_47:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v59);
  v6 = 1;
LABEL_39:
  if ( a2 )
  {
    if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x40) != 0 )
    {
      LODWORD(v57) = v11;
      LODWORD(v56) = *(unsigned __int16 *)(v3[1] + 200LL);
      McTemplateK0ppqq_EtwWriteTransfer(
        *(unsigned __int16 *)(v3[1] + 200LL),
        &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_COMPLETE,
        (const GUID *)((char *)v3 + 1516),
        *(_QWORD *)(*v3 + 248LL),
        v3[3],
        v56,
        v57);
    }
  }
  else if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
  {
    RemlockSize[0] = v11;
    McTemplateK0pq_EtwWriteTransfer(
      v10,
      &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_FAILED,
      (const GUID *)((char *)v3 + 1516),
      *(_QWORD *)(*v3 + 248LL),
      *(_QWORD *)RemlockSize);
  }
  if ( (*((_DWORD *)v3 + 409) & 0x40) != 0 )
  {
    *(_OWORD *)((char *)v3 + 1516) = 0LL;
    _InterlockedAnd((volatile signed __int32 *)v3 + 409, 0xFFFFFFBF);
  }
  v52 = (v11 >> 31) & 0xFFFFFFF4;
  if ( v6 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 432))(WdfDriverGlobals, v60);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v59);
  }
  if ( v7 )
  {
    v53 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v53,
      "DSM PDO Tag",
      9159LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
  }
  return v52 + 4077;
}
