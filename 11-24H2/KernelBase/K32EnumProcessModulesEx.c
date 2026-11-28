/*
 * XREFs of K32EnumProcessModulesEx @ 0x1800BB3C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     Wow64EnumProcessModules @ 0x1800BB544 (Wow64EnumProcessModules.c)
 *     EnumProcessModulesInternal @ 0x1800BB900 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModulesEx(
        HANDLE hProcess,
        HMODULE *lphModule,
        DWORD cb,
        LPDWORD lpcbNeeded,
        DWORD dwFilterFlag)
{
  int v7; // r15d
  int v8; // r8d
  BOOL result; // eax
  ULONG ReturnLength; // [rsp+34h] [rbp-34h] BYREF
  DWORD v11; // [rsp+38h] [rbp-30h]
  BOOL v12; // [rsp+3Ch] [rbp-2Ch]
  __int64 ProcessInformation; // [rsp+40h] [rbp-28h] BYREF

  v7 = 1;
  v8 = 1;
  v11 = 0;
  if ( !dwFilterFlag )
    return EnumProcessModulesInternal(hProcess, 1);
  if ( (dwFilterFlag & 3) != 0 )
  {
    if ( (dwFilterFlag & 1) != 0 && (v8 = Wow64EnumProcessModules(hProcess), !(v12 = v8)) )
    {
      return 0;
    }
    else
    {
      if ( (dwFilterFlag & 2) == 0 )
        goto LABEL_15;
      ReturnLength = 0;
      ProcessInformation = 0LL;
      if ( NtQueryInformationProcess(hProcess, ProcessWow64Information, &ProcessInformation, 8u, &ReturnLength) >= 0
        && ProcessInformation
        && ReturnLength == 8 )
      {
        v7 = 0;
      }
      result = EnumProcessModulesInternal(hProcess, v7);
      v8 = result;
      v12 = result;
      if ( result )
      {
LABEL_15:
        *lpcbNeeded = v11;
        return v8;
      }
    }
  }
  else
  {
    SetLastError_0(0x57u);
    return 0;
  }
  return result;
}
