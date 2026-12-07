/*
 * XREFs of ?PathIsAbsolute@@YAHPEBG@Z
 * Callers:
 *     ?_FallbackToCreateProcess@CShellExecute@@AEAAHJ@Z
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z
 *     PathResolve
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsAbsolute(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
  {
    return 1;
  }
  return v2;
}
