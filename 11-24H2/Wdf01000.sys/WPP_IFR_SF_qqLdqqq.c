/*
 * XREFs of WPP_IFR_SF_qqLdqqq
 * Callers:
 *     ?ClearTargetPointers@FxIoTargetRemote@@MEAAXXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqLdqqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *_a5,
        const void *_a6,
        unsigned int _a7,
        int globals_0,
        const void *level,
        const void *flags,
        const void *id)
{
  if ( (word_1400C7D84 & 0x2000) != 0 && unk_1400C7D81 >= 4u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_FxIoTargetRemote_cpp_Traceguids,
      0x21u,
      &_a5,
      8LL,
      &_a6,
      8LL,
      &_a7,
      4LL,
      &globals_0,
      4LL,
      &level,
      8LL,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(
    globals,
    4u,
    0xEu,
    (_GUID *)WPP_FxIoTargetRemote_cpp_Traceguids,
    0x21u,
    &_a5,
    8LL,
    &_a6,
    8LL,
    &_a7,
    4LL,
    &globals_0,
    4LL,
    &level,
    8LL,
    &flags,
    8LL,
    &id,
    8LL,
    0LL);
}
