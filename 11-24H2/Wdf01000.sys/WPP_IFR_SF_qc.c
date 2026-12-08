/*
 * XREFs of WPP_IFR_SF_qc
 * Callers:
 *     ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void WPP_IFR_SF_qc(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 a4,
        const _GUID *level,
        const void *flags,
        ...)
{
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, flags);
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x4000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 5u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids,
      0x1Bu,
      &flags,
      8LL,
      va,
      1LL,
      0LL);
  }
  FxIFR(globals, 5u, 0xFu, (_GUID *)WPP_FxDmaTransactionBase_cpp_Traceguids, 0x1Bu, &flags, 8LL, va, 1LL, 0LL);
}
