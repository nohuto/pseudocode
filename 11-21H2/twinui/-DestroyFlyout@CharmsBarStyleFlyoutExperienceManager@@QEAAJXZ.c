/*
 * XREFs of ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x1802351F4
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210460 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180210FE0 (-s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800A767C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSingleViewShellExperience::DestroyView((CharmsBarStyleFlyoutExperienceManager *)((char *)this + 72), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40A,
      (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
