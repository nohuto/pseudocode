/*
 * XREFs of CertGetPublicKeyLength @ 0x180185C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CertGetPublicKeyLength(DWORD dwCertEncodingType, PCERT_PUBLIC_KEY_INFO pPublicKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
