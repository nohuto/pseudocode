/*
 * XREFs of SheSetEnvVarW @ 0x1801EAB08
 * Callers:
 *     SheChangeDirExW @ 0x1801EA240 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801EA5D0 (SheChangeDirW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SheSetEnvVarW(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx

  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  LOBYTE(v3) = !SetEnvironmentVariableW(a1, (LPCWSTR)(a2 & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
  return v3;
}
