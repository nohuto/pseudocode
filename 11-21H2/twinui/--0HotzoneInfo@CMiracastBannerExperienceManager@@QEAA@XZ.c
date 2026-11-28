/*
 * XREFs of ??0HotzoneInfo@CMiracastBannerExperienceManager@@QEAA@XZ @ 0x1802143CC
 * Callers:
 *     ??0CMiracastBannerExperienceManager@@QEAA@XZ @ 0x180214020 (--0CMiracastBannerExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QE.c)
 */

CMiracastBannerExperienceManager::HotzoneInfo *__fastcall CMiracastBannerExperienceManager::HotzoneInfo::HotzoneInfo(
        CMiracastBannerExperienceManager::HotzoneInfo *this,
        __int64 a2)
{
  __int64 v3; // rdx
  CMiracastBannerExperienceManager::HotzoneInfo *result; // rax

  *(_DWORD *)this = 2;
  *((_DWORD *)this + 1) = 2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    a2);
  *((_DWORD *)this + 2) = 20;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v3);
  result = this;
  *((_DWORD *)this + 3) = 20;
  return result;
}
