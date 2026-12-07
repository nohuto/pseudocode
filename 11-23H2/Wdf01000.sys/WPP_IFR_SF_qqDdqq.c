/*
 * XREFs of WPP_IFR_SF_qqDdqq
 * Callers:
 *     FxIoTargetFormatIoctl
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqDdqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *_a5,
        const void *_a6,
        unsigned int globals_0,
        int level,
        const void *flags,
        const void *id)
{
  if ( (word_1C009FD34 & 0x2000) != 0 && unk_1C009FD31 >= 5u )
  {
    FxWmiTraceMessage(
      unk_1C009FD20,
      43LL,
      WPP_FxIoTargetAPI_cpp_Traceguids,
      0x2Bu,
      &_a5,
      8LL,
      &_a6,
      8LL,
      &globals_0,
      4LL,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0xEu,
    WPP_FxIoTargetAPI_cpp_Traceguids,
    0x2Bu,
    &_a5,
    8LL,
    &_a6,
    8LL,
    &globals_0,
    4LL,
    &level,
    4LL,
    &flags,
    8LL,
    &id,
    8LL,
    0LL);
}
