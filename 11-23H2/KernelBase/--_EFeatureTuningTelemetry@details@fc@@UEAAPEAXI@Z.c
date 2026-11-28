/*
 * XREFs of ??_EFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z @ 0x1800D1F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180130ED0 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

fc::details::FeatureTuningTelemetry *__fastcall fc::details::FeatureTuningTelemetry::`vector deleting destructor'(
        fc::details::FeatureTuningTelemetry *this,
        char a2)
{
  unsigned __int64 v4; // rdx

  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, v4);
  return this;
}
