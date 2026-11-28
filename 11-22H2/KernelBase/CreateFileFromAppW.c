/*
 * XREFs of CreateFileFromAppW @ 0x180133B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     CreateFile2FromAppW @ 0x180133A10 (CreateFile2FromAppW.c)
 */

HANDLE __stdcall CreateFileFromAppW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  CREATEFILE2_EXTENDED_PARAMETERS pCreateExParams; // [rsp+30h] [rbp-38h] BYREF

  pCreateExParams.dwSecurityQosFlags = 0;
  pCreateExParams.dwFileAttributes = dwFlagsAndAttributes & 0x7FB7;
  pCreateExParams.dwSize = 32;
  pCreateExParams.dwFileFlags = dwFlagsAndAttributes & 0xFFF00000;
  pCreateExParams.lpSecurityAttributes = lpSecurityAttributes;
  pCreateExParams.hTemplateFile = hTemplateFile;
  return CreateFile2FromAppW(lpFileName, dwDesiredAccess, dwShareMode, dwCreationDisposition, &pCreateExParams);
}
