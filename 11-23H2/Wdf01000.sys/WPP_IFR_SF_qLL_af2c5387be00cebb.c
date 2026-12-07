/*
 * XREFs of WPP_IFR_SF_qLL
 * Callers:
 *     ?GotoPurgeState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?GotoStopState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qLL(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int _a1,
        unsigned __int16 _a2,
        const _GUID *globals_0,
        const void *level,
        unsigned int flags)
{
  unsigned int _a3[4]; // [rsp+60h] [rbp-18h] BYREF

  _a3[0] = 1;
  if ( (word_1C009FD34 & 0x2000) != 0 && unk_1C009FD31 >= 4u )
  {
    FxWmiTraceMessage(
      unk_1C009FD20,
      43LL,
      (_GUID *)&WPP_FxUsbPipe_cpp_Traceguids,
      _a2,
      &level,
      8LL,
      &flags,
      4LL,
      _a3,
      4LL,
      0LL);
  }
  FxIFR(globals, 4u, 0xEu, (_GUID *)&WPP_FxUsbPipe_cpp_Traceguids, _a2, &level, 8LL, &flags, 4LL, _a3, 4LL, 0LL);
}
