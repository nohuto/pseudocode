/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C0072984
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C006C2D8 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C006C4A0 (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  ULONG v2; // eax
  struct _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1816) )
  {
    v2 = *(_DWORD *)(a1 + 1820);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1880);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1820) = 0;
    *(_QWORD *)(a1 + 1880) = 0LL;
    *(_BYTE *)(a1 + 1816) = 0;
  }
}
