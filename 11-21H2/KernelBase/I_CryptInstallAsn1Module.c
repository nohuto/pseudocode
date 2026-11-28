/*
 * XREFs of I_CryptInstallAsn1Module @ 0x180159A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCRYPTASN1MODULE __stdcall I_CryptInstallAsn1Module(ASN1module_t pMod, DWORD dwFlags, void *pvReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
