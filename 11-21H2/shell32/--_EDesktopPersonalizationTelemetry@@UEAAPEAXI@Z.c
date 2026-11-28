/*
 * XREFs of ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1801EDE30
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CAXXZ @ 0x180276EC0 (-_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x180474800 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_576b8a055e1eddaf8c0f48bcebe2427e_@@CAXXZ @ 0x1804F75C0 (-_lambda_invoker_cdecl_@_lambda_576b8a055e1eddaf8c0f48bcebe2427e_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CAXXZ @ 0x180530C60 (-_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800DCD24 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

DesktopPersonalizationTelemetry *__fastcall DesktopPersonalizationTelemetry::`vector deleting destructor'(
        DesktopPersonalizationTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
