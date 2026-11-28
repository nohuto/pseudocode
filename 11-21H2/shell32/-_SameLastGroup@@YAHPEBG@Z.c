/*
 * XREFs of ?_SameLastGroup@@YAHPEBG@Z @ 0x180540EF0
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18053D550 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18053DFF0 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _SameLastGroup(LPCWSTR pszPath)
{
  BOOL v1; // edi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && g_pszLastGroupName && GetTickCount() - dword_18075C3B8 < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&g_srwLastGroup);
    v4 = PathFindFileNameW((LPCWSTR)g_pszLastGroupName);
    v1 = lstrcmpiW(FileNameW, v4) == 0;
    ReleaseSRWLockShared(&g_srwLastGroup);
  }
  dword_18075C3B8 = GetTickCount();
  return v1;
}
