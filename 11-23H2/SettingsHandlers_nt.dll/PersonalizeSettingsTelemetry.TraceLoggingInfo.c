/*
 * XREFs of ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ
 * Callers:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 *     ?IsSpotlightVisible@Personalization@SystemSettings@@YA_NXZ
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 *     atexit
 */

void PersonalizeSettingsTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  BOOL fPending; // [rsp+20h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v3; // [rsp+30h] [rbp-10h] BYREF
  int v4; // [rsp+38h] [rbp-8h]
  va_list va; // [rsp+68h] [rbp+28h] BYREF

  va_start(va, a1);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v3 = &`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180382FB8;
    qword_180382FB8 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_bd3c24da35c09c5e1f8a75f292aebc94_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<PersonalizeSettingsTelemetry>::Completer::~Completer((__int64)&v3);
  }
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)Context, a1, va);
}
