/*
 * XREFs of CryptUnprotectData @ 0x180186B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptUnprotectData(
        DATA_BLOB *pDataIn,
        LPWSTR *ppszDataDescr,
        DATA_BLOB *pOptionalEntropy,
        PVOID pvReserved,
        CRYPTPROTECT_PROMPTSTRUCT *pPromptStruct,
        DWORD dwFlags,
        DATA_BLOB *pDataOut)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
