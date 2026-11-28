/*
 * XREFs of CertComparePublicKeyInfo @ 0x180158170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertComparePublicKeyInfo(
        DWORD dwCertEncodingType,
        PCERT_PUBLIC_KEY_INFO pPublicKey1,
        PCERT_PUBLIC_KEY_INFO pPublicKey2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
