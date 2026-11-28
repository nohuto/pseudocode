/*
 * XREFs of ExpressBridgeStart @ 0x1C006E570
 * Callers:
 *     PciBridgeStart @ 0x1C00691E0 (PciBridgeStart.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x1C00214B0 (ExpressBridgeRestoreLinkControlRegisters.c)
 *     ExpressRootPortEnableCrsSoftwareVisibility @ 0x1C0021EA4 (ExpressRootPortEnableCrsSoftwareVisibility.c)
 *     PciStartHotPlugController @ 0x1C0026634 (PciStartHotPlugController.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0028E20 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029B94 (ExpressRootPortEnableInterrupts.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0076F24 (ExpressBridgeConnectInterrupt.c)
 *     ExpressRootPortConnectInterrupt @ 0x1C0077580 (ExpressRootPortConnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v7; // edi
  __int16 v9; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_DWORD *)a1;
  v9 = 0;
  v7 = 0;
  if ( v3 == 4 )
  {
    ExpressRootPortEnableCrsSoftwareVisibility(a1);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1908),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v9,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v9 ^= (v9 ^ (32 * *(_WORD *)(a1 + 1904))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v9,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v7 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    ExpressRootPortEnableInterrupts(a1);
    goto LABEL_12;
  }
  if ( v3 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 1792)
      || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      v7 = ExpressBridgeConnectInterrupt(a1, a2, a3, (*(unsigned __int16 *)(a1 + 80) >> 9) & 0x1F);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 1856) = 1;
        ExpressDownstreamSwitchPortEnableInterrupts(a1);
LABEL_12:
        if ( *(_BYTE *)(a1 + 1792) )
          return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 1800));
      }
    }
  }
  return (unsigned int)v7;
}
