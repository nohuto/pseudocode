/*
 * XREFs of ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z
 * Callers:
 *     ??$BannerAdded@PEBGPEBGI@BannerTelemetry@@SAX$$QEAPEBG0$$QEAI@Z
 *     ??$BannerAddFailed@AEBJ@BannerTelemetry@@SAXAEBJ@Z
 *     ??$BannerRemoved@PEBG@BannerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$LoadSchemaFailed@AEAW4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAXAEAW4LoadSchemaFailureType@0@$$QEAJ@Z
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@$$QEAJ@Z
 *     ??$Start@$$V@Initialization@BannerTelemetry@@SA?AV01@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     ?NotifyFailure@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?Provider@BannerLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@BannerEvent@BannerTelemetry@@MEAAXXZ
 *     ?StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ
 *     ?StopActivity@Initialization@BannerTelemetry@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<BannerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`BannerLogging::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    v6 = &`BannerLogging::Instance'::`2'::wrapper;
    v8 = &qword_180828B88;
    qword_180828B88 = (__int64)&HomegroupLogging::`vftable';
    qword_180828BA0 = (__int64)&`BannerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v4, v5);
  }
  return v8;
}
