/*
 * XREFs of ??_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z @ 0x18013FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180119E4C (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18013FA28 (--3@YAXPEAX_K@Z.c)
 */

tip::details::TestInProductionTelemetry *__fastcall tip::details::TestInProductionTelemetry::`scalar deleting destructor'(
        tip::details::TestInProductionTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
