/*
 * XREFs of WPP_IFR_SF_LLd
 * Callers:
 *     ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 *     ?PowerPolicySetSxWakeSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_WAKE_SETTINGS@@EE@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_LLd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int _a1,
        unsigned __int16 _a2,
        const _GUID *globals_0,
        unsigned int level,
        unsigned int flags)
{
  int _a3[4]; // [rsp+60h] [rbp-18h] BYREF

  _a3[0] = -1073741101;
  if ( (word_1C009FD34 & 0x800) != 0 && unk_1C009FD31 >= 2u )
  {
    FxWmiTraceMessage(
      unk_1C009FD20,
      43LL,
      (_GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
      _a2,
      &level,
      4LL,
      &flags,
      4LL,
      _a3,
      4LL,
      0LL);
  }
  FxIFR(globals, 2u, 0xCu, (_GUID *)&WPP_FxPkgPnp_cpp_Traceguids, _a2, &level, 4LL, &flags, 4LL, _a3, 4LL, 0LL);
}
