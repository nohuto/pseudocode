/*
 * XREFs of ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216058
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802151D0 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1802152E0 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QE.c)
 */

void __fastcall CMiracastBannerExperienceManager::_DragPopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v2; // r14d
  __int64 v4; // rdx
  int v6; // edi
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rdx
  int v15; // ebx
  int v16; // edi
  __int64 v17; // rdx
  int v18; // eax

  v2 = *((_DWORD *)this + 84);
  v4 = *((unsigned int *)this + 60);
  if ( a2 >= (int)v4 )
  {
    v7 = *((_DWORD *)this + 86);
    if ( v2 + a2 < v7 )
    {
      v6 = a2 - v4;
      v2 += v6;
    }
    else
    {
      v6 = v7 - v2;
      v2 = v7;
    }
  }
  else
  {
    v6 = 0;
  }
  v8 = *((_DWORD *)this + 71);
  v9 = *((_DWORD *)this + 69);
  *((_DWORD *)this + 68) = v6;
  *((_DWORD *)this + 69) = v9;
  *((_DWORD *)this + 70) = v2;
  *((_DWORD *)this + 71) = v8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v4);
  v10 = *((_DWORD *)this + 73);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v11);
  v12 = *((_DWORD *)this + 82);
  v13 = *((_DWORD *)this + 75);
  *((_DWORD *)this + 72) = v6 + 16;
  *((_DWORD *)this + 73) = v10;
  v14 = (unsigned int)(v6 + v12 + 16);
  *((_DWORD *)this + 74) = v14;
  *((_DWORD *)this + 75) = v13;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v14);
  v15 = *((_DWORD *)this + 77);
  v16 = v2 - *((_DWORD *)this + 83) - 16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v17);
  v18 = *((_DWORD *)this + 79);
  *((_DWORD *)this + 76) = v16;
  *((_DWORD *)this + 77) = v15;
  *((_DWORD *)this + 78) = v2 - 16;
  *((_DWORD *)this + 79) = v18;
}
