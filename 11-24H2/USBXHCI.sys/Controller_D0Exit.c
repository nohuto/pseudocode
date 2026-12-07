/*
 * XREFs of Controller_D0Exit
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     _guard_dispatch_icall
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
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 760),
    a3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v7 = a2;
    WPP_RECORDER_SF_qL(
      *(PVOID *)(a1 + 72),
      5u,
      4u,
      0x9Au,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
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
             0x9Bu,
             (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
             *(_QWORD *)v6);
  }
  return result;
}
