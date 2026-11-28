/*
 * XREFs of ExpressBridgeStop @ 0x1C006E704
 * Callers:
 *     PciBus_Stop @ 0x1C006A600 (PciBus_Stop.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C0020794 (ExpressBridgeDisableInterrupts.c)
 *     ExpressBridgeSaveLinkControlRegisters @ 0x1C0021530 (ExpressBridgeSaveLinkControlRegisters.c)
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C0077120 (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x1C00775B8 (ExpressRootPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1908),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    ExpressBridgeSaveLinkControlRegisters(a1);
    ExpressBridgeDisableInterrupts((_DWORD *)a1);
    ExpressRootPortDisconnectInterrupt(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    ExpressBridgeSaveLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 1792)
      || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      ExpressBridgeDisableInterrupts((_DWORD *)a1);
      ExpressDownstreamSwitchPortDisconnectInterrupt(a1);
    }
  }
  return 0LL;
}
