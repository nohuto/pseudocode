/*
 * XREFs of Controller_WdfEvtDeviceArmWakeFromSx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Controller_WdfEvtDeviceArmWakeFromSx(__int64 a1)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 4u, 4u, 0x5Bu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a1);
  }
  *(_BYTE *)(v2 + 468) = 1;
  return 0LL;
}
