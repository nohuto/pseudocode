/*
 * XREFs of ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::_scalar_deleting_destructor_
 * Callees:
 *     ??1?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SoftLandingTelemetry::ActivatePresenter::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
