/*
 * XREFs of ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800BF75C
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800C01E4 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     atexit @ 0x18000CE7C (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BF1DC (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct KeyboardSettingsTelemetry *KeyboardSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`KeyboardSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180396508;
    qword_180396508 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct KeyboardSettingsTelemetry *)Context;
}
