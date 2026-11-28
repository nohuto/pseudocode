/*
 * XREFs of K32GetModuleInformation @ 0x18005A940
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     FindModule @ 0x18005ABC0 (FindModule.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetModuleInformation(HANDLE hProcess, HMODULE hModule, LPMODULEINFO lpmodinfo, DWORD cb)
{
  __int128 v7; // [rsp+20h] [rbp-C8h]
  void *v8; // [rsp+78h] [rbp-70h]
  int v9; // [rsp+80h] [rbp-68h]

  if ( cb < 0x18 )
  {
    SetLastError_0(0x7Au);
  }
  else if ( (unsigned int)FindModule(hProcess) )
  {
    *(_QWORD *)&v7 = hModule;
    DWORD2(v7) = v9;
    *(_OWORD *)&lpmodinfo->lpBaseOfDll = v7;
    lpmodinfo->EntryPoint = v8;
    return 1;
  }
  return 0;
}
