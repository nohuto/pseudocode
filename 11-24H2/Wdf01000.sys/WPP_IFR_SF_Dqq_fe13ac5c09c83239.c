/*
 * XREFs of WPP_IFR_SF_Dqq
 * Callers:
 *     ?GetMemoryObject@FxRequest@@QEAAJPEAPEAVIFxMemory@@PEAPEAXPEA_K@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_Dqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        unsigned int level,
        const void *flags,
        const void *id)
{
  if ( word_1400C7D84 < 0 && unk_1400C7D81 >= 2u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_FxRequest_cpp_Traceguids,
      0x1Eu,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(globals, 2u, 0x10u, (_GUID *)WPP_FxRequest_cpp_Traceguids, 0x1Eu, &level, 4LL, &flags, 8LL, &id, 8LL, 0LL);
}
