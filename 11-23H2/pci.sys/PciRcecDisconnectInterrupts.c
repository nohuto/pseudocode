/*
 * XREFs of PciRcecDisconnectInterrupts
 * Callers:
 *     PciRcec_Remove
 *     PciRcec_Stop
 *     PciRcec_SurpriseRemoval
 * Callees:
 *     <none>
 */

void __fastcall PciRcecDisconnectInterrupts(__int64 a1)
{
  ULONG v2; // eax
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 1600);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1592);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1600) = 0;
    *(_QWORD *)(a1 + 1592) = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFFBFuLL);
  }
}
