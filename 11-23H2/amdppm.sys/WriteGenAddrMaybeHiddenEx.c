/*
 * XREFs of WriteGenAddrMaybeHiddenEx
 * Callers:
 *     CpcReinitializeHandler
 *     CpcSetAutonomousActivityWindow
 *     CpcSetAutonomousMode
 *     CpcSetTimeWindow
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 * Callees:
 *     WriteGenAddrEx
 *     WriteGenAddrHidden
 */

void __fastcall WriteGenAddrMaybeHiddenEx(__int64 a1, _BYTE *a2, unsigned __int64 a3)
{
  if ( *(_DWORD *)(a1 + 80) && (*a2 == 1 || *a2 == 127) )
  {
    WriteGenAddrHidden(*(_DWORD *)(a1 + 84), a2, a3);
  }
  else
  {
    WriteGenAddrEx(a2, a3);
  }
}
