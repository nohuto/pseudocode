/*
 * XREFs of WPP_IFR_SF_DDDDDDD
 * Callers:
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_DDDDDDD(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        unsigned int _a5,
        unsigned int _a6,
        unsigned int _a7,
        unsigned int globals_0,
        unsigned int level,
        unsigned int flags,
        unsigned int id)
{
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x800) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 5u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
      0x3Fu,
      &_a5,
      4LL,
      &_a6,
      4LL,
      &_a7,
      4LL,
      &globals_0,
      4LL,
      &level,
      4LL,
      &flags,
      4LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0xCu,
    (_GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
    0x3Fu,
    &_a5,
    4LL,
    &_a6,
    4LL,
    &_a7,
    4LL,
    &globals_0,
    4LL,
    &level,
    4LL,
    &flags,
    4LL,
    &id,
    4LL,
    0LL);
}
