/*
 * XREFs of WPP_IFR_SF_qDPqd
 * Callers:
 *     ?PrepareForSingleTransfer@FxDmaTransactionBase@@AEAAJXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qDPqd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *globals_0,
        unsigned int level,
        unsigned __int64 flags,
        const void *id)
{
  int _a5[4]; // [rsp+80h] [rbp-18h] BYREF

  _a5[0] = -1073741670;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x4000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids,
      0x13u,
      &globals_0,
      8LL,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      8LL,
      _a5,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0xFu,
    (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids,
    0x13u,
    &globals_0,
    8LL,
    &level,
    4LL,
    &flags,
    8LL,
    &id,
    8LL,
    _a5,
    4LL,
    0LL);
}
