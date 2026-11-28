/*
 * XREFs of WintrustLoadFunctionPointers @ 0x1801ABD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WintrustLoadFunctionPointers(GUID *pgActionID, CRYPT_PROVIDER_FUNCTIONS *pPfns)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
