/*
 * XREFs of WinHttpReadProxySettings @ 0x1800A43D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WinHttpReadProxySettings(
        HINTERNET hSession,
        PCWSTR pcwszConnectionName,
        BOOL fFallBackToDefaultSettings,
        BOOL fSetAutoDiscoverForDefaultSettings,
        DWORD *pdwSettingsVersion,
        BOOL *pfDefaultSettingsAreReturned,
        WINHTTP_PROXY_SETTINGS *pWinHttpProxySettings)
{
  return 127;
}
