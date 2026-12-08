/*
 * XREFs of WPP_IFR_SF_dLd
 * Callers:
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_dLd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int _a1,
        unsigned __int16 _a2,
        const _GUID *globals_0,
        int level,
        unsigned int flags)
{
  int _a3[4]; // [rsp+60h] [rbp-18h] BYREF

  _a3[0] = -1073741811;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x4000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxDmaEnabler_cpp_Traceguids,
      _a2,
      &level,
      4LL,
      &flags,
      4LL,
      _a3,
      4LL,
      0LL);
  }
  FxIFR(globals, 2u, 0xFu, (_GUID *)WPP_FxDmaEnabler_cpp_Traceguids, _a2, &level, 4LL, &flags, 4LL, _a3, 4LL, 0LL);
}
