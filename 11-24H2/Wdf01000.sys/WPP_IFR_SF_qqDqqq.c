/*
 * XREFs of WPP_IFR_SF_qqDqqq
 * Callers:
 *     imp_WdfIoTargetFormatRequestForInternalIoctlOthers
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqDqqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int _a1,
        unsigned __int16 _a2,
        const _GUID *_a3,
        const void *_a4,
        const void *_a5,
        unsigned int _a6,
        const void *globals_0,
        const void *level,
        const void *flags)
{
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x2000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 5u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids,
      _a2,
      &_a4,
      8LL,
      &_a5,
      8LL,
      &_a6,
      4LL,
      &globals_0,
      8LL,
      &level,
      8LL,
      &flags,
      8LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0xEu,
    (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids,
    _a2,
    &_a4,
    8LL,
    &_a5,
    8LL,
    &_a6,
    4LL,
    &globals_0,
    8LL,
    &level,
    8LL,
    &flags,
    8LL,
    0LL);
}
