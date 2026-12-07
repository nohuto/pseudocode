/*
 * XREFs of ShellExecuteExA
 * Callers:
 *     ShellExecuteA
 * Callees:
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
 */

// Hidden C++ exception states: #wind=1
BOOL __stdcall ShellExecuteExA(SHELLEXECUTEINFOA *pExecInfo)
{
  int v3; // edi
  SHELLEXECUTEINFOW pExecInfoa; // [rsp+20h] [rbp-98h] BYREF
  HLOCAL hMem[2]; // [rsp+90h] [rbp-28h]

  if ( pExecInfo->cbSize == 112 )
  {
    *(_OWORD *)hMem = 0LL;
    memset_0(&pExecInfoa, 0, sizeof(pExecInfoa));
    v3 = CSEIThunkW::Thunk((CSEIThunkW *)&pExecInfoa, pExecInfo);
    if ( v3 )
    {
      v3 = ShellExecuteExW(&pExecInfoa);
      pExecInfo->hInstApp = pExecInfoa.hInstApp;
      pExecInfo->hProcess = pExecInfoa.hProcess;
    }
    else
    {
      pExecInfo->hInstApp = (HINSTANCE)8;
      SetLastError(0xEu);
    }
    LocalFree(hMem[0]);
    LocalFree(hMem[1]);
    return v3;
  }
  else
  {
    pExecInfo->hInstApp = (HINSTANCE)5;
    SetLastError(5u);
    return 0;
  }
}
