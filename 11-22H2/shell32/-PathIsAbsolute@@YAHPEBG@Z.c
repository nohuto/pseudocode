/*
 * XREFs of ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004FE64
 * Callers:
 *     PathResolve @ 0x18004FD50 (PathResolve.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180084E54 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18009C158 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800B0500 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_FallbackToCreateProcess@CShellExecute@@AEAAHJ@Z @ 0x180276750 (-_FallbackToCreateProcess@CShellExecute@@AEAAHJ@Z.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1802B5B20 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsAbsolute(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}
