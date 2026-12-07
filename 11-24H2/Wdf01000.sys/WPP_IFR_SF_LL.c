/*
 * XREFs of WPP_IFR_SF_LL
 * Callers:
 *     ?PowerPolicyGetDeviceDeepestDeviceWakeState@FxPkgPnp@@IEAA?AW4_DEVICE_POWER_STATE@@W4_SYSTEM_POWER_STATE@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_LL(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 a4,
        const _GUID *level,
        unsigned int flags,
        unsigned int id)
{
  if ( (word_1400C7D84 & 0x800) != 0 && unk_1400C7D81 >= 3u )
  {
    FxWmiTraceMessage(unk_1400C7D70, 43LL, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, 0x59u, &flags, 4LL, &id, 4LL, 0LL);
  }
  FxIFR(globals, 3u, 0xCu, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, 0x59u, &flags, 4LL, &id, 4LL, 0LL);
}
