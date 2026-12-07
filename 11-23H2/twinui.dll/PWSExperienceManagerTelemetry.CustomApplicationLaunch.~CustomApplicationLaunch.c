/*
 * XREFs of ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ
 * Callers:
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     __lambda_4667af84176d1e315fff44bca8ce3d2c_::operator()_::_1_::dtor$0
 *     _CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor$3
 *     _lambda_4667af84176d1e315fff44bca8ce3d2c_::operator()
 * Callees:
 *     ??1?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
