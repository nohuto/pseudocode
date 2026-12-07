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
  if ( (*(_DWORD *)&word_1400C7D84 & 0x20000) != 0 && unk_1400C7D81 >= 2u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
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
