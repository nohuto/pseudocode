/*
 * XREFs of ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z @ 0x18020A250
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ @ 0x180209F80 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C674 (--3@YAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180035C60 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

CoCreateInstanceAsSystemTelemetry *__fastcall CoCreateInstanceAsSystemTelemetry::`scalar deleting destructor'(
        CoCreateInstanceAsSystemTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
