/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::OnViewUncloaking(
        int (__fastcall ****this)(ExperienceManagerUtils *, GUID *, __int64 *),
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = CExperienceManagerAnimationHelper::Begin(
         (__int64)(this + 32),
         this[6],
         2097194,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)(this + 45));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1087LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v3);
  }
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CBaseTrayFlyoutExperienceManager *)(this - 6), 1);
  return 0LL;
}
