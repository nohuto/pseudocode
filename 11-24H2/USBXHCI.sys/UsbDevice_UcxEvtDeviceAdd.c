/*
 * XREFs of UsbDevice_UcxEvtDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_AddDeviceToControllerDeviceList
 *     Etw_DeviceCreate
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_q
 *     XilUsbDevice_Create
 */

__int64 __fastcall UsbDevice_UcxEvtDeviceAdd(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r13
  int v6; // eax
  int v7; // r15d
  __int64 v8; // rbx
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  __int64 v11; // rcx
  char v13[8]; // [rsp+28h] [rbp-D8h]
  char v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh]
  int (__fastcall *v18)(__int64); // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  int v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+6Ch] [rbp-94h]
  __int128 v22; // [rsp+70h] [rbp-90h]
  void *v23; // [rsp+80h] [rbp-80h]
  _QWORD v24[10]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v25; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v26)(__int64, __int64, _DWORD *); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v27)(__int64, __int64, __int64, __int64, unsigned __int8 *, _QWORD *, __int64); // [rsp+F8h] [rbp-8h]
  int v28; // [rsp+100h] [rbp+0h] BYREF
  __int128 v29; // [rsp+104h] [rbp+4h]
  __int64 v30; // [rsp+114h] [rbp+14h]

  v15 = a3;
  v19 = 0LL;
  *(_QWORD *)v14 = 0LL;
  v30 = 0LL;
  v17 = 0;
  HIDWORD(v24[0]) = 0;
  v22 = 0LL;
  v29 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F310);
  v24[0] = 112LL;
  v24[1] = UsbDevice_UcxEvtEndpointsConfigure;
  v24[2] = UsbDevice_UcxEvtEnable;
  v24[3] = UsbDevice_UcxEvtDisable;
  v24[4] = UsbDevice_UcxEvtReset;
  v24[5] = UsbDevice_UcxEvtAddress;
  v24[6] = UsbDevice_UcxEvtUpdate;
  v24[7] = UsbDevice_UcxEvtHubInfo;
  v24[8] = &Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd;
  v24[9] = Endpoint_UcxEvtUsbDeviceEndpointAdd;
  v25 = 0LL;
  if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() )
  {
    v27 = Endpoint_UcxEvtUsbDeviceEndpointAdd_V2;
  }
  else
  {
    v27 = 0LL;
  }
  v26 = UsbDevice_UcxEvtUsbDeviceGetCharacteristic;
  ((void (__fastcall *)(__int64, __int64, _QWORD *))qword_14006FE20)(UcxDriverGlobals, v15, v24);
  v17 = 0;
  v19 = 0LL;
  v22 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      v16 = -1;
    }
    else
    {
      v16 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    v16 = 56;
  }
  v20 = 1;
  v21 = 1;
  v23 = off_14006F1A8;
  v18 = UsbDevice_EvtUsbDeviceCleanupCallback;
  v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, int *, char *))qword_14006FE18)(
         UcxDriverGlobals,
         a1,
         &v15,
         &v16,
         v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v5 + 72),
        4u,
        0xCu,
        0xBu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_QWORD *)v14);
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)v14,
           off_14006F1A8);
    *(_QWORD *)v8 = *(_QWORD *)v14;
    *(_QWORD *)(v8 + 8) = v5;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v8 + 64) = *(_OWORD *)(a2 + 48);
    v9 = *(_OWORD *)(a2 + 28);
    v28 = *(_DWORD *)(a2 + 20);
    v10 = *(_QWORD *)(a2 + 44);
    v29 = v9;
    v30 = v10;
    v7 = XilUsbDevice_Create(v8, (__int64)&v28);
    if ( v7 >= 0 )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 96));
      *(_QWORD *)(v8 + 112) = v8 + 104;
      *(_QWORD *)(v8 + 104) = v8 + 104;
      *(_DWORD *)(v8 + 120) = 0;
      Controller_AddDeviceToControllerDeviceList(v5, *(__int64 *)v14, (_QWORD *)(v8 + 80));
      Etw_DeviceCreate(v11, v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = *(_DWORD *)(v8 + 20);
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v5 + 72),
          4u,
          0xCu,
          0xCu,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          *(_QWORD *)v13,
          *(_QWORD *)(v8 + 24),
          *(_DWORD *)(v8 + 44));
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v5 + 72), 2u, 0xCu, 0xAu, (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids, v6);
  }
  return (unsigned int)v7;
}
