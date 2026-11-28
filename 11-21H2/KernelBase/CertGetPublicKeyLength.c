/*
 * XREFs of CertGetPublicKeyLength @ 0x1801587C0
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
