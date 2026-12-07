/*
 * XREFs of WPP_IFR_SF_dDqq
 * Callers:
 *     ?CommitUsageNotification@FxPkgPnp@@IEAAXW4_DEVICE_USAGE_NOTIFICATION_TYPE@@K@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_dDqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        int globals_0,
        unsigned int level,
        const void *flags,
        const void *id)
{
  if ( (word_1C009FD34 & 0x800) != 0 && unk_1C009FD31 >= 5u )
  {
    FxWmiTraceMessage(
      unk_1C009FD20,
      43LL,
      (_GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
      0x47u,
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
    0xCu,
    (_GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
    0x47u,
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
