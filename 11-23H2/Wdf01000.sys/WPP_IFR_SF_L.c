/*
 * XREFs of WPP_IFR_SF_L
 * Callers:
 *     ?PnpQueryDeviceRelations@FxPkgFdo@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_L(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int a3,
        unsigned __int16 level,
        const _GUID *flags,
        unsigned int id)
{
  if ( (word_1C009FD34 & 0x800) != 0 && unk_1C009FD31 >= 5u )
  {
    FxWmiTraceMessage(unk_1C009FD20, 43LL, WPP_fxpkgfdo_cpp_Traceguids, 0xBu, &id, 4LL, 0LL);
  }
  FxIFR(globals, 5u, 0xCu, WPP_fxpkgfdo_cpp_Traceguids, 0xBu, &id, 4LL, 0LL);
}
