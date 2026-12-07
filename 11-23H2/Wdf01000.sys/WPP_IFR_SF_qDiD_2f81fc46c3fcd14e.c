/*
 * XREFs of WPP_IFR_SF_qDiD
 * Callers:
 *     ?Vf_VerifyCompleteInternal@FxRequest@@AEAAXPEAU_FX_DRIVER_GLOBALS@@J@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qDiD(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *globals_0,
        unsigned int level,
        __int64 flags,
        unsigned int id)
{
  if ( word_1C009FD34 < 0 && unk_1C009FD31 >= 2u )
  {
    FxWmiTraceMessage(
      unk_1C009FD20,
      43LL,
      WPP_FxRequest_cpp_Traceguids,
      0xFu,
      &globals_0,
      8LL,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0x10u,
    WPP_FxRequest_cpp_Traceguids,
    0xFu,
    &globals_0,
    8LL,
    &level,
    4LL,
    &flags,
    8LL,
    &id,
    4LL,
    0LL);
}
