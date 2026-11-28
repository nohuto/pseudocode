/*
 * XREFs of InternetEnumPerSiteCookieDecisionW @ 0x1801A9200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetEnumPerSiteCookieDecisionW(
        LPWSTR pszSiteName,
        unsigned int *pcSiteNameSize,
        unsigned int *pdwDecision,
        unsigned int dwIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
