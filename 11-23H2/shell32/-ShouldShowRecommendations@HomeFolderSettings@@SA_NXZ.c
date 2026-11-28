/*
 * XREFs of ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x1805C6DC8
 * Callers:
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805C6BB4 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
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
