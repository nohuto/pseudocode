/*
 * XREFs of ??_ETestInProductionEnrichedTelemetry@details@tip2@@UEAAPEAXI@Z @ 0x1801725B0
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x180083770 (AppContainerFreeMemory.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18012FC68 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

tip2::details::TestInProductionEnrichedTelemetry *__fastcall tip2::details::TestInProductionEnrichedTelemetry::`vector deleting destructor'(
        tip2::details::TestInProductionEnrichedTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(this);
  return this;
}
