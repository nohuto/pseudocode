/*
 * XREFs of EtwTraceTouchPadAAP
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     McTemplateK0qqqtq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceTouchPadAAP(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000) != 0 )
  {
    return McTemplateK0qqqtq_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5);
  }
  return result;
}
