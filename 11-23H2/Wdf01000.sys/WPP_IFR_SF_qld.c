/*
 * XREFs of WPP_IFR_SF_qld
 * Callers:
 *     ?PowerDown@FxDmaEnabler@@QEAAJXZ
 *     ?PowerUp@FxDmaEnabler@@QEAAJXZ
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qld(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int traceGuid,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        int globals_0,
        int level)
{
  if ( (word_1C009FD34 & 0x4000) != 0 && unk_1C009FD31 >= 2u )
  {
    FxWmiTraceMessage(unk_1C009FD20, 43LL, _a2, _a1, &_a3, 8LL, &globals_0, 4LL, &level, 4LL, 0LL);
  }
  FxIFR(globals, 2u, 0xFu, _a2, _a1, &_a3, 8LL, &globals_0, 4LL, &level, 4LL, 0LL);
}
