/*
 * XREFs of CreateFileFromAppW @ 0x18012DE30
 * Callers:
 *     <none>
 * Callees:
 *     CreateFile2FromAppW @ 0x180105630 (CreateFile2FromAppW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
  struct CREATEFILE2_EXTENDED_PARAMETERS pCreateExParams; // [rsp+30h] [rbp-38h] BYREF

  pCreateExParams.dwSecurityQosFlags = 0;
  pCreateExParams.dwFileAttributes = dwFlagsAndAttributes & 0x7FB7;
  pCreateExParams.dwSize = 32;
  pCreateExParams.dwFileFlags = dwFlagsAndAttributes & 0xFFF00000;
  pCreateExParams.lpSecurityAttributes = lpSecurityAttributes;
  pCreateExParams.hTemplateFile = hTemplateFile;
  return CreateFile2FromAppW(lpFileName, dwDesiredAccess, dwShareMode, dwCreationDisposition, &pCreateExParams);
}
