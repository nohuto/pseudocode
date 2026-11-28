/*
 * XREFs of ExpressBridgeRetrainLink @ 0x1C002145C
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002F3C (PciPowerUpDevice.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C001404C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciFpgaControlInterface_ControlLink @ 0x1C0024140 (PciFpgaControlInterface_ControlLink.c)
 * Callees:
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0014248 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002187C (ExpressBridgeTriggerLinkRetrain.c)
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int8 *v3; // rsi
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v3 = (unsigned __int8 *)(a1 + 1736);
    if ( (*(_WORD *)(a1 + 1736) & 0x40) != 0 )
    {
      v5 = *(_WORD *)v3;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 0);
      v5 &= 0xFFFCu;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)&v5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      v1 = ExpressBridgeTriggerLinkRetrain(a1);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        v3,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 1);
    }
  }
  return v1;
}
