/*
 * XREFs of ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801D95E8
 * Callers:
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D8D48 (--1-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801D9270 (-NotifyFailure@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1801D99CC (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D9B64 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1801D9CA0 (-StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     CoCreateCOMTaskServerObject @ 0x1801D9F48 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x1800104E6 (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAA@XZ @ 0x1801D8F14 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAA@XZ.c)
 */

const struct _tlgProvider_t *CoCreateInstanceAsSystemLogging::Provider(void)
{
  LPINIT_ONCE v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper;
    Context = &qword_180348E70;
    qword_180348E70 = (__int64)&DelayAllocateTLSLogging::`vftable';
    qword_180348E88 = (__int64)&`CoCreateInstanceAsSystemLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::Completer::~Completer(&v1);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
