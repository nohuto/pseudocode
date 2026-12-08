/*
 * XREFs of WPP_IFR_SF_dddddd
 * Callers:
 *     ?CreateSettings@FxUsbInterface@@QEAAJXZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_dddddd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        int _a5,
        int globals_0,
        int level,
        int flags,
        int id)
{
  _DWORD v11[4]; // [rsp+98h] [rbp+Fh] BYREF

  v11[0] = -1073741670;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x2000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxUsbInterface_cpp_Traceguids,
      0xAu,
      &_a5,
      4LL,
      &globals_0,
      4LL,
      &level,
      4LL,
      &flags,
      4LL,
      &id,
      4LL,
      v11,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0xEu,
    (_GUID *)WPP_FxUsbInterface_cpp_Traceguids,
    0xAu,
    &_a5,
    4LL,
    &globals_0,
    4LL,
    &level,
    4LL,
    &flags,
    4LL,
    &id,
    4LL,
    v11,
    4LL,
    0LL);
}
