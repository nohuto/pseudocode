/*
 * XREFs of _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x180002A10
 * Callers:
 *     wistd::__function::__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180002A00 (wistd--__function--__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180002AB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ @ 0x180002CC8 (-IsAutoLogonAfterCredentialReset@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001E264 (-IsCredentialReset@@YA_NXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802F790C (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802F7A70 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x1802F7BE4 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

void __fastcall lambda_4c14d01991069263769ef9e06b4871e6_::operator()(CredentialResetExperienceManager **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  CredentialResetExperienceManager *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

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
    v4 = *a1;
    v7 = v3;
    LOBYTE(v3) = *((_BYTE *)v4 + 192);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
    LOBYTE(v5) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
      v5);
    QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, 0LL, 0);
    if ( (_BYTE)v3
      && CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated();
    }
  }
}
