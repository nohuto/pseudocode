/*
 * XREFs of ??1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1806B68C8
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B77F0 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::dtor$0 @ 0x1806B81DE (_IconLayoutEngine--UpdateSpotlightIconPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6CB8 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(
        DesktopIconLayoutTelemetry::SpotlightIconPositioning *this)
{
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::SpotlightIconPositioning::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
