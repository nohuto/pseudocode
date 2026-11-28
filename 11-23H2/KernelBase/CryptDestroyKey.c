/*
 * XREFs of CryptDestroyKey @ 0x18017EE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptDestroyKey(HCRYPTKEY hKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
