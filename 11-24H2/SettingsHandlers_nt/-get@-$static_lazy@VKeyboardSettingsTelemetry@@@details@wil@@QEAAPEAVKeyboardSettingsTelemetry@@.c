/*
 * XREFs of ?get@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAAPEAVKeyboardSettingsTelemetry@@P6AXXZ@Z @ 0x180114AE0
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1801149D8 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180113A00 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<KeyboardSettingsTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    qword_18040E6C0 = 0LL;
    dword_18040E6CC = 0;
    v8 = &qword_18040E6B8;
    qword_18040E6B8 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    v4 = &`KeyboardSettingsTelemetry::Instance'::`2'::wrapper;
    byte_18040E6C8 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
