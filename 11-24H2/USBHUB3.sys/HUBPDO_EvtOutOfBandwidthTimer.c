/*
 * XREFs of HUBPDO_EvtOutOfBandwidthTimer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WMI_FireNotification
 */

char __fastcall HUBPDO_EvtOutOfBandwidthTimer(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v2; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2568))(WdfDriverGlobals, a1);
  v2 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    v1,
                    off_14006C340);
  return WMI_FireNotification(v2, 1);
}
