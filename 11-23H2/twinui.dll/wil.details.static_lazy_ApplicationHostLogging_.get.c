/*
 * XREFs of ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z
 * Callers:
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z
 *     ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SAXXZ
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ
 *     ?NotifyFailure@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ
 *     ?StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ
 *     ?StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ
 *     ?StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ
 *     ?StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<ApplicationHostLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`ApplicationHostLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`ApplicationHostLogging::Instance'::`2'::wrapper;
    v9 = &qword_180552A80;
    qword_180552A80 = (__int64)&TabletModeControllerTelemetry::`vftable';
    qword_180552A98 = (__int64)&`ApplicationHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
