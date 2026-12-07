/*
 * XREFs of HUBPDO_PoFxDripsWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqhhh_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 */

void __fastcall HUBPDO_PoFxDripsWatchdogCallback(PVOID Context, PDEVICE_OBJECT PhysicalDeviceObject, ULONG UniqueId)
{
  char *DeviceExtension; // rbx
  NTSTATUS v5; // eax
  _UNKNOWN **v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // eax
  _UNKNOWN **v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 RemlockSize; // [rsp+28h] [rbp-19h]
  __int64 RemlockSizea; // [rsp+28h] [rbp-19h]
  __int64 v15; // [rsp+30h] [rbp-11h]
  NTSTATUS v16; // [rsp+30h] [rbp-11h]
  int v17; // [rsp+30h] [rbp-11h]
  __int16 v18; // [rsp+38h] [rbp-9h]
  __int16 v19; // [rsp+38h] [rbp-9h]
  __int16 v20; // [rsp+40h] [rbp-1h]
  __int16 v21; // [rsp+40h] [rbp-1h]
  _QWORD v22[3]; // [rsp+48h] [rbp+7h] BYREF
  int v23; // [rsp+60h] [rbp+1Fh] BYREF
  __int128 v24; // [rsp+64h] [rbp+23h]
  int v25; // [rsp+74h] [rbp+33h]
  int v26; // [rsp+78h] [rbp+37h]
  int v27; // [rsp+7Ch] [rbp+3Bh]
  __int64 v28; // [rsp+80h] [rbp+3Fh]
  __int64 v29; // [rsp+88h] [rbp+47h]
  void *v30; // [rsp+90h] [rbp+4Fh]
  __int64 v31; // [rsp+B0h] [rbp+6Fh] BYREF

  DeviceExtension = (char *)PhysicalDeviceObject->DeviceExtension;
  v31 = 0LL;
  LODWORD(v24) = 0;
  HIDWORD(v22[0]) = 0;
  v5 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 424), "DRIPS SR Tag", File, 1u, 0x20u);
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, char *))(WdfFunctions_01015 + 1632))(
           WdfDriverGlobals,
           DeviceExtension);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v8,
      "DRIPS SR Tag",
      11570LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
    v25 = 0;
    v29 = 0LL;
    v30 = off_1C006A1C0;
    v24 = 0LL;
    v23 = 56;
    v26 = 1;
    v27 = 1;
    v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, char *))(WdfFunctions_01015 + 1632))(
            WdfDriverGlobals,
            DeviceExtension);
    v22[2] = 1LL;
    v22[0] = 24LL;
    v22[1] = HUBPDO_EvtWorkItemDripsWatchDogCallback;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, int *, __int64 *))(WdfFunctions_01015 + 3032))(
           WdfDriverGlobals,
           v22,
           &v23,
           &v31);
    if ( v9 >= 0 )
    {
      *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v31,
                   off_1C006A1C0) = PhysicalDeviceObject;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(WdfDriverGlobals, v31);
    }
    else
    {
      v10 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = v9;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 8LL) + 1432LL),
          2u,
          2u,
          0xA5u,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
          v17);
      }
      if ( (unk_1C006DE3B & 2) != 0 )
      {
        v11 = *((_QWORD *)DeviceExtension + 3);
        v21 = *(_WORD *)(v11 + 2000);
        v19 = *(_WORD *)(v11 + 1998);
        LOWORD(v15) = *(_WORD *)(v11 + 1996);
        LODWORD(RemlockSizea) = 10;
        McTemplateK0pqhhh_EtwWriteTransfer(
          (__int64)v10,
          &USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE,
          (const GUID *)(v11 + 1516),
          *(_QWORD *)(v11 + 24),
          RemlockSizea,
          v15,
          v19,
          v21);
      }
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, char *))(WdfFunctions_01015 + 1632))(
              WdfDriverGlobals,
              DeviceExtension);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015
                                                                                                + 1648))(
        WdfDriverGlobals,
        v12,
        "DRIPS SR Tag",
        11598LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 424), "DRIPS SR Tag", 0x20u);
    }
  }
  else
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = v5;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 8LL) + 1432LL),
        2u,
        2u,
        0xA4u,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
        v16);
    }
    if ( (unk_1C006DE3B & 2) != 0 )
    {
      v7 = *((_QWORD *)DeviceExtension + 3);
      v20 = *(_WORD *)(v7 + 2000);
      v18 = *(_WORD *)(v7 + 1998);
      LOWORD(v15) = *(_WORD *)(v7 + 1996);
      LODWORD(RemlockSize) = 9;
      McTemplateK0pqhhh_EtwWriteTransfer(
        (__int64)v6,
        &USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE,
        (const GUID *)(v7 + 1516),
        *(_QWORD *)(v7 + 24),
        RemlockSize,
        v15,
        v18,
        v20);
    }
  }
}
