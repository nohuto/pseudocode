/*
 * XREFs of ShellExecuteA @ 0x180277880
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExA @ 0x180277920 (ShellExecuteExA.c)
 */

HINSTANCE __stdcall ShellExecuteA(
        HWND hwnd,
        LPCSTR lpOperation,
        LPCSTR lpFile,
        LPCSTR lpParameters,
        LPCSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOA pExecInfo; // [rsp+20h] [rbp-29h] BYREF

  pExecInfo.lpDirectory = lpDirectory;
  v6 = 5120;
  pExecInfo.nShow = nShowCmd;
  pExecInfo.hwnd = hwnd;
  pExecInfo.cbSize = 112;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpParameters = lpParameters;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( !(unsigned int)IsAppCompatModeEnabled(10LL) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExA(&pExecInfo);
  return pExecInfo.hInstApp;
}
