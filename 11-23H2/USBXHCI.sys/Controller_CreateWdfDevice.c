/*
 * XREFs of Controller_CreateWdfDevice
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Device_IsSecureDevice
 *     Device_QueryCapabilities
 *     memset
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall Controller_CreateWdfDevice(__int64 a1, RECORDER_LOG a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v7; // r13d
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // r9
  unsigned int v11; // ebx
  NTSTATUS i; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  NTSTATUS v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  USHORT v26; // r9
  USHORT v27; // r9
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  char v29[8]; // [rsp+28h] [rbp-D8h]
  int v30; // [rsp+28h] [rbp-D8h]
  char v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v34; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h]
  __int128 v37; // [rsp+90h] [rbp-70h]
  void *v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+ACh] [rbp-54h]
  int v41; // [rsp+B4h] [rbp-4Ch]
  __int64 (__fastcall *v42)(__int64, __int64); // [rsp+B8h] [rbp-48h]
  __int64 v43; // [rsp+C0h] [rbp-40h]
  unsigned int *v44; // [rsp+C8h] [rbp-38h]
  __int128 v45; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F4h] [rbp-Ch]
  __int128 v49; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v50; // [rsp+108h] [rbp+8h]
  __int128 v51; // [rsp+118h] [rbp+18h]
  void *v52; // [rsp+128h] [rbp+28h]
  _QWORD v53[6]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v54; // [rsp+160h] [rbp+60h]
  _QWORD v55[18]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v56[2]; // [rsp+200h] [rbp+100h] BYREF
  __int128 v57; // [rsp+220h] [rbp+120h]
  GUID v58; // [rsp+230h] [rbp+130h] BYREF
  __int64 v59; // [rsp+240h] [rbp+140h]
  char v60; // [rsp+250h] [rbp+150h] BYREF
  char v61; // [rsp+2A0h] [rbp+1A0h] BYREF

  v32 = a1;
  v44 = a4;
  LODWORD(v38) = 0;
  LODWORD(v52) = 0;
  v59 = 0LL;
  v47 = 0;
  v40 = 0LL;
  DestinationString.Buffer = (wchar_t *)&v60;
  v41 = 0;
  v34.Buffer = (wchar_t *)&v61;
  LODWORD(v43) = 0;
  HIDWORD(v53[0]) = 0;
  *(_QWORD *)&v54 = 0LL;
  v35 = 0LL;
  DWORD2(v54) = 0;
  v7 = 0;
  v36 = 0LL;
  *(_QWORD *)&DestinationString.Length = 5242880LL;
  v37 = 0LL;
  *(_QWORD *)&v34.Length = 5242880LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v58 = 0LL;
  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  memset(v55, 0, sizeof(v55));
  v55[5] = Controller_WdfEvtDevicePrepareHardware;
  LODWORD(v55[0]) = 144;
  v55[6] = Controller_WdfEvtDeviceReleaseHardware;
  v55[15] = Controller_WdfEvtDeviceUsageNotification;
  v55[1] = Controller_WdfEvtDeviceD0Entry;
  v55[2] = Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled;
  v55[4] = Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled;
  v55[3] = Controller_WdfEvtDeviceD0Exit;
  v55[9] = Controller_WdfEvtDeviceSelfManagedIoInit;
  v55[7] = Controller_WdfEvtDeviceSelfManagedIoCleanup;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01023 + 440))(WdfDriverGlobals, a1, v55);
  v53[0] = 64LL;
  v53[1] = Controller_WdfEvtDeviceArmWakeFromS0;
  v54 = 0LL;
  v53[2] = Controller_WdfEvtDeviceDisarmWakeFromS0;
  v53[3] = Controller_WdfEvtDeviceWakeFromS0Triggered;
  v53[4] = Controller_WdfEvtDeviceArmWakeFromSx;
  v53[5] = Controller_WdfEvtDeviceDisarmWakeFromSx;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01023 + 448))(
    WdfDriverGlobals,
    v32,
    v53);
  v42 = Controller_WdfEvtDeviceFilterRemoveResourceRequirements;
  v40 = 0LL;
  v41 = 0;
  v43 = 0LL;
  v39 = 32;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01023 + 1024))(WdfDriverGlobals, v32, &v39);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 3440))(
    WdfDriverGlobals,
    v32,
    2LL);
  v31 = 2;
  LOBYTE(v8) = 22;
  MessageGuid = (LPGUID)&v31;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64))(WdfFunctions_01023 + 584))(
         WdfDriverGlobals,
         v32,
         Controller_WdfEvtPreprocessSetPowerIrp,
         v8);
  v11 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_47;
    }
    v26 = 35;
    goto LABEL_21;
  }
  if ( *((_BYTE *)g_WdfDriverUsbXhciContext + 28) )
  {
    LOBYTE(v10) = 15;
    LODWORD(MessageGuid) = 0;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64))(WdfFunctions_01023 + 584))(
           WdfDriverGlobals,
           v32,
           Controller_EvtIoInternalDeviceControl,
           v10);
    v11 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v26 = 36;
LABEL_21:
      v30 = v9;
      goto LABEL_46;
    }
  }
  *((_QWORD *)&v45 + 1) = Controller_EvtDeviceFileCreate;
  LODWORD(v45) = 40;
  *(_QWORD *)&v36 = 0LL;
  *(_QWORD *)&v46 = 0LL;
  *((_QWORD *)&v46 + 1) = Controller_EvtDeviceFileClose;
  v38 = off_1C00653B0;
  v35 = 0LL;
  v47 = 0;
  v48 = -2147483644;
  v37 = 0LL;
  LODWORD(v35) = 56;
  *((_QWORD *)&v36 + 1) = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int128 *))(WdfFunctions_01023 + 568))(
    WdfDriverGlobals,
    v32,
    &v45,
    &v35);
  v38 = off_1C00653D8;
  *(_QWORD *)&v35 = 56LL;
  *((_QWORD *)&v35 + 1) = Device_WdfEvtCleanupCallback;
  *(_QWORD *)&v36 = 0LL;
  *((_QWORD *)&v36 + 1) = 0x100000001LL;
  v37 = 0LL;
  for ( i = RtlUnicodeStringPrintf(&DestinationString, L"%ws%d", L"\\Device\\USBFDO-", 0LL);
        ;
        i = RtlUnicodeStringPrintf(&DestinationString, L"%ws%d", L"\\Device\\USBFDO-", v7) )
  {
    v11 = i;
    if ( i < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v26 = 37;
      v30 = i;
LABEL_46:
      WPP_RECORDER_SF_d(a2, 2u, 4u, v26, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v30);
      goto LABEL_47;
    }
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01023 + 536))(
            WdfDriverGlobals,
            v32,
            &DestinationString);
    v11 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = 38;
        goto LABEL_29;
      }
LABEL_47:
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, a2);
      goto LABEL_18;
    }
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01023 + 544))(
            WdfDriverGlobals,
            v32,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v11 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = 39;
LABEL_29:
        v30 = v13;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
    *(_QWORD *)&v50 = 0LL;
    *((_QWORD *)&v50 + 1) = 0x100000001LL;
    v52 = off_1C0065090;
    v49 = 0LL;
    LODWORD(v49) = 56;
    v51 = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01023 + 576))(
      WdfDriverGlobals,
      v32,
      &v49);
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, _QWORD *))(WdfFunctions_01023 + 600))(
            WdfDriverGlobals,
            &v32,
            &v35,
            a3);
    v11 = v13;
    if ( v13 != -1073741771 )
    {
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(a2, 3u, 4u, 0x28u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    ++v7;
  }
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_47;
    }
    v26 = 41;
    goto LABEL_29;
  }
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          *a3,
          off_1C00653D8);
  *(_QWORD *)(v14 + 16) = a2;
  *(_QWORD *)(v14 + 88) = *a3;
  Device_QueryCapabilities(v14);
  if ( !Device_IsSecureDevice(v14) )
  {
    LOBYTE(v15) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01023 + 392))(
      WdfDriverGlobals,
      *a3,
      1LL,
      v15);
    LOBYTE(v16) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01023 + 392))(
      WdfDriverGlobals,
      *a3,
      2LL,
      v16);
    LOBYTE(v17) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01023 + 392))(
      WdfDriverGlobals,
      *a3,
      3LL,
      v17);
    LOBYTE(v18) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01023 + 392))(
      WdfDriverGlobals,
      *a3,
      4LL,
      v18);
  }
  v19 = RtlUnicodeStringPrintf(&v34, L"%ws%d", L"\\DosDevices\\HCD", v7);
  v11 = v19;
  if ( v19 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_18;
    }
    v27 = 42;
LABEL_32:
    *(_DWORD *)v29 = v19;
    WPP_RECORDER_SF_d(a2, 2u, 4u, v27, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v29);
    goto LABEL_18;
  }
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, UNICODE_STRING *))(WdfFunctions_01023 + 640))(
          WdfDriverGlobals,
          *a3,
          &v34);
  v11 = v19;
  if ( v19 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_18;
    }
    v27 = 43;
    goto LABEL_32;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_S(a2, 4u, v20, 0x2Cu, (int)MessageGuid, v34.Buffer);
  }
  v21 = *a3;
  v58 = GUID_BUS_TYPE_USB;
  v59 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01023 + 680))(WdfDriverGlobals, v21, &v58);
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, _QWORD))(WdfFunctions_01023 + 616))(
          WdfDriverGlobals,
          *a3,
          &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
          0LL);
  v11 = v19;
  if ( v19 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_18;
    }
    v27 = 45;
    goto LABEL_32;
  }
  v22 = *a3;
  HIDWORD(v57) = -1;
  LODWORD(v56[0]) = 48;
  *(__m128i *)((char *)v56 + 4) = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)((char *)&v56[1] + 4) = 0x200000002LL;
  LODWORD(v57) = 2;
  *(_QWORD *)((char *)&v57 + 4) = 0xFFFFFFFF00000002uLL;
  HIDWORD(v56[1]) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 664))(
    WdfDriverGlobals,
    v22,
    v56);
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(WdfDriverGlobals, *a3);
  v24 = PoDirectedDripsSetDeviceFlags(v23, 2LL);
  v11 = v24;
  if ( v24 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v29 = v24;
      WPP_RECORDER_SF_d(a2, 2u, 4u, 0x2Eu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v29);
    }
    v11 = 0;
  }
LABEL_18:
  *v44 = v7;
  return v11;
}
