/*
 * XREFs of WPP_IFR_SF_qLLd
 * Callers:
 *     ?ConfigureSystemAdapter@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_SYSTEM_PROFILE_CONFIG@@W4_WDF_DMA_DIRECTION@@@Z
 *     ?PrepareForSingleTransfer@FxDmaTransactionBase@@AEAAJXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qLLd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int id,
        unsigned __int16 traceGuid,
        const _GUID *_a1,
        const void *_a2,
        unsigned int _a3,
        unsigned int _a4,
        int globals_0)
{
  if ( (word_1C009FD34 & 0x4000) != 0 && unk_1C009FD31 >= level )
  {
    FxWmiTraceMessage(unk_1C009FD20, 43LL, _a1, traceGuid, &_a2, 8LL, &_a3, 4LL, &_a4, 4LL, &globals_0, 4LL, 0LL);
  }
  FxIFR(globals, level, 0xFu, _a1, traceGuid, &_a2, 8LL, &_a3, 4LL, &_a4, 4LL, &globals_0, 4LL, 0LL);
}
