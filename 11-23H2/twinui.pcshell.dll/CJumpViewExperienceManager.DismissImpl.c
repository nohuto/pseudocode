/*
 * XREFs of ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ
 *     ?DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateChanged@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z
 *     ?OnSetForegroundFailed@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CJumpViewExperienceManager::DismissImpl(
        CJumpViewExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // si
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  CJumpViewExperienceManager *v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    if ( CJumpViewExperienceManager::IsShowingOnHover(this) && g_hoverState && !*(&g_hoverState + 1) )
    {
      return 0LL;
    }
    CJumpViewExperienceManager::StopMouseHoverHook(v9);
  }
  if ( *((_DWORD *)this + 48) == 2 )
  {
    if ( *((_QWORD *)this + 22) )
    {
      v10 = CSingleViewShellExperience::Hide((__int64)this + 152, 0LL);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          538LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        return v11;
      }
    }
    if ( v4
      && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl,
             v6,
             v7,
             v8)
       || !CJumpViewExperienceManager::IsShowingOnHover(this)) )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 47) + 24LL))(*((_QWORD *)this + 47), 0xFFFFLL);
    }
    v14 = 1;
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
      (_QWORD *)this + 109,
      &v14);
  }
  return 0LL;
}
