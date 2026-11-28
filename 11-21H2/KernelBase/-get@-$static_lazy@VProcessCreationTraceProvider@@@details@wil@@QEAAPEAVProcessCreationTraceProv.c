/*
 * XREFs of ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x18003036C
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18002DD58 (--1-$_TlgActivityBase@V-$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsP.c)
 *     ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ @ 0x18002DD80 (-StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ.c)
 *     ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x18002DE3C (-StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800301A0 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18000F690 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006FC90 (atexit.c)
 *     ??1Completer@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAA@XZ @ 0x18007A36C (--1Completer@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<ProcessCreationTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`ProcessCreationTraceProvider::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`ProcessCreationTraceProvider::Instance'::`2'::wrapper;
    v7 = &qword_18033AEA8;
    qword_18033AEA8 = (__int64)&StateManagerTelemetry::`vftable';
    qword_18033AEC0 = (__int64)&`ProcessCreationTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<tip::details::TestInProductionTelemetry>::Completer::~Completer(&v4);
  }
  return v7;
}
