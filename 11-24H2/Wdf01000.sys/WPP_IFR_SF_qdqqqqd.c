/*
 * XREFs of WPP_IFR_SF_qdqqqqd
 * Callers:
 *     ?_Create@FxWmiInstanceExternal@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxWmiProvider@@PEAU_WDF_WMI_INSTANCE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFWMIINSTANCE__@@PEAPEAV1@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qdqqqqd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *_a5,
        int _a6,
        const void *globals_0,
        const void *level,
        const void *flags,
        const void *id)
{
  _DWORD v12[4]; // [rsp+A8h] [rbp+7h] BYREF

  v12[0] = -1073741811;
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x20000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_FxWmiInstance_cpp_Traceguids,
      0xBu,
      &_a5,
      8LL,
      &_a6,
      4LL,
      &globals_0,
      8LL,
      &level,
      8LL,
      &flags,
      8LL,
      &id,
      8LL,
      v12,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0x12u,
    (_GUID *)WPP_FxWmiInstance_cpp_Traceguids,
    0xBu,
    &_a5,
    8LL,
    &_a6,
    4LL,
    &globals_0,
    8LL,
    &level,
    8LL,
    &flags,
    8LL,
    &id,
    8LL,
    v12,
    4LL,
    0LL);
}
