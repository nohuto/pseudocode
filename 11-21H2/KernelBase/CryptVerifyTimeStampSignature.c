/*
 * XREFs of CryptVerifyTimeStampSignature @ 0x1801597B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptVerifyTimeStampSignature(
        const BYTE *pbTSContentInfo,
        DWORD cbTSContentInfo,
        const BYTE *pbData,
        DWORD cbData,
        HCERTSTORE hAdditionalStore,
        PCRYPT_TIMESTAMP_CONTEXT *ppTsContext,
        PCCERT_CONTEXT *ppTsSigner,
        HCERTSTORE *phStore)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
