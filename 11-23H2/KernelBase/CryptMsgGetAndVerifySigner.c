/*
 * XREFs of CryptMsgGetAndVerifySigner @ 0x1801866F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptMsgGetAndVerifySigner(
        HCRYPTMSG hCryptMsg,
        DWORD cSignerStore,
        HCERTSTORE *rghSignerStore,
        DWORD dwFlags,
        PCCERT_CONTEXT *ppSigner,
        DWORD *pdwSignerIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
