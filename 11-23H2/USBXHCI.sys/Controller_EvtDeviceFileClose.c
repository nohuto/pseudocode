/*
 * XREFs of Controller_EvtDeviceFileClose
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_StopTimeTrackingForHandle
 *     WPP_RECORDER_SF_qd
 */

int __fastcall Controller_EvtDeviceFileClose(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00653B0);
  if ( *(_BYTE *)(v2 + 48) )
  {
    v3 = *(_QWORD *)(v2 + 40);
    LODWORD(v2) = Controller_StopTimeTrackingForHandle(v3, a1, 0);
    if ( (int)v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = WPP_RECORDER_SF_qd(
                      *(PVOID *)(v3 + 72),
                      2u,
                      4u,
                      0x11Cu,
                      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                      a1,
                      v2);
    }
  }
  return v2;
}
