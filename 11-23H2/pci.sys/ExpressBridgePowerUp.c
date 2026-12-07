/*
 * XREFs of ExpressBridgePowerUp
 * Callers:
 *     PciBusPowerUpCompletion
 * Callees:
 *     ExpressBridgeRestoreLinkControlRegisters
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortEnableInterrupts
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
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
      (unsigned __int8 *)(a1 + 1908),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v6 ^= (v6 ^ (32 * *(_WORD *)(a1 + 1904))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v5);
    if ( !v5 )
    {
      ExpressRootPortEnableInterrupts(a1);
    }
  }
  else if ( v1 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 1792)
      || PcieDpcEnabled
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
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1508),
      v3 + 8,
      4u);
  }
  return 0LL;
}
