/*
 * XREFs of ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z
 *     _CSoftLandingExperienceManager::TransitionToState_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
