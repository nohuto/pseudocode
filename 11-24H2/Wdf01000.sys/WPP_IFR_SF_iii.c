/*
 * XREFs of WPP_IFR_SF_iii
 * Callers:
 *     IsLoggingEnabledAndNeeded
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_iii(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        __int64 level,
        __int64 flags,
        __int64 id)
{
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x10000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level >= 5u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids,
      0xAu,
      &level,
      8LL,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(globals, 5u, 0x11u, (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids, 0xAu, &level, 8LL, &flags, 8LL, &id, 8LL, 0LL);
}
