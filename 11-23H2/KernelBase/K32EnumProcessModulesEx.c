/*
 * XREFs of K32EnumProcessModulesEx @ 0x1800F59A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     EnumProcessModulesInternal @ 0x1800595F0 (EnumProcessModulesInternal.c)
 *     Wow64EnumProcessModules @ 0x1800F5B04 (Wow64EnumProcessModules.c)
 */

BOOL __stdcall K32EnumProcessModulesEx(
        HANDLE hProcess,
        HMODULE *lphModule,
        DWORD cb,
        LPDWORD lpcbNeeded,
        DWORD dwFilterFlag)
{
  HMODULE *v7; // r14
  int v9; // r15d
  BOOL v10; // r8d
  ULONG v11; // ebx
  BOOL result; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+34h] [rbp-34h] BYREF
  BOOL v15; // [rsp+38h] [rbp-30h]
  __int64 ProcessInformation; // [rsp+40h] [rbp-28h] BYREF

  v7 = lphModule;
  v9 = 1;
  v10 = 1;
  v14 = 0;
  v11 = 0;
  ReturnLength = 0;
  if ( !dwFilterFlag )
    return EnumProcessModulesInternal(hProcess, (__int64)lphModule, cb, lpcbNeeded, 1);
  if ( (dwFilterFlag & 3) == 0 )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  if ( (dwFilterFlag & 1) != 0 )
  {
    result = Wow64EnumProcessModules(hProcess);
    v10 = result;
    v15 = result;
    if ( !result )
      return result;
    v11 = ReturnLength;
    if ( ReturnLength <= cb )
    {
      cb -= ReturnLength;
      v7 += (unsigned __int64)ReturnLength >> 3;
    }
    else
    {
      cb = 0;
      v7 = 0LL;
    }
  }
  if ( (dwFilterFlag & 2) == 0 )
    goto LABEL_16;
  if ( NtQueryInformationProcess(hProcess, ProcessWow64Information, &ProcessInformation, 8u, &ReturnLength) >= 0
    && ReturnLength == 8 )
  {
    if ( ProcessInformation )
      v9 = 0;
  }
  result = EnumProcessModulesInternal(hProcess, (__int64)v7, cb, &v14, v9);
  v10 = result;
  v15 = result;
  if ( result )
  {
LABEL_16:
    *lpcbNeeded = v14 + v11;
    return v10;
  }
  return result;
}
