/*
 * XREFs of Wow64EnumProcessModules @ 0x1800F5B04
 * Callers:
 *     K32EnumProcessModulesEx @ 0x1800F59A0 (K32EnumProcessModulesEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     Wow64FindNextModuleEntry @ 0x18005942C (Wow64FindNextModuleEntry.c)
 */

__int64 __fastcall Wow64EnumProcessModules(HANDLE hProcess, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v10; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v12; // [rsp+40h] [rbp-88h]
  __int64 v13; // [rsp+48h] [rbp-80h]
  __int64 v14; // [rsp+60h] [rbp-68h]

  v7 = 0LL;
  v8 = a3 >> 3;
  v13 = 0LL;
  v12 = 0LL;
  while ( Wow64FindNextModuleEntry(hProcess, (__int64)v11, &v10) )
  {
    if ( (unsigned int)v7 < v8 )
      *(_QWORD *)(a2 + 8 * v7) = v14;
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 > 0x2710 )
    {
      SetLastError_0(6u);
      return 0LL;
    }
  }
  *a4 = 8 * v7;
  return 1LL;
}
