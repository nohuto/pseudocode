/*
 * XREFs of FreeKnownFolderDefinitionFields @ 0x18020CE90
 * Callers:
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x1802062D8 (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802298D0 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180324A9C (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x1804DFCF4 (-IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall FreeKnownFolderDefinitionFields(KNOWNFOLDER_DEFINITION *pKFD)
{
  CoTaskMemFree(pKFD->pszName);
  CoTaskMemFree(pKFD->pszDescription);
  CoTaskMemFree(pKFD->pszRelativePath);
  CoTaskMemFree(pKFD->pszParsingName);
  CoTaskMemFree(pKFD->pszTooltip);
  CoTaskMemFree(pKFD->pszLocalizedName);
  CoTaskMemFree(pKFD->pszIcon);
  CoTaskMemFree(pKFD->pszSecurity);
}
