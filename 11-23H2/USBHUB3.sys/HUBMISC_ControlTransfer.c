/*
 * XREFs of HUBMISC_ControlTransfer
 * Callers:
 *     FWUPDATE_GetMMIO
 *     FWUPDATE_SetMMIO
 *     HUBDSM_ArmingDeviceForWake
 *     HUBDSM_ConfiguringDevice
 *     HUBDSM_DisablingU1
 *     HUBDSM_DisablingU2
 *     HUBDSM_EnablingLTM
 *     HUBDSM_EnablingU1
 *     HUBDSM_EnablingU2
 *     HUBDSM_GettingRemoteWakeCapability
 *     HUBDSM_SendingDisallowFirmwareUpdateCommand
 *     HUBDSM_SendingFirmwareImageHashQuery
 *     HUBDSM_SendingUsbFeaturesVendorCmd
 *     HUBDSM_SetttingIsochDelay
 *     HUBDTX_ClearEndpointHaltUsingControlTransfer
 *     HUBDTX_DisarmDeviceForWakeUsingControlTransfer
 *     HUBDTX_GetDescriptor
 *     HUBDTX_GetMsOsFeatureDescriptor
 *     HUBDTX_SendMsOs20AltEnumCommandUsingControlTransfer
 *     HUBDTX_SetDeviceInterfaceUsingControlTransfer
 *     HUBDTX_SetDeviceNullConfigurationUsingControlTransfer
 *     HUBDTX_SetDevicePDChargingPolicyUsingControlTransfer
 *     HUBDTX_SetSelUsingControlTransfer
 *     HUBFDO_GetPortStatusForDebugging
 *     HUBHSM_GettingHubStatus
 *     HUBHSM_SendingAckForHubChange
 *     HUBHSM_SettingHubDepth
 *     HUBHTX_AckPortChangeUsingControlTransfer
 *     HUBHTX_ClearTTBuffer
 *     HUBHTX_DisablePortUsingControlTransfer
 *     HUBHTX_GetDescriptor
 *     HUBHTX_GetHubStatusUsingControlTransfer
 *     HUBHTX_GetPortStatusForBootDevice
 *     HUBHTX_GetPortStatusUsingControlTransfer
 *     HUBHTX_GetRequestedPortStatusUsingControlTransfer
 *     HUBHTX_ResetPortUsingControlTransfer
 *     HUBHTX_SetLinkStateToRxDetectUsingControlTransfer
 *     HUBHTX_SetLinkStateToSSDisabledUsingControlTransfer
 *     HUBHTX_SettingPortPowerUsingControlTransfer
 *     HUBHTX_Suspend30PortUsingControlTransfer
 *     HUBPSM20_InitiatingResume
 *     HUBPSM20_Suspending
 *     HUBPSM30_DisablingRemoteWakeOnPort
 *     HUBPSM30_EnablingRemoteWakeOnPort
 *     HUBPSM30_InitiatingResume
 *     HUBPSM30_InitiatingWarmResetPort
 *     HUBPSM30_SettingU1TImeOut
 *     HUBPSM30_SettingU2TImeOut
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBMISC_ControlTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  _QWORD *v9; // rbx
  int v10; // esi
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // rax
  char v20[4]; // [rsp+28h] [rbp-71h]
  _DWORD v21[3]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v22; // [rsp+3Ch] [rbp-5Dh]
  int v23; // [rsp+44h] [rbp-55h]
  _QWORD v24[9]; // [rsp+48h] [rbp-51h] BYREF

  v9 = a4 + 3;
  v10 = 0;
  a4[4] = a2;
  *((_DWORD *)a4 + 6) = 3276936;
  v14 = 8;
  *((_DWORD *)a4 + 14) = 8;
  if ( a8 )
  {
    v14 = 10;
    *((_DWORD *)a4 + 14) = 10;
  }
  if ( *((char *)a4 + 152) < 0 )
  {
    v14 |= 1u;
    *((_DWORD *)a4 + 14) = v14;
  }
  if ( a9 )
  {
    *((_DWORD *)a4 + 14) = v14 | 0x10;
  }
  a4[9] = 0LL;
  *((_DWORD *)a4 + 15) = a7;
  a4[8] = a6;
  *((_DWORD *)a4 + 20) = 5000;
  *((_DWORD *)a4 + 10) = *((_DWORD *)a4 + 40);
  memset(v24, 0, sizeof(v24));
  v15 = *a4;
  LOBYTE(v24[0]) = 15;
  LODWORD(v24[3]) = 2228227;
  v24[1] = v9;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
    WdfDriverGlobals,
    v15,
    v24);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    *a4,
    a5,
    a3);
  if ( !(*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 2024))(
          WdfDriverGlobals,
          *a4,
          *(_QWORD *)(a1 + 32),
          0LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2520), 2u, 3u, 0x3Au, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids);
    }
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, *a4);
    if ( v10 < 0 )
    {
      v22 = 0LL;
      v23 = 0;
      v21[1] = 0;
      v21[2] = 0;
      v16 = *a4;
      v21[0] = 24;
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
              WdfDriverGlobals,
              v16,
              v21);
      if ( v17 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                WdfDriverGlobals->Driver,
                off_1C006A1E8);
        *(_DWORD *)v20 = v17;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v18 + 64),
          2u,
          2u,
          0x3Bu,
          &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
          *(_DWORD *)v20);
      }
    }
  }
  return (unsigned int)v10;
}
