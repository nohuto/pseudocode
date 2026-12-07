/*
 * XREFs of Controller_D0Exit
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Register_ControllerStop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qL
 */

NTSTATUS __fastcall Controller_D0Exit(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS result; // eax
  char v6[8]; // [rsp+28h] [rbp-20h]
  char v7[4]; // [rsp+30h] [rbp-18h]

  LOBYTE(a3) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 360),
    a3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v7 = a2;
    WPP_RECORDER_SF_qL(
      *(PVOID *)(a1 + 72),
      5u,
      4u,
      0x7Bu,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a1,
      *(_DWORD *)v7);
  }
  result = Register_ControllerStop(*(_QWORD *)(a1 + 88));
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(a1 + 72),
             2u,
             4u,
             0x7Cu,
             (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
             *(_QWORD *)v6);
  }
  return result;
}
