/*
 * XREFs of ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x1805C76D8
 * Callers:
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805C74C4 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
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
