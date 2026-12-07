/*
 * XREFs of ?TryInstallDefaultWebSearchProviderWhenSearchHidden@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44667252@@@details@wil@@QEAA_NXZ
 *     ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UndockedSearchAppExperienceManager::TryInstallDefaultWebSearchProviderWhenSearchHidden(
        UndockedSearchAppExperienceManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 32LL))(
          *((_QWORD *)this + 12),
          *((_QWORD *)this + 8)) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44667252>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_44667252>::GetImpl'::`2'::impl,
           v2,
           v3,
           v4) )
    {
      UndockedSearchAppExperienceManager::TryInstallDefaultWebSearchProvider(this, 2);
    }
  }
}
