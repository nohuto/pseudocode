/*
 * XREFs of EtwTraceTouchPadCurtainState
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     McTemplateK0t_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceTouchPadCurtainState(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000) != 0 )
  {
    return McTemplateK0t_EtwWriteTransfer(a1, a2, a3, a1);
  }
  return result;
}
