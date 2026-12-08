/*
 * XREFs of WPP_IFR_SF_Dddd
 * Callers:
 *     ?_Create@FxWmiProvider@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WMI_PROVIDER_CONFIG@@PEAPEAUWDFWMIPROVIDER__@@PEAPEAV1@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_Dddd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int a3,
        unsigned __int16 level,
        const _GUID *flags,
        unsigned int id)
{
  int _a4; // [rsp+70h] [rbp-28h] BYREF
  int _a3; // [rsp+78h] [rbp-20h] BYREF
  int _a2a[4]; // [rsp+80h] [rbp-18h] BYREF

  _a4 = -1073741811;
  _a3 = 2;
  _a2a[0] = 4;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x800) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxWmiProvider_cpp_Traceguids,
      0xDu,
      &id,
      4LL,
      _a2a,
      4LL,
      &_a3,
      4LL,
      &_a4,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0xCu,
    (_GUID *)WPP_FxWmiProvider_cpp_Traceguids,
    0xDu,
    &id,
    4LL,
    _a2a,
    4LL,
    &_a3,
    4LL,
    &_a4,
    4LL,
    0LL);
}
