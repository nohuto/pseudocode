/*
 * XREFs of ?FallbackTelemetryCallback@WinlogonProvider@@SAX_NAEBUFailureInfo@wil@@@Z @ 0x140038480
 * Callers:
 *     <none>
 * Callees:
 *     atexit @ 0x140043088 (atexit.c)
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14004F9F4 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall WinlogonProvider::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v8) && v7 )
  {
    v5 = &`WinlogonProvider::Instance'::`2'::wrapper;
    v8 = &qword_1400E3840;
    qword_1400E3840 = (__int64)&wil::details::FeatureLogging::`vftable';
    CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v5);
  }
  LOBYTE(v4) = a1;
  (*(void (__fastcall **)(__int64 *, __int64, const struct wil::FailureInfo *))(*v8 + 16))(v8, v4, a2);
}
