/*
 * XREFs of WPP_IFR_SF_iiddiidd
 * Callers:
 *     ?FxPoolDump@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_iiddiidd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        __int64 _a5,
        __int64 _a6,
        int _a7,
        int _a8,
        __int64 globals_0,
        __int64 level,
        int flags,
        int id)
{
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x20000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_wdfpool_cpp_Traceguids,
      0xEu,
      &_a5,
      8LL,
      &_a6,
      8LL,
      &_a7,
      4LL,
      &_a8,
      4LL,
      &globals_0,
      8LL,
      &level,
      8LL,
      &flags,
      4LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0x12u,
    (_GUID *)WPP_wdfpool_cpp_Traceguids,
    0xEu,
    &_a5,
    8LL,
    &_a6,
    8LL,
    &_a7,
    4LL,
    &_a8,
    4LL,
    &globals_0,
    8LL,
    &level,
    8LL,
    &flags,
    4LL,
    &id,
    4LL,
    0LL);
}
