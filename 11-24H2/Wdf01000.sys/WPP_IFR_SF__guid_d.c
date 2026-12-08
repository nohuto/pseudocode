/*
 * XREFs of WPP_IFR_SF__guid_d
 * Callers:
 *     ?QueryUsbCapability@FxUsbDevice@@QEAAJPEBU_GUID@@KPEAXPEAK@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF__guid_d(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 a4,
        const _GUID *level,
        const _GUID *flags,
        int id)
{
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x2000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids,
      0x1Au,
      flags,
      16LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(globals, 2u, 0xEu, (_GUID *)WPP_FxusbDeviceKm_cpp_Traceguids, 0x1Au, flags, 16LL, &id, 4LL, 0LL);
}
