/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180062B70
 * Callers:
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005D7B4 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180060364 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180062DE0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180064ED0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800E3EE0 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_439404d1af0910b24f62110c0f4fd26d_::operator() @ 0x18011FAA0 (_lambda_439404d1af0910b24f62110c0f4fd26d_--operator().c)
 *     __lambda_439404d1af0910b24f62110c0f4fd26d_::operator()_::_1_::dtor$0 @ 0x18011FB2F (__lambda_439404d1af0910b24f62110c0f4fd26d_--operator()_--_1_--dtor$0.c)
 *     _lambda_9fd801937abfc666ad8d7ef6bb2dea84_::operator() @ 0x18011FE9C (_lambda_9fd801937abfc666ad8d7ef6bb2dea84_--operator().c)
 *     __lambda_9fd801937abfc666ad8d7ef6bb2dea84_::operator()_::_1_::dtor$0 @ 0x18011FF2B (__lambda_9fd801937abfc666ad8d7ef6bb2dea84_--operator()_--_1_--dtor$0.c)
 *     _lambda_cb518409d089312ce48e965c90262480_::operator() @ 0x18012011C (_lambda_cb518409d089312ce48e965c90262480_--operator().c)
 *     __lambda_cb518409d089312ce48e965c90262480_::operator()_::_1_::dtor$0 @ 0x1801201F7 (__lambda_cb518409d089312ce48e965c90262480_--operator()_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$0 @ 0x18014FE65 (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$0.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$0 @ 0x1801500E6 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$4 @ 0x1801501A8 (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$4.c)
 *     _IconLayoutEngine::UpdateWorkAreaGrid_::_1_::dtor$0 @ 0x18015329A (_IconLayoutEngine--UpdateWorkAreaGrid_--_1_--dtor$0.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1804A9F78 (--1IconLayoutEngine@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800657A4 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
