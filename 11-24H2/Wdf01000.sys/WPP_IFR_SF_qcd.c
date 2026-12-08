/*
 * XREFs of WPP_IFR_SF_qcd
 * Callers:
 *     ?ConfigureDynamicDispatching@FxPkgIo@@QEAAJEPEAUFxCxDeviceInfo@@P6AJPEAUWDFDEVICE__@@EEKPEAXPEAU_IRP@@2@Z2@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qcd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 a4,
        const _GUID *level,
        const void *flags,
        char id)
{
  int _a3[6]; // [rsp+60h] [rbp-18h] BYREF

  _a3[0] = -1073741811;
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x20000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxPkgIo_cpp_Traceguids,
      0x16u,
      &flags,
      8LL,
      &id,
      1LL,
      _a3,
      4LL,
      0LL);
  }
  FxIFR(globals, 2u, 0x12u, (_GUID *)WPP_FxPkgIo_cpp_Traceguids, 0x16u, &flags, 8LL, &id, 1LL, _a3, 4LL, 0LL);
}
