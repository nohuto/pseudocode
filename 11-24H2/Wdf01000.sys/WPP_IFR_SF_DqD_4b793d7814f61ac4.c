/*
 * XREFs of WPP_IFR_SF_DqD
 * Callers:
 *     ?DumpDetails@FxVerifierLock@@SAXPEAV1@PEAU_KTHREAD@@0@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_DqD(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        unsigned int level,
        const void *flags,
        unsigned int id)
{
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x20000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxVerifierLock_cpp_Traceguids,
      0x1Bu,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(globals, 2u, 0x12u, (_GUID *)WPP_FxVerifierLock_cpp_Traceguids, 0x1Bu, &level, 4LL, &flags, 8LL, &id, 4LL, 0LL);
}
