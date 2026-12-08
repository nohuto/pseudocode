/*
 * XREFs of WPP_IFR_SF_PqD
 * Callers:
 *     imp_WdfDmaEnablerSetMaximumScatterGatherElements
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_PqD(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 a4,
        const _GUID *level,
        unsigned __int64 flags,
        const void *id)
{
  unsigned int _a3[4]; // [rsp+60h] [rbp-18h] BYREF

  _a3[0] = -1;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x4000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 3u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxDmaEnablerAPI_cpp_Traceguids,
      0x15u,
      &flags,
      8LL,
      &id,
      8LL,
      _a3,
      4LL,
      0LL);
  }
  FxIFR(globals, 3u, 0xFu, (_GUID *)WPP_FxDmaEnablerAPI_cpp_Traceguids, 0x15u, &flags, 8LL, &id, 8LL, _a3, 4LL, 0LL);
}
