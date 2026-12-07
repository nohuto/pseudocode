/*
 * XREFs of _lambda_4c14d01991069263769ef9e06b4871e6_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ
 *     ?IsCredentialReset@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ
 */

void __fastcall lambda_4c14d01991069263769ef9e06b4871e6_::operator()(RTL_SRWLOCK **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r8
  int *v5; // r9
  char Ptr; // si
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rcx

  if ( *a2 )
  {
    if ( IsCredentialReset() || IsAutoLogonAfterCredentialReset() )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
        1u,
        v7,
        v8);
      QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, (PVOID)1, 0);
    }
  }
  else
  {
    v3 = *a1 + 23;
    AcquireSRWLockShared(v3);
    Ptr = (char)(*a1)[24].Ptr;
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, 0LL, 0);
    if ( Ptr
      && (int)CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && (int)CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated(v9);
    }
  }
}
