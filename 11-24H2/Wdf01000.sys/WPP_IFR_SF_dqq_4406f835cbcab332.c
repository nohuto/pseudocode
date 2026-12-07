/*
 * XREFs of WPP_IFR_SF_dqq
 * Callers:
 *     ?FreeMapRegistersAndAdapter@FxDmaPacketTransaction@@MEAAXXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_dqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        int level,
        const void *flags,
        const void *id)
{
  if ( (word_1400C7D84 & 0x4000) != 0 && unk_1400C7D81 >= 5u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_FxDmaTransactionPacket_hpp_Traceguids,
      0x12u,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0xFu,
    (_GUID *)WPP_FxDmaTransactionPacket_hpp_Traceguids,
    0x12u,
    &level,
    4LL,
    &flags,
    8LL,
    &id,
    8LL,
    0LL);
}
