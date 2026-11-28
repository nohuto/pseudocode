/*
 * XREFs of ??_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z @ 0x180038780
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ @ 0x180098E00 (-_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180035C60 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
