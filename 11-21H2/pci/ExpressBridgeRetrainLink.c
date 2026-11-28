/*
 * XREFs of ExpressBridgeRetrainLink @ 0x1C0008284
 * Callers:
 *     PciPowerUpDevice @ 0x1C000A3C4 (PciPowerUpDevice.c)
 *     PciFpgaControlInterface_ControlLink @ 0x1C0021B90 (PciFpgaControlInterface_ControlLink.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0054C80 (ExpressBridgeEnableCommonClockConfiguration.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0008E40 (ExpressBridgeStallForLinkRetrain.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0008E9C (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  __int16 *v2; // rdi
  __int64 v3; // rdx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v2 = (__int16 *)(a1 + 1720);
    if ( (*(_WORD *)(a1 + 1720) & 0x40) != 0 )
    {
      v5 = *v2;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 0LL);
      v5 &= 0xFFFCu;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)&v5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      ExpressBridgeStallForLinkRetrain(a1);
      v5 |= 0x20u;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)&v5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      ExpressBridgeStallForLinkRetrain(a1);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)v2,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
      LOBYTE(v3) = 1;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, v3);
    }
  }
  return 0LL;
}
