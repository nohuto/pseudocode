/*
 * XREFs of K32GetModuleBaseNameA @ 0x180059C40
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     K32GetModuleBaseNameW @ 0x18005A870 (K32GetModuleBaseNameW.c)
 */

DWORD __stdcall K32GetModuleBaseNameA(HANDLE hProcess, HMODULE hModule, LPSTR lpBaseName, DWORD nSize)
{
  WCHAR *v8; // rax
  WCHAR *v9; // rsi
  DWORD ModuleBaseNameW; // eax
  int v11; // r9d
  DWORD v12; // ebx

  v8 = (WCHAR *)LocalAlloc(0, 2 * nSize);
  v9 = v8;
  if ( v8 )
  {
    ModuleBaseNameW = K32GetModuleBaseNameW(hProcess, hModule, v8, nSize);
    v11 = ModuleBaseNameW;
    if ( ModuleBaseNameW < nSize )
      v11 = ModuleBaseNameW + 1;
    v12 = WideCharToMultiByte(0, 0x400u, v9, v11, lpBaseName, nSize, 0LL, 0LL) != 0 ? ModuleBaseNameW : 0;
    LocalFree(v9);
    LODWORD(v8) = v12;
  }
  return (unsigned int)v8;
}
