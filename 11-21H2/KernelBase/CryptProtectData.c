/*
 * XREFs of CryptProtectData @ 0x180159360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptProtectData(
        DATA_BLOB *pDataIn,
        LPCWSTR szDataDescr,
        DATA_BLOB *pOptionalEntropy,
        PVOID pvReserved,
        CRYPTPROTECT_PROMPTSTRUCT *pPromptStruct,
        DWORD dwFlags,
        DATA_BLOB *pDataOut)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
