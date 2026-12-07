/*
 * XREFs of WPP_IFR_SF_L
 * Callers:
 *     ?_PnpQueryDeviceRelations@FxPkgFdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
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
  if ( (word_1400C7D84 & 0x800) != 0 && unk_1400C7D81 >= 5u )
  {
    FxWmiTraceMessage(unk_1400C7D70, 43LL, (_GUID *)WPP_fxpkgfdo_cpp_Traceguids, 0xBu, &id, 4LL, 0LL);
  }
  FxIFR(globals, 5u, 0xCu, (_GUID *)WPP_fxpkgfdo_cpp_Traceguids, 0xBu, &id, 4LL, 0LL);
}
