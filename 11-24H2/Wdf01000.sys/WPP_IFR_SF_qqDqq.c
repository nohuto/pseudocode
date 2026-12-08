/*
 * XREFs of WPP_IFR_SF_qqDqq
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqDqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *_a5,
        const void *globals_0,
        unsigned int level,
        const void *flags,
        const void *id)
{
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x8000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxRequest_cpp_Traceguids,
      0x14u,
      &_a5,
      8LL,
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
    1u,
    0x10u,
    (_GUID *)WPP_FxRequest_cpp_Traceguids,
    0x14u,
    &_a5,
    8LL,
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
