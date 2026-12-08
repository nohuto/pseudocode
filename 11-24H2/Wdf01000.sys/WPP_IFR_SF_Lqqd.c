/*
 * XREFs of WPP_IFR_SF_Lqqd
 * Callers:
 *     imp_WdfDmaTransactionInitializeUsingRequest
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_Lqqd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int _a1,
        unsigned __int16 _a2,
        const _GUID *_a3,
        unsigned int globals_0,
        const void *level,
        const void *flags)
{
  int _a4[4]; // [rsp+70h] [rbp-18h] BYREF

  _a4[0] = -1073741808;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x4000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxDmaTransactionAPI_cpp_Traceguids,
      _a2,
      &globals_0,
      4LL,
      &level,
      8LL,
      &flags,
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
    _a2,
    &globals_0,
    4LL,
    &level,
    8LL,
    &flags,
    8LL,
    _a4,
    4LL,
    0LL);
}
