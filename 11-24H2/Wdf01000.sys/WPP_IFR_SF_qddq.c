/*
 * XREFs of WPP_IFR_SF_qddq
 * Callers:
 *     ?QueryInstance@FxWmiInstanceExternal@@MEAAJKPEAXPEAK@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qddq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *globals_0,
        int level,
        int flags,
        const void *id)
{
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x800) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxWmiInstance_cpp_Traceguids,
      0x15u,
      &globals_0,
      8LL,
      &level,
      4LL,
      &flags,
      4LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0xCu,
    (_GUID *)WPP_FxWmiInstance_cpp_Traceguids,
    0x15u,
    &globals_0,
    8LL,
    &level,
    4LL,
    &flags,
    4LL,
    &id,
    8LL,
    0LL);
}
