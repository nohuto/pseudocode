/*
 * XREFs of ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x180119DE0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CAXXZ @ 0x180189F30 (-_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_@@CAXXZ @ 0x180294760 (-_lambda_invoker_cdecl_@_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_3173919b138b61047dd673612713081c_@@CAXXZ @ 0x18029C4F0 (-_lambda_invoker_cdecl_@_lambda_3173919b138b61047dd673612713081c_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_75f51455afdd6deeb34ec28b1e80a524_@@CAXXZ @ 0x1802B1590 (-_lambda_invoker_cdecl_@_lambda_75f51455afdd6deeb34ec28b1e80a524_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CAXXZ @ 0x1803A49E0 (-_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CAXXZ @ 0x1803D8C30 (-_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CAXXZ @ 0x18041BBB0 (-_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x180437C70 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180119B8C (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
