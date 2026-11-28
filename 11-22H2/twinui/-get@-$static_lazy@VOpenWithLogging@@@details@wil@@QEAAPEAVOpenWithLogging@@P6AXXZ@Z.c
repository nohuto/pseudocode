/*
 * XREFs of ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18010D6A2
 * Callers:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x18026CB20 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x18026CD08 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18026E60C (--1-$_TlgActivityBase@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x18026E958 (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027CEF0 (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027D0A4 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027D370 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@_N@Z @ 0x18027F588 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?NotifyFailure@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18027F720 (-NotifyFailure@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027FBB0 (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18027FF48 (-Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x180280FC8 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ @ 0x1802810E4 (-StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180281200 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180281304 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z @ 0x180281588 (-Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z.c)
 *     ?StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ @ 0x1802818C0 (-StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@MEAAXXZ @ 0x180281B10 (-StopActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180281DC0 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000A554 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800422C8 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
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
    v9 = qword_180554760;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_180554760);
    qword_180554760[0] = &ImmersiveIconsLogging::`vftable';
    qword_180554778 = (__int64)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
