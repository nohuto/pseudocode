/*
 * XREFs of CertCreateContext @ 0x180158290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const void *__stdcall CertCreateContext(
        DWORD dwContextType,
        DWORD dwEncodingType,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        DWORD dwFlags,
        PCERT_CREATE_CONTEXT_PARA pCreatePara)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
