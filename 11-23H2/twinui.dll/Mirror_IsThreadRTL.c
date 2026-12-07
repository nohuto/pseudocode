/*
 * XREFs of Mirror_IsThreadRTL
 * Callers:
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 */

__int64 Mirror_IsThreadRTL()
{
  LANGID ThreadUILanguage; // ax

  ThreadUILanguage = GetThreadUILanguage();
  return IsBiDiLocale(ThreadUILanguage);
}
