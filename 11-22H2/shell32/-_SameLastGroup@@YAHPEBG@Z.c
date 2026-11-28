/*
 * XREFs of ?_SameLastGroup@@YAHPEBG@Z @ 0x1805DD670
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9CF0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805DA760 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _SameLastGroup(LPCWSTR pszPath)
{
  BOOL v1; // edi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && g_pszLastGroupName && GetTickCount() - dword_18082C0A8 < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&g_srwLastGroup);
    v4 = PathFindFileNameW((LPCWSTR)g_pszLastGroupName);
    v1 = lstrcmpiW(FileNameW, v4) == 0;
    ReleaseSRWLockShared(&g_srwLastGroup);
  }
  dword_18082C0A8 = GetTickCount();
  return v1;
}
