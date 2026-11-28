/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C0077120
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C006DDE4 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C006E704 (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  ULONG v2; // eax
  struct _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1856) )
  {
    v2 = *(_DWORD *)(a1 + 1860);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1920);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1860) = 0;
    *(_QWORD *)(a1 + 1920) = 0LL;
    *(_BYTE *)(a1 + 1856) = 0;
  }
}
