/*
 * XREFs of WPP_IFR_SF_id
 * Callers:
 *     imp_WdfRequestProbeAndLockUserBufferForRead
 *     imp_WdfRequestProbeAndLockUserBufferForWrite
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_id(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int _a1,
        unsigned __int16 a4,
        const _GUID *level,
        __int64 flags)
{
  int _a2[6]; // [rsp+50h] [rbp-18h] BYREF

  _a2[0] = -1073741811;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x8000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxRequestApi_cpp_Traceguids,
      a4,
      &flags,
      8LL,
      _a2,
      4LL,
      0LL);
  }
  FxIFR(globals, 2u, 0x10u, (_GUID *)WPP_FxRequestApi_cpp_Traceguids, a4, &flags, 8LL, _a2, 4LL, 0LL);
}
