/*
 * XREFs of ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C84A8
 * Callers:
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801C8530 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C91E0 (-SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9270 (-SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9360 (-SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9630 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9780 (-SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9860 (-SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x18000CE7C (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800999B4 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct MultitaskingSettingsTelemetry *MultitaskingSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(
         &`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v1 = &`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180396BA8;
    qword_180396BA8 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct MultitaskingSettingsTelemetry *)Context;
}
