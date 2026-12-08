/*
 * XREFs of WPP_IFR_SF_qdid
 * Callers:
 *     imp_WdfRequestRetrieveUnsafeUserInputBuffer
 *     imp_WdfRequestRetrieveUnsafeUserOutputBuffer
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qdid(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int _a1,
        unsigned __int16 _a2,
        const _GUID *_a3,
        const void *globals_0,
        int level,
        __int64 flags)
{
  int _a4[4]; // [rsp+70h] [rbp-18h] BYREF

  _a4[0] = -1073741789;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x8000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 5u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxRequestApi_cpp_Traceguids,
      _a2,
      &globals_0,
      8LL,
      &level,
      4LL,
      &flags,
      8LL,
      _a4,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0x10u,
    (_GUID *)WPP_FxRequestApi_cpp_Traceguids,
    _a2,
    &globals_0,
    8LL,
    &level,
    4LL,
    &flags,
    8LL,
    _a4,
    4LL,
    0LL);
}
