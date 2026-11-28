/*
 * XREFs of ??1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802B4A1C
 * Callers:
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802BD480 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     _ModalWindowExperienceManager::ViewTransitionedToHolographic_::_1_::dtor$1 @ 0x1802BD60A (_ModalWindowExperienceManager--ViewTransitionedToHolographic_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B6448 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TransitionToHolographicActivity::~TransitionToHolographicActivity(
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity *this)
{
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
