/*
 * XREFs of WPP_IFR_SF_idii
 * Callers:
 *     ?FxUsbValidateConfigDescriptorHeaders@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@_K@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_idii(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        __int64 globals_0,
        int level,
        __int64 flags,
        __int64 id)
{
  if ( (word_1400C7D84 & 0x2000) != 0 && unk_1400C7D81 >= 2u )
  {
    FxWmiTraceMessage(
      unk_1400C7D70,
      43LL,
      (_GUID *)WPP_usbutil_cpp_Traceguids,
      0xCu,
      &globals_0,
      8LL,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0xEu,
    (_GUID *)WPP_usbutil_cpp_Traceguids,
    0xCu,
    &globals_0,
    8LL,
    &level,
    4LL,
    &flags,
    8LL,
    &id,
    8LL,
    0LL);
}
