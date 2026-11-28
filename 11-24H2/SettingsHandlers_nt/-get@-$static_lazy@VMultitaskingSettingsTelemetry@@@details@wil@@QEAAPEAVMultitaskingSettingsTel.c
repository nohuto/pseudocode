/*
 * XREFs of ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z @ 0x180226A88
 * Callers:
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x180223BD8 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x1802247B0 (-SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180224B00 (-SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180224CA0 (-SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180224FB0 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180225140 (-SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180225290 (-SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F8FBC (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    qword_18040EB80 = 0LL;
    dword_18040EB8C = 0;
    v8 = &qword_18040EB78;
    qword_18040EB78 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    v4 = &`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper;
    byte_18040EB88 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
