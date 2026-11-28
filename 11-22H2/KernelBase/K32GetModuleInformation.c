/*
 * XREFs of K32GetModuleInformation @ 0x180059AE0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180059BA0 @ 0x180059BA0 (sub_180059BA0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetModuleInformation(HANDLE hProcess, HMODULE hModule, LPMODULEINFO lpmodinfo, DWORD cb)
{
  __int128 v7; // [rsp+20h] [rbp-C8h]
  void *v8; // [rsp+78h] [rbp-70h]
  int v9; // [rsp+80h] [rbp-68h]

  if ( cb < 0x18 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else if ( (unsigned int)sub_180059BA0(hProcess) )
  {
    *(_QWORD *)&v7 = hModule;
    DWORD2(v7) = v9;
    *(_OWORD *)&lpmodinfo->lpBaseOfDll = v7;
    lpmodinfo->EntryPoint = v8;
    return 1;
  }
  return 0;
}
