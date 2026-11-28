/*
 * XREFs of ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z @ 0x18025EC20
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ @ 0x18025E940 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180063100 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
