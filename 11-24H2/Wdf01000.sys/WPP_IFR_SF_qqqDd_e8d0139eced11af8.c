/*
 * XREFs of WPP_IFR_SF_qqqDd
 * Callers:
 *     ?_AdapterControl@FxDmaPacketTransaction@@KA?AW4_IO_ALLOCATION_ACTION@@PEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX2@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqqDd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *_a5,
        const void *globals_0,
        const void *level,
        unsigned int flags,
        int id)
{
  if ( (word_1400C7D84 & 0x4000) != 0 && unk_1400C7D81 >= 5u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_FxDmaTransactionPacket_cpp_Traceguids,
      0x19u,
      &_a5,
      8LL,
      &globals_0,
      8LL,
      &level,
      8LL,
      &flags,
      4LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    5u,
    0xFu,
    (_GUID *)WPP_FxDmaTransactionPacket_cpp_Traceguids,
    0x19u,
    &_a5,
    8LL,
    &globals_0,
    8LL,
    &level,
    8LL,
    &flags,
    4LL,
    &id,
    4LL,
    0LL);
}
