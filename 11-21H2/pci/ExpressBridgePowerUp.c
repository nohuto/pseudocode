/*
 * XREFs of ExpressBridgePowerUp @ 0x1C001F7B8
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0018220 (PciBusPowerUpCompletion.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C000D5E8 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C001FCE4 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0026270 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall ExpressBridgePowerUp(__int64 a1)
{
  int v1; // eax
  int v3; // ecx
  char v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_DWORD *)a1;
  v6 = 0;
  v5 = 0;
  if ( v1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1868,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1720,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v6 ^= (v6 ^ (32 * *(_WORD *)(a1 + 1864))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v5);
    if ( !v5 )
      ExpressRootPortEnableInterrupts(a1);
  }
  else if ( v1 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1720,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( *(_BYTE *)(a1 + 1752)
      || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
    }
  }
  v3 = *(unsigned __int16 *)(a1 + 1496);
  if ( (_WORD)v3 )
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1508,
      v3 + 8,
      4u);
  return 0LL;
}
