/*
 * XREFs of ??_GImmersiveColorTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_@@CA@XZ
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ImmersiveColorTelemetry *__fastcall ImmersiveColorTelemetry::`scalar deleting destructor'(
        ImmersiveColorTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
