/*
 * XREFs of WPP_IFR_SF_ddi
 * Callers:
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_ddi(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a3,
        unsigned int a3,
        unsigned __int16 level,
        const _GUID *flags,
        int id,
        int traceGuid,
        __int64 _a1)
{
  int _a2; // [rsp+60h] [rbp-18h] BYREF
  int _a1a; // [rsp+68h] [rbp-10h] BYREF

  _a2 = 16;
  _a1a = 64;
  if ( (word_1400C7D84 & 0x200) != 0 && unk_1400C7D81 >= 2u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_wdfpool_cpp_Traceguids,
      0xCu,
      &_a1a,
      4LL,
      &_a2,
      4LL,
      &_a1,
      8LL,
      0LL);
  }
  FxIFR(globals, 2u, 0xAu, (_GUID *)WPP_wdfpool_cpp_Traceguids, 0xCu, &_a1a, 4LL, &_a2, 4LL, &_a1, 8LL, 0LL);
}
