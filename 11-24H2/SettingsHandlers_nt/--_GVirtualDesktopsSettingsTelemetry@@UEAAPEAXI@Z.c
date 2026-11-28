/*
 * XREFs of ??_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z @ 0x180063490
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ @ 0x1800F84F0 (-_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180063100 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

VirtualDesktopsSettingsTelemetry *__fastcall VirtualDesktopsSettingsTelemetry::`scalar deleting destructor'(
        VirtualDesktopsSettingsTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
