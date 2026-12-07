/*
 * XREFs of ?TabletModeToast_Initialize@@YAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 TabletModeToast_Initialize(void)
{
  const char *v0; // r9
  DWORD v1; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD ExitCode; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp+10h] BYREF

  if ( !SHCreateThreadWithHandle(s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &hHandle) )
  {
    v3 = 414LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             v0);
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  if ( !GetExitCodeThread(hHandle, &ExitCode) )
  {
    v3 = 417LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             v0);
  }
  CloseHandle(hHandle);
  v1 = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      419LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)ExitCode);
  }
  return v1;
}
