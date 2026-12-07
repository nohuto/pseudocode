/*
 * XREFs of ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::DestroyExperienceView(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  CPenWorkspaceExperienceManager *v5; // rcx
  CPenWorkspaceExperienceManager *v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  struct wil::details::IFunctorHost *v10; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdx
  _QWORD v14[2]; // [rsp+20h] [rbp-60h] BYREF
  struct DiagnosticsInfo v15; // [rsp+30h] [rbp-50h] BYREF
  const char *v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int16 v18; // [rsp+48h] [rbp-38h]
  _BYTE v19[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+64h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  CPenWorkspaceExperienceManager *v23; // [rsp+90h] [rbp+10h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4) )
  {
    CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(v5);
  }
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v9 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v6, 0);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        945LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  *((_DWORD *)this + 149) = 3;
  v23 = this;
  v15 = (struct DiagnosticsInfo)retaddr;
  v16 = "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp";
  v17 = 0LL;
  v18 = 948;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  v14[0] = off_1804689B0;
  v14[1] = &v23;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v19, 29702103, &v15);
  wil::details::RunFunctor((wil::details *)v14, (struct wil::details::IFunctor *)v19, v10);
  if ( v20 )
  {
    *(_DWORD *)(v20 + 16) = v21;
  }
  CPenWorkspaceExperienceManager::ReturnFocus(this, v11);
  CSingleViewShellExperience::DestroyView((CPenWorkspaceExperienceManager *)((char *)this + 144), v12);
  return 0LL;
}
