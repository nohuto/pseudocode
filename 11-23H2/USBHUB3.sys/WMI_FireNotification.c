/*
 * XREFs of WMI_FireNotification
 * Callers:
 *     HUBMISC_GenerateUserNotificationForPersistentOverCurrent
 *     HUBPDO_CreatePdoInternal
 *     HUBPDO_EvtDeviceD0Exit
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_EvtOutOfBandwidthTimer
 *     HUBPDO_ValidateSelectConfigUrb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBMISC_StripSymbolicNamePrefix
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

int __fastcall WMI_FireNotification(__int64 a1, unsigned __int16 a2, int a3)
{
  int v5; // edi
  __int64 v6; // rax
  _UNKNOWN **v7; // rax
  __int64 v8; // rdx
  int v9; // ecx
  char v11[4]; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  int v15; // [rsp+48h] [rbp-30h]
  int v16; // [rsp+4Ch] [rbp-2Ch]

  v14 = 0LL;
  v15 = 0;
  v12 = 0LL;
  v5 = a2;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3016))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 2536));
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2968))(
         WdfDriverGlobals,
         v6,
         1LL) )
  {
    HUBMISC_StripSymbolicNamePrefix((unsigned __int16 *)(a1 + 2544), &v12);
    v8 = *(_QWORD *)(a1 + 2536);
    v16 = v12 + 6;
    v13[1] = v5;
    v13[0] = a3;
    LODWORD(v7) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 3024))(
                    WdfDriverGlobals,
                    v8,
                    24LL,
                    v13);
    v9 = (int)v7;
    if ( (int)v7 < 0 )
    {
      v7 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v11 = v9;
        LODWORD(v7) = WPP_RECORDER_SF_d(
                        *(PVOID *)(a1 + 2520),
                        2u,
                        3u,
                        0x14u,
                        &WPP_354a0f7c514c308e6a0f4d9506e11eea_Traceguids,
                        *(_DWORD *)v11);
      }
    }
  }
  else
  {
    v7 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = WPP_RECORDER_SF_(
                      *(PVOID *)(a1 + 2520),
                      2u,
                      3u,
                      0x13u,
                      &WPP_354a0f7c514c308e6a0f4d9506e11eea_Traceguids);
    }
  }
  return (int)v7;
}
