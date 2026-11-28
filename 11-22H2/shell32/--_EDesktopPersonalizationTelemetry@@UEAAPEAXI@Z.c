/*
 * XREFs of ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18019E290
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CA@XZ @ 0x1801A4950 (-_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ @ 0x180503140 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CA@XZ @ 0x1805081B0 (-_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_576b8a055e1eddaf8c0f48bcebe2427e_@@CA@XZ @ 0x180590A00 (-_lambda_invoker_cdecl_@_lambda_576b8a055e1eddaf8c0f48bcebe2427e_@@CA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800D5454 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
