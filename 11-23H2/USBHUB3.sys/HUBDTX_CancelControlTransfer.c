/*
 * XREFs of HUBDTX_CancelControlTransfer
 * Callers:
 *     HUBDSM_CancellingControlTransferOnHubStopInRemainingDescriptors
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

int __fastcall HUBDTX_CancelControlTransfer(__int64 a1)
{
  _UNKNOWN **v2; // rax

  LODWORD(v2) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
                  WdfDriverGlobals,
                  *(_QWORD *)(a1 + 248));
  if ( !(_BYTE)v2 )
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = WPP_RECORDER_SF_(
                      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                      3u,
                      5u,
                      0x24u,
                      &WPP_8d032ab049113d718a947e634e262d78_Traceguids);
    }
  }
  return (int)v2;
}
