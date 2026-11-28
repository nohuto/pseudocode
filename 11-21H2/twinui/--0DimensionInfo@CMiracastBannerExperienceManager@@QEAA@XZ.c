/*
 * XREFs of ??0DimensionInfo@CMiracastBannerExperienceManager@@QEAA@XZ @ 0x180214368
 * Callers:
 *     ??0CMiracastBannerExperienceManager@@QEAA@XZ @ 0x180214020 (--0CMiracastBannerExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QE.c)
 */

CMiracastBannerExperienceManager::DimensionInfo *__fastcall CMiracastBannerExperienceManager::DimensionInfo::DimensionInfo(
        CMiracastBannerExperienceManager::DimensionInfo *this,
        __int64 a2)
{
  __int64 v3; // rdx
  CMiracastBannerExperienceManager::DimensionInfo *result; // rax

  *(_DWORD *)this = 440;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    a2);
  *((_DWORD *)this + 1) = 52;
  *((_DWORD *)this + 2) = 440;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v3);
  result = this;
  *((_DWORD *)this + 3) = 52;
  *((_DWORD *)this + 4) = 104;
  *((_DWORD *)this + 5) = 170;
  *((_DWORD *)this + 6) = 100;
  return result;
}
