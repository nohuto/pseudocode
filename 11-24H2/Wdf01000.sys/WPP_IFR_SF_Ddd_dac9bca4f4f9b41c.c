/*
 * XREFs of WPP_IFR_SF_Ddd
 * Callers:
 *     imp_WdfChildListRetrievePdo
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_Ddd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int a3,
        unsigned __int16 level,
        const _GUID *flags,
        unsigned int id)
{
  int _a3; // [rsp+60h] [rbp-18h] BYREF
  int _a2; // [rsp+68h] [rbp-10h] BYREF

  _a3 = -1073741820;
  _a2 = 40;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x800) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxChildListAPI_cpp_Traceguids,
      0x2Du,
      &id,
      4LL,
      &_a2,
      4LL,
      &_a3,
      4LL,
      0LL);
  }
  FxIFR(globals, 2u, 0xCu, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, 0x2Du, &id, 4LL, &_a2, 4LL, &_a3, 4LL, 0LL);
}
