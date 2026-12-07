/*
 * XREFs of IconEnumProc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IconEnumProc(HMODULE hModule, LPCWSTR lpType, LPWSTR lpName, _DWORD *lParam)
{
  __int64 result; // rax

  if ( lpName == (LPWSTR)(int)lParam[1] )
  {
    return 0LL;
  }
  result = 1LL;
  ++*lParam;
  return result;
}
