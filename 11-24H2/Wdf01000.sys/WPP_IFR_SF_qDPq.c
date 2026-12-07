/*
 * XREFs of WPP_IFR_SF_qDPq
 * Callers:
 *     ?PrepareForSingleTransfer@FxDmaTransactionBase@@AEAAJXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qDPq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *globals_0,
        unsigned int level,
        unsigned __int64 flags,
        const void *id)
{
  if ( (word_1400C7D84 & 0x4000) != 0 && unk_1400C7D81 >= 4u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids,
      0x14u,
      &globals_0,
      8LL,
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
    4u,
    0xFu,
    (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids,
    0x14u,
    &globals_0,
    8LL,
    &level,
    4LL,
    &flags,
    8LL,
    &id,
    8LL,
    0LL);
}
