/*
 * XREFs of WPP_IFR_SF_qcq
 * Callers:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qcq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        const void *level,
        char flags,
        const void *id)
{
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x1000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 3u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxIoQueue_cpp_Traceguids,
      0x2Du,
      &level,
      8LL,
      &flags,
      1LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(globals, 3u, 0xDu, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, 0x2Du, &level, 8LL, &flags, 1LL, &id, 8LL, 0LL);
}
