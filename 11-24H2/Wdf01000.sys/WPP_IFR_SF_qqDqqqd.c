/*
 * XREFs of WPP_IFR_SF_qqDqqqd
 * Callers:
 *     imp_WdfIoTargetFormatRequestForInternalIoctlOthers
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqDqqqd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *_a5,
        const void *_a6,
        unsigned int _a7,
        const void *globals_0,
        const void *level,
        const void *flags,
        int id)
{
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x2000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 5u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids,
      0x39u,
      &_a5,
      8LL,
      &_a6,
      8LL,
      &_a7,
      4LL,
      &globals_0,
      8LL,
      &level,
      8LL,
      &flags,
      8LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0xEu,
    (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids,
    0x39u,
    &_a5,
    8LL,
    &_a6,
    8LL,
    &_a7,
    4LL,
    &globals_0,
    8LL,
    &level,
    8LL,
    &flags,
    8LL,
    &id,
    4LL,
    0LL);
}
