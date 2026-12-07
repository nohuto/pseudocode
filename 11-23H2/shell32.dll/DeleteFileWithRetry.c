/*
 * XREFs of ?DeleteFileWithRetry@@YA_NPEBG@Z
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z
 * Callees:
 *     <none>
 */

char __fastcall DeleteFileWithRetry(LPCWSTR lpFileName)
{
  char v1; // bl
  int v3; // esi
  DWORD v4; // edi

  v1 = 0;
  v3 = 0;
  v4 = 10;
  do
  {
    if ( v1 )
    {
      break;
    }
    if ( DeleteFileW(lpFileName) )
    {
      v1 = 1;
    }
    else
    {
      v1 = 0;
      Sleep(v4);
      v4 *= 10;
    }
    ++v3;
  }
  while ( v3 < 3 );
  return v1;
}
