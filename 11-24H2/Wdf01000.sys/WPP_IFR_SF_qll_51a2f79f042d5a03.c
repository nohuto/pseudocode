/*
 * XREFs of WPP_IFR_SF_qll
 * Callers:
 *     ?EndScan@FxChildList@@QEAAXPEAK@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qll(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        const void *level,
        int flags,
        int id)
{
  if ( (word_1400C7D84 & 0x800) != 0 && unk_1400C7D81 >= 5u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_FxChildList_cpp_Traceguids,
      0xDu,
      &level,
      8LL,
      &flags,
      4LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(globals, 5u, 0xCu, (_GUID *)WPP_FxChildList_cpp_Traceguids, 0xDu, &level, 8LL, &flags, 4LL, &id, 4LL, 0LL);
}
