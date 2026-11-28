/*
 * XREFs of ??_GImmersiveColorTelemetry@@UEAAPEAXI@Z @ 0x180063410
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_@@CA@XZ @ 0x180257960 (-_lambda_invoker_cdecl_@_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180063100 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

ImmersiveColorTelemetry *__fastcall ImmersiveColorTelemetry::`scalar deleting destructor'(
        ImmersiveColorTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
