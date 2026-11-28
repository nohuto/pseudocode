/*
 * XREFs of ExpressBridgePowerUp @ 0x1C0021310
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0017500 (PciBusPowerUpCompletion.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x1C00214B0 (ExpressBridgeRestoreLinkControlRegisters.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0021EFC (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0028E20 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029B94 (ExpressRootPortEnableInterrupts.c)
 */

__int64 __fastcall ExpressBridgePowerUp(int *a1)
{
  int v1; // eax
  int v3; // ecx
  char v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  v6 = 0;
  v5 = 0;
  if ( v1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)a1 + 1908,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 8,
      2u);
    v6 ^= (v6 ^ (32 * *((_WORD *)a1 + 952))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 8,
      2u);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v5);
    if ( !v5 )
      ExpressRootPortEnableInterrupts(a1);
  }
  else if ( v1 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *((_BYTE *)a1 + 1792)
      || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *((_WORD *)a1 + 41)
      && *((_WORD *)a1 + 42)
      && ((*(_BYTE *)(*(_QWORD *)(**((_QWORD **)a1 + 1) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
    }
  }
  v3 = *((unsigned __int16 *)a1 + 748);
  if ( (_WORD)v3 )
    PciWriteSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)a1 + 1508,
      v3 + 8,
      4u);
  return 0LL;
}
