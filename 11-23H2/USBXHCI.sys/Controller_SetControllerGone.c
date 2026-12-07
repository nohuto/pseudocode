/*
 * XREFs of Controller_SetControllerGone
 * Callers:
 *     Command_WdfEvtWatchdogTimerFunction
 *     Controller_DisableController
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtWatchdogTimerFunc
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Controller_SetControllerGone(__int64 a1, char a2)
{
  int v4; // esi
  int v5; // edi
  int v6; // r8d

  v4 = 16;
  v5 = *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     *(_QWORD *)a1,
                     off_1C00653D8)
                 + 28) & 0x10;
  if ( a2 && !*(_BYTE *)(a1 + 397) )
  {
    if ( v5 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xD0u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xCFu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
      Controller_HwVerifierBreakIfEnabled(
        a1,
        0LL,
        0LL,
        64LL,
        "A register read returned all FFs. Controller is considered physically removed",
        0LL,
        0LL);
    }
  }
  *(_BYTE *)(a1 + 397) = 1;
  if ( a2 )
  {
    v6 = 0;
  }
  else
  {
    v4 = 8;
    v6 = v5 == 0 ? 0x100D : 0;
  }
  return Controller_ReportFatalError(a1, v4, v6, 0, 0LL, 0LL, 0LL);
}
