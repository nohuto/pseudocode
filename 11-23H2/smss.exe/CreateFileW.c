/*
 * XREFs of CreateFileW
 * Callers:
 *     BasepGetVolumeDosLetterNameFromNTName
 * Callees:
 *     CreateFileInternal
 */

// local variable allocation has failed, the output may be wrong!
HANDLE CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  _DWORD v8[4]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h]

  v8[2] = 0;
  v8[3] = 0;
  v8[0] = 32;
  v8[1] = 128;
  v9 = 0LL;
  return (HANDLE)CreateFileInternal(
                   (__int64)lpFileName,
                   *(__int64 *)&dwDesiredAccess,
                   *(__int64 *)&dwShareMode,
                   (__int64)lpSecurityAttributes,
                   (__int64)v8);
}
