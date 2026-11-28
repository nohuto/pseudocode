/*
 * XREFs of WintrustLoadFunctionPointers @ 0x18017E2C0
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
