/*
 * XREFs of ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18005EA74
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18005D24C (--1-$_TlgActivityBase@V-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ @ 0x18005E8D0 (-StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x18005E994 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005EBF8 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1801189C4 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 *     ?OnDevicePostureChange@CImmersiveWindowMessageService@@AEAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@3456@@Z @ 0x1803E9460 (-OnDevicePostureChange@CImmersiveWindowMessageService@@AEAAJPEAUIDevicePosture@Input@Internal@UI.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x1803E9640 (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803E9850 (-NotifyFailure@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000A554 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<WindowMessageServiceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`WindowMessageServiceLogging::Instance'::`2'::wrapper;
    v9 = &qword_180554228;
    qword_180554228 = (__int64)&TabletModeControllerTelemetry::`vftable';
    qword_180554240 = (__int64)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v4, v5);
  }
  return v9;
}
