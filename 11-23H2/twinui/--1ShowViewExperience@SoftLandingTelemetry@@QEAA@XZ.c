/*
 * XREFs of ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x180245FB8
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802486AC (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _CSoftLandingExperienceManager::Show_::_1_::dtor$0 @ 0x18024876D (_CSoftLandingExperienceManager--Show_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18024636C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience(
        SoftLandingTelemetry::ShowViewExperience *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::ShowViewExperience::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
