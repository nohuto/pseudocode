/*
 * XREFs of ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18017A09C
 * Callers:
 *     ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z @ 0x1801773DC (--$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z.c)
 *     ?ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SAXXZ @ 0x180178548 (-ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ @ 0x1801785C0 (-ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ @ 0x180178990 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x1801793A0 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ @ 0x180179518 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x18017A2E0 (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry.c)
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z @ 0x18017A554 (--$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18017C368 (--1-$_TlgActivityBase@V-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?NotifyFailure@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180180860 (-NotifyFailure@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ @ 0x180181EAC (-StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ @ 0x180181F50 (-StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ @ 0x180181FF4 (-StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ @ 0x180182098 (-StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18018213C (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ @ 0x180182240 (-StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ @ 0x180182480 (-StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ @ 0x1801826C0 (-StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ @ 0x180182900 (-StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180183A34 (-zInternalStart@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000A554 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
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
    v9 = &qword_180553AA0;
    qword_180553AA0 = (__int64)&TabletModeControllerTelemetry::`vftable';
    qword_180553AB8 = (__int64)&`ApplicationHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
