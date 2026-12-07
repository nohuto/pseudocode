/*
 * XREFs of ?Provider@InputTraceLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?ExitWait@DWM@KST@InputTraceLogging@@SAXK@Z
 *     ?Run@CKstBase@@AEAAKXZ
 *     ?Stop@CKstBase@@QEAAXXZ
 *     ?ThreadStart@DWM@KST@InputTraceLogging@@SAXK@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

const struct _tlgProvider_t *InputTraceLogging::Provider(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v1 = &`InputTraceLogging::Instance'::`2'::wrapper;
    Context = &qword_18001A4F8;
    qword_18001A4F8 = (__int64)&InputTraceLogging::`vftable';
    qword_18001A510 = (__int64)&`InputTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<InputTraceLogging>::Completer::~Completer(&v1);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
