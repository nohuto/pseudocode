/*
 * XREFs of ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z
 * Callers:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@_N@Z
 *     ?NotifyFailure@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z
 *     ?Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z
 *     ?StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ
 *     ?StopActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@MEAAXXZ
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

_QWORD *__fastcall wil::details::static_lazy<OpenWithLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9) && (_DWORD)v8 )
  {
    v6 = &`OpenWithLogging::Instance'::`2'::wrapper;
    v9 = qword_180553730;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_180553730);
    qword_180553730[0] = &ImmersiveIconsLogging::`vftable';
    qword_180553748 = (__int64)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
