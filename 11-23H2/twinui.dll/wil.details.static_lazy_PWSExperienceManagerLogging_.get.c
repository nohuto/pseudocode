/*
 * XREFs of ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?NotifyFailure@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z
 *     ?StopActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<PWSExperienceManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`PWSExperienceManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`PWSExperienceManagerLogging::Instance'::`2'::wrapper;
    v9 = &qword_180553540;
    qword_180553540 = (__int64)&TabletModeControllerTelemetry::`vftable';
    qword_180553558 = (__int64)&`PWSExperienceManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
