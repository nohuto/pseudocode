/*
 * XREFs of WPP_IFR_SF_qqqD
 * Callers:
 *     ?_SystemDmaCompletion@FxDmaSystemTransaction@@KAXPEAU_DMA_ADAPTER@@PEAU_DEVICE_OBJECT@@PEAXW4DMA_COMPLETION_STATUS@@@Z
 *     ?StageTransfer@FxDmaPacketTransaction@@UEAAJXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqqD(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int traceGuid,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        const void *_a4,
        const void *globals_0,
        unsigned int level)
{
  if ( (word_1C009FD34 & 0x4000) != 0 && unk_1C009FD31 >= 5u )
  {
    FxWmiTraceMessage(unk_1C009FD20, 43LL, _a2, _a1, &_a3, 8LL, &_a4, 8LL, &globals_0, 8LL, &level, 4LL, 0LL);
  }
  FxIFR(globals, 5u, 0xFu, _a2, _a1, &_a3, 8LL, &_a4, 8LL, &globals_0, 8LL, &level, 4LL, 0LL);
}
