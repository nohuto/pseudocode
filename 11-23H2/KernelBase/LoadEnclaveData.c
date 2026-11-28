/*
 * XREFs of LoadEnclaveData @ 0x1800F7140
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall LoadEnclaveData(
        HANDLE hProcess,
        LPVOID lpAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        DWORD flProtect,
        LPCVOID lpPageInformation,
        DWORD dwInfoLength,
        PSIZE_T lpNumberOfBytesWritten,
        LPDWORD lpEnclaveError)
{
  int EnclaveData; // eax

  EnclaveData = NtLoadEnclaveData(
                  hProcess,
                  lpAddress,
                  (PVOID)lpBuffer,
                  nSize,
                  flProtect,
                  (PVOID)lpPageInformation,
                  dwInfoLength,
                  lpNumberOfBytesWritten,
                  lpEnclaveError);
  if ( EnclaveData >= 0 )
    return 1;
  BaseSetLastNTError(EnclaveData);
  return 0;
}
