/*
 * XREFs of ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall CInputDialExperienceManager::HideViewExperience(CInputDialExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1488,
    "HideView");
  CSingleViewShellExperience::Hide((__int64)this + 16, v2);
  return 0LL;
}
