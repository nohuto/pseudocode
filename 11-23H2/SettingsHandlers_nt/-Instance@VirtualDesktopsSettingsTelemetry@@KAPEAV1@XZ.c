/*
 * XREFs of ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x1801CEA64
 * Callers:
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801CED50 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801CEEE0 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     atexit @ 0x18000CE7C (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800999B4 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct VirtualDesktopsSettingsTelemetry *VirtualDesktopsSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(
         &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v1 = &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180396C18;
    qword_180396C18 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct VirtualDesktopsSettingsTelemetry *)Context;
}
