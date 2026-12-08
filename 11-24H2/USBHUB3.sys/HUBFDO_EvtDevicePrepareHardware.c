/*
 * XREFs of HUBFDO_EvtDevicePrepareHardware
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FWUPDATE_CreateFirmwareUpdateDevice
 *     HUBACPI_GetAcpiPortAttributes
 *     HUBCONNECTOR_MapHubPorts
 *     HUBFDO_AssignUsb4PortMappingProperty
 *     HUBFDO_MapDvsecUsb4Hosts
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 *     HUBFDO_SetFriendlyNameForBlockedHub
 *     HUBMISC_WaitForSignal
 *     HUBPARENT_GetHubSymbolicLinkName
 *     HUBREG_QueryValuesInHubHardwareKey
 *     HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey
 *     HUBSM_AddHsmEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pnq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqn_EtwWriteTransfer
 *     McTemplateK0pqun_EtwWriteTransfer
 *     McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     memmove
 *     WMI_RegisterHub
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_EvtDevicePrepareHardware(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  const WCHAR *v6; // rax
  __int64 v7; // rdx
  bool v8; // zf
  const void *v9; // rax
  int v10; // esi
  PVOID Pool2; // rax
  int v12; // eax
  int FirmwareUpdateDevice; // eax
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  char v20; // r14
  char v21; // r13
  int v22; // eax
  int v23; // ecx
  const char *v24; // r8
  const char *v25; // rax
  const char *v26; // rdx
  int v27; // r11d
  int v28; // r15d
  int v29; // r9d
  int v30; // r10d
  __int16 v31; // r12
  char v32; // r13
  const EVENT_DESCRIPTOR *v33; // rdx
  char v34; // al
  int v35; // ecx
  const char *v36; // r8
  const char *v37; // rax
  const char *v38; // rdx
  int v39; // r11d
  int v40; // r15d
  int v41; // r9d
  int v42; // r10d
  __int16 v43; // r12
  __int64 v44; // rdx
  PVOID v45; // rax
  void *v46; // r14
  __int64 v47; // rax
  _QWORD *v48; // r8
  _QWORD *v49; // rdx
  __int64 v50; // rcx
  int v51; // eax
  LPGUID MessageGuid; // [rsp+28h] [rbp-120h]
  __int64 *v54; // [rsp+30h] [rbp-118h]
  char v55; // [rsp+50h] [rbp-F8h]
  char v56; // [rsp+58h] [rbp-F0h]
  char v57; // [rsp+60h] [rbp-E8h]
  char v58; // [rsp+68h] [rbp-E0h]
  __int64 v59; // [rsp+70h] [rbp-D8h]
  int v60; // [rsp+78h] [rbp-D0h]
  char v61; // [rsp+80h] [rbp-C8h]
  char v62; // [rsp+88h] [rbp-C0h]
  char v63; // [rsp+90h] [rbp-B8h]
  char v64; // [rsp+98h] [rbp-B0h]
  char v65; // [rsp+A0h] [rbp-A8h]
  char v66; // [rsp+A8h] [rbp-A0h]
  const char *v67; // [rsp+B0h] [rbp-98h]
  const char *v68; // [rsp+B8h] [rbp-90h]
  const char *v69; // [rsp+C0h] [rbp-88h]
  char v70; // [rsp+C8h] [rbp-80h]
  char v71; // [rsp+C9h] [rbp-7Fh]
  int v72; // [rsp+CCh] [rbp-7Ch]
  int v73; // [rsp+CCh] [rbp-7Ch]
  int AcpiPortAttributes; // [rsp+D0h] [rbp-78h]
  bool v75; // [rsp+D4h] [rbp-74h]
  bool v76; // [rsp+D8h] [rbp-70h]
  bool v77; // [rsp+DCh] [rbp-6Ch]
  bool v78; // [rsp+E0h] [rbp-68h]
  bool v79; // [rsp+E4h] [rbp-64h]
  bool v80; // [rsp+E8h] [rbp-60h]
  bool v81; // [rsp+ECh] [rbp-5Ch]
  bool v82; // [rsp+F0h] [rbp-58h]
  __int64 v83; // [rsp+F8h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+110h] [rbp-38h] BYREF
  __int64 v86; // [rsp+120h] [rbp-28h]
  char v87; // [rsp+170h] [rbp+28h]
  char v88; // [rsp+170h] [rbp+28h]

  SourceString = 0LL;
  v83 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C198);
  v4 = v2;
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v3, &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_START, 0LL, *(_QWORD *)(v2 + 248));
  }
  HUBREG_QueryValuesInHubHardwareKey(v4);
  HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey(v4);
  v54 = &v83;
  HIDWORD(MessageGuid) = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 656))(
         WdfDriverGlobals,
         a1,
         22LL);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v54) = v5;
      WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 3u, 0x29u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v54);
    }
  }
  else
  {
    DestinationString = 0LL;
    v6 = (const WCHAR *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                          WdfDriverGlobals,
                          v83,
                          0LL);
    RtlInitUnicodeString(&DestinationString, v6);
    if ( RtlEqualUnicodeString(&DestinationString, &g_SystemContainerId, 1u) )
    {
      *(_DWORD *)(v4 + 44) |= 0x100u;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v83);
  }
  if ( *(_BYTE *)(v4 + 240) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 64LL) + 24LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 8) + 204LL) & 0x800) == 0 )
    {
      goto LABEL_15;
    }
    v8 = ((*(_DWORD *)(v7 + 2732) - 2) & 0xFFFFFFFD) == 0;
  }
  else
  {
    v8 = (*(_DWORD *)(v4 + 44) & 0x100) == 0;
  }
  if ( v8 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 2512), 1u);
  }
LABEL_15:
  KeResetEvent((PRKEVENT)(v4 + 1168));
  HUBSM_AddHsmEvent(v4, 2031);
  v9 = (const void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                       WdfDriverGlobals,
                       v4);
  HUBMISC_WaitForSignal((PVOID)(v4 + 1168), "Hub FDO PnpCallback", v9);
  v10 = *(_DWORD *)(v4 + 1192);
  AcpiPortAttributes = v10;
  if ( v10 < 0 )
  {
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(v4 + 40) & 0x800000) != 0 )
  {
    HUBFDO_SetFriendlyNameForBlockedHub(v4);
  }
  RtlInitUnicodeString(&SourceString, 0LL);
  HUBPARENT_GetHubSymbolicLinkName(v4, (__int64)&SourceString);
  if ( !SourceString.Length )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Au, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    }
    v10 = -1073741823;
LABEL_22:
    AcpiPortAttributes = v10;
    goto LABEL_42;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * SourceString.Length, 'h3HU');
  *(_QWORD *)(v4 + 2568) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Bu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    }
    v10 = -1073741670;
    goto LABEL_22;
  }
  *(_WORD *)(v4 + 2560) = 0;
  *(_WORD *)(v4 + 2562) = SourceString.Length;
  RtlCopyUnicodeString((PUNICODE_STRING)(v4 + 2560), &SourceString);
  AcpiPortAttributes = HUBACPI_GetAcpiPortAttributes(v4);
  v10 = AcpiPortAttributes;
  if ( AcpiPortAttributes >= 0 )
  {
    HUBCONNECTOR_MapHubPorts(v4);
    HUBFDO_MapDvsecUsb4Hosts(v4);
    v12 = HUBFDO_AssignUsb4PortMappingProperty(v4);
    if ( v12 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v54) = v12;
      WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Du, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v54);
    }
    WMI_RegisterHub(a1);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(v4 + 560))(*(_QWORD *)(v4 + 248)) )
    {
      _InterlockedOr((volatile signed __int32 *)(v4 + 776), 1u);
    }
    if ( *(_BYTE *)(v4 + 2744) == 1 )
    {
      if ( *(_BYTE *)(v4 + 240) )
      {
        if ( *(_DWORD *)(v4 + 160) )
        {
          if ( !*(_QWORD *)(v4 + 2672) )
          {
            FirmwareUpdateDevice = FWUPDATE_CreateFirmwareUpdateDevice(v4);
            if ( FirmwareUpdateDevice < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v54) = FirmwareUpdateDevice;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v4 + 2536),
                2u,
                2u,
                0x2Eu,
                &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                v54);
            }
          }
        }
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Cu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
  }
LABEL_42:
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_14006C1E8);
  v86 = v14;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v14 + 32),
    0LL);
  if ( (*(_DWORD *)(v14 + 4) & 0x1000) != 0 && v10 >= 0 )
  {
    if ( *(_DWORD *)(v4 + 2232) == 1 )
    {
      if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
      {
        LODWORD(MessageGuid) = 71;
        McTemplateK0pnq_EtwWriteTransfer(
          v4 + 1196,
          &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_USB20_HUB_INFORMATION,
          0LL,
          *(_QWORD *)(v4 + 248),
          MessageGuid,
          v4 + 1196,
          *(_DWORD *)(v4 + 2616));
      }
    }
    else
    {
      v15 = (unsigned int)(*(_DWORD *)(v4 + 2232) - 2);
      if ( *(_DWORD *)(v4 + 2232) == 2 )
      {
        if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LODWORD(MessageGuid) = 12;
          McTemplateK0pnq_EtwWriteTransfer(
            v4 + 1196,
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_USB30_HUB_INFORMATION,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid,
            v4 + 1196,
            *(_DWORD *)(v4 + 2616));
        }
      }
      else if ( *(_DWORD *)(v4 + 2232) == 4 )
      {
        if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LODWORD(MessageGuid) = *(_DWORD *)(v4 + 2616);
          McTemplateK0pq_EtwWriteTransfer(
            v15,
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ROOT_HUB_INFORMATION,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid);
        }
      }
      else if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x20) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          v15,
          &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_UNKNOWN_HUB_TYPE,
          0LL,
          *(_QWORD *)(v4 + 248));
      }
    }
    v16 = v4 + 2376;
    v17 = *(_QWORD *)(v4 + 2376);
    v18 = v17 - 248;
    if ( v4 + 2376 != v17 )
    {
      while ( 1 )
      {
        v19 = *(_DWORD *)(v18 + 204);
        if ( (v19 & 2) != 0 )
        {
          v20 = 1;
          if ( (v19 & 0x1000) != 0 && (*(_DWORD *)(v4 + 44) & 0x200) != 0 )
          {
            v21 = 1;
            goto LABEL_62;
          }
        }
        else
        {
          v20 = 0;
        }
        v21 = 0;
LABEL_62:
        v22 = *(_DWORD *)(v18 + 1256);
        v71 = v21;
        if ( v22 == 3000 )
        {
          if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) == 0 )
          {
            goto LABEL_91;
          }
          v35 = *(_DWORD *)(v4 + 168);
          if ( v35 == 2 )
          {
            v36 = (const char *)(v4 + 176);
            v37 = (const char *)(v4 + 181);
            v38 = (const char *)(v4 + 186);
            goto LABEL_80;
          }
          v38 = 0LL;
          v37 = 0LL;
          v36 = 0LL;
          if ( v35 == 1 )
          {
            v41 = *(_DWORD *)(v4 + 192);
            v42 = *(_DWORD *)(v4 + 196);
            v39 = *(_DWORD *)(v4 + 176);
            v40 = *(_DWORD *)(v4 + 180);
            v43 = *(_WORD *)(v4 + 184);
            v73 = *(_DWORD *)(v4 + 188);
          }
          else
          {
LABEL_80:
            LOBYTE(v39) = -1;
            LOBYTE(v73) = 0;
            LOBYTE(v40) = -1;
            LOBYTE(v41) = 0;
            LOBYTE(v42) = 0;
            LOBYTE(v43) = 0;
          }
          if ( v21 )
          {
            v88 = *(_BYTE *)(v18 + 1344) & 3;
            v79 = (*(_DWORD *)(v18 + 1344) & 8) != 0;
            v70 = 1;
            v80 = (*(_DWORD *)(v18 + 1344) & 0x20) != 0;
            v81 = (*(_DWORD *)(v18 + 1344) & 4) != 0;
            v82 = (*(_DWORD *)(v18 + 1344) & 0x10) != 0;
          }
          else
          {
            v88 = 0;
            v79 = 0;
            v80 = 0;
            v81 = 0;
            v82 = 0;
            v70 = 0;
          }
          if ( v20 )
          {
            v32 = *(_BYTE *)(v18 + 1341);
          }
          else
          {
            v32 = 0;
          }
          v69 = v38;
          v33 = &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_20_PORT_V2;
          v68 = v37;
          v67 = v36;
          v66 = v43;
          v65 = v40;
          v64 = v39;
          v63 = v42;
          v62 = v41;
          v61 = v73;
          v60 = *(_DWORD *)(v4 + 168);
          v59 = *(_QWORD *)(v18 + 1416);
          v58 = v88;
          v57 = v79;
          v56 = v80;
          v55 = v81;
          v34 = v82;
          goto LABEL_90;
        }
        if ( v22 != 5000 || (Microsoft_Windows_USB_USBHUB3EnableBits & 2) == 0 )
        {
          goto LABEL_91;
        }
        v23 = *(_DWORD *)(v4 + 168);
        if ( v23 == 2 )
        {
          v24 = (const char *)(v4 + 176);
          v25 = (const char *)(v4 + 181);
          v26 = (const char *)(v4 + 186);
        }
        else
        {
          v26 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
          if ( v23 == 1 )
          {
            v29 = *(_DWORD *)(v4 + 192);
            v30 = *(_DWORD *)(v4 + 196);
            v27 = *(_DWORD *)(v4 + 176);
            v28 = *(_DWORD *)(v4 + 180);
            v31 = *(_WORD *)(v4 + 184);
            v72 = *(_DWORD *)(v4 + 188);
            goto LABEL_68;
          }
        }
        LOBYTE(v27) = -1;
        LOBYTE(v72) = 0;
        LOBYTE(v28) = -1;
        LOBYTE(v29) = 0;
        LOBYTE(v30) = 0;
        LOBYTE(v31) = 0;
LABEL_68:
        if ( v21 )
        {
          v87 = *(_BYTE *)(v18 + 1344) & 3;
          v75 = (*(_DWORD *)(v18 + 1344) & 8) != 0;
          v70 = 1;
          v76 = (*(_DWORD *)(v18 + 1344) & 0x20) != 0;
          v77 = (*(_DWORD *)(v18 + 1344) & 4) != 0;
          v78 = (*(_DWORD *)(v18 + 1344) & 0x10) != 0;
        }
        else
        {
          v87 = 0;
          v75 = 0;
          v76 = 0;
          v77 = 0;
          v78 = 0;
          v70 = 0;
        }
        if ( v20 )
        {
          v32 = *(_BYTE *)(v18 + 1341);
        }
        else
        {
          v32 = 0;
        }
        v69 = v26;
        v33 = &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_30_PORT_V2;
        v68 = v25;
        v67 = v24;
        v66 = v31;
        v65 = v28;
        v64 = v27;
        v63 = v30;
        v62 = v29;
        v61 = v72;
        v60 = *(_DWORD *)(v4 + 168);
        v59 = *(_QWORD *)(v18 + 1416);
        v58 = v87;
        v57 = v75;
        v56 = v76;
        v55 = v77;
        v34 = v78;
LABEL_90:
        McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer(
          *(unsigned __int16 *)(v18 + 200),
          v33,
          0LL,
          *(_QWORD *)(v4 + 248),
          *(_WORD *)(v18 + 200),
          v20,
          v32,
          v70,
          v34,
          v55,
          v56,
          v57,
          v58,
          v59,
          v60,
          v61,
          v62,
          v63,
          v64,
          v65,
          v66,
          v67,
          v68,
          v69);
        v16 = v4 + 2376;
LABEL_91:
        if ( v20 && (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LOBYTE(v54) = v71;
          LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
          McTemplateK0pqun_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 200),
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_UPC_V1,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid,
            v54);
        }
        if ( (*(_DWORD *)(v18 + 204) & 4) != 0 && (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
          McTemplateK0pqn_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 200),
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_PLD,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid);
        }
        if ( (*(_DWORD *)(v18 + 204) & 0x800) != 0 )
        {
          v44 = *(_QWORD *)(v18 + 1464);
          DestinationString = 0LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
            WdfDriverGlobals,
            v44,
            &DestinationString);
          v45 = ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'd3HU');
          v46 = v45;
          if ( v45 )
          {
            memmove(v45, DestinationString.Buffer, DestinationString.Length);
            if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 1) != 0 )
            {
              LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
              McTemplateK0pqz_EtwWriteTransfer(
                *(unsigned __int16 *)(v18 + 200),
                &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_DSD_USB4,
                0LL,
                *(_QWORD *)(v4 + 248),
                MessageGuid,
                v46);
            }
            ExFreePoolWithTag(v46, 'd3HU');
          }
        }
        v47 = *(_QWORD *)(v18 + 248);
        v18 = v47 - 248;
        if ( v16 == v47 )
        {
          v10 = AcpiPortAttributes;
          v14 = v86;
          break;
        }
      }
    }
  }
  v48 = *(_QWORD **)(v14 + 24);
  v49 = (_QWORD *)(v4 + 2448);
  if ( *v48 != v14 + 16 )
  {
    __fastfail(3u);
  }
  *v49 = v14 + 16;
  *(_QWORD *)(v4 + 2456) = v48;
  *v48 = v49;
  *(_QWORD *)(v14 + 24) = v49;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v14 + 32));
  if ( v10 >= 0 )
  {
    v51 = HUBFDO_RegisterSleepstudyBlockerReasons(*(_QWORD *)(v4 + 24), v4);
    if ( v51 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v54) = v51;
      WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 2u, 0x2Fu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v54);
    }
  }
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v10;
    McTemplateK0pq_EtwWriteTransfer(
      v50,
      &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_COMPLETE,
      0LL,
      *(_QWORD *)(v4 + 248),
      MessageGuid);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v54) = *(_DWORD *)(v4 + 40);
    WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 3u, 0x30u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v54);
  }
  return (unsigned int)v10;
}
