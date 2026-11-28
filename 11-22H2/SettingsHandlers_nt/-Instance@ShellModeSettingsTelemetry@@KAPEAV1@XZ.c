/*
 * XREFs of ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x18009AA28
 * Callers:
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009AC90 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     atexit @ 0x18000CE7C (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800999B4 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct ShellModeSettingsTelemetry *ShellModeSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`ShellModeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803963C0;
    qword_1803963C0 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct ShellModeSettingsTelemetry *)Context;
}
