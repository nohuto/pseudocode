/*
 * XREFs of WPP_IFR_SF_qqiDq
 * Callers:
 *     ?StageTransfer@FxDmaPacketTransaction@@UEAAJXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqiDq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *_a5,
        const void *globals_0,
        __int64 level,
        unsigned int flags,
        const void *id)
{
  if ( (word_1400C7D84 & 0x4000) != 0 && unk_1400C7D81 >= 5u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_FxDmaTransactionPacket_hpp_Traceguids,
      0xDu,
      &_a5,
      8LL,
      &globals_0,
      8LL,
      &level,
      8LL,
      &flags,
      4LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0xFu,
    (_GUID *)WPP_FxDmaTransactionPacket_hpp_Traceguids,
    0xDu,
    &_a5,
    8LL,
    &globals_0,
    8LL,
    &level,
    8LL,
    &flags,
    4LL,
    &id,
    8LL,
    0LL);
}
