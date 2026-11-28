/*
 * XREFs of ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x180232604
 * Callers:
 *     _lambda_4667af84176d1e315fff44bca8ce3d2c_::operator() @ 0x1800A79A0 (_lambda_4667af84176d1e315fff44bca8ce3d2c_--operator().c)
 *     __lambda_4667af84176d1e315fff44bca8ce3d2c_::operator()_::_1_::dtor$0 @ 0x1800A7A37 (__lambda_4667af84176d1e315fff44bca8ce3d2c_--operator()_--_1_--dtor$0.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180235A78 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     _CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor$3 @ 0x180235CC1 (_CPenWorkspaceExperienceManager--LaunchAppAboveLock_--_1_--dtor$3.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802342A8 (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 */

void __fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this)
{
  *(_QWORD *)this = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
