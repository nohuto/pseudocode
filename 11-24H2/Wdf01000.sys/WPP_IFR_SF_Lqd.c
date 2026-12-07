/*
 * XREFs of WPP_IFR_SF_Lqd
 * Callers:
 *     ?ConfigureForwarding@FxPkgIo@@QEAAJPEAVFxIoQueue@@W4_WDF_REQUEST_TYPE@@@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_Lqd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int traceGuid,
        unsigned __int16 _a1,
        _GUID *_a2,
        unsigned int _a3,
        const void *globals_0,
        int level)
{
  if ( (word_1400C7D84 & 0x1000) != 0 && unk_1400C7D81 >= 2u )
  {
    FxWmiTraceMessage(unk_1400C7D70, 43LL, _a2, _a1, &_a3, 4LL, &globals_0, 8LL, &level, 4LL, 0LL);
  }
  FxIFR(globals, 2u, 0xDu, _a2, _a1, &_a3, 4LL, &globals_0, 8LL, &level, 4LL, 0LL);
}
