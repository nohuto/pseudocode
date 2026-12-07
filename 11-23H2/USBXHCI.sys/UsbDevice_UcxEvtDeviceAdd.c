/*
 * XREFs of UsbDevice_UcxEvtDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_AddDeviceToControllerDeviceList
 *     Etw_DeviceCreate
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_q
 *     XilUsbDevice_Create
 */

__int64 __fastcall UsbDevice_UcxEvtDeviceAdd(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  int v6; // eax
  int v7; // r12d
  __int64 v8; // rbx
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  __int64 v11; // rcx
  char v13[8]; // [rsp+28h] [rbp-D8h]
  int v14; // [rsp+28h] [rbp-D8h]
  char v15[4]; // [rsp+38h] [rbp-C8h]
  char v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh]
  int (__fastcall *v20)(__int64); // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  __int128 v24; // [rsp+70h] [rbp-90h]
  void *v25; // [rsp+80h] [rbp-80h]
  _QWORD v26[10]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v27; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v28)(__int64, __int64, _DWORD *); // [rsp+F0h] [rbp-10h]
  int v29; // [rsp+100h] [rbp+0h] BYREF
  __int128 v30; // [rsp+104h] [rbp+4h]
  __int64 v31; // [rsp+114h] [rbp+14h]

  v17 = a3;
  v21 = 0LL;
  *(_QWORD *)v16 = 0LL;
  v31 = 0LL;
  v19 = 0;
  HIDWORD(v26[0]) = 0;
  v24 = 0LL;
  v30 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065428);
  v26[0] = 104LL;
  v26[1] = UsbDevice_UcxEvtEndpointsConfigure;
  v26[2] = UsbDevice_UcxEvtEnable;
  v26[3] = UsbDevice_UcxEvtDisable;
  v26[4] = UsbDevice_UcxEvtReset;
  v26[5] = UsbDevice_UcxEvtAddress;
  v26[6] = UsbDevice_UcxEvtUpdate;
  v26[7] = UsbDevice_UcxEvtHubInfo;
  v26[8] = &Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd;
  v26[9] = Endpoint_UcxEvtUsbDeviceEndpointAdd;
  v28 = UsbDevice_UcxEvtUsbDeviceGetCharacteristic;
  v27 = 0LL;
  ((void (__fastcall *)(__int64, __int64, _QWORD *))qword_1C0066820)(UcxDriverGlobals, v17, v26);
  v19 = 0;
  v21 = 0LL;
  v22 = 1;
  v23 = 1;
  v25 = off_1C00652C0;
  v20 = UsbDevice_EvtUsbDeviceCleanupCallback;
  v24 = 0LL;
  v18 = 56;
  v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, int *, char *))qword_1C0066818)(
         UcxDriverGlobals,
         a1,
         &v17,
         &v18,
         v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = v6;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v5 + 72),
        2u,
        0xCu,
        0xAu,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        v14);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v5 + 72),
        4u,
        0xCu,
        0xBu,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(_QWORD *)v16);
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)v16,
           off_1C00652C0);
    *(_QWORD *)v8 = *(_QWORD *)v16;
    *(_QWORD *)(v8 + 8) = v5;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(a2 + 32);
    *(_QWORD *)(v8 + 64) = *(_QWORD *)(a2 + 48);
    v9 = *(_OWORD *)(a2 + 28);
    v29 = *(_DWORD *)(a2 + 20);
    v10 = *(_QWORD *)(a2 + 44);
    v30 = v9;
    v31 = v10;
    v7 = XilUsbDevice_Create(v8, (__int64)&v29);
    if ( v7 >= 0 )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 88));
      *(_DWORD *)(v8 + 112) = 0;
      *(_QWORD *)(v8 + 104) = v8 + 96;
      *(_QWORD *)(v8 + 96) = v8 + 96;
      Controller_AddDeviceToControllerDeviceList(v5, *(__int64 *)v16, (_QWORD *)(v8 + 72));
      Etw_DeviceCreate(v11, v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = *(_DWORD *)(v8 + 44);
        *(_DWORD *)v13 = *(_DWORD *)(v8 + 20);
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v5 + 72),
          4u,
          0xCu,
          0xCu,
          (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
          *(_QWORD *)v13,
          *(_QWORD *)(v8 + 24),
          *(_DWORD *)v15);
      }
    }
  }
  return (unsigned int)v7;
}
