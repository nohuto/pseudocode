/*
 * XREFs of CryptEnumOIDInfo @ 0x180158EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEnumOIDInfo(DWORD dwGroupId, DWORD dwFlags, void *pvArg, PFN_CRYPT_ENUM_OID_INFO pfnEnumOIDInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
