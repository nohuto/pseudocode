/*
 * XREFs of ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AD998
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AE100 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::_scalar_deleting_destructor_ @ 0x1803B9F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___--_scala.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BA020 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803AF6CC (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(
        SoftLandingTelemetry::ActivatePresenter *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
