/*
 * XREFs of HUBHTX_CancelControlTransfer
 * Callers:
 *     HUBPSM20_CancellingDisableOnHubStopSuspend
 *     HUBPSM30_CancellingResetOnSurpriseRemove
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

int __fastcall HUBHTX_CancelControlTransfer(__int64 a1)
{
  _UNKNOWN **v2; // rax

  LODWORD(v2) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
                  WdfDriverGlobals,
                  *(_QWORD *)(a1 + 16));
  if ( !(_BYTE)v2 )
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = WPP_RECORDER_SF_(
                      *(PVOID *)(a1 + 1432),
                      2u,
                      4u,
                      0x27u,
                      &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
    }
  }
  return (int)v2;
}
