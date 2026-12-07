/*
 * XREFs of Controller_CreateWdfDevice
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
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
  NTSTATUS v9; // eax
  __int64 v10; // r9
  unsigned __int32 v11; // ebx
  USHORT v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  NTSTATUS v18; // eax
  USHORT v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  char v27[8]; // [rsp+28h] [rbp-D8h]
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h]
  __int128 v32; // [rsp+70h] [rbp-90h]
  void *v33; // [rsp+80h] [rbp-80h]
  UNICODE_STRING v34; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  int v36; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+ACh] [rbp-54h]
  int v38; // [rsp+B4h] [rbp-4Ch]
  __int64 (__fastcall *v39)(char, char); // [rsp+B8h] [rbp-48h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  __int128 v41; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  __int128 v45; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v46; // [rsp+100h] [rbp+0h]
  __int128 v47; // [rsp+110h] [rbp+10h]
  void *v48; // [rsp+120h] [rbp+20h]
  unsigned int *v49; // [rsp+128h] [rbp+28h]
  int v50; // [rsp+130h] [rbp+30h] BYREF
  int v51; // [rsp+134h] [rbp+34h]
  __int64 (__fastcall *v52)(__int64); // [rsp+138h] [rbp+38h]
  char (__fastcall *v53)(__int64); // [rsp+140h] [rbp+40h]
  __int64 (__fastcall *v54)(__int64); // [rsp+148h] [rbp+48h]
  __int64 (__fastcall *v55)(__int64); // [rsp+150h] [rbp+50h]
  int (__fastcall *v56)(__int64); // [rsp+158h] [rbp+58h]
  __int128 v57; // [rsp+160h] [rbp+60h]
  _QWORD v58[18]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v59[2]; // [rsp+200h] [rbp+100h] BYREF
  __int128 v60; // [rsp+220h] [rbp+120h]
  GUID v61; // [rsp+230h] [rbp+130h] BYREF
  __int64 v62; // [rsp+240h] [rbp+140h]
  char v63; // [rsp+250h] [rbp+150h] BYREF
  char v64; // [rsp+2A0h] [rbp+1A0h] BYREF

  v29 = a1;
  v49 = a4;
  LODWORD(v33) = 0;
  LODWORD(v48) = 0;
  v62 = 0LL;
  v43 = 0;
  v37 = 0LL;
  DestinationString.Buffer = (wchar_t *)&v63;
  v38 = 0;
  v34.Buffer = (wchar_t *)&v64;
  LODWORD(v40) = 0;
  v51 = 0;
  v30 = 0LL;
  *(_QWORD *)&v57 = 0LL;
  v7 = 0;
  v31 = 0LL;
  DWORD2(v57) = 0;
  v32 = 0LL;
  LOBYTE(v28) = 2;
  v45 = 0LL;
  *(_QWORD *)&DestinationString.Length = 5242880LL;
  v46 = 0LL;
  *(_QWORD *)&v34.Length = 5242880LL;
  v47 = 0LL;
  v61 = 0LL;
  memset(v59, 0, sizeof(v59));
  v60 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  memset(v58, 0, sizeof(v58));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x29 )
    {
      LODWORD(v58[0]) = -1;
    }
    else
    {
      LODWORD(v58[0]) = *(_DWORD *)(WdfStructures + 328);
    }
  }
  else
  {
    LODWORD(v58[0]) = 144;
  }
  v58[5] = Controller_WdfEvtDevicePrepareHardware;
  v58[6] = Controller_WdfEvtDeviceReleaseHardware;
  v58[15] = Controller_WdfEvtDeviceUsageNotification;
  v58[1] = Controller_WdfEvtDeviceD0Entry;
  v58[2] = Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled;
  v58[4] = Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled;
  v58[3] = Controller_WdfEvtDeviceD0Exit;
  v58[9] = Controller_WdfEvtDeviceSelfManagedIoInit;
  v58[7] = Controller_WdfEvtDeviceSelfManagedIoCleanup;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 440))(WdfDriverGlobals, a1, v58);
  v57 = 0LL;
  v51 = 0;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x2B )
    {
      v50 = -1;
    }
    else
    {
      v50 = *(_DWORD *)(WdfStructures + 344);
    }
  }
  else
  {
    v50 = 64;
  }
  v52 = Controller_WdfEvtDeviceArmWakeFromS0;
  v53 = Controller_WdfEvtDeviceDisarmWakeFromS0;
  v54 = Controller_WdfEvtDeviceWakeFromS0Triggered;
  v55 = Controller_WdfEvtDeviceArmWakeFromSx;
  v56 = Controller_WdfEvtDeviceDisarmWakeFromSx;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01033 + 448))(WdfDriverGlobals, v29, &v50);
  v37 = 0LL;
  v38 = 0;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x1B )
    {
      v36 = -1;
    }
    else
    {
      v36 = *(_DWORD *)(WdfStructures + 216);
    }
  }
  else
  {
    v36 = 32;
  }
  v39 = Controller_WdfEvtDeviceFilterRemoveResourceRequirements;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01033 + 1024))(WdfDriverGlobals, v29, &v36);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 3440))(
    WdfDriverGlobals,
    v29,
    2LL);
  LOBYTE(v8) = 22;
  MessageGuid = (LPGUID)&v28;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64))(WdfFunctions_01033 + 584))(
         WdfDriverGlobals,
         v29,
         Controller_WdfEvtPreprocessSetPowerIrp,
         v8);
  v11 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 36;
      goto LABEL_83;
    }
    goto LABEL_84;
  }
  if ( *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) )
  {
    LOBYTE(v10) = 15;
    LODWORD(MessageGuid) = 0;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64))(WdfFunctions_01033 + 584))(
           WdfDriverGlobals,
           v29,
           Controller_EvtIoInternalDeviceControl,
           v10);
    v11 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 37;
        goto LABEL_83;
      }
      goto LABEL_84;
    }
  }
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x1C )
    {
      LODWORD(v41) = -1;
    }
    else
    {
      LODWORD(v41) = *(_DWORD *)(WdfStructures + 224);
    }
  }
  else
  {
    LODWORD(v41) = 40;
  }
  *(_QWORD *)&v42 = 0LL;
  v43 = 0;
  *((_QWORD *)&v41 + 1) = Controller_EvtDeviceFileCreate;
  *((_QWORD *)&v42 + 1) = Controller_EvtDeviceFileClose;
  v44 = -2147483644;
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v30) = -1;
    }
    else
    {
      LODWORD(v30) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v30) = 56;
  }
  v33 = off_14006F298;
  *((_QWORD *)&v31 + 1) = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int128 *))(WdfFunctions_01033 + 568))(
    WdfDriverGlobals,
    v29,
    &v41,
    &v30);
  v30 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v30) = -1;
    }
    else
    {
      LODWORD(v30) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v30) = 56;
  }
  v33 = off_14006F2C0;
  *((_QWORD *)&v31 + 1) = 0x100000001LL;
  *((_QWORD *)&v30 + 1) = Device_WdfEvtCleanupCallback;
  while ( 1 )
  {
    v9 = RtlUnicodeStringPrintf(&DestinationString, L"%ws%d", L"\\Device\\USBFDO-", v7);
    v11 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 38;
        goto LABEL_83;
      }
LABEL_84:
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, a2);
      goto LABEL_85;
    }
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01033 + 536))(
           WdfDriverGlobals,
           v29,
           &DestinationString);
    v11 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 39;
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01033 + 544))(
           WdfDriverGlobals,
           v29,
           &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v11 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 40;
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    v45 = 0LL;
    v48 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      LODWORD(v45) = (unsigned int)WdfStructureCount <= 0x26 ? -1 : *(_DWORD *)(WdfStructures + 304);
    }
    else
    {
      LODWORD(v45) = 56;
    }
    *((_QWORD *)&v46 + 1) = 0x100000001LL;
    v48 = off_14006EF00;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 576))(
      WdfDriverGlobals,
      v29,
      &v45);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, _QWORD *))(WdfFunctions_01033 + 600))(
           WdfDriverGlobals,
           &v29,
           &v30,
           a3);
    v11 = v9;
    if ( v9 != STATUS_OBJECT_NAME_COLLISION )
    {
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(a2, 3u, 4u, 0x29u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    ++v7;
  }
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_84;
    }
    v12 = 42;
LABEL_83:
    WPP_RECORDER_SF_d(a2, 2u, 4u, v12, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, v9);
    goto LABEL_84;
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          *a3,
          off_14006F2C0);
  *(_QWORD *)(v13 + 16) = a2;
  *(_QWORD *)(v13 + 88) = *a3;
  Device_QueryCapabilities(v13);
  if ( !Device_IsSecureDevice(v13) )
  {
    LOBYTE(v14) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 392))(
      WdfDriverGlobals,
      *a3,
      1LL,
      v14);
    LOBYTE(v15) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 392))(
      WdfDriverGlobals,
      *a3,
      2LL,
      v15);
    LOBYTE(v16) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 392))(
      WdfDriverGlobals,
      *a3,
      3LL,
      v16);
    LOBYTE(v17) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 392))(
      WdfDriverGlobals,
      *a3,
      4LL,
      v17);
  }
  v18 = RtlUnicodeStringPrintf(&v34, L"%ws%d", L"\\DosDevices\\HCD", v7);
  v11 = v18;
  if ( v18 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_85;
    }
    v19 = 43;
    goto LABEL_59;
  }
  v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, UNICODE_STRING *))(WdfFunctions_01033 + 640))(
          WdfDriverGlobals,
          *a3,
          &v34);
  v11 = v18;
  if ( v18 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(a2, 4u, v20, 0x2Du, (int)MessageGuid, v34.Buffer);
    }
    v21 = *a3;
    v61 = GUID_BUS_TYPE_USB;
    v62 = 15LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01033 + 680))(
      WdfDriverGlobals,
      v21,
      &v61);
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, _QWORD))(WdfFunctions_01033 + 616))(
            WdfDriverGlobals,
            *a3,
            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
            0LL);
    v11 = v18;
    if ( v18 >= 0 )
    {
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0xC )
        {
          LODWORD(v59[0]) = -1;
        }
        else
        {
          LODWORD(v59[0]) = *(_DWORD *)(WdfStructures + 96);
        }
      }
      else
      {
        LODWORD(v59[0]) = 48;
      }
      HIDWORD(v60) = -1;
      v22 = *a3;
      *(__m128i *)((char *)v59 + 4) = _mm_load_si128((const __m128i *)&_xmm);
      *(_QWORD *)((char *)&v59[1] + 4) = 0x200000002LL;
      LODWORD(v60) = 2;
      *(_QWORD *)((char *)&v60 + 4) = 0xFFFFFFFF00000002uLL;
      HIDWORD(v59[1]) = 1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 664))(
        WdfDriverGlobals,
        v22,
        v59);
      v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(WdfDriverGlobals, *a3);
      v24 = PoDirectedDripsSetDeviceFlags(v23, 2LL);
      v11 = v24;
      if ( v24 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v27 = v24;
          WPP_RECORDER_SF_d(a2, 2u, 4u, 0x2Fu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, *(_QWORD *)v27);
        }
        v11 = 0;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 46;
      goto LABEL_59;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 44;
LABEL_59:
    *(_DWORD *)v27 = v18;
    WPP_RECORDER_SF_d(a2, 2u, 4u, v19, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, *(_QWORD *)v27);
  }
LABEL_85:
  *v49 = v7;
  return v11;
}
