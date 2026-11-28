/*
 * XREFs of ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18024CA30
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022C6B0 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18022D210 (-s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180252944 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(CharmsBarStyleFlyoutExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CSingleViewShellExperience::DestroyView((CharmsBarStyleFlyoutExperienceManager *)((char *)this + 72));
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x410,
      (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
