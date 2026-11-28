/*
 * XREFs of WintrustGetDefaultForUsage @ 0x1801ABD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WintrustGetDefaultForUsage(DWORD dwAction, const char *pszUsageOID, CRYPT_PROVIDER_DEFUSAGE *psUsage)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
