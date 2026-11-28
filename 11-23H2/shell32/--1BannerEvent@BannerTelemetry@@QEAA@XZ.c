/*
 * XREFs of ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1806AEDEC
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1806AF4D0 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData_::_1_::dtor$0 @ 0x1806AF88A (_Microsoft--Windows--FileExplorer--Banners--BannerV1--RefreshData_--_1_--dtor$0.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1806B06C0 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData_::_1_::dtor$0 @ 0x1806B0D9E (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--RefreshData_--_1_--dtor$0.c)
 *     ??4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1806B24D0 (--4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1806B41EC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1806AF098 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall BannerTelemetry::BannerEvent::~BannerEvent(BannerTelemetry::BannerEvent *this)
{
  *(_QWORD *)this = &BannerTelemetry::BannerEvent::`vftable';
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
