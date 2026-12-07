/*
 * XREFs of ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ
 * Callers:
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     atexit
 */

struct ThemeSettingsTelemetry *ThemeSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180382A18;
    qword_180382A18 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct ThemeSettingsTelemetry *)Context;
}
