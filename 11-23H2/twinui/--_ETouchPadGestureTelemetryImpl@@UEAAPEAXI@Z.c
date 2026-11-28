/*
 * XREFs of ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800B1150
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_@@CA@XZ @ 0x1800ADC90 (-_lambda_invoker_cdecl_@_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CA@XZ @ 0x1801AA7F0 (-_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_@@CA@XZ @ 0x1802AB920 (-_lambda_invoker_cdecl_@_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_3173919b138b61047dd673612713081c_@@CA@XZ @ 0x1802B4E60 (-_lambda_invoker_cdecl_@_lambda_3173919b138b61047dd673612713081c_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_75f51455afdd6deeb34ec28b1e80a524_@@CA@XZ @ 0x1802CB070 (-_lambda_invoker_cdecl_@_lambda_75f51455afdd6deeb34ec28b1e80a524_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CA@XZ @ 0x1803A0440 (-_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CA@XZ @ 0x1803D65D0 (-_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CA@XZ @ 0x18041EB40 (-_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ @ 0x18043C2E0 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180146608 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

TouchPadGestureTelemetryImpl *__fastcall TouchPadGestureTelemetryImpl::`vector deleting destructor'(
        TouchPadGestureTelemetryImpl *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
