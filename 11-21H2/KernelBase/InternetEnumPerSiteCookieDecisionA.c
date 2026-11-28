/*
 * XREFs of InternetEnumPerSiteCookieDecisionA @ 0x18017B730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetEnumPerSiteCookieDecisionA(
        LPSTR pszSiteName,
        unsigned int *pcSiteNameSize,
        unsigned int *pdwDecision,
        unsigned int dwIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
