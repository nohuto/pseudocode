/*
 * XREFs of _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x180011DE0
 * Callers:
 *     wistd::__function::__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180011DD0 (wistd--__function--__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ @ 0x180011E90 (-IsAutoLogonAfterCredentialReset@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180011EFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18003B660 (-IsCredentialReset@@YA_NXZ.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802ED10C (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802ED284 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x1802ED414 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

void __fastcall lambda_4c14d01991069263769ef9e06b4871e6_::operator()(CredentialResetExperienceManager **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdx
  char v5; // si
  __int64 v6; // rdx

  if ( *a2 )
  {
    if ( IsCredentialReset() || IsAutoLogonAfterCredentialReset() )
    {
      LOBYTE(v6) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
        v6);
      QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, (PVOID)1, 0);
    }
  }
  else
  {
    v3 = (RTL_SRWLOCK *)((char *)*a1 + 184);
    AcquireSRWLockShared(v3);
    v5 = *((_BYTE *)*a1 + 192);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    LOBYTE(v4) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
      v4);
    QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, 0LL, 0);
    if ( v5
      && CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated();
    }
  }
}
