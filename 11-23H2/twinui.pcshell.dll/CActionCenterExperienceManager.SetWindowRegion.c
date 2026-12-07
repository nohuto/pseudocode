/*
 * XREFs of ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnVisibilityChanged@CActionCenterExperienceManager@@AEAAXXZ
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_971feb14f22b89bbdba5f37e4038afc3___
 */

__int64 __fastcall CActionCenterExperienceManager::SetWindowRegion(
        CActionCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  __int64 v7; // rax
  __int128 v8; // xmm0
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((float *)this + 178) <= 0.0 || *((float *)this + 179) <= 0.0 )
  {
    return 0LL;
  }
  v7 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 19), v5);
  v8 = *((_OWORD *)this + 44);
  v9 = *((_DWORD *)this + 182);
  *((_QWORD *)&v15 + 1) = *((_QWORD *)this + 89);
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_971feb14f22b89bbdba5f37e4038afc3___(
          v11,
          v10,
          v9,
          (__int64)v14,
          v7,
          v8);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1750LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  return v13;
}
