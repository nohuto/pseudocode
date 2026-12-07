/*
 * XREFs of HUBPDO_EvtDevicePrepareHardware
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DereferenceDeviceResetInterface
 *     HUBMISC_GetDeviceInterfacePath
 *     HUBPDO_GetPortPath
 *     HUBPDO_HandlePLDRRecovery
 *     HUBREG_AssignUsbflagsValueForDevice
 *     HUBREG_QueryValuesInDeviceHardwareKey
 *     HUBREG_UpdateSqmFlags
 *     HUBREG_WriteStringToDeviceHardwareKey
 *     HUBREG_WriteValueToDeviceHardwareKey
 *     InitializeResetActionWorkItem
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppqzznhUR6zuqQ6qqqqqqqqqsssuuxttqq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QueryDeviceResetInterface
 *     TUNNEL_AcquireUsb4HostPowerReferenceForPort
 *     WMI_FireNotification
 *     WMI_RegisterDevice
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall HUBPDO_EvtDevicePrepareHardware(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rcx
  __int64 v5; // r10
  char v6; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // r13d
  int DeviceInterfacePath; // eax
  USHORT v11; // r9
  __int64 v12; // rdx
  int DeviceResetInterface; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  wchar_t *Pool2; // rax
  wchar_t *v17; // r14
  int (__fastcall *v18)(PWDF_DRIVER_GLOBALS, _QWORD, _EVENT_DATA_DESCRIPTOR *, __int64 *); // rax
  PVOID v19; // rax
  __int64 v20; // rdx
  char *v21; // rcx
  __int64 v22; // r9
  unsigned __int16 *v23; // r8
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // r10d
  int v28; // eax
  const char *v29; // r8
  const char *v30; // rcx
  __int64 v31; // rax
  int v32; // r11d
  int v33; // eax
  int v34; // r9d
  int v35; // r8d
  int v36; // ecx
  __int64 v37; // r9
  __int64 v38; // r14
  __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r11
  unsigned int v44; // edx
  char v45; // al
  __int64 v46; // r8
  __int64 v47; // r8
  LPGUID MessageGuid; // [rsp+28h] [rbp-180h]
  char v50[8]; // [rsp+30h] [rbp-178h]
  char v51[8]; // [rsp+38h] [rbp-170h]
  char v52[8]; // [rsp+40h] [rbp-168h]
  int v53; // [rsp+48h] [rbp-160h]
  char v54[4]; // [rsp+128h] [rbp-80h] BYREF
  int v55; // [rsp+12Ch] [rbp-7Ch] BYREF
  int v56; // [rsp+130h] [rbp-78h] BYREF
  __int64 v57; // [rsp+138h] [rbp-70h] BYREF
  int v58; // [rsp+140h] [rbp-68h]
  int v59; // [rsp+144h] [rbp-64h]
  int v60; // [rsp+148h] [rbp-60h]
  int v61; // [rsp+14Ch] [rbp-5Ch]
  int v62; // [rsp+150h] [rbp-58h]
  __int64 v63; // [rsp+158h] [rbp-50h] BYREF
  __int64 v64; // [rsp+160h] [rbp-48h] BYREF
  int v65; // [rsp+168h] [rbp-40h]
  BOOL v66; // [rsp+16Ch] [rbp-3Ch]
  const char *v67; // [rsp+170h] [rbp-38h]
  PVOID P; // [rsp+178h] [rbp-30h]
  __int64 v69; // [rsp+180h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+188h] [rbp-20h] BYREF
  const char *v71; // [rsp+198h] [rbp-10h]
  const char *v72; // [rsp+1A0h] [rbp-8h]
  const wchar_t *v73; // [rsp+1A8h] [rbp+0h]
  wchar_t *v74; // [rsp+1B0h] [rbp+8h]
  void *Src[2]; // [rsp+1B8h] [rbp+10h] BYREF
  __int64 v76; // [rsp+1C8h] [rbp+20h]
  _EVENT_DATA_DESCRIPTOR v77; // [rsp+1D8h] [rbp+30h] BYREF
  __int64 v78; // [rsp+1E8h] [rbp+40h]
  __int64 v79; // [rsp+1F0h] [rbp+48h]
  __int128 v80; // [rsp+1F8h] [rbp+50h]
  char *v81; // [rsp+208h] [rbp+60h]
  __int64 v82; // [rsp+210h] [rbp+68h]
  int *v83; // [rsp+218h] [rbp+70h]
  __int64 v84; // [rsp+220h] [rbp+78h]
  char *v85; // [rsp+228h] [rbp+80h]
  __int64 v86; // [rsp+230h] [rbp+88h]
  _QWORD *v87; // [rsp+238h] [rbp+90h]
  __int64 v88; // [rsp+240h] [rbp+98h]
  __int64 *v89; // [rsp+248h] [rbp+A0h]
  __int64 v90; // [rsp+250h] [rbp+A8h]
  int v91; // [rsp+258h] [rbp+B0h] BYREF
  char v92; // [rsp+25Ch] [rbp+B4h] BYREF
  _QWORD v93[2]; // [rsp+270h] [rbp+C8h] BYREF

  v1 = a1;
  v93[0] = a1;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C0F8);
  v3 = *(_QWORD *)(v2 + 24);
  v63 = v2;
  v57 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_14006C1E8);
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v4, &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_START, 0LL, *(_QWORD *)(v3 + 24));
  }
  _InterlockedOr((volatile signed __int32 *)(v3 + 1644), 0x4000u);
  HUBREG_QueryValuesInDeviceHardwareKey(v3);
  v5 = *(_QWORD *)(v3 + 8);
  if ( (*(_DWORD *)(v5 + 204) & 0x800) != 0 && ((*(_DWORD *)(v3 + 2732) - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v3 + 44LL) & 0x80u) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 1432), 4u, 5u, 0x4Fu, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      }
      _InterlockedOr((volatile signed __int32 *)(v3 + 1652), 0x80u);
    }
    TUNNEL_AcquireUsb4HostPowerReferenceForPort(*(__int64 **)(v3 + 8));
  }
  if ( (*(_DWORD *)(v3 + 2472) & 4) != 0 && (*(_DWORD *)(v3 + 2476) & 4) == 0 )
  {
    HUBREG_AssignUsbflagsValueForDevice(v3, (__int64)L".0", v3 + 2488, 8);
    *(_DWORD *)(v3 + 2476) |= 4u;
  }
  HUBREG_UpdateSqmFlags(v3);
  v6 = 1;
  if ( (*(_DWORD *)(v3 + 2472) & 1) != 0 )
  {
    HUBREG_WriteValueToDeviceHardwareKey(v3, (__int64)&g_MsOs20Flags, 4u, 4, v3 + 2472);
  }
  HUBREG_WriteValueToDeviceHardwareKey(v3, (__int64)L"*,", 4u, 4, v3 + 32);
  if ( (*(_DWORD *)(v3 + 1640) & 2) != 0 )
  {
    v7 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(*(_QWORD *)v3 + 240LL) >= *(_BYTE *)(v7 + 202) )
    {
      *(_DWORD *)(v7 + 1424) = 7;
      WMI_FireNotification(*(__int64 **)(v3 + 8), 10);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
          2u,
          3u,
          0x50u,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      }
      v9 = -1073741823;
      if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x10) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          v8,
          &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_NESTED_TOO_DEEP,
          0LL,
          *(_QWORD *)(v3 + 24));
      }
      goto LABEL_125;
    }
    DeviceInterfacePath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015
                                                                                                  + 616))(
                            WdfDriverGlobals,
                            v1,
                            &GUID_DEVINTERFACE_USB_HUB,
                            0LL);
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_125;
      }
      v11 = 81;
      goto LABEL_24;
    }
    DeviceInterfacePath = HUBMISC_GetDeviceInterfacePath(
                            (__int64)&GUID_DEVINTERFACE_USB_HUB,
                            v1,
                            (_QWORD *)(v3 + 2144),
                            0LL,
                            *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL));
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_125;
      }
      v11 = 82;
      goto LABEL_24;
    }
  }
  else
  {
    DeviceInterfacePath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015
                                                                                                  + 616))(
                            WdfDriverGlobals,
                            v1,
                            &GUID_DEVINTERFACE_USB_DEVICE,
                            0LL);
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_125;
      }
      v11 = 83;
      goto LABEL_24;
    }
    DeviceInterfacePath = HUBMISC_GetDeviceInterfacePath(
                            (__int64)&GUID_DEVINTERFACE_USB_DEVICE,
                            v1,
                            (_QWORD *)(v3 + 2144),
                            0LL,
                            *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL));
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_125;
      }
      v11 = 84;
      goto LABEL_24;
    }
    if ( (*(_DWORD *)(v3 + 1652) & 0x4000000) != 0 )
    {
      DeviceResetInterface = QueryDeviceResetInterface(v1, (_DWORD *)(v2 + 456));
      if ( DeviceResetInterface >= 0 )
      {
        v9 = InitializeResetActionWorkItem((_QWORD *)(v2 + 544), v12, v1);
        if ( v9 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
              4u,
              5u,
              0x56u,
              &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
              v9);
          }
          DereferenceDeviceResetInterface((_QWORD *)(v2 + 456));
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
            4u,
            5u,
            0x55u,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            DeviceResetInterface);
        }
        v9 = 0;
      }
    }
  }
  v14 = *(_QWORD *)(v3 + 2144);
  if ( v14 )
  {
    DeviceInterfacePath = HUBREG_WriteStringToDeviceHardwareKey(v3, v12, v14);
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_125;
      }
      v11 = 87;
LABEL_24:
      *(_DWORD *)v50 = DeviceInterfacePath;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
        2u,
        5u,
        v11,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        *(_QWORD *)v50);
      goto LABEL_125;
    }
  }
  if ( (*(_DWORD *)(v2 + 32) & 0x200) == 0 && (*(_DWORD *)(v3 + 1644) & 2) != 0 )
  {
    *(_BYTE *)v2 = 0;
  }
  if ( (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      WdfDriverGlobals->Driver,
                      off_14006C1E8)
                  + 4) & 0x1000) != 0 )
  {
    HIDWORD(v77.Ptr) = 0;
    DestinationString = 0LL;
    *(_OWORD *)Src = 0LL;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v15 = *(_QWORD *)(v3 + 2144);
    if ( v15 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v15,
        &DestinationString);
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'd3HU');
    v74 = Pool2;
    v17 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, DestinationString.Length + 2LL);
      memmove(v17, DestinationString.Buffer, DestinationString.Length);
    }
    v64 = 0LL;
    v81 = 0LL;
    v78 = 0LL;
    v79 = 0x100000001LL;
    v77 = 0LL;
    LODWORD(v77.Ptr) = 56;
    v80 = (unsigned __int64)v1;
    v18 = *(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _EVENT_DATA_DESCRIPTOR *, __int64 *))(WdfFunctions_01015
                                                                                                 + 2464);
    P = 0LL;
    if ( v18(WdfDriverGlobals, 0LL, &v77, &v64) >= 0
      && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 320))(
           WdfDriverGlobals,
           v1,
           v64) >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void **))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v64,
        Src);
      v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Src[0]) + 2LL, 'd3HU');
      P = v19;
      if ( v19 )
      {
        memmove(v19, Src[1], LOWORD(Src[0]));
      }
    }
    v81 = 0LL;
    v78 = 0LL;
    v79 = 0x100000001LL;
    v77 = 0LL;
    LODWORD(v77.Ptr) = 56;
    v80 = (unsigned __int64)v1;
    v69 = 0LL;
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD, _EVENT_DATA_DESCRIPTOR *, __int64 *))(WdfFunctions_01015 + 656))(
           WdfDriverGlobals,
           v1,
           0LL,
           (unsigned int)ExDefaultNonPagedPoolType,
           &v77,
           &v69) < 0 )
    {
      v73 = 0LL;
    }
    else
    {
      v73 = (const wchar_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                               WdfDriverGlobals,
                               v69,
                               0LL);
    }
    v20 = *(_QWORD *)(v2 + 16);
    v21 = &v92;
    v22 = 5LL;
    v23 = (unsigned __int16 *)(v20 + 330);
    v91 = *(unsigned __int16 *)(v20 + 328);
    do
    {
      v24 = *v23++;
      *(_DWORD *)v21 = v24;
      v21 += 4;
      --v22;
    }
    while ( v22 );
    v25 = *(unsigned __int8 *)(v20 + 240);
    if ( (unsigned __int8)v25 < 6u )
    {
      *(&v91 + v25) = *(unsigned __int16 *)(v2 + 48);
    }
    if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 8) == 0 )
    {
      goto LABEL_79;
    }
    v26 = *(_QWORD *)(v3 + 8);
    v27 = *(_DWORD *)(v26 + 204) & 2;
    if ( v27 )
    {
      v54[0] = *(_BYTE *)(v26 + 1341);
    }
    else
    {
      v54[0] = 0;
    }
    v28 = *(_DWORD *)(v20 + 168);
    v65 = v28;
    if ( v28 == 2 )
    {
      v67 = (const char *)(v20 + 176);
      v29 = (const char *)(v20 + 186);
      v30 = (const char *)(v20 + 181);
    }
    else
    {
      v71 = 0LL;
      v30 = 0LL;
      v72 = 0LL;
      v29 = 0LL;
      v67 = 0LL;
      if ( v28 == 1 )
      {
        v32 = *(_DWORD *)(v20 + 180);
        v33 = *(_DWORD *)(v20 + 176);
        v34 = *(_DWORD *)(v20 + 196);
        v35 = *(_DWORD *)(v20 + 192);
        v36 = *(_DWORD *)(v20 + 188);
        v56 = *(unsigned __int16 *)(v20 + 184);
        v55 = v32;
        v58 = v33;
        v59 = v34;
        v60 = v35;
        v61 = v36;
        v67 = 0LL;
        goto LABEL_73;
      }
    }
    v72 = v30;
    v58 = 0x7FFFFFFF;
    v55 = 0x7FFFFFFF;
    v71 = v29;
    v56 = 0;
    v59 = 0;
    v60 = 0;
    v61 = 0;
LABEL_73:
    v66 = (*(_DWORD *)(v2 + 32) & 1) == 0;
    v31 = *(_QWORD *)(v3 + 2024);
    v76 = v31;
    if ( v31 )
    {
      v62 = *(unsigned __int16 *)(v31 + 2);
    }
    else
    {
      v62 = 0;
    }
    v37 = *(_QWORD *)(v2 + 24);
    McTemplateK0ppqzznhUR6zuqQ6qqqqqqqqqsssuuxttqq_EtwWriteTransfer(
      *(unsigned __int8 *)(v37 + 2721),
      &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_DEVICE_INFORMATION_V2,
      (const GUID *)(v20 + 780),
      *(_QWORD *)(*(_QWORD *)v3 + 248LL),
      *(_QWORD *)(v3 + 24),
      *(_WORD *)(*(_QWORD *)(v3 + 8) + 200LL),
      v73,
      v74,
      v53,
      v3 + 1996,
      v62,
      v76,
      (const wchar_t *)P,
      v66,
      *(_BYTE *)(v20 + 240) + 1,
      (__int64)&v91,
      v61,
      v60,
      v59,
      v58,
      v55,
      v56,
      *(_DWORD *)(v63 + 384),
      *(_DWORD *)(v3 + 2232),
      v65,
      v67,
      v72,
      v71,
      v27 != 0,
      v54[0],
      *(_QWORD *)(*(_QWORD *)(v3 + 8) + 1416LL),
      *(_BYTE *)(v37 + 2720),
      *(_BYTE *)(v37 + 2721),
      *(_DWORD *)(v37 + 2724),
      *(_DWORD *)(v37 + 2728));
    v2 = v63;
    v6 = 1;
    v1 = v93[0];
    v17 = v74;
LABEL_79:
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 'd3HU');
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 'd3HU');
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    }
    if ( v69 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    }
  }
  if ( (*(_DWORD *)(v3 + 1640) & 6) == 0 )
  {
    WMI_RegisterDevice(v1);
  }
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     WdfDriverGlobals->Driver,
                     off_14006C1E8)
                 + 92) )
  {
    goto LABEL_92;
  }
  v38 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(WdfDriverGlobals, v1);
  v39 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
          WdfDriverGlobals,
          *(_QWORD *)(v2 + 16));
  v40 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(WdfDriverGlobals, v39);
  if ( !qword_14006FD28 )
  {
    v41 = -1073741637;
    goto LABEL_95;
  }
  v41 = qword_14006FD28(*(_QWORD *)(v57 + 96), v40, v38, v2 + 392);
  if ( v41 < 0 )
  {
LABEL_95:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v50 = v41;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
        2u,
        2u,
        0x58u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        *(_QWORD *)v50);
    }
    *(_QWORD *)(v2 + 392) = 0LL;
  }
LABEL_92:
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 24) + 1644LL) & 2) == 0 )
  {
    HUBPDO_HandlePLDRRecovery(v1, v2, v3);
    goto LABEL_125;
  }
  HUBPDO_GetPortPath(v2, v93);
  v43 = *(_QWORD *)(v3 + 8);
  if ( *(_BYTE *)(v43 + 1476) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v51 = *(unsigned __int16 *)(v3 + 2006);
      *(_DWORD *)v50 = *(unsigned __int16 *)(v3 + 2004);
      WPP_RECORDER_SF_dD(
        *(PVOID *)(v43 + 1432),
        4u,
        5u,
        0x59u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        *(_QWORD *)v50,
        *(_QWORD *)v51);
    }
    if ( (unsigned int)dword_14006C1F8 > 4 )
    {
      if ( (qword_14006C208 & 0x400000000001LL) == 0 || (qword_14006C210 & 0x400000000001LL) != qword_14006C210 )
      {
        v6 = 0;
      }
      if ( v6 )
      {
        *((_QWORD *)&v80 + 1) = 8LL;
        *(_QWORD *)&v80 = &v57;
        *(_WORD *)v54 = *(_WORD *)(v3 + 2004);
        v57 = 16779264LL;
        v81 = v54;
        LOWORD(v55) = *(_WORD *)(v3 + 2006);
        v83 = &v55;
        LOWORD(v56) = 6;
        v85 = (char *)&v56;
        v87 = v93;
        v82 = 2LL;
        v84 = 2LL;
        v86 = 2LL;
        v88 = 12LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14006C1F8, byte_140067D11, 0LL, 0LL, 7u, &v77);
      }
    }
    *(_BYTE *)(*(_QWORD *)(v3 + 8) + 1476LL) = 0;
  }
  else
  {
    if ( !*(_WORD *)(v43 + 1474) )
    {
      goto LABEL_125;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v52 = *(unsigned __int16 *)(v43 + 1474);
      *(_DWORD *)v51 = *(unsigned __int16 *)(v3 + 2006);
      *(_DWORD *)v50 = *(unsigned __int16 *)(v3 + 2004);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v43 + 1432),
        4u,
        v42,
        0x5Au,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        *(_QWORD *)v50,
        *(_QWORD *)v51,
        *(_QWORD *)v52);
    }
    v44 = dword_14006C1F8;
    v8 = qword_14006C210;
    if ( (unsigned int)dword_14006C1F8 > 4 )
    {
      if ( (qword_14006C208 & 0x400000000001LL) == 0
        || (v45 = 1, (qword_14006C210 & 0x400000000001LL) != qword_14006C210) )
      {
        v45 = 0;
      }
      if ( v45 )
      {
        v46 = *(_QWORD *)(v3 + 8);
        *(_QWORD *)&v80 = &v57;
        LOWORD(v56) = *(_WORD *)(v3 + 2004);
        *((_QWORD *)&v80 + 1) = 8LL;
        v81 = (char *)&v56;
        LOWORD(v55) = *(_WORD *)(v3 + 2006);
        v83 = &v55;
        *(_WORD *)v54 = 6;
        v85 = v54;
        v87 = v93;
        v57 = 16779264LL;
        v82 = 2LL;
        v84 = 2LL;
        v86 = 2LL;
        v88 = 12LL;
        LODWORD(v63) = *(unsigned __int16 *)(v46 + 1474);
        v89 = &v63;
        v90 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_14006C1F8,
          byte_1400675A9,
          (const GUID *)(v46 + 1480),
          0LL,
          8u,
          &v77);
        v8 = qword_14006C210;
        v44 = dword_14006C1F8;
      }
      if ( v44 > 4 )
      {
        if ( (qword_14006C208 & 0x400000000001LL) == 0 || (v8 & 0x400000000001LL) != v8 )
        {
          v6 = 0;
        }
        if ( v6 )
        {
          v47 = *(_QWORD *)(v3 + 8);
          *(_QWORD *)&v80 = &v57;
          LOWORD(v56) = *(_WORD *)(v3 + 2004);
          v57 = 16779264LL;
          v81 = (char *)&v56;
          LOWORD(v55) = *(_WORD *)(v3 + 2006);
          v83 = &v55;
          *(_WORD *)v54 = 6;
          v85 = v54;
          v87 = v93;
          *((_QWORD *)&v80 + 1) = 8LL;
          v82 = 2LL;
          v84 = 2LL;
          v86 = 2LL;
          v88 = 12LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_14006C1F8,
            byte_140067A7A,
            (const GUID *)(v47 + 1480),
            0LL,
            7u,
            &v77);
        }
      }
    }
    *(_OWORD *)(*(_QWORD *)(v3 + 8) + 1480LL) = 0LL;
  }
  *(_WORD *)(*(_QWORD *)(v3 + 8) + 1474LL) = 0;
LABEL_125:
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v9;
    McTemplateK0pq_EtwWriteTransfer(
      v8,
      &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_COMPLETE,
      0LL,
      *(_QWORD *)(v3 + 24),
      MessageGuid);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v50 = *(_DWORD *)(v3 + 1652);
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
      2u,
      5u,
      0x5Bu,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
      *(_QWORD *)v50);
  }
  return (unsigned int)v9;
}
