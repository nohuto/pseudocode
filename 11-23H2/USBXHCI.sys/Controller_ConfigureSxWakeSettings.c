/*
 * XREFs of Controller_ConfigureSxWakeSettings
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall Controller_ConfigureSxWakeSettings(__int64 *a1)
{
  __int64 v1; // rdx
  NTSTATUS result; // eax
  char v4[4]; // [rsp+28h] [rbp-30h]
  _DWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  v7 = 257;
  v5[0] = 20;
  v5[1] = 5;
  v6 = 1LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01023 + 376))(
             WdfDriverGlobals,
             v1,
             v5);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = result;
    return WPP_RECORDER_SF_d(
             (PVOID)a1[9],
             2u,
             4u,
             0x21u,
             (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
             *(_DWORD *)v4);
  }
  return result;
}
