/*
 * XREFs of WPP_IFR_SF_qiqd
 * Callers:
 *     imp_WdfDmaTransactionInitialize
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qiqd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        const void *level,
        __int64 flags,
        const void *id)
{
  int _a4[4]; // [rsp+70h] [rbp-18h] BYREF

  _a4[0] = -1073741811;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x4000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxDmaTransactionAPI_cpp_Traceguids,
      0x17u,
      &level,
      8LL,
      &flags,
      8LL,
      &id,
      8LL,
      _a4,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0xFu,
    (_GUID *)WPP_FxDmaTransactionAPI_cpp_Traceguids,
    0x17u,
    &level,
    8LL,
    &flags,
    8LL,
    &id,
    8LL,
    _a4,
    4LL,
    0LL);
}
