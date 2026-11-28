/*
 * XREFs of ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801A8A2C
 * Callers:
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801A8E80 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801A8EF0 (-SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x18000CE7C (atexit.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801A8420 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct PenSettingsTelemetry *PenSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180396B28;
    qword_180396B28 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct PenSettingsTelemetry *)Context;
}
