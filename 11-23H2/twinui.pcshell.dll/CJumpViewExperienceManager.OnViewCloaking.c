/*
 * XREFs of ?OnViewCloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?StopMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 */

__int64 __fastcall CJumpViewExperienceManager::OnViewCloaking(
        ExperienceManagerUtils **this,
        struct CSingleViewShellExperience *a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rdx
  __int64 v6; // r8
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *((unsigned int *)this + 108);
  v6 = 92LL;
  if ( (_DWORD)v4 )
  {
    v4 = (unsigned int)(v4 - 1);
    if ( (_DWORD)v4 )
    {
      v4 = (unsigned int)(v4 - 1);
      if ( (_DWORD)v4 )
      {
        if ( (_DWORD)v4 == 1 )
        {
          v6 = 91LL;
        }
      }
      else
      {
        v6 = 89LL;
      }
    }
    else
    {
      v6 = 90LL;
    }
  }
  else
  {
    v6 = 88LL;
  }
  if ( *((_DWORD *)this + 109) == 3 )
  {
    v7 = CExperienceManagerAnimationHelper::Begin(
           (__int64)(this + 50),
           this[14],
           (unsigned int)v6 | 0x20000000,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)this + 460);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        882LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl,
         v4,
         v6,
         a4) )
  {
    CJumpViewExperienceManager::StopMouseHoverHook((CJumpViewExperienceManager *)(this - 8));
  }
  return 0LL;
}
