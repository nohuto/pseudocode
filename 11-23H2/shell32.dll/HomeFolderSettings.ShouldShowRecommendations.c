/*
 * XREFs of ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     <none>
 */

bool HomeFolderSettings::ShouldShowRecommendations(void)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"ShowRecommendations",
           1);
}
