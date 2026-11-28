/*
 * XREFs of InitializeEnclave @ 0x180178BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InitializeEnclave(
        HANDLE hProcess,
        LPVOID lpAddress,
        LPCVOID lpEnclaveInformation,
        DWORD dwInfoLength,
        LPDWORD lpEnclaveError)
{
  int v5; // eax

  v5 = LdrInitializeEnclave(hProcess, lpAddress, (PVOID)lpEnclaveInformation, dwInfoLength, lpEnclaveError);
  if ( v5 >= 0 )
    return 1;
  sub_18002BF60(v5);
  return 0;
}
